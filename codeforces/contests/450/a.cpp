#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, s;
    cin >> n;
    s = n;

    int a[n], b[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i] >> b[i];
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i] == b[j] && i != j) {
                s--;
                break;
            }
        }
    }

    cout << s << '\n';
    return 0;
}