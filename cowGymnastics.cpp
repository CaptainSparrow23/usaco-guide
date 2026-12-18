#include <cstdio>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  freopen("gymnastics.in", "r", stdin);
  freopen("gymnastics.out", "w", stdout);
  size_t k;
  size_t n;
  cin >> k >> n;
  vector<vector<int>> grid(k, vector<int>(n));
  vector<vector<int>> rank(n, vector<int>(n));
  for (size_t i{}; i < k; ++i) {
    for (size_t j{}; j < n; ++j) {
      cin >> grid[i][j];
      grid[i][j] -= 1;
    }
  }
  // for every pair scan thru every row to check of it holds
  for (size_t i{}; i < k; ++i) {
    const auto &curr_row{grid[i]};
    for (size_t j{}; j < n; ++j) {
      size_t greater{static_cast<size_t>(curr_row[j])};
      for (size_t l{j + 1}; l < n; ++l) {
        size_t smaller{static_cast<size_t>(curr_row[l])};
        rank[greater][smaller] += 1;
      }
    }
  }
  int count{};
  for (size_t r{}; r < n; ++r) {
    for (size_t c{}; c < n; ++c) {
      if (rank[r][c] == static_cast<int>(k)) {
        ++count;
      }
    }
  }
  cout << count;
  return 0;
}
