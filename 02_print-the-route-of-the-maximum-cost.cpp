// https://coderun.yandex.ru/problem/print-the-route-of-the-maximum-cost
#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int dp[101][101] = {};

    // В каждой клетке храним лучшую сумму до неё.
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int x;
            cin >> x;
            dp[i][j] = x + max(dp[i - 1][j], dp[i][j - 1]);
        }
    }

    string path;
    int i = n, j = m;
    while (i > 1 || j > 1) {
        if (j == 1 || (i > 1 && dp[i - 1][j] >= dp[i][j - 1])) {
            path += 'D';
            i--;
        } else {
            path += 'R';
            j--;
        }
    }
    reverse(path.begin(), path.end());
    cout << dp[n][m] << '\n';
    for (char step : path)
        cout << step << ' ';
    cout << '\n';
    return 0;
}
