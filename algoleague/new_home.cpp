#include <bits/stdc++.h>
using namespace std;

#define int long long

// https://algoleague.com/training/algorithm-training-intermediate-set/problem/day-5-new-home/detail

vector<int> dijkstra(int start, const vector<vector<pair<int, int>>>& adj) {
    int n = adj.size();

    vector<int> dist(n, 1e9);

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    dist[start] = 0;
    pq.push({0, start});

    while (!pq.empty()) {
        auto [current_dist, node] = pq.top();
        pq.pop();

        if (current_dist != dist[node]) {
            continue;
        }

        for (auto [next, weight] : adj[node]) {
            int new_dist = current_dist + weight;

            if (new_dist < dist[next]) {
                dist[next] = new_dist;
                pq.push({new_dist, next});
            }
        }
    }

    return dist;
}

signed main() {
    int n, t;
    cin >> n >> t;

    vector<int> targets(t);

    for (int& node : targets) {
        cin >> node;
    }

    int m;
    cin >> m;

    vector<vector<pair<int, int>>> adj(n);

    for (int i = 0; i < m; i++) {
        int u, v, weight;
        cin >> u >> v >> weight;

        adj[u].push_back({v, weight});
        adj[v].push_back({u, weight});
    }

    vector<int> dist = dijkstra(0, adj);

    int res = 1e9;
    for (int target : targets) {
        res = min(res, dist[target]);
    }

    cout << res << '\n';
}