#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll solve() {
  ll n, m;
  cin >> n >> m;
  vector<vector<ll>> a(m, vector<ll>(n));
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) cin >> a[j][i];
  }
  for (auto& v: a) sort(v.begin(), v.end());

  vector<vector<ll>> psa(m, vector<ll>(n+1));
  for (int i = 0; i < m; i++) {
    psa[i][0] = 0;
    for (int j = 0; j < n; j++) psa[i][j+1] = psa[i][j] + a[i][j];
  }

  ll ret = 0;
  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) ret += j*a[i][j] - psa[i][j];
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