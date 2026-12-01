#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int solve() {
  int n;
  cin >> n;
  vector<int> a(n);
  for (int& i: a) cin >> i;
  int ret = 1, i = 0;
  while (i < n-1) {
    bool changed = false;
    while (i < n-1 && a[i] <= a[i+1]) {
      if (a[i] < a[i+1]) changed = true;
      i++;
    }
    if (changed) ret++;
    changed = false;
    while (i < n-1 && a[i] >= a[i+1]) {
      if (a[i] > a[i+1]) changed = true;
      i++;
    }
    if (changed) ret++;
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