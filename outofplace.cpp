#include <algorithm>
#include <cstdio>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  freopen("outofplace.in", "r", stdin);
  freopen("outofplace.out", "w", stdout);
  size_t n;
  cin >> n;
  vector<int> row(n);
  for (size_t i{}; i < n; ++i) {
    cin >> row[i];
  }
  vector<int> sortedRow{row};
  sort(sortedRow.begin(), sortedRow.end());
  int cycles{};
  for (size_t i{}; i < n; ++i) {
    if (row[i] != sortedRow[i])
      cycles += 1;
  }
  cout << cycles - 1;
}
