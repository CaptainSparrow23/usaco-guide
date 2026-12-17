#include <iostream>
#include <vector>

using namespace std;

int main() {
  freopen("shuffle.in", "r", stdin);
  freopen("shuffle.out", "w", stdout);
  int numOfCows{};
  cin >> numOfCows;
  vector<int> shuffle{};
  vector<int> newOrder{};
  for (int i{}; i < numOfCows; ++i) {
    int num{};
    cin >> num;
    shuffle.push_back(num - 1);
  }
  for (int i{}; i < numOfCows; ++i) {
    int id{};
    cin >> id;
    newOrder.push_back(id);
  }

  // create reverse shuffle
  vector<int> reverse(static_cast<size_t>(numOfCows));
  for (size_t index{}; index < static_cast<size_t>(numOfCows); ++index) {
    reverse[static_cast<size_t>(shuffle[index])] = (int)index;
  }
  // apply reverse shuffle 3 times
  vector<int> prevOrder(static_cast<size_t>(numOfCows));
  for (int i{}; i < 3; ++i) {
    for (size_t index{}; index < static_cast<size_t>(numOfCows); ++index) {
      prevOrder[static_cast<size_t>(reverse[index])] = newOrder[index];
    };
    newOrder = prevOrder;
  }
  for (auto cow : prevOrder) {
    cout << cow << '\n';
  }

  return 0;
}
