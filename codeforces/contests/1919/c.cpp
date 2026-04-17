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
    int n, t1 = 1e9, t2 = 1e9, tmp, cnt = 0;
    cin >> n;

    REP(i, 0, n) {
        cin >> tmp;
        if (tmp > t1 && tmp > t2) {
            if (t1 > t2) {
                t2 = tmp;
            }
            else {
                t1 = tmp;
            }
            cnt++;
        }
        else if (tmp > t1) {
            t2 = tmp;
        }
        else if (tmp > t2) {
            t1 = tmp;
        }
        else {
            if (t1 > t2) {
                t2 = tmp;
            }
            else {
                t1 = tmp;
            }
        }
    }
    cout << cnt << "\n";
}

int main() {
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        solve();
    }

    return 0;
}