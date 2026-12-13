#include <bits/stdc++.h>

using namespace std;
#define int long long

template<typename A, typename B> ostream& operator<<(ostream &os, const pair<A, B> &p) { return os << '(' << p.first << ", " << p.second << ')' << endl; }
template<typename T_container, typename T = typename enable_if<!is_same<T_container, string>::value, typename T_container::value_type>::type> ostream& operator<<(ostream &os, const T_container &v) { string sep = " "; for (const T &x : v) os << sep << x; return os << endl; }


int w, h, x, y;
vector<vector<int>> arr;
vector<vector<int>> visited;

bool can_escape(int x, int y) {
    if (arr[y][x] == 0 && (x == 0 || y == 0 || x == w-1 || y == h-1)) return true;
    if (visited[y][x]) return false;
    visited[y][x] = true;

    if(arr[y][x + 1] == 0 && can_escape(x + 1, y)) return true;
    if(arr[y][x - 1] == 0 && can_escape(x - 1, y)) return true;
    if(arr[y + 1][x] == 0 && can_escape(x, y + 1)) return true;
    if(arr[y - 1][x] == 0 && can_escape(x, y - 1)) return true;

    return false;
}

signed main() {
    int x, y;
    cin >> h >> w;

    arr = vector<vector<int>>(h, vector<int>(w, 0));
    visited = vector<vector<int>>(h, vector<int>(w, 0));

    for (int j = 0; j < h; ++j) {
        for (int i = 0; i < w; ++i) {
            char c;
            cin >> c;

            if (c == 'H') {
                x = i;
                y = j;
                arr[j][i] = 1;
            }

            if (c == '#') {
                arr[j][i] = 1;
            }
        }
    }

    if (x == 0 || y == 0 || x == w-1 || y == h-1) {
        cout << -1;
        return 0;
    }

    if (!can_escape(x, y)) {
        cout << 0;
        return 0;
    }

    for (int j = 0; j < h; ++j) {
        for (int i = 0; i < w; ++i) {
            if(arr[j][i] == 0) {
                arr[j][i] = 1;

                visited = vector<vector<int>>(h, vector<int>(w, 0));
                if (!can_escape(x, y)) {
                    cout << 1;
                    return 0;
                }

                arr[j][i] = 0;
            }
        }
    }


    for (int j1 = 0; j1 < h; ++j1) {
        for (int i1 = 0; i1 < w; ++i1) {
            for (int j2 = 0; j2 < h; ++j2) {
                for (int i2 = 0; i2 < w; ++i2) {
                    if(arr[j1][i1] == 0 && arr[j2][i2] == 0) {
                        arr[j1][i1] = 1;
                        arr[j2][i2] = 1;

                        visited = vector<vector<int>>(h, vector<int>(w, 0));
                        if (!can_escape(x, y)) {
                            cout << 2;
                            return 0;
                        }

                        arr[j1][i1] = 0;
                        arr[j2][i2] = 0;
                    }
                }
            }
        }
    }


    for (int j1 = 0; j1 < h; ++j1) {
        for (int i1 = 0; i1 < w; ++i1) {
            for (int j2 = 0; j2 < h; ++j2) {
                for (int i2 = 0; i2 < w; ++i2) {
                    for (int j3 = 0; j3 < h; ++j3) {
                        for (int i3 = 0; i3 < w; ++i3) {
                            if(arr[j1][i1] == 0 && arr[j2][i2] == 0 && arr[j3][i3] == 0) {
                                arr[j1][i1] = 1;
                                arr[j2][i2] = 1;
                                arr[j3][i3] = 1;

                                visited = vector<vector<int>>(h, vector<int>(w, 0));
                                if (!can_escape(x, y)) {
                                    cout << 3;
                                    return 0;
                                }

                                arr[j1][i1] = 0;
                                arr[j2][i2] = 0;
                                arr[j3][i3] = 0;
                            }
                        }
                    }
                }
            }
        }
    }

    cout << 4;
    return 0;
}