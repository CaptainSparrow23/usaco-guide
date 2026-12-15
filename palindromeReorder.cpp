#include <iostream>
#include <optional>
#include <string>
#include <vector>

using namespace std;

int main() {
  string input{};
  cin >> input;
  // counter of the string
  int freq[26]{};
  for (auto i : input)
    ++freq[i - 'A'];
  size_t length{input.size()};
  vector<char> chars(input.size());
  // if input.size() is odd, and any of the freq is odd return no solution?
  size_t end{length - 1};
  size_t start{0};
  bool odd{length % 2 != 0};
  optional<size_t> oddIndex{nullopt};
  for (size_t i{}; i < 26; ++i) {
    if (!odd && freq[i] % 2 != 0) {
      cout << "NO SOLUTION\n";
      return 0;
    }
    if (freq[i] % 2 == 0) {
      while (freq[i] > 0) {
        char ch{static_cast<char>(i + 'A')};
        chars[start++] = ch;
        chars[end--] = ch;
        freq[i] -= 2;
      }
    } else {
      if (!oddIndex) {
        oddIndex = i;
        while (freq[i] > 1) {
          char ch{static_cast<char>(i + 'A')};
          chars[start++] = ch;
          chars[end--] = ch;
          freq[i] -= 2;
        }
      } else {
        cout << "NO SOLUTION\n";
        return 0;
      }
    }
  }
  if (start == end && oddIndex) {
    chars[start] = static_cast<char>(*oddIndex + 'A');
  }
  for (auto ch : chars) {
    cout << ch;
  }

  return 0;
}
