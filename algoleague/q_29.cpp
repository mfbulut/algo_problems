#include <bits/stdc++.h>

using namespace std;
#define int long long

// https://algoleague.com/training/algorithm-training-intermediate-set/problem/day-3-the-prime-game

signed main() {
    int t; cin >> t;

    vector<int> arr(1000000);

    for (int i = 0; i < 1000000; i++) {
        for (int j = 0; j < 1000000; j++) {
            if(i*j >= 1000000)
                break;
            arr[i * j] += 1;
        }
    }

    while(t--) {
        int a, b;
        cin >> a >> b;

        if(arr[a] == arr[b]) {
            cout << "tie\n";
        } else if(arr[a] > arr[b]) {
            cout << "nazif\n";
        } else {
            cout << "osman\n";
        }
    }
}