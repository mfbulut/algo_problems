#include <bits/stdc++.h>

using namespace std;
#define int long long

int n, k;
vector<int> arr;

int at_most(int limit) {
    int left = 0;
    int count = 0;
    int res = 0;

    for (int right = 0; right < n; right++) {
        count += arr[right];

        while (count > limit) {
            count -= arr[left];
            left++;
        }

        res += right - left + 1;
    }

    return res;
}

signed main() {
    cin >> n >> k;
    arr.resize(n);

    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    cout << at_most(k) - at_most(k - 1);
}