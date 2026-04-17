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
    int n;
    cin >> n;
    mii m;
    int mx = -1;
    REP(i, 0, n) {
        int tmp;
        cin >> tmp;
        m[tmp]++;
        mx = max(mx, tmp);
    }

    if (n < 2) {
        cout << "N\n";
        return;
    }
    REP(i, 0, mx + 1) {
        if (m.find(i) == m.end()) m[i] = 0;
    }

    int found = 0;
    for (auto it : m) {
        if (it.second == 0) continue;

        if (found >= 2) {
            cout << "N\n";
            return;
        }

        if (it.second % 2 == 1) {
            found++;
        }
        m[it.first + 1] += it.second / 2;
    }

    cout << "Y\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}
