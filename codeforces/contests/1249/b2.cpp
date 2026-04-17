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
    int q, n;
    cin >> q;
    REP(i, 0, q) {
        cin >> n;
        vi p(n);
        vi visited(n, 0);
        vi r(n);
        REP(j, 0, n) {
            cin >> p[j];
            p[j]--;
        }
        int cur;
        REP(j, 0, n) {
            cur = j;
            if (visited[cur]) continue;
            int cnt = 0;
            while (!visited[cur]) {
                visited[cur] = 1;
                cur = p[cur];
                cnt++;
            }
            int root = cur;
            r[cur] = cnt;
            cur = p[cur];
            while (cur != root) {
                r[cur] = cnt;
                cur = p[cur];
            }
        }
        printv(r);
    }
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
