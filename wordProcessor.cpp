#include <cstdio>
#include <iostream>
#include <string>

using namespace std;

int main() {
  freopen("word.in", "r", stdin);
  freopen("word.out", "w", stdout);
  long long n{};
  long long k{};
  cin >> n >> k;
  long long width{};
  for (int i{}; i < n; ++i) {
    string word{};
    cin >> word;
    long long length{static_cast<long long>(word.size())};
    if (width + length <= k) {
      if (width > 0)
        cout << ' ';
      cout << word;
      width += length;
    } else {
      cout << '\n' << word;
      width = length;
    }
  }
  return 0;
}
