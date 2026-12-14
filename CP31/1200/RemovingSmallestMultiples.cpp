#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll solve() {
  ll n;
  string T;
  cin >> n >> T;
  ll ret = 0;
  vector<char> orig(n,'1');
  for (int i = 0; i < n; i++) {
    if (orig[i] == '1' && T[i] == '1') continue;
    for (int k = i; k < n; k += i+1) {
      if (T[k] == '0' && orig[k] == '0') continue;
      if (T[k] == '0' && orig[k] == '1') {
        ret += i+1;
        orig[k] = '0';
      }
      if (T[k] == '1') break;
    }
  }
  return ret;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin >> t;
  while (t--) cout << solve() << "\n";

  return 0;
}