#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    double decrease = -1;
    double increase = -1;

    double big = arr[0];
    double small = arr[0];

    for (int i = 1; i < n; ++i) {
        double cur = arr[i];

        big   = max(big,   cur);
        small = min(small, cur);

        decrease = max(decrease, (big - cur) / big);
        increase = max(increase, (cur - small) / small);
    }

    if (decrease > 0) {
        cout << fixed << setprecision(10) << decrease * 100 << endl;
    } else {
        cout << -1 << endl;
    }

    if (increase > 0) {
        cout << fixed << setprecision(10) << increase * 100 << endl;
    } else {
        cout << -1 << endl;
    }
}

