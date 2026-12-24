#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

size_t rowNum, colNum;

bool check(const vector<string> &wall) {

  for (size_t c{}; c < colNum; ++c) {
    bool seenWall{false};
    for (size_t r{}; r < rowNum; ++r) {
      if (wall[r][c] == '.' && seenWall) {
        return false;
      }
      if (wall[r][c] == '#') {
        seenWall = true;
      }
    }
  }
  return true;
}

int main() {
  int t;
  cin >> t;

  for (int i{}; i < t; ++i) {
    cin >> rowNum >> colNum;
    vector<string> wall(rowNum);
    for (size_t r{}; r < rowNum; ++r) {
      string col;
      cin >> col;
      wall[r] = col;
    }
    sort(wall.begin(), wall.end(), [&](const auto &a, const auto &b) {
      return count(a.begin(), a.end(), '#') < count(b.begin(), b.end(), '#');
    });

    cout << (check(wall) ? "YES\n" : "NO\n");
  }
}
