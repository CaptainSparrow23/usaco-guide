#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

long long divide(vector<long long> remaining, long long weight1,
                 long long weight2) {
  if (remaining.empty()) {
    return abs(weight1 - weight2);
  }
  long long apple{remaining.back()};
  remaining.pop_back();
  long long group1{divide(remaining, weight1 + apple, weight2)};
  long long group2{divide(remaining, weight1, weight2 + apple)};
  return min(group1, group2);
}

int main() {
  size_t n;
  cin >> n;
  vector<long long> apples(n);
  for (auto &apple : apples) {
    cin >> apple;
  }
  cout << divide(apples, 0, 0);
}
