#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll solve() {
  ll n, x, y;
  cin >> n >> x >> y;
  ll overlap = n/lcm(x,y), xamt = n/x-overlap, yamt = n/y-overlap;
  // cerr << xamt << "," << yamt << " overlap: " << overlap << "\n";
  ll sum_y = (yamt*(yamt+1))/2, sum_x = (n*(n+1))/2-((n-xamt)*(n-xamt+1))/2;
  // cerr << (n*(n+1))/2 << "-" << ((n-xamt)*(n-xamt+1))/2 << ", " << sum_y << "\n";
  return sum_x-sum_y;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin >> t;
  while (t--) cout << solve() << "\n";

  return 0;
}