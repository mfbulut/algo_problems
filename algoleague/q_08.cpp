#include <bits/stdc++.h>

using namespace std;
#define int long long

template<typename A, typename B> ostream& operator<<(ostream &os, const pair<A, B> &p) { return os << '(' << p.first << ", " << p.second << ')' << endl; }
template<typename T_container, typename T = typename enable_if<!is_same<T_container, string>::value, typename T_container::value_type>::type> ostream& operator<<(ostream &os, const T_container &v) { string sep = " "; for (const T &x : v) os << sep << x; return os << endl; }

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