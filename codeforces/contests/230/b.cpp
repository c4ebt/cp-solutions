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
#define printv(v) REP(i, 0, (v).size()) { cout << (v)[i] << i != (v).size() - 1 ? ", " : "\n"; }
#define pb push_back
using namespace std;

const ll MOD = 1e9 + 7;

#define MAX 1000001
bool prime[MAX];

void sieve() {
    prime[0] = prime[1] = true;
    for (int i = 4; i < MAX; i += 2) {
        prime[i] = true;
    }

    for (int i = 3; i * i <= MAX; i += 2) {
        if (!prime[i]) {
            for (int j = i * i; j <= MAX; j += 2 * i) {
                prime[j] = true;
            }
        }
    }
}

void solve() {
    sieve();
    int n;
    ll tmp, sq;
    cin >> n;

    REP(i, 0, n) {
        cin >> tmp;
        if (tmp > 4 && tmp % 2 == 0) {
            cout << "NO\n";
            continue;
        }

        sq = (ll)sqrt(tmp);
        if (sq * sq != tmp) {
            cout << "NO\n";
            continue;
        }

        if (!prime[sq]) {
            cout << "YES\n";
        }
        else {
            cout << "NO\n";
        }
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

