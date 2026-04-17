#include <iostream>
#define CSIZE 100
#define LIM 1000000007

using namespace std;

long long cache[CSIZE][2];

long long solve(int n, int k, int d, int s, int dd) {
    if (cache[s][dd] != -1) return cache[s][dd];

    long long q = 0;
    int m = k < n - s ? k : n - s;

    for (int i = 1; i <= m; i++) {
        q += solve(n, k, d, s + i, dd || i >= d);
    }
    q %= LIM;
    cache[s][dd] = q;
    return cache[s][dd];
}

int main() {
    int n, k, d;
    long long q = 0;
    
    for (int i = 0; i < CSIZE; i++) {
        cache[i][0] = -1;
        cache[i][1] = -1;
    }

    cin >> n >> k >> d;
    cache[n][0] = 0;
    cache[n][1] = 1;

    q = solve(n, k, d, 0, 0);

    cout << q % LIM << '\n';
    return 0;
}