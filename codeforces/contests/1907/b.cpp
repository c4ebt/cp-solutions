#include <bits/stdc++.h>
#define uint unsigned int
#define ll long long
#define ull unsigned long long
#define ld long double
#define all(a) (a).begin(), (a).end()
#define vi vector<int>
#define vl vector<ll>
#define pi pair<int, int>
#define pl pair<ll, ll>
#define mii map<int, int>
#define mll map<ll, ll>
#define REP(i, a, b) for(int i = (a); i < (b); i++)
#define printv(v) REP(i, 0, (v).size()) { cout << (v)[i] << (i != (v).size() - 1 ? " " : "\n"); }
#define pb push_back
using namespace std;

const ll MOD = 1e9 + 7;

void solve() {
    int n, cnt = 0, tmp;
    unordered_set<int> s;
    unordered_map<int, int> m;
    cin >> n;
    REP(i, 0, n - 1) {
        cin >> tmp;
        s.insert(tmp);
        m[tmp]++;
        cin >> tmp;
        s.insert(tmp);
        m[tmp]++;
    }

    for (auto it = s.begin(); it != s.end(); it++) {
        if (m[*it] == 1) {
            cnt++;
        }
    }

    if (cnt % 2) cnt++;
    cout << cnt / 2 << "\n";
}

int main() {
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}