#include <algorithm>
#include <iostream>
#include <set>
#include <vector>

using namespace std;

int main() {
  int t;
  cin >> t;

  for (int i{}; i < t; ++i) {
    size_t n;
    vector<int> pads(n);
    set<int> seen;
    set<int> repeated;
    int min_jump{};
    for (size_t i; i < n; ++i) {
      int p;
      pads[i] = p;
      if (seen.count(p)) {
        repeated.insert(p);
      }
      seen.insert(p);
    }
    sort(pads.begin(), pads.end());
    for (size_t i{1}; i < n; ++i) {
      if (pads[i] == pads[i - 1]) {
        int factor{1};
        while (seen.count(pads[i])) {
          while (pads[i] % int(pow(2, factor)) != 0) {
            ++factor;
          }
          pads[i] += factor;
          min_jump += 1;
        }
      }
    }
  }
