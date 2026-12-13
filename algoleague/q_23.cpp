#include <bits/stdc++.h>

using namespace std;
#define int long long

enum Level {
  ADD,
  SUB,
};

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

    int n; cin >> n;

    vector<int> arr(n + 1);

    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    int state = ADD;
    int run = 1;
    int sum = 0;

    for (int i = 2; i <= n; ++i) {
        if(arr[i] == arr[i-1]) {
            sum += run * (run + 1) / 2;
            state = ADD;
            run = 1;
        } else if(arr[i] > arr[i-1]) {
            if(state == ADD) {
                run++;
            } else {
                sum += run * (run + 1) / 2;
                state = ADD;
                run = 2;
                sum--;
            }
        } else {
            state = SUB;
            run++;
        }
    }

    sum += run * (run + 1) / 2;

    cout << sum << endl;
}