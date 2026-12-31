#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int solve() {
  int n;
  cin >> n;
  int s = INT_MAX, t = INT_MAX, ret = 0;
  for (int i = 0, temp; i < n; i++) {
    cin >> temp;
    if (s > t) {
      if (t < temp && s >= temp) s = temp;
      else {
        if (t < temp) ret++;
        t = temp;
      }
    }
    else {
      if (s < temp && t >= temp) t = temp;
      else {
        if (s < temp) ret++;
        s = temp;
      }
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