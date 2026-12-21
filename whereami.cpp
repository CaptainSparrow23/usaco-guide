#include <cstdio>
#include <iostream>
#include <set>
#include <string>

using namespace std;

int main() {
  // find the shortest unique sequence?
  freopen("whereami.in", "r", stdin);
  freopen("whereami.out", "w", stdout);
  size_t n;
  cin >> n;

  string str;
  cin >> str;

  for (size_t length{1}; length <= n; ++length) {
    set<string> perm{};
    for (size_t start{}; start < n - length + 1; ++start) {
      string s = str.substr(start, length);
      perm.insert(s);
    }
    if (perm.size() == n - length + 1) {
      cout << length;
      return 0;
    }
  }
}
