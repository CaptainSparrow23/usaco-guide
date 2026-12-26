#include <iostream>
#include <vector>

using namespace std;
using ll = long long;

int main() {
  int T;
  cin >> T;
  while (T--) {
    size_t n;
    int q;
    cin >> n >> q;
    vector<ll> arr(n);
    for (auto &i : arr) {
      cin >> i;
    }
    while (q--) {
      int type;
      cin >> type;
      if (type == 1) {
        size_t op1;
        int op2;
        cin >> op1 >> op2;
        if (op1 - 1 < n && op1 - 1 >= 0) {
          arr[op1 - 1] = op2;
        }
      }
      if (type == 2) {
        int op1;
        cin >> op1;
        bool found{false};
        for (size_t i{}; i < n - 1; ++i) {
          if ((min(arr[i], arr[i + 1]) <= op1) &&
              (max(arr[i], arr[i + 1])) >= op1) {
            cout << i + 1 << '\n';
            found = true;
            break;
          }
        }
        if (!found)
          cout << -1 << '\n';
      }
    }
  }
}
