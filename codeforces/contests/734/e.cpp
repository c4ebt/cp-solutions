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

    vi c(n + 1);
    REP(i, 1, n + 1) {
        cin >> c[i];
    }
    vector<vi> adj(n + 1);
    REP(i, 0, n - 1) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    stack<int> q;
    vi p(n + 1, -1);

    int nn = 1;
    mii mapping;
    vector<vi> nadj(2, vi());

    mapping[1] = 1;
    q.push(1);
    p[1] = 0;
    while (!q.empty()) {
        int cur = q.top();
        q.pop();

        if (cur != 1) {
            if (c[cur] != c[p[cur]]) {
                nn++;
                mapping[cur] = nn;

                // cout << "uniting " << nn << " (" << cur << ") and " << mapping[p[cur]] << " (" << p[cur] << ")\n";

                nadj.push_back(vi({mapping[p[cur]]}));
                nadj[mapping[p[cur]]].push_back(nn);
            }
            else {
                mapping[cur] = mapping[p[cur]];
            }
        }

        for (auto v : adj[cur]) {
            if (p[v] != -1) continue;
            q.push(v);
            p[v] = cur;
        }
    }

    // cout << "printing nadj\n";
    // REP(i, 0, nn + 1) {
    //     cout << "i: " << i << " | ";
    //     for (auto v : nadj[i]) {
    //         cout << v << " ";
    //     }
    //     cout << "\n";
    // }
    // return;

    // get diameter
    vi d(nn + 1, -1);

    q.push(1);
    d[1] = 0;
    int maxd = 0;
    int maxv = 1;
    while (!q.empty()) {
        int cur = q.top();
        q.pop();

        for (auto v : nadj[cur]) {
            if (d[v] != -1) continue;
            q.push(v);
            d[v] = d[cur] + 1;
            if (d[v] > maxd) {
                maxd = d[v];
                maxv = v;
            }
        }
    }

    d.assign(nn + 1, -1);
    q.push(maxv);
    d[maxv] = 0;
    int diameter = 0;
    while (!q.empty()) {
        int cur = q.top();
        q.pop();

        for (auto v : nadj[cur]) {
            if (d[v] != -1) continue;
            q.push(v);
            d[v] = d[cur] + 1;
            diameter = max(d[v], diameter);
        }
    }    

    cout << (diameter + 1)/2 << "\n";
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
