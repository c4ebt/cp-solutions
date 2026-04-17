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

ll nCr(int n, int r) {
    if (n < r) {
        return 0;
    }
    double sum = 1;
    for (int i = 1; i <= r; i++) {
        sum = sum * (n - r + i) / i;
    }
    return (ll)sum;
}

void solve() {
    int n, tmp, sum = 0;
    ll cnt = 0;
    cin >> n;
    mii a;
    REP(i, 0, n) {
        cin >> tmp;
        a[tmp]++;
    }
    if (n < 3) {
        cout << 0 << "\n";
        return;
    }

    for (auto it = a.begin(); it != a.end(); it++) {
        cnt += nCr(it->second, 3) + nCr(it->second, 2) * sum;
        sum += it->second;
    }

    cout << cnt << "\n";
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
