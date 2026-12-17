#include <algorithm>
#include <array>
#include <cstdio>
#include <iostream>

using namespace std;

int main() {
  freopen("mixmilk.in", "r", stdin);
  freopen("mixmilk.out", "w", stdout);
  array<int, 3> milk{};
  array<int, 3> capacity{};
  for (size_t i{}; i < 3; ++i) {
    cin >> capacity[i] >> milk[i];
  }
  for (int i{}; i < 100; ++i) {
    size_t curr{static_cast<size_t>(i % 3)};
    size_t next{static_cast<size_t>((i + 1) % 3)};
    int prev_next = milk[next];
    int prev_curr = milk[curr];
    milk[next] = min(capacity[next], prev_next + prev_curr);
    milk[curr] = max(0, prev_curr + prev_next - capacity[next]);
  }
  for (auto i : milk) {
    cout << i << '\n';
  }
  return 0;
}
