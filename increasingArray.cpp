#include <iostream>
#include <vector>
using namespace std;
int main() {
  long long length{};
  cin >> length;
  std::vector<long long> arr{};
  for (int i{}; i < length; ++i) {
    long long x{};
    cin >> x;
    arr.push_back(x);
  }
  long long min_moves{};
  for (std::size_t i{}; i < arr.size() - 1; ++i) {
    if (arr[i] > arr[i + 1]) {
      min_moves += arr[i] - arr[i + 1];
      arr[i + 1] = arr[i];
    }
  }
  cout << min_moves;
  return 0;
}
