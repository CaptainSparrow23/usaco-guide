#include <iostream>
#include <numeric>
using namespace std;

int main() {
  long long tests{};
  cin >> tests;

  for (int i{}; i < tests; ++i) {
    long long a{};
    long long b{};
    cin >> a >> b;
    if (b > a)
      swap(b, a);
    if ((a + b) % 3 == 0 && a <= 2 * b) {
      cout << "YES\n";
    } else {
      cout << "NO\n";
    }
  }
  return 0;
}
