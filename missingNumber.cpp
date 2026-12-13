#include <iostream>
using namespace std;

int main() {
  long long totalNum{};
  cin >> totalNum;
  long long sum{};
  for (long long i{}; i < totalNum - 1; ++i) {
    long long x{};
    cin >> x;
    sum += x;
  }
  long long expectedSum{((1 + totalNum) * totalNum) / 2};
  cout << expectedSum - sum;
  return 0;
}
