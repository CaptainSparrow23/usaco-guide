#include <array>
#include <iostream>
#include <limits>
#include <vector>

using namespace std;

struct Aircon {
  size_t start{};
  size_t end{};
  int power{};
  int cost{};
};

int main() {
  int min_cost{numeric_limits<int>::max()};
  int n, m;
  cin >> n >> m;
  // how much each stall NEEDS to be colder
  array<int, 100> stalls{};
  vector<Aircon> aircons(static_cast<size_t>(m));

  for (int i{}; i < n; ++i) {
    size_t s, t;
    int c;
    cin >> s >> t >> c;
    s -= 1;
    t -= 1;
    for (size_t i{s}; i <= t; ++i) {
      stalls[i] = max(stalls[i], c);
    }
  }

  for (auto &[a, b, p, cost] : aircons) {
    cin >> a >> b >> p >> cost;
    b--;
    a--;
  }

  for (unsigned int mask{}; mask < (1u << m); ++mask) {
    array<int, 100> perm{};
    int cost{};
    for (size_t i{}; i < static_cast<size_t>(m); ++i) {
      // if that bit is turned on
      if (mask & (1u << i)) {
        Aircon aircon = aircons[i];
        for (size_t index{aircon.start}; index <= aircon.end; ++index) {
          perm[index] += aircon.power;
        }
        cost += aircon.cost;
      }
    }
    bool works{true};
    for (size_t i{}; i < 100; ++i) {
      if (stalls[i] > perm[i])
        works = false;
    }
    if (works)
      min_cost = min(cost, min_cost);
  }
  cout << min_cost;
  return 0;
}
