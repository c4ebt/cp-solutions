#include <bits/stdc++.h>
#include <vector>
using namespace std;


long long SetDigit(long long n, long long i, long long d) {
    long long c;
    c = (n % (long long)pow(10, i + 1)) / (long long)pow(10, i);
    n -= c * (long long)pow(10, i);
    n += d * (long long)pow(10, i);
    return n;
}

bool IsSuperLucky(long long n) {
    long long s4 = 0, s7 = 0;
    for (int i = 0; i <= (long long)log10(n); i++) {
        if (n == SetDigit(n, i, 4)) s4++;
        else if (n == SetDigit(n, i, 7)) s7++;
        else return false;
    }
    return s4 == s7;
}

vector<long long> GenerateNumbers(long long e, long long d) {
    vector<long long> v4, v7;
    if (e == 0) return vector(1, d);
    v4 = GenerateNumbers(e - 1, 4);
    for (vector<long long>::iterator it = v4.begin(); it != v4.end(); it++) {
        *it += d * (long long)pow(10, e);
    }
    v7 = GenerateNumbers(e - 1, 7);
    for (vector<long long>::iterator it = v7.begin(); it != v7.end(); it++) {
        *it += d * (long long)pow(10, e);
    }
    v4.insert(v4.end(), v7.begin(), v7.end());
    return v4;
}

int main() {
    long long n, l;

    cin >> n;
    l = (long long)log10(n);

    vector<long long> v, newv;

    if ((l + 1) % 2) {
        newv = GenerateNumbers(l + 1, 4);
        v.insert(v.end(), newv.begin(), newv.end());
        newv = GenerateNumbers(l + 1, 7);
        v.insert(v.end(), newv.begin(), newv.end());
    }
    else {
        newv = GenerateNumbers(l, 4);
        v.insert(v.end(), newv.begin(), newv.end());
        newv = GenerateNumbers(l, 7);
        v.insert(v.end(), newv.begin(), newv.end());
        newv = GenerateNumbers(l + 2, 4);
        v.insert(v.end(), newv.begin(), newv.end());
        newv = GenerateNumbers(l + 2, 7);
        v.insert(v.end(), newv.begin(), newv.end());
    }

    for (vector<long long>::iterator it = v.begin(); it != v.end(); it++) {
        if (*it >= n && IsSuperLucky(*it)) {
            cout << *it << '\n';
            break;
        }
    }
    return 0;
}