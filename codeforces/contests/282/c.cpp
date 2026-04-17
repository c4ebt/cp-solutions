#include <bits/stdc++.h>
using namespace std;

int main() {
    string a, b;
    int a1s = 0, b1s = 0, max1, min1;
    cin >> a >> b;

    if (a.size() != b.size()) {
        cout << "NO\n";
        return 0;
    }

    for (int i = 0; i < a.size(); i++) {
        if (a[i] == '1') a1s++;
        if (b[i] == '1') b1s++;
    }

    if (a1s == b1s) {
        cout << "YES\n";
        return 0;
    }
    if (a1s == 0 || b1s == 0) {
        cout << "NO\n";
        return 0;
    }

    cout << "YES\n";
    return 0;
}