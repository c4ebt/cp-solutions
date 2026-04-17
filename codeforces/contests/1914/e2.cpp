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
    int n, c;
    bool alice;
    cin >> n;
    vl a(n, 0), b(n, 0);
    vector<pair<ll, ll>> v;
    ll tmp, cnt = 0;
    REP(i, 0, n) {
        cin >> tmp;
        cnt += tmp;
        a[i] = tmp;
        v.push_back({tmp, i});
    }
    REP(i, 0, n) {
        cin >> tmp;
        cnt -= tmp;
        b[i] = tmp;
        v[i].first += tmp;
    }

    sort(v.begin(), v.end());

    alice = true;
    c = n - 1;
    while (c >= 0) {
        if (a[v[c].second] == 0 || b[v[c].second] == 0) {
            c--;
            continue;
        }

        if (alice) {
            cnt--;
            cnt += b[v[c].second];
        }
        else {
            cnt -= a[v[c].second];
            cnt++;
        }
        alice ^= 1;
        c--;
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