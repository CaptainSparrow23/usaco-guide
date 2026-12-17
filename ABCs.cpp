#include <algorithm>
#include <array>
#include <iostream>


using namespace std;

int main() {
  array<long long, 7> arr{};
  for (size_t i{}; i < arr.size(); ++i)
    cin >> arr[i];
  sort(arr.begin(), arr.end());
  long long sum{arr[6]};
  size_t a{0};
  size_t b{1};
  size_t c{2};
  while (arr[a] + arr[b] + arr[c] != sum) {
    ++c;
  };
  cout << arr[a] << ' ' << arr[b] << ' ' << arr[c];

  return 0;
}
