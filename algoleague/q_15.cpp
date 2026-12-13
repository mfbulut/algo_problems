#include <bits/stdc++.h>
using namespace std;

// https://algoleague.com/contest/algorithm-training-intermediate-set/problem/day-4-stock-trading-ii/detail

struct SegTree {
    int n;
    vector<pair<double, double>> tree;

    SegTree(const vector<double> &a) {
        n = a.size();
        tree.assign(2 * n, {1e18, -1e18});

        for (int i = 0; i < n; i++) {
            tree[n + i] = {a[i], a[i]};
        }

        for (int i = n - 1; i > 0; i--) {
            tree[i].first = min(tree[i * 2].first, tree[i * 2 + 1].first);
            tree[i].second = max(tree[i * 2].second, tree[i * 2 + 1].second);
        }
    }

    pair<double, double> query(int l, int r) {
        pair<double, double> res = {1e18, -1e18};

        for (l += n, r += n; l <= r; l /= 2, r /= 2) {
            if (l & 1) {
                res.first = min(res.first, tree[l].first);
                res.second = max(res.second, tree[l].second);
                l++;
            }
            if (!(r & 1)) {
                res.first = min(res.first, tree[r].first);
                res.second = max(res.second, tree[r].second);
                r--;
            }
        }

        return res;
    }
};

int main() {
    int n, k;
    cin >> n >> k;

    vector<double> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    SegTree st(arr);

    double decrease = -1;
    double increase = -1;

    for (int i = 1; i < n; i++) {
        auto [small, big] = st.query(max(0, i - k), i - 1);

        if (big > arr[i])
            decrease = max(decrease, (big - arr[i]) * 100.0 / big);

        if (small < arr[i])
            increase = max(increase, (arr[i] - small) * 100.0 / small);
    }

    cout << fixed << setprecision(6);
    cout << decrease << endl;
    cout << increase << endl;
}