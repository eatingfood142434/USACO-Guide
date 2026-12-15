#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int solve() {
  int n;
  cin >> n;
  vector<int> a(n);
  for (int& i: a) cin >> i;
  map<int,int> counts;
  int max_count = 0;
  for (const int& i: a) {
    counts[i]++;
    max_count = max(max_count,counts[i]);
  }
  
  int last = 0, lastkey = 0, ret = 0;
  for (auto& [k,v]: counts) {
    if (k != lastkey+1) last = 0;
    ret += max(v-last, 0);
    lastkey = k;
    last = v;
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