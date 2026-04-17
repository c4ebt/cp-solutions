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
    int n, c = 'a';
    unordered_map<int, int> m;
    while (c != 'z' + 1) {
        m[c] = 0;
        c++;
    }
    string s;
    cin >> n;
    vi v(n, 0);
    REP(i, 0, n) {
        cin >> v[i];
    }
    REP(i, 0, n) {
        for (auto it = m.begin(); it != m.end(); it++) {
            if (v[i] == it->second) {
                s += it->first;
                m[it->first]++;
                break;
            }
        }
    }
    cout << s << "\n";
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