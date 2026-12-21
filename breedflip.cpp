#include <cstdio>
#include <iostream>

using namespace std;

int main() {
  freopen("breedflip.in", "r", stdin);
  freopen("breedflip.out", "w", stdout);
  size_t n;
  cin >> n;

  string target;
  string source;

  cin >> target >> source;

  int min_count{};
  bool counting{};
  for (size_t i{}; i < n; ++i) {
    if (target[i] == source[i]) {
      if (counting) {
        counting = false;
        ++min_count;
      }
    } else {
      counting = true;
    };
  }
  if (counting) {
    ++min_count;
  }
  cout << min_count;
}
