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
    ll m, t, q, val;
    vi a(30, 0), ac(30, 0), indices;
    vl weights(30, 0);
    bool failed;
    cin >> m;

    REP(i, 0, 30) {
        weights[i] = (ll)pow(2, i);
    }

    REP(i, 0, m) {
        cin >> t >> q;
        if (t == 1) {
            a[q]++;
        }
        else if (t == 2) {
            if (q == 0) {
                cout << "YES\n";
                continue;
            }
            indices.clear();
            REP(j, 0, 30) {
                ac[j] = a[j];
                if (ac[j] != 0) {
                    indices.push_back(j);
                }
            }

            if (indices.size() == 0) {
                cout << "NO\n";
                continue;
            }
            if (q % weights[indices[0]] != 0) {
                cout << "NO\n";
                continue;
            }

            failed = false;
            REP(j, 0, indices.size() - 1) {
                val = q % weights[indices[j + 1]];
                if (val != 0) {
                    if (ac[indices[j]] < val / weights[indices[j]]) {
                        cout << "NO\n";
                        failed = true;
                        break;
                    }
                    ac[indices[j]] -= val / weights[indices[j]];
                    q -= val;
                }

                ac[indices[j + 1]] += ac[indices[j]] / weights[indices[j + 1] - indices[j]];
            }
            if (!failed) {
                if (q <= weights[indices.back()] * ac[indices.back()]) {
                    cout << "YES\n";
                }
                else {
                    cout << "NO\n";
                }
            }
        }
    }
    return;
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