#include <iostream>
#include <string>

using namespace std;

int main() {
  int T;
  cin >> T;
  while (T--) {
    // record string length
    size_t n;
    string s;
    cin >> n >> s;
    // iterate thru the string
    for (size_t i{}; i < s.size(); ++i)
    // sees an R; if previous one not also r; --length
    {
      if (s[i] == 'R') {
        --n;
        ++i;
      }
    }
    cout << n << '\n';
  }
}
