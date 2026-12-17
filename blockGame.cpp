#include <array>
#include <cstdio>
#include <iostream>
#include <string>

using namespace std;

int main() {
  freopen("blocks.in", "r", stdin);
  freopen("blocks.out", "w", stdout);
  array<int, 26> output{};
  int n{};
  cin >> n;
  for (int i{}; i < n; ++i) {
    array<int, 26> counter1{};
    array<int, 26> counter2{};
    pair<string, string> board{};
    cin >> board.first >> board.second;
    for (auto ch : board.first) {
      counter1[static_cast<size_t>(ch - 'a')] += 1;
    }
    for (auto ch : board.second) {
      counter2[static_cast<size_t>(ch - 'a')] += 1;
    }
    for (size_t i{}; i < 26; ++i) {
      output[i] += max(counter1[i], counter2[i]);
    }
  }
  for (auto ch : output) {
    cout << ch << '\n';
  }
}
