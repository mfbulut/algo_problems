#include <bits/stdc++.h>

using namespace std;
#define int long long

// https://algoleague.com/contest/nice-to-math-you/problem/factorize/detail

signed main() {
    int n; cin >> n;

    for (int i = 2; i <= 1000005; ++i) {
        while(n % i == 0) {
            cout << i << " ";
            n /= i;
        }
    }

    if(n > 1) cout << n << " ";
}