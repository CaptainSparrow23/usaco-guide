#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  size_t n;
  cin >> n;
  vector<int> arr{};
  int x{};
  while (cin >> x) {
    arr.push_back(x);
  }
  sort(arr.begin(), arr.end());
  int count{1};
  for (size_t i{}; i < arr.size() - 1; ++i) {
    if (arr[i] != arr[i + 1])
      ++count;
  }
  cout << count;
  return 0;
}
