#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a(n);
  for (int& i: a) cin >> i;
  unordered_map<int,vector<int>> colours;
  for (int i = 0; i < n; i++) colours[a[i]].push_back(i);
  int ret = INT_MAX;
  for (const auto& [k,v] : colours) {
    vector<int> diffs;
    diffs.push_back(v[0]);
    for (int i = 0; i < v.size()-1; i++) diffs.push_back(v[i+1]-v[i]-1);
    diffs.push_back(n-1-v.back());
    partial_sort(diffs.begin(), diffs.begin()+2, diffs.end(), greater<int>());
    ret = min(ret,max(diffs[0]/2,diffs[1]));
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