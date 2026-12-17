#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n{};
  cin >> n;
  vector<int> x_points(static_cast<size_t>(n));
  vector<int> y_points(static_cast<size_t>(n));
  for (size_t i{}; i < static_cast<size_t>(n); ++i) {
    cin >> x_points[i];
  }
  for (size_t i{}; i < static_cast<size_t>(n); ++i) {
    cin >> y_points[i];
  }
  int max_distance{0};
  for (size_t i{}; i < static_cast<size_t>(n); ++i) {
    int x1{x_points[i]};
    int y1{y_points[i]};
    for (size_t j{i}; j < static_cast<size_t>(n); ++j) {
      int x2{x_points[j]};
      int y2{y_points[j]};
      int dist{abs((y2 - y1) * (y2 - y1) + (x2 - x1) * (x2 - x1))};
      max_distance = max(max_distance, dist);
    }
  }
  cout << max_distance;
  return 0;
}
