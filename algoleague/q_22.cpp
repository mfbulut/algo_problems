#include <bits/stdc++.h>

using namespace std;
#define int long long

struct Node {
    Node *lc, *rc;
    int mx;
};

Node *root;

void update(Node* &u, int l, int r, int idx, int value) {
    if(!u) u = new Node();
    if(l == r) {
        u->mx += value;
        return;
    }

    int mid = l + (r - l) / 2;
    if(idx <= mid) {
        update(u->lc, l, mid, idx, value);
    } else {
        update(u->rc, mid + 1, r, idx, value);
    }

    int l_val = u->lc ? u->lc->mx : 0;
    int r_val = u->rc ? u->rc->mx : 0;
    u->mx = max(l_val, r_val);
}

signed main() {
    int n; cin >> n;

    vector<int> pos(n);
    vector<int> speed(n);
    vector<int> amp(n);

    for(int i = 0; i < n; ++i) {
        cin >> pos[i];
        cin >> speed[i];
        cin >> amp[i];

        update(root, 0, 1e9, pos[i], +amp[i]);
    }

    int res = root->mx;

    int ended = 0;
    while(!ended) {
        ended = 1;
        for(int i = 0; i < n; ++i) {
            if(pos[i] > 0) {
                update(root, 0, 1e9, pos[i], -amp[i]);
                pos[i] -= speed[i];

                if(pos[i] > 0) {
                    update(root, 0, 1e9, pos[i], +amp[i]);
                }

                ended = 0;
            }
        }

        res = max(res, root->mx);
    }

    cout << res;
}