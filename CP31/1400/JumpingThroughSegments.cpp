#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool test(int m, const vector<array<int,2>>& a) {
  int cl = 0, ch = 0;
  for (auto& i: a) {
    cl = max(i[0], cl-m);
    ch = min(i[1], ch+m);
    if (cl > ch) return false;
  }
  return true;
}

int solve() {
  int n;
  cin >> n;
  vector<array<int,2>> a(n);
  for (auto& i: a) cin >> i[0] >> i[1];
  int l = 0, h = 1e9;
  while (l < h) {
    int m = l + (h-l)/2;
    if (test(m,a)) h = m;
    else l = m+1;
    // cerr << l << "," << h << "\n";
  }
  return l;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin >> t;
  while (t--) cout << solve() << "\n";

  return 0;
}