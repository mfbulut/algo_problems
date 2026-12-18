#include <bits/stdc++.h>

using namespace std;
#define int long long

void solve(int len, int x) {
    int k = len / (2 * x);
    int score1 = (len - x * k) * k;

    k++;
    int score2 = (len - x * k) * k;

    cout << max(score1, score2) << "\n";
}

signed main() {
    int t; cin >> t;

    while(t--) {
        int len, x;
        cin >> len >> x;
        solve(len, x);
    }
}