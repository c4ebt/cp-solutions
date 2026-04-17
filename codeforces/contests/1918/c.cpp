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

ll cmsb(ll x) {
    if (x == 0) return -1;
    ll count = 0;
    while (x >>= 1) {
        count++;
    }
    return count;
}

void solve() {
    ll a, b ,r;
    cin >> a >> b >> r;
    if (a == b) {
        cout << "0\n";
        return;
    }
    while (cmsb(a) == cmsb(b)) {
        a -= (ll)1 << cmsb(a);
        b -= (ll)1 << cmsb(b);
    }
    if (a < b) swap(a, b);
    ll ao = a;
    ll bo = b;

    bool locked = r < a;

    // bits :vomit:
    vi av;
    while (a > 0) {
        if (a & 1) {
            av.push_back(1);
        }
        else {
            av.push_back(0);
        }
        a >>= 1;
    }
    vi bv;
    while (b > 0) {
        if (b & 1) {
            bv.push_back(1);
        }
        else {
            bv.push_back(0);
        }
        b >>= 1;
    }
    vi rv;
    while (r > 0) {
        if (r & 1) {
            rv.push_back(1);
        }
        else {
            rv.push_back(0);
        }
        r >>= 1;
    }
    while (av.size() < bv.size()) {
        av.push_back(0);
    }
    while (av.size() > bv.size()) {
        bv.push_back(0);
    }
    while (rv.size() < av.size()) {
        rv.push_back(0);
    }
    reverse(all(av));
    reverse(all(bv));
    reverse(all(rv));

    ll x = 0;
    if (locked && rv[0]) locked = false;
    REP(i, 1, bv.size()) {
        x <<= 1;
        if (locked) {
            if (rv[i] == 0) continue;
            if (av[i] == 1 && bv[i] == 0) {
                x++;
            }
            else {
                locked = false;
            }
        }
        else {
            if (av[i] == 1 && bv[i] == 0) {
                x++;
            }
        }
    }

    cout << (ao^x) - (bo^x) << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cerr << "Case #" << t << ": ";
        solve();
    }

    return 0;
}
