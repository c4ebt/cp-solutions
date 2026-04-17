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
#define printv(v) REP(i, 0, (v).size()) { cout << (v)[i] << i != (v).size() - 1 ? ", " : "\n"; }
#define pb push_back
using namespace std;

const ll MOD = 1e9 + 7;

void solve() {
    int k, c;
    string s, of = "", o = "";
    mii m;

    cin >> k >> s;
    c = s.length();

    REP(i, 0, c) {
        m[s[i]]++;
    }

    for (auto it = m.begin(); it != m.end(); it++) {
        if (it->second % k != 0) {
            cout << "-1\n";
            return;
        }
        c -= it->second;
        REP(i, 0, it->second / k) {
            of += it->first;
        }
    }

    REP(i, 0, s.length() / of.length()) {
        o += of;
    }

    if (c == 0) {
        cout << o << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int tc = 1;
    // cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}

