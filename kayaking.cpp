#include <algorithm>
#include <iostream>
#include <limits>
#include <set>
#include <vector>
using namespace std;

int main() {
  int total{numeric_limits<int>::max()};
  size_t n{};
  cin >> n;
  vector<int> weight(2 * n);
  for (auto &w : weight) {
    cin >> w;
  }
  sort(weight.begin(), weight.end());

  // complete search with two pointer
  for (size_t i{}; i < 2 * n; ++i) {
    for (size_t j{i + 1}; j < 2 * n; ++j) {
      int running_total{};
      vector<int> temp{};
      for (size_t k{}; k < 2 * n; ++k) {
        if (k == i | k == j)
          continue;
        temp.push_back(weight[k]);
      }
      for (size_t l{}; l < 2 * n - 3; l += 2) {
        running_total += temp[l + 1] - temp[l];
      }
      total = min(total, running_total);
    }
  }
  cout << total;
}
