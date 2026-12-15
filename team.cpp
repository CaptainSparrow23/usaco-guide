#include <iostream>
using namespace std;

int main() {
  long long tests{};
  cin >> tests;
  long long result{};
  for (int i{}; i < tests; ++i) {
    int count{};
    for (int j{}; j < 3; ++j) {
      int x{};
      cin >> x;
      if (x)
        ++count;
    }
    if (count > 1)
      result += 1;
  }
  cout << result;
  return 0;
}
