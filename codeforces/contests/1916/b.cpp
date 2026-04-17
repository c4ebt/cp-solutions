#include <iostream>
using namespace std;

long long gcd(long long int a, long long int b) 
{
  if (b == 0)
    return a;
  return gcd(b, a % b);
}

long long lcm(long long a, long long b)
{
    return (a / gcd(a, b)) * b;
}

int main() {
    long long t, a, b, l;

    cin >> t;
    for (long long k = 0; k < t; k++) {
        cin >> a >> b;

        l = lcm(a, b);
        if (l == b) {
            l *= b / a;
        }

        cout << l << '\n';
    }
    return 0;
}