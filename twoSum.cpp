#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main() {
  size_t n;
  long long target;
  cin >> n >> target;

  map<long long, long long> map{};
  vector<long long> arr{};

  for (auto i{0uz}; i < n; ++i) {
    long long x;
    cin >> x;
    arr.push_back(x);
  }

  for (auto i{0uz}; i < n; ++i) {
    if (map.count(arr[i])) {
      cout << map[arr[i]] + 1 << ' ' << i + 1;
      return 0;
    }
    map[target - arr[i]] = static_cast<long long>(i);
  }
  cout << "IMPOSSIBLE";
}
