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
#define REP(i, a, b) for(ll i = (a); i < (b); i++)
#define printv(v) REP(i, 0, (v).size()) { cout << (v)[i] << (i != (v).size() - 1 ? " " : "\n"); }
#define pb push_back
using namespace std;

const ll MOD = 1e9 + 7;

void solve() {
    ll n, m, dl = 0, dr = 0, d = 0, l = 0, r = 0;
    cin >> n >> m;
    vl a(n, 0), b(m, 0);
    REP(i, 0, n) {
        cin >> a[i];
    }
    REP(i, 0, m) {
        cin >> b[i];
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    while (l + r < n) {
        dl = abs(a[n - 1 - l] - b[l]);
        dr = abs(a[r] - b[m - 1 - r]);
        if (dl < dr) {
            d += dr;
            r++;
        }
        else {
            d += dl;
            l++;
        }
    }
    cout << d << "\n";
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