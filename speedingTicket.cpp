#include <algorithm>
#include <array>
#include <iostream>

using namespace std;

int main() {
  freopen("speeding.in", "r", stdin);
  freopen("speeding.out", "w", stdout);

  int n{};
  cin >> n;
  int m{};
  cin >> m;
  array<int, 100> speed_limits{};
  array<int, 100> bessie_speed{};
  int ptr{};
  for (int i{}; i < n; ++i) {
    int segment{};
    cin >> segment;
    int limit{};
    cin >> limit;
    for (size_t j{static_cast<size_t>(ptr)};
         j < static_cast<size_t>(ptr + segment); ++j) {
      speed_limits[j] = limit;
    }
    ptr += segment;
  }
  ptr = 0;
  for (int i{}; i < m; ++i) {
    int segment{};
    cin >> segment;
    int limit{};
    cin >> limit;
    for (size_t j{static_cast<size_t>(ptr)};
         j < static_cast<size_t>(ptr + segment); ++j) {
      bessie_speed[j] = limit;
    }
    ptr += segment;
  }
  int max_exceed{};
  for (size_t i{}; i < 100; ++i) {
    int diff = bessie_speed[i] - speed_limits[i];
    max_exceed = max(diff, max_exceed);
  }
  cout << max_exceed;
  return 0;
}
