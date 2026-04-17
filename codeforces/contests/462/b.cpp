#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main() {
    long long n, k, s = 0, final_s = 0;
    unordered_set<char> charset;
    map<char, int> charmap;

    cin >> n >> k;
    char a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (charset.count(a[i]) == 0) {
            charset.insert(a[i]);
            charmap[a[i]] = 1;
        }
        else {
            charmap[a[i]]++;
        }
    }

    vector<long long> q(charmap.size(), 0);

    for (map<char, int>::iterator it = charmap.begin(); it != charmap.end(); it++) {
        q[distance(charmap.begin(), it)] = it->second;
    }

    sort(q.begin(), q.end());

    for (int i = 0; i < k; i++) {
        s++;
        q[q.size() - 1]--;
        if (q.back() == 0) {
            final_s += s*s;
            s = 0;
            q.pop_back();
        }
        else if (i == k - 1) {
            final_s += s*s;
        }
    }


    cout << final_s << '\n';

    return 0;
}