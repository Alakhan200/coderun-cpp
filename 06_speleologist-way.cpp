// https://coderun.yandex.ru/problem/speleologist-way
#include <iostream>
#include <queue>
using namespace std;

struct Cell {
    int z, x, y;
};

int main() {
    int n;
    cin >> n;
    char cave[30][30][30];
    int dist[30][30][30] = {};
    queue<Cell> q;
    for (int z = 0; z < n; z++) {
        for (int x = 0; x < n; x++) {
            for (int y = 0; y < n; y++) {
                cin >> cave[z][x][y];
                if (cave[z][x][y] == 'S')
                    q.push({z, x, y});
            }
        }
    }

    int dz[] = {1, -1, 0, 0, 0, 0};
    int dx[] = {0, 0, 1, -1, 0, 0};
    int dy[] = {0, 0, 0, 0, 1, -1};
    while (!q.empty()) {
        auto [z, x, y] = q.front();
        q.pop();
        if (z == 0) {
            cout << dist[z][x][y] << '\n';
            return 0;
        }

        for (int k = 0; k < 6; k++) {
            int a = z + dz[k], b = x + dx[k], c = y + dy[k];
            if (a < 0 || a >= n || b < 0 || b >= n || c < 0 || c >= n)
                continue;
            if (cave[a][b][c] == '.') {
                // Помечаем клетку сразу, чтобы не добавить её дважды.
                cave[a][b][c] = '#';
                dist[a][b][c] = dist[z][x][y] + 1;
                q.push({a, b, c});
            }
        }
    }
    return 0;
}
