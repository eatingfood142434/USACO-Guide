#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a(n-1), b(n);
  for (int& i: a) cin >> i;
  for (int& i: b) cin >> i;

  a.push_back(m);
  sort(a.begin(), a.end());
  multiset<int> ms(b.begin(), b.end());

  int amt = 0;
  for (int i = 0; i < n; i++) {
    auto it = ms.upper_bound(a[i]);
    if (it == ms.end()) break;
    ms.erase(it);
    amt++;
  }
  return n-amt;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin >> t;
  while (t--) cout << solve() << "\n";

  return 0;
}