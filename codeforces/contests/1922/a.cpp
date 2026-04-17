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
const int lower_lb = 97;
const int lower_ub = 122;
const int upper_lb = 65;
const int upper_ub = 90;
const int diff = 32;

char arr[52];

void solve() {
    int n;
    string a, b, c;
    bool done, cfound = false;
    cin >> n >> a >> b >> c;
    REP(j, 0, n) {
        done = false;
        REP(i, 0, 26) {
            if (a[j] == arr[i] + diff || b[j] == arr[i] + diff) {
                continue;
            }
            done = true;
            if (cfound) {
                break;
            }
            else if (c[j] == arr[i] + diff) {
                cfound = true;
                break;
            }
        }
        if (!done || !cfound) {
            REP(i, 26, 52) {
                if (a[j] != arr[i] || b[j] != arr[i]) {
                    continue;
                }
                done = true;
                if (cfound) {
                    break;
                }
                else if (c[j] != arr[i]) {
                    cfound = true;
                    break;
                }
            }
        }
        if (!done) {
            cout << "NO\n";
            return;
        }
    }
    if (!cfound) {
        cout << "NO\n";
    }
    else {
        cout << "YES\n";
    }
    return;
}

int main() {
    REP(i, 0, 26) {
        arr[i] = i + upper_lb;
    }
    REP(i, 26, 52) {
        arr[i] = (i - 26) + lower_lb;
    }
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}
