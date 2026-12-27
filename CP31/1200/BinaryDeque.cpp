#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int solve() {
  int n, s;
  cin >> n >> s;
  vector<int> a(n);
  for (int& i: a) cin >> i;
  vector<int> psa(n+1);
  psa[0] = 0;
  for (int i = 0; i < n; i++) psa[i+1] = a[i] + psa[i];
  if (s > psa[n]) return -1;
  int ret = 0;
  for (int i = 0; i < psa[n]; i++) {
    int amt = upper_bound(psa.begin(), psa.end(), i+s) - lower_bound(psa.begin(), psa.end(), i) - 1;
    ret = max(ret, amt);
  }
  return n-ret;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin >> t;
  while (t--) cout << solve() << "\n";

  return 0;
}