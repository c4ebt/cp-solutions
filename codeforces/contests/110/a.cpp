#include <iostream>
#include <cmath>
using namespace std;

long long get_digit(long long n, long long d) {
    n = n % (long long)pow(10, d + 1);
    if (n < pow(10, d)) return 0;
    n /= pow(10, d);
    return n;
}

int main() {
    long long n, s, e = 0, cur, l = 0;
    cin >> n;
    s = n;
    while (s != 0) {
        cur = get_digit(n, e);
        if (cur == 4 || cur == 7) l++;
        e++;
        s = n / (long long)pow(10, e);
    }
    if (l == 4 || l == 7) cout << "YES" << '\n';
    else cout << "NO" << '\n';
    return 0;
}