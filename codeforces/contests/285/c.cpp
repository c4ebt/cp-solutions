#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, s = 0;
    cin >> n;

    long long a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a, a + sizeof(a) / sizeof(a[0]));

    for (int i = 0; i < n; i++) {
        s += abs(a[i] - (i + 1));
    }

    cout << s << '\n';

    return 0;
}