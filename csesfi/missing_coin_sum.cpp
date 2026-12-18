#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;

    vector<int> coins(n);

    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }

    sort(coins.begin(), coins.end());

    int res = 1;
    for (int x : coins) {
        if (x > res) break;
        res += x;
    }

    cout << ans;
}