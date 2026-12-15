#include <iostream>
using namespace std;

int main() {
  long long k{};
  long long n{};
  long long w{};
  cin >> k >> n >> w;
  long long totalCost{};
  for (long long i{1}; i <= w; ++i) {
    totalCost += i * k;
  }
  cout << totalCost - n;
  return 0;
}
