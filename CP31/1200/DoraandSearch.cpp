#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
  int n;
  cin >> n;
  vector<int> a(n);
  for (int& i: a) cin >> i;
  set<int> s;
  for (int& i: a) s.insert(i);
  int l = 0, h = n-1;
  while (h > l) {
    while (h > l && (a[h] == *s.rbegin() || a[h] == *s.begin())) {
      s.erase(a[h]);
      h--;
    }
    while (l < h && (a[l] == *s.rbegin() || a[l] == *s.begin())) {
      s.erase(a[l]);
      l++;
    }
    if (a[l] != *s.rbegin() && a[l] != *s.begin() && a[h] != *s.rbegin() && a[h] != *s.begin()) {
      cout << l+1 << " " << h+1 << "\n";
      return;
    }
  }
  cout << -1 << "\n";
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin >> t;
  while (t--) solve();

  return 0;
}