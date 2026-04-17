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
    vl a(n);
    ll total = 0;
    REP(i, 0, n) {
        cin >> a[i];
        total += a[i];
    }

    ll l = -1;
    ll r = 1e17;
    ll mm = -1;
    while (r - l > 1) {
        ll m = midpoint(l, r);
        ll avg = (total + m)/(2*n);
        bool morethan = avg*2*n != (total + m);

        ll maxa = -1;

        ll sl = 0;
        REP(i, 0, n) {
            maxa = max(a[i], maxa);
            if (a[i] < avg || (a[i] == avg && morethan)) sl++;
        }
        if (maxa < avg || (maxa == avg && morethan)) sl--;

        if (sl > n/2) {
            r = m;
            mm = m;
        }
        else {
            l = m;
        }
    }
    cout << mm << "\n";

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}

/*

1 2 3 4
1 2 3 18

*/