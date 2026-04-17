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
    cin >> n;

    string tmp;
    cin >> tmp;
    string cents = "";
    cents += tmp[tmp.length() - 2];
    cents += tmp[tmp.length() - 1];

    int s = stoi(cents);
    int ans = 0;
    REP(i, 0, n) {
        cin >> tmp;
        cents = "";
        cents += tmp[tmp.length() - 2];
        cents += tmp[tmp.length() - 1];

        s += stoi(cents);
        if (s % 100) ans++; 
    }

    cout << ans << "\n";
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
