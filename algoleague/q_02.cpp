#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
    int n, m;
    cin >> n >> m;

    vector<int> arr(n);

    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int res = 0;

    for (int i = 0; i < n; ++i) {
        int sum = arr[i];

        for (int j = i + 1; j < n; ++j) {
            sum += arr[j];

            if (sum > m) {
                break;
            }

            res = max(res, j - i + 1);
        }
    }

    cout << res;
}