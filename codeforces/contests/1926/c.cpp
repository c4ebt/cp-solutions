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

int main() {
    int n, cnt;
    string js;
    cin >> n;
    vi a(n, 0);

    REP(i, 0, n) {
        cin >> a[i];
    }
    vi ac = a;
    sort(a.begin(), a.end());
    vi r(*(a.end() - 1) + 1, 0);

    REP(i, 0, n) {
        cnt = 0;
        for (int j = a[i]; j >= 1; j--) {
            if (r[j] != 0) {
                cnt += r[j];
                r[a[i]] = cnt;
                break;
            }
            js = to_string(j);
            REP(k, 0, js.length()) {
                cnt += js[k] - 48;
            }
            if (j == 1) {
                r[a[i]] = cnt;
            }
        }
    }
    REP(i, 0, n) {
        cout << r[ac[i]] << "\n";
    }
    return 0;
}
