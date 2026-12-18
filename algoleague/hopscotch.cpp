#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
    int n, k;
    cin >> n >> k;

    k--;
    k = k % (2 * n - 2);
    if (k >= n) k = 2 * n - 2 - k;
    k++;

    int even = k / 2;
    int odd = k - even;

    if (k % 2 == 1) {
        cout << 2 * even + odd << "\n";
    } else {
        cout << (2 * even + odd - 1) << " " << 2 * even + odd << "\n";
    }
}