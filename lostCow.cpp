#include <iostream>

using namespace std;

int main() {
  freopen("lostcow.in", "r", stdin);
  freopen("lostcow.out", "w", stdout);
  int j, b;
  cin >> j >> b;
  int factor{1};
  int dist{};
  bool forward{true};
  int curr{j};
  bool toTheRight{b - curr > 0};
  while (toTheRight ? curr < b : curr > b) {
    if (forward) {
      dist += abs(curr - (j + factor));
      curr = j + factor;
    } else {
      dist += abs(curr - (j - factor));
      curr = j - factor;
    };
    forward = !forward;
    factor *= 2;
  }
  cout << dist - (abs(curr - b));
  return 0;
}
