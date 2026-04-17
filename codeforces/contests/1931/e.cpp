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
    ll n, m, tmp, sec = 0, zs;
    cin >> n >> m;
    vl z;
    REP(i, 0, n) {
        cin >> tmp;
        zs = 0;
        // handle 0 case
        while (tmp % 10 == 0) {
            zs++;
            tmp /= 10;
        }
        if (zs) {
            z.push_back(zs);
        }
        sec += (ll)log10(tmp) + 1;
    }

    if (z.size() == 0) {
        if  (sec > m) {
            cout << "Sasha\n";
        }
        else {
            cout << "Anna\n";
        }
        return;
    }
    sort(z.begin(), z.end());
    REP(i, 0, z.size()) {
        if (i % 2 == 0) {
            continue;
        }
        sec += z[z.size() - 1 - i];
    }
    
    if  (sec > m) {
        cout << "Sasha\n";
    }
    else {
        cout << "Anna\n";
    }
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