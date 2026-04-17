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
const ll INF = 1e9 + 7;

#define MAX 10000001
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
    int n;
    cin >> n;
    vi counts(MAX, 0);
    REP(i, 0, n) {
        int tmp;
        cin >> tmp;
        counts[tmp]++;
    }

    sieve();

    vi primes, f;
    primes.push_back(-1);
    f.push_back(0);
    REP(i, 2, MAX) {
        if (composite[i]) continue;
        int ans = 0;
        primes.push_back(i);
        f.push_back(f.back());
        for (int j = i; j < MAX; j += i) {
            f[f.size() - 1] += counts[j];
        }
    }

    int m;
    cin >> m;
    REP(i, 0, m) {
        int l, r;
        cin >> l >> r;
        l = lower_bound(primes.begin(), primes.end(), l) - primes.begin();
        l = min(MAX, l);
        r = upper_bound(primes.begin(), primes.end(), r) - primes.begin();
        r = min(MAX, r);
        cout << f[r - 1] - f[l - 1] << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    for (int t = 1; t <= tc; t++) {
        solve();
    }

    return 0;
}
