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


set<long long, greater<ll>> Divisors(ll n) {
    set<long long, greater<ll>> s;
    for (int i = 1; i <= sqrt(n); i++) {
        if (n % i == 0) {
            if (n / i == i) {
                s.insert(i);
            }
            else {
                s.insert(i);
                s.insert(n / i);
            }
        }
    }
    return s;
}

void solve() {
    ll x, n;
    cin >> x >> n;
    set<ll, greater<ll>> s = Divisors(x);

    for (auto it = s.begin(); it != s.end(); it++) {
        if (*it * n <= x) {
            cout << *it << "\n";
            return;
        }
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
