#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll solve() {
  int n;
  cin >> n;
  vector<ll> a(n);
  for (ll& i: a) cin >> i;
  for (ll& i: a) {
    ll t;
    cin >> t;
    i -= t;
    i = -i;
  }
  sort(a.begin(),a.end());
  ll ret = 0;
  int l = 0, h = n-1;
  while (l < h) {
    if (a[h] + a[l] >= 0) {
      l++;
      h--;
      ret++;
    }
    else {
      int ind = lower_bound(a.begin(), a.end(), -a[h]) - a.begin();
      if (ind < h && a[h] + a[ind] >= 0) {
        h--;
        l = ind+1;
        ret++;
      }
      else break;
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