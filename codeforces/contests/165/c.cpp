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
    ll k, cnt = 0, zcnt = 0;
    string s;
    cin >> k >> s;
    vl a;
    REP(i, 0, s.length()) {
        if (s[i] == '1') {
            a.push_back(zcnt);
            zcnt = 0;
        }
        else {
            zcnt++;
        }
    }

    if (k > a.size()) {
        cout << "0\n";
        return;
    }
    a.push_back(zcnt);
    if (k == 0) {
        REP(i, 0, a.size()) {
            cnt += (a[i]*(a[i] + 1))/2;
        }
        cout << cnt << "\n";
        return;
    }
    
    ll *l = &(*a.begin()) + 1;
    ll *r = l + k - 1;
    while (r != &(*a.end())) {
        cnt += 1 + *(l - 1) + *r + *(l - 1) * *r;
        l++;
        r++;
    }

    cout << cnt << "\n";
    return;
}

int main() {
    int tc = 1;
    // cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}
