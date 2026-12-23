#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  size_t n;
  string cows{};
  cin >> n;
  cin >> cows;
  int min_count{};
  while (true) {
    bool swapped{false};
    for (ptrdiff_t i{static_cast<ptrdiff_t>(n) - 1}; i > -1; --i) {
      if (cows[(size_t)i] == 'G' && (i + 1) % 2 != 0) {
        reverse(cows.begin(), cows.begin() + (i + 2));
        ++min_count;
        swapped = true;
        break;
      }
    }
    if (!swapped) {
      break;
    }
  }
  cout << min_count;
  return 0;
}
