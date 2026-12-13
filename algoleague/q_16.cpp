#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
    int n;
    cin >> n;

    int res = 0;

    for (int m = 1; m <= n / 3; ++m) {
        if (n % m == 0) {
            int sum = n / m; // m(x + y) = n
            res += sum - 1 - (sum % 2 == 0);
        }

        for (int x = 1; x < n/m; ++x) {
            if ((n - x) % m == 0) {
                int y = (n - x) / m - x; // m(x + y) + x = n

                if (y > 0 && x != y) {
                    res++;
                }
            }
        }
    }

    cout << res;
}