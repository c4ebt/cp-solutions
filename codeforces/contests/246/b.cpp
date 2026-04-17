#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, tmp, s = 0;
    cin >> n;
    for (long long i = 0; i < n; i++) {
        cin >> tmp;
        s += tmp;
    }
    if (s % n == 0) {
        cout << n << '\n';
    }
    else {
        cout << n - 1 << '\n';
    }
    return 0;
}