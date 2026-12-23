// https://coderun.yandex.ru/problem/fleas
#include <iostream>
#include <queue>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n, m, s, t, count;
    cin >> n >> m >> s >> t >> count;
    int dx[] = {1, 1, -1, -1, 2, 2, -2, -2};
    int dy[] = {2, -2, 2, -2, 1, -1, 1, -1};
    vector<vector<int>> dist(n + 1, vector<int>(m + 1, -1));

    // Ходы обратимы, поэтому достаточно одного обхода от кормушки.
    queue<pair<int, int>> q;
    q.push({s, t});
    dist[s][t] = 0;
    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();
        for (int k = 0; k < 8; k++) {
            int nx = x + dx[k], ny = y + dy[k];
            if (nx < 1 || nx > n || ny < 1 || ny > m)
                continue;
            if (dist[nx][ny] == -1) {
                dist[nx][ny] = dist[x][y] + 1;
                q.push({nx, ny});
            }
        }
    }

    long long sum = 0;
    for (int i = 0; i < count; i++) {
        int x, y;
        cin >> x >> y;
        if (dist[x][y] == -1) {
            cout << -1 << '\n';
            return 0;
        }
        sum += dist[x][y];
    }
    cout << sum << '\n';
    return 0;
}
