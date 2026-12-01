#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int solve() {
  int n, k, ret = 0;
  cin >> n >> k;
  vector<int> a(n), b(n);
  for (int& i: a) {
    cin >> i;
    ret += i;
  }
  for (int& i: b) cin >> i;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin >> t;
  while (t--) cout << solve() << "\n";

  return 0;
}