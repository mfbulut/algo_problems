#include <iostream>

using namespace std;
#define int long long

int n;
int arr[4096];

void search(int low, int high) {
    int mid = (low + high) / 2;
    cout << mid << " " << arr[mid] << "\n";

    if(arr[mid] < n) {
        search(mid + 1, high);
    } else if(arr[mid] > n) {
        search(low, mid - 1);
    }
}

signed main() {
    cin >> n;

    for (int i = 1; i <= 1024; ++i) {
        cin >> arr[i];
    }

    search(1, 1024);
}