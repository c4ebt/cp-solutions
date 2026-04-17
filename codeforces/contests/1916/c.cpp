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
    ll tmp, s = 0, o = 0, ts;
    cin >> n;
    REP(i, 0, n) {
        cin >> tmp;
        s += tmp;
        ts = s;
        if (tmp % 2 == 1) o++;
        if (i == 0){
            cout << ts << " ";
        }
        else if (o % 3 == 0) {
            cout << ts - (o / 3) << " ";
        }
        else if (o % 3 == 1) {
            cout << ts - (o / 3) - 1 << " ";
        }
        else if (o % 3 == 2) {
            cout << ts - (o / 3) << " ";
        }
    }
    cout << "\n";
}

int main() {
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        solve();
    }

    return 0;
}