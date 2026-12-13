#include <iostream>
#include <vector>

using namespace std;
#define int long long

signed main() {
    string s1, s2;
    cin >> s1 >> s2;

    char table1[256] = { 0 }; 
    char table2[256] = { 0 }; 

    for (int i = 0; i < s1.size(); ++i) {
        char a = s1[i];
        char b = s2[i];

        if ((table1[a] != 0 && table1[a] != b) ||
            (table2[b] != 0 && table2[b] != a)) {
            cout << "NO";
            return 0;
        }

        table1[a] = b;
        table2[b] = a;
    }

    cout << "YES";
}