#include <iostream>
#include <vector>
using namespace std;

int main() {
  std::vector<long long> set1{};
  std::vector<long long> set2{};

  long long input{};
  cin >> input;
  long long sum{(input * (1 + input)) / 2};
  if (sum % 2 != 0) {
    cout << "NO\n";
    return 0;
  }
  if (input % 2 == 0) {
    long long end{input};
    long long start{1};
    bool altEven{true};
    while (start < end) {
      if (altEven) {
        set1.push_back(start++);
        set1.push_back(end--);
        altEven = !altEven;
      } else {
        set2.push_back(start++);
        set2.push_back(end--);
        altEven = !altEven;
      }
    };
  } else {
    set1.push_back(1);
    set1.push_back(2);
    set2.push_back(3);
    bool alt{};
    for (int i{4}; i <= input; ++i) {
      if (alt)
        set2.push_back(i);
      else
        set1.push_back(i);
      if (i % 2 == 0)
        alt = !alt;
    }
  }
  cout << "YES\n";
  cout << set1.size() << '\n';
  for (auto i : set1)
    cout << i << ' ';
  cout << '\n';
  cout << set2.size() << '\n';
  for (auto i : set2)
    cout << i << ' ';
  cout << '\n';
}
