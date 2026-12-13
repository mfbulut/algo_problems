#include <bits/stdc++.h>

using namespace std;
#define int long long

template<typename A, typename B> ostream& operator<<(ostream &os, const pair<A, B> &p) { return os << '(' << p.first << ", " << p.second << ')' << endl; }
template<typename T_container, typename T = typename enable_if<!is_same<T_container, string>::value, typename T_container::value_type>::type> ostream& operator<<(ostream &os, const T_container &v) { string sep = " "; for (const T &x : v) os << sep << x; return os << endl; }

signed main() {
    int n, target;
    cin >> n >> target;
    target -= n;

    vector<char> arr(n, 'a');

    for (int i = n-1; i >= 0; --i) {
        if (target >= 25) {
            arr[i] = 'z';
            target -= 25;
        } else if (target > 0) {
            arr[i] = 'a' + target;
            target = 0;
        }
    }

    if(target != 0) {
        cout << -1;
        return 0;
    }

    for (int i = 0; i < n; ++i) {
        cout << arr[i];
    }
}