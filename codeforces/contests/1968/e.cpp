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
    int n, placed;
    cin >> n;
    cout << "1 1\n1 2\n";
    placed = 2;
    int curx = n;
    int cury = n;
    while (curx > 1 && placed < n) {
        cout << cury << " " << curx << "\n";
        curx -= 2;
        placed++;
    }
    curx += 2;
    cury -= 2;
    while (placed < n) {
        cout << cury << " " << curx << "\n";
        cury -= 2;
        placed++;
    }
    cout << "\n";
}

int main() {
    //ios_base::sync_with_stdio(false);
    //cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        solve();
    }

    return 0;
}
