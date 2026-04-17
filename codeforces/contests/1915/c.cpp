#include <bits/stdc++.h>
using namespace std;

int main() {
    long long t, n, tmp, s, sr;

    cin >> t;

    for (int i = 0; i < t; i++) {
        s = 0;
        cin >> n;
        for (int j = 0; j < n; j++) {
            cin >> tmp;
            s += tmp;
        }
        sr = sqrt(s);
        if (sr * sr == s) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}