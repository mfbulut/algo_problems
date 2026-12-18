#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
    int n; cin >> n;

    map<int, int> m;

    int res = 0;
    int last = 0;

    for (int i = 1; i <= n; ++i) {
        int num; cin >> num;
        if(m[num]) last = max(last, m[num]);
        res += i - last;
        m[num] = i;
    }

    cout << res;
}