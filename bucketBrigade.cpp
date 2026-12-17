#include <array>
#include <cstdio>
#include <iostream>
#include <utility>

using namespace std;

int main() {
  freopen("buckets.in", "r", stdin);
  freopen("buckets.out", "w", stdout);
  array<array<char, 10>, 10> grid{};
  pair<size_t, size_t> barn{};
  pair<size_t, size_t> rock{};
  pair<size_t, size_t> lake{};
  // load values into in-memory grid and record position of items
  for (size_t r{}; r < 10; ++r) {
    for (size_t c{}; c < 10; ++c) {
      char ch{};
      cin >> ch;
      if (ch == 'B') {
        barn.first = r;
        barn.second = c;
      }
      if (ch == 'L') {
        lake.first = r;
        lake.second = c;
      }
      if (ch == 'R') {
        rock.first = r;
        rock.second = c;
      }
      grid[r][c] = ch;
    }
  }
  long long totalSteps = {
      abs(static_cast<long long>(barn.first - lake.first)) +
      abs(static_cast<long long>(barn.second - lake.second)) - 1};
  if (barn.first == lake.first || barn.second == lake.second) {
    if ((barn.second == rock.second) && (rock.second == lake.second)) {
      if (((rock.first > barn.first) && (rock.first < lake.first)) ||
          ((rock.first < barn.first) && (rock.first > lake.first))) {
        totalSteps += 2;
      }
    }
    if ((barn.first == rock.first) && (rock.first == lake.first)) {
      if (((rock.second > barn.second) && (rock.second < lake.second)) ||
          ((rock.second < barn.second) && (rock.second > lake.second))) {
        totalSteps += 2;
      }
    }
  }
  cout << totalSteps;
  return 0;
}
