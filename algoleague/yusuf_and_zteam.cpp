#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
    int n, k;
    cin >> n >> k;

    vector<int> dp(k + 1);
    vector<int> arr(n);

    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    dp[0] = 1;

    int res = 0;

    for (int i = 0; i < k; ++i) {
        for (int j = 0; j < n; ++j) {
            if(i-arr[j] >= 0) {
                dp[i] += dp[i - arr[j]];
                if(dp[i]) res = max(res, i);
            }
        }
    }

    cout << res;
}