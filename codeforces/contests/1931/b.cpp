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
    ll n, s = 0, r = 0, e;
    cin >> n;
    vl a(n, 0);
    REP(i, 0, n) {
        cin >> a[i];
        s += a[i];
    }
    e = s / n;
    REP(i, 0, n) {
        if (a[i] > e) {
            r += a[i] - e;
            a[i] = e;
        }
        else {
            if (e - a[i] > r) {
                cout << "NO\n";
                return;
            }
            r -= e - a[i];
            a[i] = e;
        }
    }
    cout << "YES\n";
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