#include <iostream>
#include <algorithm>
#include <vector>

// https://cses.fi/problemset/task/1629/

using namespace std;
#define int long long

signed main() {
    int n; cin >> n;

    vector<pair<int, int>> arr(n);

    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first;
        cin >> arr[i].second;
    }

    sort(arr.begin(), arr.end(), [](auto& a, auto& b) {
        return a.first < b.first;
    });

    int ans = 0;
    int last_end = 0;

    for (auto &[start, end] : arr) {
        if (start >= last_end) {
            ++ans;
            last_end = end;
        } else if(end < last_end) {
            last_end = end;
        }
    }

    cout << ans;
}