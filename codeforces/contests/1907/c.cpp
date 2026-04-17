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
    int n, mx = 0, r;
    string s;
    unordered_map<char, int> m;
    cin >> n >> s;

    REP(i, 0, n) {
        m[s[i]]++;
    }

    for (auto it = m.begin(); it != m.end(); it++) {
        if (it->second > mx) mx = it->second;
    }

    r = 2*mx - n;
    if (r <= 0) {
        if (r % 2) r = 1;
        else r = 0;
    }
    cout << r << "\n";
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