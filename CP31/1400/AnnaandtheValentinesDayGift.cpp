#include <bits/stdc++.h>
using namespace std;
using ll = long long;

string solve() {
  int n, m;
  cin >> n >> m;
  priority_queue<pair<int,int>> a;
  for (int i = 0, t; i < n; i++) {
    cin >> t;
    string s = to_string(t);
    int sz = s.size();
    reverse(s.begin(), s.end());
    s = to_string(stoi(s));
    int no_zero = s.size();
    a.push({sz-no_zero, no_zero});
  }
  while(a.size() > 1) {
    auto t = a.top();
    a.pop();
    t.first = 0;
    a.push(t);

    if (a.size() < 2) break;
    auto f = a.top();
    a.pop();
    auto s = a.top();
    a.pop();
    s.second += f.first + f.second;
    a.push(s);
  }
  auto ret = a.top();
  return (ret.second >= m+1) ? "Sasha" : "Anna";
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin >> t;
  while (t--) cout << solve() << "\n";

  return 0;
}