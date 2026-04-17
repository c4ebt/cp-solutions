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
    int n, cnt;
    string s, t;
    cin >> n >> s;
    bool ruined;

    REP(i, 1, n + 1) {
        if (n % i != 0) continue;
        
        ruined = false;
        cnt = 0;
        t = s.substr(0, i); 
        REP(j, 0, n) {
            if (s[j] != t[j % i]) {
                cnt++;
                if (cnt > 1) {
                    ruined = true;
                    break;
                }
            }
        }
        if (!ruined) {
            cout << i << "\n";
            return;
        }

        cnt = 0;
        ruined = false;
        t = s.substr(i, i);
        REP(j, 0, n) {
            if (s[j] != t[j % i]) {
                cnt++;
                if (cnt > 1) {
                    ruined = true;
                    break;
                }
            }
        }
        if (!ruined) {
            cout << i << "\n";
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
