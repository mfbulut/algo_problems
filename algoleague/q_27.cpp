#include <bits/stdc++.h>

using namespace std;
#define int long long

// https://algoleague.com/contest/algorithm-training-intermediate-set/problem/day-1-adding-all-together

signed main() {
    int n, k;
    cin >> n >> k;
    vector<int> arr(n + 1);

    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    partial_sum(arr.begin(), arr.end(), arr.begin());

    int res = 0;

    for (int i = 1; i <= n; ++i) {
        res += arr[i] * i - arr[i] * (n-i);

        // for (int j = i + 1; j <= n; ++j) {
        //     res += arr[j] - arr[i];
        // }
    }

    cout << res << endl;
}