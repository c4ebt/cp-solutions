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
    int n, k;
    cin >> n >> k;

    mii factors;
    set<int> achieved;
    for (int d = 2; d*d <= k; d++) {
        while (k % d == 0) {
            factors[d]++;
            k /= d;
        }
    } 
    if (k > 1) factors[k]++;

    REP(i, 0, n) {
        int tmp;
        cin >> tmp;
        for (auto &[key, val] : factors) {
            if (achieved.count(key)) continue;

            int c = 0;
            while (tmp % key == 0) {
                tmp /= key;
                c++;
                if (c >= val) {
                    achieved.insert(key);
                    break;
                }
            }
        }
    }

    for (auto &[key, val] : factors) {
        if (!achieved.count(key)) {
            cout << "No\n";
            return;
        }
    }
    cout << "Yes\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}
// asdf