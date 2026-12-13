#include <iostream>
using namespace std;
int main() {
  string s{};
  cin >> s;
  long long max_count{};
  long long curr_count{};
  char last{};
  for (auto ch : s) {
    if (ch != last) {
      last = ch;
      max_count = max(max_count, curr_count);
      curr_count = 0;
    }
    ++curr_count;
  }
  max_count = max(max_count, curr_count);
  cout << max_count;
  return 0;
}
