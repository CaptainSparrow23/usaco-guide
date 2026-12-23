#include <cstdio>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  freopen("factory.in", "r", stdin);
  freopen("factory.out", "w", stdout);
  size_t n;
  cin >> n;
  vector<vector<int>> adj(n, vector<int>(n));
  for (size_t c{}; c < n; ++c) {
    for (size_t r{}; r < n; ++r) {
      if (r == c) {
        adj[r][c] = 1;
      }
    }
  }
  for (size_t i{}; i < n - 1; ++i) {
    size_t x, y;
    cin >> x >> y;
    adj[x - 1][y - 1] = 1;
  }

  for (size_t k{}; k < n; ++k) {
    for (size_t r{}; r < n; ++r) {
      for (size_t c{}; c < n; ++c) {
        if (adj[r][k] == 1 && adj[k][c] == 1)
          adj[r][c] = 1;
      }
    }
  }
  for (size_t c{}; c < n; ++c) {
    bool possible{true};
    for (size_t r{}; r < n; ++r) {
      if (adj[r][c] != 1) {
        possible = false;
        break;
      }
    }
    if (possible) {
      cout << c + 1;
      return 0;
    }
  }
  cout << -1;
  return 0;
}
