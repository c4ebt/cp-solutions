#include <bits/stdc++.h>
#include <map>
using namespace std;

long long mod(long long a, long long n) {
    return a % n >= 0 ? a % n : n + (a % n);
}

int main() {
    long long x, y, i, n = (long long)pow(10, 9) + 7;
    cin >> x >> y >> i;
    map<int, int> m = {
        {1, x},
        {2, y},
        {3, y - x},
        {4, -x},
        {5, -y},
        {0, -y + x}
    };

    cout << mod(m[i % 6], n) << '\n';
    return 0;
}

