#include <algorithm>
#include <cstdio>
#include <iostream>

using namespace std;
using ll = long long;

int main() {
  freopen("billboard.in", "r", stdin);
  freopen("billboard.out", "w", stdout);
  // find how much the truck overlaps with each billboard.
  ll a, b, c, d;
  cin >> a >> b >> c >> d;
  ll area1{(d - b) * (c - a)}; // height * width

  ll i, j, k, l;
  cin >> i >> j >> k >> l;
  ll area2{(l - j) * (k - i)};

  ll w, x, y, z;
  cin >> w >> x >> y >> z;
  // total area of each billboard  - overlap with truck
  // billboard1 overlap woth truck
  ll intersect1{max((min(d, z) - max(b, x)), 0LL) *
                max((min(c, y) - max(a, w)), 0ll)};
  ll intersect2{max((min(l, z) - max(j, x)), 0LL) *
                max((min(k, y) - max(i, w)), 0ll)};

  // add them together
  long long res{(area1 - intersect1) + (area2 - intersect2)};
  cout << res;
}
