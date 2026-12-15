#include <cmath>
#include <iostream>
using namespace std;

int main() {
  constexpr long long MOD = 1'000'000'007;
  long long input{};
  cin >> input;
  long long result{1};
  for (int i{}; i < input; ++i) {
    result *= 2;
    result %= MOD;
  };
  cout << result;
  return 0;
}
