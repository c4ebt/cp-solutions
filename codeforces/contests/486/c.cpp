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
#define printv(v) REP(i, 0, (v).size()) { cout << (v)[i] << i != (v).size() - 1 ? ", " : "\\n"; }
#define pb push_back
using namespace std;

const ll MOD = 1e9 + 7;

void solve() {
    int n, p, m, cnt = 0, tmp, f = 0, l = 0;
    string s;
    cin >> n >> p >> s;

    if (n % 2 == 0) {
        s.insert(n / 2, "a");
        if (p > n / 2) {
            p++;
        }
        n++;
    }

    m = n / 2 + 1;

    REP(i, 1, n / 2 + 1) {
        tmp = abs(s[m + i - 1] - s[m - i - 1]);
        tmp = 13 > tmp ? tmp : 26 - tmp;
        if (tmp != 0) {
            if (f == 0) {
                f = i;
            }
            l = i;
        }
        cnt += tmp;
    }

    if (cnt == 0) {
        cout << cnt << "\n";
        return;
    }
    
    if (p < m) {
        f = -f;
        l = -l;
    }

    cnt += min(abs(p - (m + f)), abs(p - (m + l))) + abs(l - f);

    cout << cnt << "\n";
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
