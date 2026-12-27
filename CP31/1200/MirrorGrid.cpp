#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int solve() {
  int n;
  cin >> n;
  vector<string> inp(n);
  for (string& i: inp) cin >> i;
  vector<vector<bool>> a(n,vector<bool>(n));
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) a[i][j] = inp[i][j] == '1';
  }
  int w = (n+1)/2, h = n/2, ret = 0;
  for (int i = 0; i < h; i++) {
    for (int j = 0; j < w; j++) {
      int temp = a[i][j] + a[n-j-1][i] + a[n-i-1][n-j-1] + a[j][n-i-1];
      ret += min(temp, 4-temp);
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