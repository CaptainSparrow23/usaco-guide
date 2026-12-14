#include <algorithm>
#include <iostream>
using namespace std;

int main() {
  long long input{};
  cin >> input;
  for (long long k{1}; k <= input; ++k) {
    // how many 3 x 2 or 2 x 3 can u fit in k x k
    long long x{((k - 1) * (k - 2) * 2)};
    long long combination{x * 2}; // 2 ways two knights can hit eachother
    long long total{((k * k) * (k * k - 1)) / 2};
    cout << max((total - combination), 0LL) << '\n';
  }
  return 0;
}
