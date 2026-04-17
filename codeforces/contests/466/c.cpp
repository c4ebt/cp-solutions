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
    ll n, tmp, f = 0, s = 0, c1, c2;
    cin >> n;
    vector<ll> a(n, 0);

    cin >> a[0];
    REP(i, 1, n) {
        cin >> tmp;
        a[i] = a[i - 1] + tmp;
    }

    if (a[n - 1] % 3 != 0) {
        cout << "0\n";
        return;
    }

    c1 = a[n - 1] / 3;
    c2 = 2 * c1;
    REP(i, 0, n - 1) {
        if (a[i] == c2) {
            s += f;
        }
        if (a[i] == c1) {
            f++;
        }
    }

    cout << s << "\n";
}

int main() {
    int tc = 1;
    // cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}

