#include <algorithm>
#include <cstdio>
#include <iostream>

using namespace std;

int main() {
  freopen("teleport.in", "r", stdin);
  freopen("teleport.out", "w", stdout);
  long long a{};
  long long b{};
  long long x{};
  long long y{};
  cin >> a >> b >> x >> y;
  // getting from a to b
  long long teleport{(abs(x - a) + abs(y - b))};
  long long teleport2{(abs(y - a) + abs(x - b))};
  long long nothing{abs(b - a)};
  cout << min({nothing, teleport, teleport2});
  return 0;
}
