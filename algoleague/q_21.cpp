#include <bits/stdc++.h>

using namespace std;
#define int long long

template<typename A, typename B> ostream& operator<<(ostream &os, const pair<A, B> &p) { return os << '(' << p.first << ", " << p.second << ')' << endl; }
template<typename T_container, typename T = typename enable_if<!is_same<T_container, string>::value, typename T_container::value_type>::type> ostream& operator<<(ostream &os, const T_container &v) { string sep = " "; for (const T &x : v) os << sep << x; return os << endl; }

void solve(int len, int x) {
    int k = len / (2 * x);
    int score1 = (len - x * k) * k;
    
    k++;
    int score2 = (len - x * k) * k;

    cout << max(score1, score2) << "\n";
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

    int t; cin >> t;

    while(t--) {
        int len, x;
        cin >> len >> x;
        solve(len, x);
    }
}