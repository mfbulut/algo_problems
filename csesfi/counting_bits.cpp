#include <bits/stdc++.h>
using namespace std;

int main() {
    long long x, res = 0;
    cin >> x;

    while (x > 0) {
        int k = 63 - __builtin_clzll(x);
        long long p = 1LL << k;
        res += k * (p / 2) + (x - p + 1);
        x -= p;
    }

    cout << res;
}