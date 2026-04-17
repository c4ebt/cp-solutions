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
    ll na, nb, tmp, ac = 0, bc = 0, ascore, bscore, ad, bd, d;
    vector<ll>::iterator abound, bbound;
    map<ll, pair<ll, ll>> r;

    cin >> na;
    vector<ll> a(na);
    REP(i, 0, na) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());

    cin >> nb;
    vector<ll> b(nb);
    REP(i, 0, nb) {
        cin >> b[i];
    }
    sort(b.begin(), b.end());

    vector<ll> ab(na + nb);

    // Merge
    while (ac != na && bc != nb) {
        if (a[ac] < b[bc]) {
            ab[ac + bc] = a[ac];
            ac++;
        }
        else {
            ab[ac + bc] = b[bc];
            bc++;
        }
    }
    if (ac == na) {
        while (bc != nb) {
            ab[ac + bc] = b[bc];
            bc++;
        }
    }
    else {
        while (ac != na) {
            ab[ac + bc] = a[ac];
            ac++;
        }
    }
    // Merging done

    abound = a.begin();
    bbound = b.begin();

    // first d = 0
    d = 0;
    abound = upper_bound(abound, a.end(), d);
    ad = distance(a.begin(), abound);
    ascore = 2 * ad + 3 * (na - ad);

    bbound = upper_bound(bbound, b.end(), d);
    bd = distance(b.begin(), bbound);
    bscore = 2 * bd + 3 * (nb - bd);

    r[ascore - bscore] = {ascore, bscore};

    REP(i, 0, na + nb) {
        if (ab[i] == d) {
            continue;
        }
        d = ab[i];
        abound = upper_bound(abound, a.end(), d);
        ad = distance(a.begin(), abound);
        ascore = 2 * ad + 3 * (na - ad);

        bbound = upper_bound(bbound, b.end(), d);
        bd = distance(b.begin(), bbound);
        bscore = 2 * bd + 3 * (nb - bd);

        if (r[ascore - bscore].first != 0) {
            if (ascore > r[ascore - bscore].first) {
                r[ascore - bscore] = {ascore, bscore};
            }
        }
        else {
            r[ascore - bscore] = {ascore, bscore};
        }
    }

    auto rit = r.end();
    rit--;
    cout << (rit->second).first << ":" << (rit->second).second << "\n";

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

