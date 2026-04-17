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
    cin >> n;
    vl a(n);

    REP(i, 0, n) {
        cin >> a[i];
    }

    vl ps(n);
    ps[0] = a[0];
    REP(i, 1, n) {
        ps[i] = ps[i - 1] + a[i];
    }

    set<ll> p;

    int cnt = 0;
    REP(i, 0, n) {
        p.insert(a[i]);
        if (ps[i] % 2 == 1) continue;
        if (p.count(ps[i] / 2)) cnt++;
    }

    cout << cnt << "\n";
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
