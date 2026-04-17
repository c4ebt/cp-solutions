#include <iostream>
using namespace std;

int read_input(int m[5][5]) {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cin >> m[i][j];
        }
    }
    return 0;
}

int main(){
    int m[5][5], pos[2] = {-1, -1}, rsteps, csteps;
    read_input(m);
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (pos[0] != -1) {
               break;
            }
            else if (m[i][j] == 1) {
                pos[0] = i;
                pos[1] = j;
            }
        }
        if (pos[0] != -1) {
            break;
        }
    }
    cout << max(pos[0] - 2, 2 - pos[0]) + max(pos[1] - 2, 2 - pos[1]) << '\n';
}