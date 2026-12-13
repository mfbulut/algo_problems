#include <bits/stdc++.h>

using namespace std;
#define int long long

template<typename A, typename B> ostream& operator<<(ostream &os, const pair<A, B> &p) { return os << '(' << p.first << ", " << p.second << ')' << endl; }
template<typename T_container, typename T = typename enable_if<!is_same<T_container, string>::value, typename T_container::value_type>::type> ostream& operator<<(ostream &os, const T_container &v) { string sep = " "; for (const T &x : v) os << sep << x; return os << endl; }

vector<vector<int>> adj;

int bfs(int a, int b) {
    int n = adj.size() - 1;

    vector<int> dist(n + 1, -1);
    queue<int> q;

    dist[a] = 0;
    q.push(a);

    while (!q.empty()) {
        int v = q.front();
        q.pop();

        if (v == b)
            return dist[v];

        for (int to : adj[v]) {
            if (dist[to] == -1) {
                dist[to] = dist[v] + 1;
                q.push(to);
            }
        }
    }

    return -1;
}

signed main() {
    int n, m;
    cin >> n >> m;

    int a, b;
    cin >> a >> b;

    adj.assign(n + 1, {});

    for (int i = 0; i < m; i++) {
        int x, y, cnt;
        cin >> x >> cnt;

        for (int i = 0; i < cnt; i++) {
            cin >> y;
            adj[x].push_back(y);
            adj[y].push_back(x);
        }
    }

    cout << bfs(a, b) << '\n';
}