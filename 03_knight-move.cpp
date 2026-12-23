// https://coderun.yandex.ru/problem/knight-move
#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    long long dp[51][51] = {};
    dp[1][1] = 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (i >= 3 && j >= 2)
                dp[i][j] += dp[i - 2][j - 1];
            if (i >= 2 && j >= 3)
                dp[i][j] += dp[i - 1][j - 2];
        }
    }
    cout << dp[n][m] << '\n';
    return 0;
}
