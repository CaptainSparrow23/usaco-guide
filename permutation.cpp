#include <iostream>
#include <vector>
using namespace std;

int main() {
  long long input{};
  cin >> input;
  if (input == 1) {
    cout << 1;
    return 0;
  }
  if (input < 4) {
    cout << "NO SOLUTION";
    return 0;
  }
  std::vector<long long> arr{};
  for (int i{2}; i <= input; i += 2) {
    arr.push_back(i);
  }
  for (int i{1}; i <= input; i += 2) {
    arr.push_back(i);
  }
  for (auto i : arr) {
    cout << i << ' ';
  }
  return 0;
}
