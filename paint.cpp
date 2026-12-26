#include <algorithm>
#include <cstdio>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  freopen("paint.in", "r", stdin);
  freopen("paint.out", "w", stdout);

  int a, b, c, d;
  cin >> a >> b >> c >> d;
  vector<pair<int, int>> interval{{a, b}, {c, d}};
  sort(interval.begin(), interval.end());
  // can we merge the two intervals;
  if (interval[0].second >= interval[1].first) {
    if (interval[0].second < interval[1].second) {
      interval[0].second = interval[1].second;
    }
    interval.pop_back();
  }
  int res{};
  for (auto &i : interval) {
    res += i.second - i.first;
  }
  cout << res;
}
