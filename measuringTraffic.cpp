#include <algorithm>
#include <cstddef>
#include <cstdio>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

constexpr int INF{1'000'000'000};

int main() {
  freopen("traffic.in", "r", stdin);
  freopen("traffic.out", "w", stdout);
  size_t n{};
  cin >> n;
  vector<tuple<string, int, int>> sensors(n);
  for (auto &[type, lower, upper] : sensors) {
    cin >> type >> lower >> upper;
  }

  int backward_running_lower{0};
  int backward_running_upper{INF};
  for (auto it = sensors.crbegin(); it != sensors.crend(); ++it) {
    const auto &[type, lower, upper] = *it;
    if (type == "none") {
      backward_running_lower = max(lower, backward_running_lower);
      backward_running_upper = min(upper, backward_running_upper);
    } else if (type == "on") {
      backward_running_lower = max(0, backward_running_lower - upper);
      backward_running_upper = max(0, backward_running_upper - lower);
    } else {
      backward_running_lower += lower;
      backward_running_upper += upper;
    }
  }
  cout << backward_running_lower << ' ' << backward_running_upper << '\n';

  int forward_running_lower{0};
  int forward_running_upper{INF};
  for (const auto &[type, lower, upper] : sensors) {
    if (type == "none") {
      forward_running_lower = max(lower, forward_running_lower);
      forward_running_upper = min(upper, forward_running_upper);
    } else if (type == "on") {
      forward_running_lower += lower;
      forward_running_upper += upper;
    } else {
      forward_running_lower = max(0, forward_running_lower - upper);
      forward_running_upper = max(0, forward_running_upper - lower);
    }
  }
  cout << forward_running_lower << ' ' << forward_running_upper << '\n';
}
