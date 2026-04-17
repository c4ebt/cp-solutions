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
    int n, k, d, a, b;
    cin >> n >> k >> d;
    vi police(k);
    vector<vi> adj(n);
    map<pi, int> edges;

    REP(i, 0, k) {
        cin >> police[i];
        police[i]--;
    }
    REP(i, 0, n - 1) {
        cin >> a >> b;
        edges[{a - 1, b - 1}] = i + 1;
        edges[{b - 1, a - 1}] = i + 1;
        adj[a - 1].push_back(b - 1);
        adj[b - 1].push_back(a - 1);
    }

    queue<pi> q;
    vector<bool> visited(n, false);
    for (int p : police) {
        q.push({p, -1});
    }

    set<int> removed;
    pi cur;
    while (!q.empty()) {
        cur = q.front();
        q.pop();

        if (visited[cur.first]) continue;
        visited[cur.first] = true;

        for (int u : adj[cur.first]) {
            if (u == cur.second) continue;
            if (visited[u]) {
                removed.insert(edges[{cur.first, u}]);
                continue;
            }

            q.push({u, cur.first});
        }
    }

    cout << removed.size() << "\n";
    int counter = 0;
    for (auto it = removed.begin(); it != removed.end(); it++) {
        cout << *it;
        if (counter != removed.size() - 1) cout << " ";
        else cout << "\n";
        counter++;
    }
    return;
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
