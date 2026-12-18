#include <bits/stdc++.h>

using namespace std;
#define int long long

vector<int> visited;
vector<vector<int>> adj;

void dfs(int cur, int par) {
    if (visited[cur]) {
        cout << "IMPOSSIBLE";
        exit(0);
    }

    visited[cur] = 1;

    for (int nei : adj[cur]) {
        if (nei == par) continue;
        dfs(nei, cur);
    }
}

signed main() {
    int n, m;
    cin >> n >> m;

    vector<int> arr(n);

    visited = vector<int>(n + 1);
	adj = vector<vector<int>>(n + 1);

    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
		adj[u].push_back(v);
		adj[v].push_back(u);
    }

    for (int i = 1; i < n; ++i) {
        if (!visited[i]) {
            dfs(i, -1);
        }
    }
}