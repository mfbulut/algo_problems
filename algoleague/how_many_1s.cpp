#include <bits/stdc++.h>

using namespace std;
#define int long long

// https://algoleague.com/training/algorithm-training-intermediate-set/problem/day-3-how-many-1s

signed main() {
    int n, x;
    cin >> n >> x;
    vector<int> arr(n + 1);

    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    partial_sum(arr.begin(), arr.end(), arr.begin());

    int cnt = 0;

    for (int i = 0; i <= n; ++i) {
        for (int j = i + 1; j <= n; ++j) {
            if(arr[j] - arr[i] == x) {
                cnt += 1;
            }
        }
    }

    cout << cnt;
}