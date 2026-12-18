#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
    int n, x;
    cin >> n >> x;

    vector<int> arr(n);

    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    int count = 0;
    int left = 0;
    int right = n - 1;

    while (right > left) {
        if(arr[left] + arr[right] <= x) {
            count++;
            left++;
        }
        
        right--;
    }

    cout << n - count;
}