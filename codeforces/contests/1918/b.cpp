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
    int n, ind, tmpi;
    cin >> n;
    vl a(n, 0), b(n, 0);
    unordered_map<int, int> ma;
    REP(i, 0, n) {
        cin >> a[i];
        ma[a[i]] = i;
    }
    REP(i, 0, n) {
        cin >> b[i];
    }

    for (int i = 1; i <= n; i++) {
        if (a[i - 1] == i) {
            continue;
        }
        ind = ma[i];

        a[ind] = a[i - 1];
        a[i - 1] = i;
        ma[a[ind]] = ind;

        tmpi = b[ind];
        b[ind] = b[i - 1];
        b[i - 1] = tmpi;
    }
    printv(a);
    printv(b);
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