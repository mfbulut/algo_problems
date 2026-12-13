#include <bits/stdc++.h>
using namespace std;

#define int long long

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

char dir[4] = {'R', 'L', 'D', 'U'};
char dir_rev[4] = {'L', 'R', 'U', 'D'};

signed main() {
    int h, w;
    cin >> h >> w;

    vector<string> grid(h);

    int sx, sy, ex, ey;

    for (int i = 0; i < h; i++) {
        cin >> grid[i];

        for (int j = 0; j < w; j++) {
            if (grid[i][j] == 'A') {
                sy = i;
                sx = j;
            }

            if (grid[i][j] == 'B') {
                ey = i;
                ex = j;
            }
        }
    }

    vector<vector<int>> dist(h, vector<int>(w, -1));

    queue<pair<int,int>> q;

    q.push({sy, sx});
    dist[sy][sx] = 0;

    while (!q.empty()) {
        auto [y, x] = q.front();
        q.pop();

        for (int i = 0; i < 4; i++) {
            int ny = y + dy[i];
            int nx = x + dx[i];

            if (ny < 0 || ny >= h || nx < 0 || nx >= w)
                continue;

            if (grid[ny][nx] == '#')
                continue;

            if (dist[ny][nx] == -1) {
                dist[ny][nx] = dist[y][x] + 1;
                q.push({ny, nx});
            }
        }
    }

    if (dist[ey][ex] == -1) {
        cout << "NO\n";
        return 0;
    }

    cout << "YES\n";
    cout << dist[ey][ex] << "\n";

    string path;

    int y = ey;
    int x = ex;

    while (dist[y][x] > 0) {

        for (int i = 0; i < 4; i++) {
            int ny = y + dy[i];
            int nx = x + dx[i];

            if (ny < 0 || ny >= h || nx < 0 || nx >= w)
                continue;

            if (dist[ny][nx] == dist[y][x] - 1) {
                path += dir_rev[i];
                y = ny;
                x = nx;
                break;
            }
        }
    }

    reverse(path.begin(), path.end());

    cout << path << "\n";
}