#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
  int n, t;
  cin >> n >> t;
  vector<ll> a(n), b(n), q(t), psa(n+1);
  for (ll& i: a) cin >> i;
  for (ll& i: q) cin >> i;
  b[0] = a[0];
  for (int i = 1; i < n; i++) b[i] = max(a[i],b[i-1]);
  psa[0] = 0;
  for (int i = 0; i < n; i++) psa[i+1] = a[i] + psa[i];
  for (ll& i: q) {
    int ind = upper_bound(b.begin(), b.end(), i)-b.begin();
    cout << psa[ind] << " ";
  }
  cout << "\n";
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin >> t;
  while (t--) solve();

  return 0;
}