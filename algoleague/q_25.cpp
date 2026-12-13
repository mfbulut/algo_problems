#include <bits/stdc++.h>

using namespace std;
#define int long long

template<typename A, typename B> ostream& operator<<(ostream &os, const pair<A, B> &p) { return os << '(' << p.first << ", " << p.second << ')' << endl; }
template<typename T_container, typename T = typename enable_if<!is_same<T_container, string>::value, typename T_container::value_type>::type> ostream& operator<<(ostream &os, const T_container &v) { string sep = " "; for (const T &x : v) os << sep << x; return os << endl; }

// https://algoleague.com/training/algorithm-training-set-graph-1/problem/8-puzzle

signed main() {
    array<int, 9> start = { 0 };
    array<int, 9> end = {0, 1, 2, 3, 4, 5, 6, 7, 8};

    for (int i = 0; i < 9; ++i) {
        cin >> start[i];
    }

    queue<pair<array<int, 9>, int>> q;
    map<array<int, 9>, bool> visited;

    visited[start] = true;
    q.push({start, 0});

    while (!q.empty()) {
        auto cur = q.front().first;
        auto count = q.front().second;
        q.pop();

        if (cur == end) {
            cout << count << endl;
            return 0;
        }

        if(cur[0] == 0) {
            auto new1 = cur;
            swap(new1[0], new1[1]);
            if(!visited[new1]) {
                visited[new1] = true;
                q.push({new1, count + 1});
            }

            auto new2 = cur;
            swap(new2[0], new2[3]);
            if(!visited[new2]) {
                visited[new2] = true;
                q.push({new2, count + 1});
            }
        }

        if(cur[1] == 0) {
            auto new1 = cur;
            swap(new1[1], new1[0]);
            if(!visited[new1]) {
                visited[new1] = true;
                q.push({new1, count + 1});
            }

            auto new2 = cur;
            swap(new2[1], new2[2]);
            if(!visited[new2]) {
                visited[new2] = true;
                q.push({new2, count + 1});
            }

            auto new3 = cur;
            swap(new3[1], new3[4]);
            if(!visited[new3]) {
                visited[new3] = true;
                q.push({new3, count + 1});
            }
        }

        if(cur[2] == 0) {
            auto new1 = cur;
            swap(new1[2], new1[1]);
            if(!visited[new1]) {
                visited[new1] = true;
                q.push({new1, count + 1});
            }

            auto new2 = cur;
            swap(new2[2], new2[5]);
            if(!visited[new2]) {
                visited[new2] = true;
                q.push({new2, count + 1});
            }
        }

        ////////

        if(cur[3] == 0) {
            auto new1 = cur;
            swap(new1[3], new1[0]);
            if(!visited[new1]) {
                visited[new1] = true;
                q.push({new1, count + 1});
            }

            auto new2 = cur;
            swap(new2[3], new2[4]);
            if(!visited[new2]) {
                visited[new2] = true;
                q.push({new2, count + 1});
            }

            auto new3 = cur;
            swap(new3[3], new3[6]);
            if(!visited[new3]) {
                visited[new3] = true;
                q.push({new3, count + 1});
            }
        }

        if(cur[4] == 0) {
            auto new1 = cur;
            swap(new1[4], new1[1]);
            if(!visited[new1]) {
                visited[new1] = true;
                q.push({new1, count + 1});
            }

            auto new2 = cur;
            swap(new2[4], new2[3]);
            if(!visited[new2]) {
                visited[new2] = true;
                q.push({new2, count + 1});
            }

            auto new3 = cur;
            swap(new3[4], new3[5]);
            if(!visited[new3]) {
                visited[new3] = true;
                q.push({new3, count + 1});
            }

            auto new4 = cur;
            swap(new4[4], new4[7]);
            if(!visited[new4]) {
                visited[new4] = true;
                q.push({new4, count + 1});
            }
        }

        if(cur[5] == 0) {
            auto new1 = cur;
            swap(new1[5], new1[2]);
            if(!visited[new1]) {
                visited[new1] = true;
                q.push({new1, count + 1});
            }

            auto new2 = cur;
            swap(new2[5], new2[4]);
            if(!visited[new2]) {
                visited[new2] = true;
                q.push({new2, count + 1});
            }

            auto new3 = cur;
            swap(new3[5], new3[8]);
            if(!visited[new3]) {
                visited[new3] = true;
                q.push({new3, count + 1});
            }
        }

        ///////

        if(cur[6] == 0) {
            auto new1 = cur;
            swap(new1[6], new1[3]);
            if(!visited[new1]) {
                visited[new1] = true;
                q.push({new1, count + 1});
            }

            auto new2 = cur;
            swap(new2[6], new2[7]);
            if(!visited[new2]) {
                visited[new2] = true;
                q.push({new2, count + 1});
            }
        }

        if(cur[7] == 0) {
            auto new1 = cur;
            swap(new1[7], new1[4]);
            if(!visited[new1]) {
                visited[new1] = true;
                q.push({new1, count + 1});
            }

            auto new2 = cur;
            swap(new2[7], new2[6]);
            if(!visited[new2]) {
                visited[new2] = true;
                q.push({new2, count + 1});
            }

            auto new3 = cur;
            swap(new3[7], new3[8]);
            if(!visited[new3]) {
                visited[new3] = true;
                q.push({new3, count + 1});
            }
        }

        if(cur[8] == 0) {
            auto new1 = cur;
            swap(new1[8], new1[5]);
            if(!visited[new1]) {
                visited[new1] = true;
                q.push({new1, count + 1});
            }

            auto new2 = cur;
            swap(new2[8], new2[7]);
            if(!visited[new2]) {
                visited[new2] = true;
                q.push({new2, count + 1});
            }
        }
    }

    cout << -1 << endl;
}