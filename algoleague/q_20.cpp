#include <bits/stdc++.h>

using namespace std;
#define int long long

// https://algoleague.com/training/algorithm-training-set-data-structures-1/problem/max-subarray-2/detail

signed main() {
    int n; cin >> n;
    int x; cin >> x;
    vector<int> arr(n);

    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    // partial_sum(arr.begin(), arr.end(), arr.begin());

    int res = -1;
    int sum = 0;

    for (int i = 0; i < x; ++i) {
        sum += arr[i];
    }

    for (int i = x; i < n; ++i) {
        sum -= arr[i-x];
        sum += arr[i];
        res = max(sum,res);
    }

    cout << res;
}