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
    int n, m, k, ac = 0, bc = 0, kc;
    bool can = true;
    cin >> n >> m >> k;
    kc = k;
    vi a(n, 0), b(m, 0);
    unordered_set<int> as, bs;
    REP(i, 0, n) {
        cin >> a[i];
        if (a[i] <= k) {
            as.insert(a[i]);
        }
    }
    REP(i, 0, m) {
        cin >> b[i];
        if (b[i] <= k) {
            bs.insert(b[i]);
        }
    }
    REP(i, 1, k + 1) {
        if (!as.count(i) && !bs.count(i)) {
            can = false;
            break;
        }
        else if (as.count(i) && !bs.count(i)) {
            if (ac < kc / 2) {
                ac++;
            }
            else {
                can = false;
                break;
            }
        }
        else if (!as.count(i) && bs.count(i)) {
            if (bc < kc / 2) {
                bc++;
            }
            else {
                can = false;
                break;
            }
        }
        else {
            ac++;
            bc++;
            kc += 2;
        }
    }
    if (can) {
        cout << "YES\n";
    }
    else {
        cout << "NO\n";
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