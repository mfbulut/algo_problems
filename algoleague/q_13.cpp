#include <bits/stdc++.h>

using namespace std;
#define int long long

int modpow(int base, int exp, int mod) {
    base %= mod;
    int ans = 1;
    while (exp > 0) {
        if (exp & 1) ans = ans * base % mod;
        base = base * base % mod;
        exp /= 2;
    }
    return ans;
}

signed main() {
    int x, mod;
    cin >> x >> mod;

    if(x == 0) {
        cout << 0;
        return 0;
    }

    if(mod == 0) {
        cout << "IMPOSSIBLE";
        return 0;
    }

    unordered_set<int> s;
    s.insert(x);

    for (int i = 0; i < 1e6; i++) {
        int x2 = modpow(x, x, mod);

        if (x == x2) {
            cout << x;
            return 0;
        }

        if(x2 == 0) {
            cout << 0;
            return 0;
        }

        if(!s.insert(x2).second) break;

        x = x2;
    }

    cout << "IMPOSSIBLE";
}