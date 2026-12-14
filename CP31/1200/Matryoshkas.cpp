#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int solve() {
  int n;
  cin >> n;
  vector<int> a(n);
  for (int& i: a) cin >> i;
  vector<pair<int,int>> dolls;
  int max_count = 0;
  for (const int& i: a) {
    counts[i]++;
    max_count = max(max_count,counts[i]);
  }
  
  for (auto& [k,v]: counts) {
    for (int i = 0; i < v; i++) dolls[i].insert(k);
  }
  
  int ret = 0;
  for (int i = 0; i < max_count; i++) {
    while (!dolls[i].empty()) {
      int last = *dolls[i].begin();
      dolls[i].erase(last);
      while (!dolls[i].empty() && *dolls[i].begin() == last+1) {
        last = *dolls[i].begin();
        dolls[i].erase(last);
      }
      ret++;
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