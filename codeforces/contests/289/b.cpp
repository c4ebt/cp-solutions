#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main() {
    int n, m, d, mod, median;
    long long s = 0;
    cin >> n >> m >> d;

    int mat[n * m];
    for (int i = 0; i < n * m; i++) {
        cin >> mat[i];
        if (i == 0) mod = mat[i] % d;
        else {
            if (mat[i] % d != mod) {
                cout << "-1" << '\n';
                return 0;
            }
        }
    }

    sort(mat, mat + (sizeof(mat) / sizeof(mat[0])));
    median = mat[((n * m) / 2)];

    for (int i = 0; i < n * m; i++) {
        s += abs(mat[i] - median) / d;
    }

    cout << s << '\n';

    return 0;
}