#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
    int n;
    cin >> n;

    unordered_map<int, int> m(n);
    vector<int> arr(n);

    for (int i = 0; i < n; ++i) {
        int num;
        cin >> num;
        m[num]++;
    }

    for (auto& [key, value]: m) {
        arr.push_back(value);
    }

    sort(arr.begin(), arr.end(), greater<int>());

    int it_count = 0;
    int current = 0;
    for (auto ctn : arr) {
        current += ctn;
        it_count++;

        if (current >= n / 2) break;
    }

    cout << it_count;
}