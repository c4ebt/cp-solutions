#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    char mat[3][3];
    int i1, i2;
    bool done;

    cin >> n;
    cin.get();

    for (int k = 0; k < n; k++) {
        done = false;
        i1 = -1;
        i2 = -1;

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                cin.get(mat[i][j]);
            }
            cin.get();
        }

        for (int i = 0; i < 3; i++) {
            if (done) break;
            for (int j = 0; j < 3; j++) {
                if (done) break;
                if (mat[i][j] == '?') {
                    if (j == 0) {
                        i1 = 1;
                        i2 = 2;
                    }
                    else if (j == 1) {
                        i1 = 0;
                        i2 = 2;
                    }
                    else if (j == 2) {
                        i1 = 0;
                        i2 = 1;
                    }

                    if (mat[i][i1] == 'A' && mat[i][i2] == 'C' || mat[i][i2] == 'A' && mat[i][i1] == 'C') cout << 'B' << '\n';
                    else if (mat[i][i1] == 'A' && mat[i][i2] == 'B' || mat[i][i2] == 'A' && mat[i][i1] == 'B') cout << 'C' << '\n';
                    else if (mat[i][i1] == 'B' && mat[i][i2] == 'C' || mat[i][i2] == 'B' && mat[i][i1] == 'C') cout << 'A' << '\n';
                    done = true;
                }
            }
        }
    }

    return 0;
}