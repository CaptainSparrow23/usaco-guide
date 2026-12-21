#include <algorithm>
#include <cstdio>
#include <iostream>
#include <map>
#include <vector>

using namespace std;

int main() {
  freopen("notlast.in", "r", stdin);
  freopen("notlast.out", "w", stdout);
  size_t n;
  cin >> n;
  // build map
  map<string, int> map{};
  for (size_t i{}; i < n; ++i) {
    string name;
    int count;
    cin >> name >> count;
    map[name] += count;
  }
  vector<pair<int, string>> arr{};
  for (auto &[key, value] : map) {
    arr.push_back({value, key});
  }
  bool zero_exist{};
  if (arr.size() < 7) {
    zero_exist = true;
  }
  sort(arr.begin(), arr.end());
  bool tie{};
  int min_value{arr[0].first};
  size_t second_last{arr.size()};
  for (size_t i{}; i < arr.size(); ++i) {
    if (zero_exist) {
      if (i + 1 == arr.size() || arr[i].first != arr[i + 1].first) {
        second_last = i;
        break;
      } else {
        tie = true;
        break;
      }
    } else {
      if (arr[i].first == min_value)
        continue;

      if (i + 1 < arr.size() && arr[i].first == arr[i + 1].first) {
        tie = true;
        break;
      } else {
        second_last = i;
        break;
      }
    }
  }
  if (tie || second_last == arr.size())
    cout << "Tie" << '\n';
  else
    cout << arr[second_last].second << '\n';
  return 0;
}
