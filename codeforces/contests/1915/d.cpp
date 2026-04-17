#include <bits/stdc++.h>
#include <string>
using namespace std;

int main() {
    long long count, t;
    string s, o, tmp, trash;

    cin >> t;
    getline(cin, trash);

    for (int i = 0; i < t; i++) {
        getline(cin, trash);

        getline(cin, s);
        o = "";
        count = 0;

        while (count < s.length()) {
            if (count + 3 > s.length()) {
                tmp = s[count];
                o = o.append(tmp);
                tmp = s[count + 1];
                o = o.append(tmp);
                if (count + 2 < s.length()) {
                    tmp = s[count + 2];
                    o = o.append(tmp);
                    o = o.append(".");
                    count += 3;
                }
                else {
                    o = o.append(".");
                    count += 2;
                }
            }
            else if (s[count + 3] == 'a' || s[count + 3] == 'e') {
                tmp = s[count];
                o = o.append(tmp);
                tmp = s[count + 1];
                o = o.append(tmp);
                o = o.append(".");
                count += 2;
            }
            else {
                tmp = s[count];
                o = o.append(tmp);
                tmp = s[count + 1];
                o = o.append(tmp);
                tmp = s[count + 2];
                o = o.append(tmp);
                o = o.append(".");
                count += 3;
            }
        }

        cout << o.substr(0, o.length() - 1) << '\n';
    }

    return 0;
}