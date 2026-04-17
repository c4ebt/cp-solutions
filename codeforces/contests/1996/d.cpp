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
    int n, x;
    cin >> n >> x;

    ll cnt = 0;
    REP(a, 1, n - 1) {
        REP(b, 1, (n - a)/(a + 1) + 1) {
            if (a*b + a + b > n || a + b + 1 > x) continue;
            cnt += min(x - a - b, (n - a*b)/(a + b));
        }
    }

    cout << cnt << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}

/*

ab + ac + bc <= n
a + b + c <= x

ab + a + b <= n
b(a + 1) + a <= n
b <= (n - a)/(a + 1)

1: b <= n / 2
2: b <= n / 3
3: b <= n / 4  

c(a + b) <= (n - ab)
c <= (n - ab)/(a + b)

*/