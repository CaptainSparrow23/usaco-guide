#include <cstdio>
#include <iostream>
#include <tuple>
#include <vector>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("shell.in", "r", stdin);
  freopen("shell.out", "w", stdout);

  int result{};
  int length{};
  cin >> length;
  vector<tuple<int, int, int>> rounds{};
  for (int i{0}; i < length; ++i) {
    int a, b, c;
    cin >> a >> b >> c;
    rounds.push_back({a, b, c});
  }
  // each of the possible answers
  for (int i{1}; i <= 3; ++i) {
    int score{};
    int pebble{i};
    for (size_t j{0}; j < rounds.size(); ++j) {
      int swap_1{get<0>(rounds[j])};
      int swap_2{get<1>(rounds[j])};
      int guess{get<2>(rounds[j])};
      if (swap_1 == pebble) {
        pebble = swap_2;
      } else if (swap_2 == pebble) {
        pebble = swap_1;
      }
      if (guess == pebble) {
        ++score;
      }
    }
    result = max(result, score);
  }
  cout << result;
  return 0;
}
