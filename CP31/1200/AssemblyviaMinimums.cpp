#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
  int n;
  cin >> n;
  int blen = (n*(n-1))/2;
  map<int,int> nums;
  for (int i = 0, k; i < blen; i++) {
    cin >> k;
    nums[k]++;
  }
  vector<int> ret;
  for (int i = n-1; i >= 0; i--) {
    if (nums.empty()) break;
    auto [k,v] = *nums.begin();
    ret.push_back(k);
    nums[k] -= i;
    if (nums[k] == 0) nums.erase(k);
  }
  ret.push_back(ret.back());
  for (const int& i: ret) cout << i << " ";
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