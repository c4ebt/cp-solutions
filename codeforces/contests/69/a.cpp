#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, x = 0, y = 0, z = 0, curx, cury, curz, t;
    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> curx >> cury >> curz;
        x += curx;
        y += cury;
        z += curz;
    }
    if (x != 0 || y != 0 || z != 0) cout << "NO\n";
    else cout << "YES\n";
    return 0;
}