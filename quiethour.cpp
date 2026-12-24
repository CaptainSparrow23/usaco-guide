#include <iostream>

using namespace std;

int main() {
  size_t n;
  cin >> n;
  for (size_t i{}; i < n; ++i) {
    int a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;
    if (a >= l && a <= r) {
      a = r + 1;
    }
    for (int i{}; i < k - 1; ++i) {
      a += d;
      if (a >= l && a <= r) {
        a = r + 1;
      }
    }
    cout << a << '\n';
  }
  return 0;
}
