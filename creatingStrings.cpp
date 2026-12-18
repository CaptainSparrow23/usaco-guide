#include <bitset>
#include <iostream>
#include <set>
#include <string>
#include <string_view>

using namespace std;
// backtracking?
void buildString(bitset<8> used, const string_view &s, string &word,
                 set<string> &seen) {
  if (word.size() == s.size()) {
    seen.insert(word);
    return;
  }
  for (size_t i{}; i < s.size(); ++i) {
    if (!used[i]) {
      used.set(i);
      word.push_back(s[i]);
      buildString(used, s, word, seen);
      used.reset(i);
      word.pop_back();
    }
  }
}
int main() {
  string s;
  cin >> s;
  set<string> result{};
  bitset<8> used{};
  string word{};
  buildString(used, s, word, result);
  cout << result.size() << '\n';
  for (const auto &word : result) {
    cout << word << '\n';
  }
  return 0;
}
