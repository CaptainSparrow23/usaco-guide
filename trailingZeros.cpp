#include <iostream>

using namespace std;

int main() {
  long long input{};
  cin >> input;
  long long multiplier{5};
  long long result{};
  while (multiplier <= input) {
    result += input / multiplier;
    multiplier *= 5;
  };
  cout << result;
  return 0;
}
