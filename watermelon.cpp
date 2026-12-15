#include <iostream>
using namespace std;

int main() {
  long long input{};
  cin >> input;
  if (input <= 2) {
    cout << "NO";
    return 0;
  }
  if (input % 2 == 0) {
    cout << "YES";
    return 0;
  } else {
    cout << "NO";
    return 0;
  }
}
