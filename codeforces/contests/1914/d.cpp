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
    int n;
    ll a, b, c, mx = 0;
    deque<ll> aq(3, -1), bq(3, -1), cq(3, -1);
    deque<ll>::iterator p;
    unordered_map<ll, tuple<ll, ll, ll>> days;
    days[-1] = {-1, -1, -1};
    
    cin >> n;

    REP(i, 0, n) {
        cin >> a;
        if (a > get<0>(days[aq[0]])) {
            days[i] = {a, 0, 0};
            if (a > get<0>(days[aq[1]])) {
                if (a > get<0>(days[aq[2]])) {
                    aq.push_back(i);
                }
                else {
                    p = aq.begin();
                    p += 2;
                    aq.insert(p, i);
                }
            }
            else {
                p = aq.begin();
                p++;
                aq.insert(p, i);
            }
            aq.pop_front();
        }
    }
    REP(i, 0, n) {
        cin >> b;
        if (b > get<1>(days[bq[0]])) {
            days[i] = {get<0>(days[i]), b, 0};
            if (b > get<1>(days[bq[1]])) {
                if (b > get<1>(days[bq[2]])) {
                    bq.push_back(i);
                }
                else {
                    p = bq.begin();
                    p += 2;
                    bq.insert(p, i);
                }
            }
            else {
                p = bq.begin();
                p++;
                bq.insert(p, i);
            }
            bq.pop_front();
        }
    }
    REP(i, 0, n) {
        cin >> c;
        if (c > get<2>(days[cq[0]])) {
            days[i] = {get<0>(days[i]), get<1>(days[i]), c};
            if (c > get<2>(days[cq[1]])) {
                if (c > get<2>(days[cq[2]])) {
                    cq.push_back(i);
                }
                else {
                    p = cq.begin();
                    p += 2;
                    cq.insert(p, i);
                }
            }
            else {
                p = cq.begin();
                p++;
                cq.insert(p, i);
            }
            cq.pop_front();
        }
    }

    REP(i, 0, 3) {
        REP(j, 0, 3) {
            REP(k, 0, 3) {
                if (aq[i] == bq[j] || aq[i] == cq[k] || bq[j] == cq[k]) {
                    continue;
                }
                a = get<0>(days[aq[i]]) + get<1>(days[bq[j]]) + get<2>(days[cq[k]]);
                mx = a > mx ? a : mx;
            }
        }
    }
    cout << mx << "\n";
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