#include <cstdio>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  freopen("cowtip.in", "r", stdin);
  freopen("cowtip.out", "w", stdout);
  size_t n;
  cin >> n;
  vector<vector<int>> grid(n, vector<int>(n));

  for (size_t r{}; r < n; ++r) {
    string s;
    cin >> s;
    for (size_t c{}; c < s.length(); ++c) {
      grid[r][c] = static_cast<int>(s[c] - '0');
    }
  }
  int min_count{};
  for (int r{static_cast<int>(n) - 1}; r > -1; --r) {
    for (int c{static_cast<int>(n) - 1}; c > -1; --c) {
      if (grid[(size_t)r][(size_t)c] != 0) {
        min_count += 1;
        for (ptrdiff_t nr{}; nr <= r; ++nr)
          for (ptrdiff_t nc{}; nc <= c; ++nc) {
            grid[(size_t)nr][(size_t)nc] ^= 1;
          }
      }
    }
  }
  cout << min_count;
}
