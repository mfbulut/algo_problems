#include <bits/stdc++.h>

using namespace std;

// https://algoleague.com/training/algorithm-training-intermediate-set/problem/day-5-forgotten-run

vector<vector<int>> adj;

int dfs(int cur) {
    int a = 0;

    for (int nei : adj[cur]) {
        a = max(a, dfs(nei));
    }

    return a + 1;
}

signed main() {
    int n, k;
    cin >> n >> k;

	adj = vector<vector<int>>(n + 1);

    for (int i = 0; i < n; ++i) {
        int u, v;
        cin >> u >> v;
		adj[u].push_back(v);
    }

    cout << (dfs(1) - 1) * k;
}