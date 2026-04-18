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
    int n, m;

    cin >> n >> m;
    string g[n];

    REP(i, 0, n) {
        cin >> g[i];
    }

    int x, y;
    bool found = false;
    REP(i, 0, n) {
        REP(j, 0, m) {
            if (g[i][j] == '#') {
                x = i;
                y = j;
                found = true;
                break;
            }
        }
        if (found) break;
    }

    int tx = n;
    REP(i, x, n) {
        if (g[i][y] != '#') {
            tx = i;
            break;
        }
    }

    cout << (x + tx) / 2 + 1 << " " << y + 1 << "\n";
    
    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        solve();
    }

    return 0;
}

