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
    int n, am = 0;
    string s;
    cin >> n;
    vi a(n, 0);
    REP(i, 0, n) {
        cin >> s;
        REP(j, 0, n) {
            if (s[j] == '1') {
                a[i]++;
            }
        }
    }
    REP(i, 0, n) {
        if (a[i] != 0 && am == 0) {
            am = a[i];
        }
        else if (a[i] != 0) {
            if (a[i] != am) {
                cout << "TRIANGLE\n";
            }
            else {
                cout << "SQUARE\n";
            }
            return;
        }
    }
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
