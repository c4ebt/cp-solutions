#include <iostream>
using namespace std;

int fill(long long k, bool space) {
    for (int i = 0; i < k; i++) {
        if (i == 0) {
            if (space) {
                cout << ' ';
            }
            cout << '1';
            continue;
        }
        cout << " 1";
    }
    cout << '\n';
    return 0;
}

int main() {
    long long t, n, k, tmp, s;
    bool done;

    cin >> t;
    for (int x = 0; x < t; x++) {
        s = 2023;
        done = false;
        cin >> n >> k;
        for (int i = 0; i < n; i++) {
            cin >> tmp;
            if (s % tmp != 0 && !done) {
                cout << "NO\n";
                done = true;
            }
            else {
                s /= tmp;
            }
        }
        if (!done) {
            cout << "YES\n";
            if (s == 1) {
                fill(k, false);
            }
            else if (s == 7) {
                cout << "7";
                fill(k - 1, true);
            }
            else if (s == 17) {
                cout << "17";
                fill(k - 1, true);
            }
            else if (s == 119) {
                cout << "119";
                fill(k - 1, true);
            }
            else if (s == 289) {
                cout << "289";
                fill(k - 1, true);
            }
            else if (s == 2023) {
                cout << "2023";
                fill(k - 1, true);
            }
        }
    }
    return 0;
}