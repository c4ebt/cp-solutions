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
using namespace std;

const ll MOD = 1e9 + 7;

void solve() {
    ll n, k, pa, pb;
    cin >> n >> k >> pa >> pb;
    vl p(n+1, 0);
    vl a(n+1, 0);
    REP(i, 1, n + 1) {
        cin >> p[i];
    }
    REP(i, 1, n + 1) {
        cin >> a[i];
    }

    vector<bool> av(n+1, false);
    ll aspot = 0;
    ll aspotsteps = 0;
    ll aspotscore = 0;
    ll asteps = 0;
    ll acurscore = 0;
    ll count = 0;
    while (!av[pa] && count < k) {
        av[pa] = true;
        if (acurscore + a[pa]*(k - asteps) > aspotscore + a[aspot]*(k - aspotsteps)) {
            aspot = pa;
            aspotscore = acurscore;
            aspotsteps = asteps;
        }
        // cout << pa << "," << a[pa] << ": " << acurscore + a[pa]*(k - asteps) << "\n";

        acurscore += a[pa];
        // cout << pa << "," << a[pa] << ": " << acurscore << "\n";
        // cout << aspot << "," << a[aspot] << ": " << aspotscore + a[aspot]*(k - aspotsteps) << "\n";
        asteps++;
        pa = p[pa];
        count++;
    }

    vector<bool> bv(n+1, false);
    ll bspot = 0;
    ll bspotsteps = 0;
    ll bspotscore = 0;
    ll bsteps = 0;
    ll bcurscore = 0;
    count = 0;
    while (!bv[pb] && count < k) {
        bv[pb] = true;
        if (bcurscore + a[pb]*(k - bsteps) > bspotscore + a[bspot]*(k - bspotsteps)) {
            bspot = pb;
            bspotscore = bcurscore;
            bspotsteps = bsteps;
        }
        // cout << pb << "," << a[pa] << ": " << acurscore + a[pa]*(k - asteps) << "\n";

        bcurscore += a[pb];
        // cout << pb << "," << a[pb] << ": " << bcurscore << "\n";
        // cout << bspot << "," << a[bspot] << ": " << bspotscore + a[bspot]*(k - bspotsteps) << "\n";
        bsteps++;
        pb = p[pb];
        count++;
    }

    if (aspotscore + a[aspot]*(k - aspotsteps) > bspotscore + a[bspot]*(k - bspotsteps)) cout << "Bodya\n";
    else if (aspotscore + a[aspot]*(k - aspotsteps) < bspotscore + a[bspot]*(k - bspotsteps)) cout << "Sasha\n";
    else cout << "Draw\n";
}

int main() {
    //ios_base::sync_with_stdio(false);
    //cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        solve();
    }

    return 0;
}
