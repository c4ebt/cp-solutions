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
#define INF 1000000
using namespace std;

const ll MOD = 1e9 + 7;

void solve() {
    int n, p = 0, m = 0;
    string s;
    cin >> n >> s;

    REP(i, 0, n) {
        if (s[i] == '+') {
            p++;
        }
        else {
            m++;
        }
    }
    cout << abs(p - m) << "\n";
}

int main() {
    int tc;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        solve();
    }

    return 0;
}