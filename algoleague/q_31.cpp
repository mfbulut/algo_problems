#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 2e5 + 5;
int t[4 * N];
int d[4 * N];

void push(int p) {
    if (d[p] != 0) {
        for (int c : {2 * p, 2 * p + 1}) {
            t[c] += d[p];
            d[c] += d[p];
        }
        d[p] = 0;
    }
}

void add_range(int l, int r, int v, int p = 1, int lo = 1, int hi = N - 1) {
    if (r < lo || hi < l) return;
    if (l <= lo && hi <= r) {
        t[p] += v;
        d[p] += v;
        return;
    }
    push(p);
    int mid = (lo + hi) / 2;
    add_range(l, r, v, 2 * p, lo, mid);
    add_range(l, r, v, 2 * p + 1, mid + 1, hi);
    t[p] = t[2 * p] + t[2 * p + 1];
}

int query(int l, int r, int p = 1, int lo = 1, int hi = N - 1) {
    if (r < lo || hi < l) return 0;
    if (l <= lo && hi <= r) return t[p];

    push(p);
    int mid = (lo + hi) / 2;
    return query(l, r, 2 * p, lo, mid) + query(l, r, 2 * p + 1, mid + 1, hi);
}

signed main() {
    int n, q;
    cin >> n >> q;

    for (int i = 1; i <= n; ++i) {
        int x; cin >> x;
        add_range(i, i, x);
    }

    while (q--) {
        int op; cin >> op;

        if (op == 1) {
            int a, b, v;
            cin >> a >> b >> v;
            update(a, b, v);
        } else {
            int k; cin >> k;
            cout << query(k, k) << '\n';
        }
    }
}