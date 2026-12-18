#include <cstdio>
#include <iostream>
#include <set>
#include <string>
#include <vector>
using namespace std;

int main() {
  freopen("cownomics.in", "r", stdin);
  freopen("cownomics.out", "w", stdout);
  size_t n, m;
  cin >> n >> m;
  vector<string> grid(n * 2);
  for (auto &row : grid) {
    cin >> row;
  }
  int count{};
  for (size_t c{}; c < m; c++) {
    set<char> seen{};
    bool clean{true};
    for (size_t r{}; r < n; ++r) {
      seen.insert(grid[r][c]);
    }
    for (size_t r{n}; r < n * 2; ++r) {
      if (seen.count(grid[r][c])) {
        clean = false;
        break;
      }
    }
    if (clean) {
      ++count;
    }
  }
  cout << count;
  return 0;
}
