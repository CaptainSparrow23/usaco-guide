#include <iostream>
using namespace std;

int main() {
  long long tests{};
  cin >> tests;
  for (long long i{}; i < tests; ++i) {
    long long y{};
    long long x{};
    cin >> y >> x;
    long long layer = max(y, x);
    long long val{1 + layer * (layer - 1)};
    // layer 2: +2
    // layer 3: +6
    // layer 4: +12
    // layer 5: +20
    // decide whether to traverse up rows or left cols
    if (y == x) {
      cout << val << ' ';
      continue;
    }
    if (y > x) {
      if (layer % 2 == 0) {
        val += (y - x);
      } else {
        val -= (y - x);
      }
      cout << val << ' ';
      continue;
    }
    if (y < x) {
      if (layer % 2 == 0) {
        val -= (x - y);
      } else {
        val += (x - y);
      }
      cout << val << ' ';
      continue;
    }
  }
  return 0;
}

// (0,1) = 1
// (0,2) = 2
// (0,3) = 9
// (0,4) = 10
// (0,5) = 25
// (2,0) = 4
// (3,0) = 5
// (4,0) = 16
// (5,0) = 17
// (2,3) = 8
