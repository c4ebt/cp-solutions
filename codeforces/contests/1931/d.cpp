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
    ll n, x, y, l, b = 0;
    cin >> n >> x >> y;
    vl a(n, 0);
    map<pair<ll, ll>, ll> m;

    REP(i, 0, n) {
        cin >> a[i];
        m[{a[i] % x, a[i] % y}]++;
    }
    // for (auto it = m.begin(); it != m.end(); it++) {
    //     cout << (it->first).first << "," << (it->first).second << " " << it->second << "\n";
    // }
    pair<ll, ll> p, own;
    REP(i, 0, n) {
        p = {(x - (a[i] % x)) % x, (a[i] % y) };
        own = {a[i] % x, a[i] % y};
        if (p != own) {
            b += m[p];    
        }
        else {
            b += m[p] - 1;
        }
        
        m[own]--;
    }
    cout << b << "\n";

    return;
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