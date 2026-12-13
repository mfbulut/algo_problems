#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
    int n;
    cin >> n;

    vector<pair<int, int>> arr(n);

    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first; // value
        cin >> arr[i].second; // size
    }

    vector<int> dp(n);

    for (int i = 0; i < n; i++) {
        dp[i] = arr[i].first;
        for (int j = 0; j < i; j++) {
            if (arr[j].second < arr[i].second) {
                dp[i] = max(dp[i], arr[i].first + dp[j]);
            }
        }
    }

    int ans = dp[0];
    for (int i = 1; i < n; i++) {
        ans = max(ans, dp[i]);
    }

    cout << ans;
}
