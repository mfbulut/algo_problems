#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
    int n;
    cin >> n;

    string arr;
    cin >> arr;
    auto s = &arr[0];
    auto e = &arr[n-1];

    while (s < e) {
        if (*s == '#') {
            *s = *e;
        }

        if (*e == '#') {
            *e = *s;
        }

        if (*s != *e || *e == '#') {
            cout << -1;
            return 0;
        }

        s++;
        e--;
    }

    if (*e == '#') {
        cout << -1;
        return 0;
    }

    cout << arr;
}