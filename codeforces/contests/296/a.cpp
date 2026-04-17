#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, tmp, mx;
    map<int, int> m;
    unordered_set<int> s;

    s.insert(1);

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> tmp;
        if (!(s.count(tmp))) {
            s.insert(tmp);
            m[tmp] = 1;
        }
        else {
            m[tmp]++;
        }
    }

    mx = 0;
    for (map<int, int>::iterator it = m.begin(); it != m.end(); it++) {
        mx = max(it->second, mx);
    }

    if (mx <= n / 2 || (mx == (n / 2) + 1 && n % 2 == 1)) {
        cout << "YES" << '\n';
    }
    else {
        cout << "NO" << '\n';
    }

    return 0;
}