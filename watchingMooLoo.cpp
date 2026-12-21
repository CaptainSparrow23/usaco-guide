#include <iostream>
#include <vector>

using namespace std;
using ll = long long;

int main() {
  size_t n;
  ll k;
  cin >> n >> k;
  vector<ll> days{};
  for (size_t i{}; i < n; ++i) {
    ll x;
    cin >> x;
    days.push_back(x);
  }
  ll running_cost{(days.size() > 0) ? 1 + k : 0};
  for (size_t i{1}; i < n; ++i) {
    ll diff{days[i] - days[i - 1]};
    ll cost{1 + k};
    running_cost += (min(diff, cost));
  }
  cout << running_cost;
  return 0;
}
