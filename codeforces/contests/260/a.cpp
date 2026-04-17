#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, a, b, r = -1;
    cin >> a >> b >> n;

    for (int i = 0; i < 10; i++) {
        if ((10*a + i) % b == 0) {
            r = 10*a + i;
            break;
        }
    }

    if (r == -1) {
        cout << r << '\n';
        return 0;
    }

    cout << to_string(r) + string(n - 1, '0') << '\n';

    return 0;
}