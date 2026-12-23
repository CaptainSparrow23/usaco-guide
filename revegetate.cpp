#include <cstdio>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  freopen("revegetate.in", "r", stdin);
  freopen("revegetate.out", "w", stdout);
  size_t n, m;
  cin >> n >> m;
  // build adjacency list ( probs not needed on hindsight )
  vector<vector<size_t>> adj(n + 1);
  for (size_t i{}; i < m; ++i) {
    size_t x, y;
    cin >> x >> y;
    adj[x].push_back(y);
    adj[y].push_back(x);
  }
  vector<int> type(n + 1, 0);

  for (size_t i{1}; i <= n; ++i) {
    vector<bool> used(5, false);
    // choose smallest possible type for myself
    for (auto j : adj[i]) {
      if (type[j] > 0)
        used[static_cast<size_t>(type[j])] = true;
    };
    for (size_t t{1}; t < 5; ++t) {
      if (used[t] == false) {
        type[i] = static_cast<int>(t);
        used[t] = true;
        break;
      }
    }
  }
  for (size_t i{1}; i < type.size(); ++i) {
    cout << type[i];
  }
  return 0;
}
