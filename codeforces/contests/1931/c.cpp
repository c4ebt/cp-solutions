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
    int n, la = 0, ra = 0;
    bool cont = true;
    cin >> n;
    vi a(n, 0);
    REP(i, 0, n) {
        cin >> a[i];
        if (a[i] == a[0] && cont) {
            la++;
        }
        else {
            cont = false;
        }
    }
    if (la == n) {
        cout << "0\n";
        return;
    }
    bool eq = a[n - 1] == a[0];
    for (int i = n - 1; i >= 0; i--) {
        if (a[i] == a[n - 1]) {
            ra++;
        }
        else {
            break;
        }
    }
    if (eq) {
        cout << n - la - ra << "\n";
    }
    else {
        cout << n - max(la, ra) << "\n";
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