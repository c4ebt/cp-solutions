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

// string s = to_string(2);
// int n = stoi(s);

string DecimalToBinary(int num)
{
    string str;
      while(num){
      if(num & 1) // 1
        str+='1';
      else // 0
        str+='0';
      num>>=1; // Right Shift by 1  
    }    
      return str;
}

string reverse(string str)
{
  string news = "";
  for(int i=str.size()-1 ; i>=0 ; i--)
   news += str[i]; 
  return news;
}

bool check(int n) {
    bool found;
    string bin = to_string(n);
    found = true;
    REP(j, 0, bin.length()) {
        if (bin[j] != '0' && bin[j] != '1') {
            found = false;
        }
    }
    if (found) {
        return true;
    }

    int d;
    REP(i, 2, 32) {
        d = stoi(reverse(DecimalToBinary(i)));
        if (d > n) break;
        if (n % d == 0) {
            return check(n / d);
        }
    }
    return false;
}

void solve() {
    int n;
    cin >> n;

    if (check(n)) {
        cout << "YES\n";
    }
    else {
        cout << "NO\n";
    }
    return;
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
