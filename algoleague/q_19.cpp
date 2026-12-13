#include <iostream>
#include <set>

using namespace std;

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

    int x, n;
    cin >> x >> n;

    set<int> lights;
    lights.insert(0);
    lights.insert(x);

    multiset<int> gaps;
    gaps.insert(x);

    for (int i = 0; i < n; ++i) {
        int p;
        cin >> p;

        auto it = lights.upper_bound(p);
        int r = *it;
        int l = *prev(it);

        gaps.erase(gaps.find(r - l));
        gaps.insert(r - p);
        gaps.insert(p - l);
        lights.insert(p);

        cout << *gaps.rbegin() << ' ';
    }
}