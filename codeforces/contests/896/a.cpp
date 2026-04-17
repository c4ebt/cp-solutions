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

ull memo[(ll)1e5 + 5] = {0};

string bs = "What are you doing at the end of the world? Are you busy? Will you save us?";
ull baselen = bs.length();
string fps = "What are you doing while sending \"";
ull fplen = fps.length();
string sps = "\"? Are you busy? Will you send \"";
ull splen = sps.length();
string tps = "\"?";
ull tplen = tps.length();
ull pluslen = fplen + splen + tplen;

ull getlen(ll n) {
    if (memo[n] != 0) return memo[n];
    return memo[n] = pluslen + 2*getlen(n - 1);
}

void solve() {
    ull q;
    cin >> q;

    memo[0] = baselen;

    REP(i, 0, q) {
        ull n, k;
        cin >> n >> k;

        while (1) {
            ull curlen = getlen(n);
            
            if (k > curlen) {
                cout << ".";
                break;
            }
            if (curlen == baselen) {
                cout << bs[k - 1];
                break;
            }
            if (k <= fplen) {
                cout << fps[k - 1];
                break;
            }
            if (fplen + getlen(n - 1) < k && k <= fplen + getlen(n - 1) + splen) {
                cout << sps[k - (fplen + getlen(n - 1)) - 1];
                break;
            }
            if (fplen + getlen(n - 1) + splen + getlen(n - 1) < k && k <= curlen) {
                cout << tps[k - (fplen + getlen(n - 1) + splen + getlen(n - 1)) - 1];
                break;
            }

            if (fplen < k && k <= fplen + getlen(n - 1)) {
                k -= fplen;
                n--;
            }
            else if (fplen + getlen(n - 1) + splen < k && k <= fplen + (getlen(n - 1)) + splen + (getlen(n - 1))) {
                k -= fplen + getlen(n - 1) + splen;
                n--;
            }
        }
    }
    cout << "\n";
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
