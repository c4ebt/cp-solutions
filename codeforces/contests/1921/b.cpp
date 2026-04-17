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
    int n, ch = 0, cnt = 0;
    string b, f;
    cin >> n >> b >> f;
    REP(i, 0, n) {
        if (f[i] == '1' && b[i] == '0') {
            if (ch >= 0) {
                cnt++;
            }
            ch++;
        }
        else if (f[i] == '0' && b[i] == '1') {
            if (ch <= 0) {
                cnt++;
            }
            ch--;
        }
    }
    cout << cnt << "\n";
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