#include <bits/stdc++.h>

using namespace std;
#define int long long

template<typename A, typename B> ostream& operator<<(ostream &os, const pair<A, B> &p) { return os << '(' << p.first << ", " << p.second << ')' << endl; }
template<typename T_container, typename T = typename enable_if<!is_same<T_container, string>::value, typename T_container::value_type>::type> ostream& operator<<(ostream &os, const T_container &v) { string sep = " "; for (const T &x : v) os << sep << x; return os << endl; }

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