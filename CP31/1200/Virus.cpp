#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a(m), diffs(m);
  for (int& i: a) cin >> i;
  sort(a.begin(), a.end());
  for (int i = 0; i < m-1; i++) diffs[i] = a[i+1]-a[i]-1;
  diffs[m-1] = a[0]-(a[m-1]-n)-1;
  sort(diffs.begin(), diffs.end(), greater<int>());
  int amt = 0, uninfected = 0;
  for (int i = 0; i < m; i++) {
    if (diffs[i] - 4*i > 0) uninfected += max(1,diffs[i]-4*i-1);
    else break;
  }
  return n-uninfected;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin >> t;
  while (t--) cout << solve() << "\n";

  return 0;
}