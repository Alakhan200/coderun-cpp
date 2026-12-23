// https://coderun.yandex.ru/problem/shortest-path-length
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    int graph[101][101];
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> graph[i][j];

    int start, finish;
    cin >> start >> finish;
    vector<int> dist(n + 1, -1);
    queue<int> q;
    q.push(start);
    dist[start] = 0;

    while (!q.empty()) {
        int v = q.front();
        q.pop();
        for (int u = 1; u <= n; u++) {
            if (graph[v][u] && dist[u] == -1) {
                dist[u] = dist[v] + 1;
                q.push(u);
            }
        }
    }
    cout << dist[finish] << '\n';
    return 0;
}
