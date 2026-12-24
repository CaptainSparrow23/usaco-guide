#include <iostream>
#include <vector>

using namespace std;

int main() {
  size_t n;
  cin >> n;
  vector<int> temp(n);
  for (size_t i{}; i < n; ++i) {
    int t;
    cin >> t;
    temp[i] = t;
  }
  // iterate over temp
  bool alarm{};
  int rolling_temp{};
  vector<int> alarm_time{};
  for (size_t i{}; i < n; ++i) {
    if (!alarm) {
      if (temp[i] >= 80) {
        if (rolling_temp < 2) {
          ++rolling_temp;
        } else {
          alarm = true;
          alarm_time.push_back(int(i + 1));
          rolling_temp = 0;
        }
      } else {
        rolling_temp = 0;
      }
    } else {
      if (temp[i] < 80) {
        if (rolling_temp >= 1) {
          alarm = false;
          rolling_temp = 0;
        } else {
          ++rolling_temp;
        }
      } else {
        rolling_temp = 0;
      }
    }
  }
  cout << alarm_time.size() << '\n';
  for (auto i : alarm_time) {
    cout << i << ' ';
  }
}
