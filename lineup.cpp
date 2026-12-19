#include <algorithm>
#include <array>
#include <cstdio>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

array<string, 8> cows{"Bessie", "Buttercup", "Belinda", "Beatrice",
                      "Bella",  "Blue",      "Betsy",   "Sue"};

vector<pair<string, string>> constraints{};

size_t n;

bool check() {
  for (size_t i{}; i < n; ++i) {
    auto found = find(cows.begin(), cows.end(), constraints[i].first);
    if (*(found + 1) != constraints[i].second &&
        *(found - 1) != constraints[i].second) {
      return false;
    }
  }
  return true;
}

int main() {
  freopen("lineup.in", "r", stdin);
  freopen("lineup.out", "w", stdout);
  cin >> n;
  sort(cows.begin(), cows.end());
  for (size_t i{}; i < n; ++i) {
    string x, y;
    string dummy;
    cin >> x;
    for (int j{}; j < 4; ++j) {
      cin >> dummy;
    }
    cin >> y;
    constraints.emplace_back(x, y);
  }
  do {
    bool pass{check()};
    if (pass) {
      for (string cow : cows) {
        cout << cow << '\n';
      }
      return 0;
    }
  } while (next_permutation(cows.begin(), cows.end()));

  return 0;
}
