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
    int n, g = 0, l = 1e9, t, tmp, cnt;
    vi d;
    unordered_set<int> s;
    cin >> n;

    REP(i, 0, n) {
        cin >> t >> tmp;
        if (t == 1) {
            if (tmp > g) {
                g = tmp;
            }
        }
        else if (t == 2) {
            if (tmp < l) {
                l = tmp;
            }
        }
        else if (t == 3) {
            d.push_back(tmp);
        }
    }

    if (l < g) {
        cout << 0 << "\n";
        return;
    }
    cnt = l - (g - 1);
    REP(i, 0, d.size()) {
        if (s.count(d[i]) == 0 && d[i] <= l && d[i] >= g) {
            cnt--;
            s.insert(d[i]);
        }
    }
    cout << cnt << "\n";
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