#include <bits/stdc++.h>
#define uint unsigned int
#define ll long long
#define ull unsigned long long
#define ld long double
#define all(a) (a).begin(), (a).end()
#define vi vector<int>
#define vl vector<ll>
#define pi pair<int, int>
#define pl pair<ll, ll>
#define mii map<int, int>
#define mll map<ll, ll>
#define REP(i, a, b) for(int i = (a); i < (b); i++)
#define printv(v) REP(i, 0, (v).size()) { cout << (v)[i] << (i != (v).size() - 1 ? " " : "\n"); }
#define pb push_back
using namespace std;

const ll MOD = 1e9 + 7;

void solve() {
    string s;
    cin >> s;
    if (s[0] == '0') {
        if (s[1] == '0') {
            cout << "12:" << s[3] << s[4] << " AM\n";
        }
        else {
            cout << s << " AM\n";
        }
        return;
    }

    if (s[0] == '1') {
        if (s[1] == '0' || s[1] == '1') {
            cout << s << " AM\n";
        }
        else {
            if (s[1] == '2') {
                cout << s << " PM\n";
            }
            else if (s[1] == '3') {
                cout << "01:" << s[3] << s[4] << " PM\n";
            }
            else if (s[1] == '4') {
                cout << "02:" << s[3] << s[4] << " PM\n";
            }
            else if (s[1] == '5') {
                cout << "03:" << s[3] << s[4] << " PM\n";
            }
            else if (s[1] == '6') {
                cout << "04:" << s[3] << s[4] << " PM\n";
            }
            else if (s[1] == '7') {
                cout << "05:" << s[3] << s[4] << " PM\n";
            }
            else if (s[1] == '8') {
                cout << "06:" << s[3] << s[4] << " PM\n";
            }
            else if (s[1] == '9') {
                cout << "07:" << s[3] << s[4] << " PM\n";
            }
        }
    }
    else if (s[0] == '2') {
        if (s[1] == '0') {
            cout << "08:" << s[3] << s[4] << " PM\n";
        }
        else if (s[1] == '1') {
            cout << "09:" << s[3] << s[4] << " PM\n";
        }
        else if (s[1] == '2') {
            cout << "10:" << s[3] << s[4] << " PM\n";
        }
        else if (s[1] == '3') {
            cout << "11:" << s[3] << s[4] << " PM\n";
        }
    }


}

int main() {
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}
