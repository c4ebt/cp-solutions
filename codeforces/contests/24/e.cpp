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
     
     
    void solve() {
        ll n;
        cin >> n;
     
        vector<pair<double, double>> main(n);
        ll x, v;
     
        bool right = false;
        bool big_bang = false;
        REP(i, 0, n) {
            cin >> x >> v;
            main[i] = {x, v};
            if (main[i].second > 0) {
                right = true;
            }
            else {
                if (right) {
                    big_bang = true;
                }
            }
        }
        if (!big_bang) {
            cout << "-1\n";
            return;
        }
     
        double l = 0;
        double r = 1e9 + 1;
        double mid;
        ll cnt, rmaxidx;
        double rmax1, rmax2;
        bool rmax1set, rmax2set;
        pair<ll, ll> lastcol;
     
        double pos;
        ll ms = main.size();
     
        REP(j, 0, 100) {
            mid = (l + r)/2;
            cnt = 0;
            rmax1 = -1e9 - 1;
            rmax2 = -1e9 - 1;
            rmax1set = false;
            rmax2set = false;

            REP(i, 0, ms) {
                pos = main[i].first + main[i].second * mid;
                if (main[i].second > 0) {
                    if (pos > rmax1) {
                        if (rmax1set) {
                            rmax2 = rmax1;
                            rmax2set = true;
                        }
                        rmaxidx = i;
                        rmax1 = pos;
                        rmax1set = true;
                    }
                    else if (pos > rmax2) {
                        rmax2 = pos;
                        rmax2set = true;
                    }
                }
                else {
                    if (pos <= rmax1 && rmax1set) {
                        cnt++;
                        lastcol = {rmaxidx, i};
                        if (pos <= rmax2 && rmax2set) {
                            cnt++;
                        }
                    }
                }
                if (cnt > 1) {
                    break;
                }
            }
            if (cnt > 0) {
                r = mid;
            }
            else if (cnt == 0) {
                l = mid;
            }
        }

        printf("%.17f\n", (l + r) * 0.5);
        return;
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