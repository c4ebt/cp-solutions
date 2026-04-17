#include <iostream>
#include <map>
#include <string>
#include <vector>
using namespace std;

int main() {
    long long t, n, tmp, e = 0, o = 0;
    vector<long long> a;
    bool found;
    map<long long, long long> m;

    cin >> t;
    for (int k = 0; k < t; k++) {
        e = 0;
        o = 0;
        found = false;
        a.clear();
        m.clear();

        cin >> n;
        for (int i = 0; i < n; i++) {
            cin >> tmp;
            a.push_back(tmp);
        }

        for (int i = 0; i < n && !found; i++) {

            if (i % 2) {
                o += a[i];
            }
            else {
                e += a[i];
            }

            if (e == o) {
                cout << "YES\n";
                found = true;
            }

            if (m[e - o]) {
                cout << "YES\n";
                found = true;
            }
            m[e - o] = 1;
        }
        if (!found) {
            cout << "NO\n";
        }
    }
    return 0;
}