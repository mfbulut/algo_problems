#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
    int n, money;
    cin >> n >> money;

    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int q; cin >> q;

    for (int i = 0; i < q; ++i) {
        int t; cin >> t;
        int low = money - t;
        int high = money + t;

        cout << upper_bound(arr.begin(), arr.end(), high) - lower_bound(arr.begin(), arr.end(), low) << endl;
    }
}