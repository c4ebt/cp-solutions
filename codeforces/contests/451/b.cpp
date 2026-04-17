#include <bits/stdc++.h>
using namespace std;

int ReverseSegmentOfArray(long long a[], int starting_index, int ending_index) {
    int n = ending_index - starting_index + 1;
    long long tmp[n];

    for (int i = 0; i < n; i++) {
        tmp[i] = a[starting_index + i];
    }
    for (int i = 0; i < n; i++) {
        a[starting_index + i] = tmp[n - i - 1];
    }
    return 0;
}

int main() {
    int n;

    cin >> n;
    long long a[n], tmp;
    long long first_i = 0, last_i = -1;
    int mode = 0;

    cin >> tmp;
    a[0] = tmp;
    for (int i = 1; i < n; i++) {
        cin >> tmp;
        a[i] = tmp;
        if (mode == 0) {
            if (a[i] < a[i - 1]) {
                last_i = n - 1;
                mode++;
            }
        }
        else if (mode == 1) {
            if (a[i] > a[i - 1]) {
                last_i = i - 1;
                mode++;
            }
        }
    }

    // If it's already sorted then reversing any segment of length 1
    if (last_i == -1) {
        cout << "yes" << '\n';
        cout << 1 << ' ' << 1 << '\n';
        return 0;
    }

    for (int i = last_i; i >= 0; i--) {
        if (a[last_i] > a[i]) {
            first_i = i + 1;
            break;
        }
    }

    ReverseSegmentOfArray(a, first_i, last_i);
    for (int i = 1; i < n; i++) {
        if (a[i] < a[i - 1]) {
            cout << "no" << '\n';
            return 0;
        }
    }

    cout << "yes" << '\n';
    cout << first_i + 1 << ' ' << last_i + 1 << '\n';

    return 0;
}