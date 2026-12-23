// https://coderun.yandex.ru/problem/commercial-calculator
#include <iostream>
#include <iomanip>
#include <queue>
#include <vector>
#include <functional>
using namespace std;

int main() {
    int n;
    cin >> n;
    priority_queue<long long, vector<long long>, greater<long long>> numbers;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        numbers.push(x);
    }

    // Складываем два наименьших числа, плату считаем в центах.
    long long cents = 0;
    while (numbers.size() > 1) {
        long long a = numbers.top();
        numbers.pop();
        long long b = numbers.top();
        numbers.pop();
        cents += 5 * (a + b);
        numbers.push(a + b);
    }
    cout << cents / 100 << '.' << setfill('0') << setw(2) << cents % 100 << '\n';
    return 0;
}
