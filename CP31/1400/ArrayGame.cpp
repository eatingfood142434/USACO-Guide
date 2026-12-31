#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll solve() {
  int n, k;
  cin >> n >> k;
  vector<ll> a(n);
  for (ll& i: a) cin >> i;
  if (k > 2) return 0;
  vector<ll> diffs;
  for (int i = 0; i < n; i++) {
    for (int j = i+1; j < n; j++) diffs.push_back(abs(a[i]-a[j]));
  }
  sort(a.begin(), a.end());
  sort(diffs.begin(), diffs.end());
  if (k == 1) return min(a[0],diffs[0]);
  sort(a.begin(), a.end());
  ll ret = min(a[0],diffs[0]);
  for (ll& i: diffs) {
    ll l = lower_bound(a.begin(), a.end(), i) - a.begin();
    if (l < n) ret = min(ret, abs(i-a[l]));
    if (l > 0) ret = min(ret, abs(i-a[l-1]));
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