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
 

int solve() {
    ll n;
    cin >> n;
    vector<pair<ll, ll>> p(n);
    REP(i, 0, n) {
        cin >> p[i].first >> p[i].second;
    }

    ll l = 1;
    ll r = n + 1;
    ll mid, cnt, a, b;
    while (r - l > 1) {
        mid = (l + r)/2;
        cnt = 0;
        REP(i, 0, n) {
            if (cnt <= p[i].second && mid - 1 - cnt <= p[i].first) {
                cnt++;
            }
        }
        if (cnt >= mid) {
            l = mid;
        }
        else {
            r = mid;
        }
    }
    cout << l << "\n";
    return 0;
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
