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
    int n, q, l, r, rc = 1;
    cin >> n;
    vi a(n, 0), rv(n, 0);
    REP(i, 0, n) {
        cin >> a[i];
        if (i == 0) {
            rv[i] = 1;
        }
        else {
            if (a[i] == a[i - 1]) {
                rc++;
            }
            else {
                rc = 1;
            }
            rv[i] = rc;
        }
    }
    cin >> q;
    REP(i, 0, q) {
        cin >> l >> r;
        l--;
        r--;
        if (r - rv[r] < l) {
            cout << "-1 -1\n";
        }
        else {
            cout << r - rv[r] + 1 << " " << r + 1 << "\n";
        }
    }
    cout << "\n";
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