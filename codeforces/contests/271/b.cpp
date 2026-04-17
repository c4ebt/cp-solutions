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

// Time: O(nlog(log(n)))
// Auxiliary space: O(n)
#define MAX 100003
bool composite[MAX];

void sieve() {
    composite[0] = composite[1] = true;
    for (int i = 4; i < MAX; i += 2) {
        composite[i] = true;
    }

    for (int i = 3; i * i <= MAX; i += 2) {
        if (!composite[i]) {
            for (int j = i * i; j <= MAX; j += 2 * i) {
                composite[j] = true;
            }
        }
    }
}

void solve() {
    sieve();

    ll n, m, tmp, steps;
    cin >> n >> m;
    ll sums[n + m];
    memset(sums, 0, sizeof(sums));

    REP(i, 0, n) {
        REP(j, 0, m) {
            cin >> tmp;
            steps = 0;
            while (composite[tmp + steps]) {
                steps++;
            }
            sums[i] += steps;
            sums[n + j] += steps;
        }
    }
    sort(sums, sums + n + m);
    cout << sums[0] << "\n";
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

