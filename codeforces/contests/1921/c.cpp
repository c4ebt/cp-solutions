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
    ll n, f, a, b, prev = 0, last, cnt;
    cin >> n >> f >> a >> b;
    REP(i, 0, n) {
        cin >> last;
        if (f <= 0) {
            continue;
        }
        if ((last - prev) * a >= b) {
            f -= b;
        }
        else if ((last - prev) * a < b) {
            f -= (last - prev) * a;
        }

        if (f <= 0) {
            cout << "NO\n";
        }
        prev = last;
    }
    if (f > 0) {
        cout << "YES\n";
    }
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