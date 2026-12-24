#include <iostream>
#include <vector>

using namespace std;

using ll = long long;

int main() {
  size_t n;
  cin >> n;
  vector<ll> orders(n);

  for (size_t i{}; i < n; ++i) {
    ll order;
    cin >> order;
    orders[i] = order;
  }

  ll vans{};
  vector<ll> vans_times{};
  vector<ll> curr_orders{};

  for (size_t i{}; i < orders.size(); ++i) {
    // loop invariant - curr_order must be < 3 length
    // check whether the van should have departed - whether orders[i] -
    // curr_orders[0] > 5; if curr_order empty then skip next step and add order
    // if it has, depart it, log the time, and clear the van; the time should be
    // first order + 5
    if (!curr_orders.empty() && orders[i] - curr_orders[0] > 5) {
      ++vans;
      vans_times.push_back(curr_orders[0] + 5);
      curr_orders.clear();
    }
    // add this iteration's order
    curr_orders.push_back(orders[i]);
    // check of van need to depart - check if curr_order size >= 3.
    if (curr_orders.size() >= 3) {
      ++vans;
      vans_times.push_back(orders[i]);
      curr_orders.clear();
    }
  }

  // if curr_order.size() > 0, then we increment van counter, log curr_order[0]
  // + 5; and optionally flush curr_order
  if (curr_orders.size() > 0) {
    ++vans;
    vans_times.push_back(curr_orders[0] + 5);
  }
  cout << vans << '\n';
  for (auto &i : vans_times) {
    cout << i << ' ';
  }
}
