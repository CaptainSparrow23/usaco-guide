#include <iostream>

using namespace std;
using ll = long long;

int main() {
  ll T;
  cin >> T;
  while (T--) {
    ll n, m, l1, r1, l2, r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;
    // always give the other player l?
    if (n < (l1 + 1)) {
      cout << "Cat\n";
      continue;
    }
    if (m + l1 < (l2 + 1)) {
      cout << "Fish\n";
      continue;
    }
    ll diff{l1 - l2}; // net transfer on each round
    if (diff == 0) {
      if (n - m > l1) {
        cout << "Fish\n";
      } else {
        cout << "Cat\n";
      }
    }
    if (diff > 0) {
      cout << "Cat\n";
    }
    if (diff < 0) {
      cout << "Fish\n";
    }
  }
}
