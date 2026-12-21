#include <iostream>
#include <map>

using namespace std;

int main() {
  int n;
  cin >> n;

  map<long long, long long> map{};

  for (int i; i < n; ++i) {
    int a;
    long long k;
    long long v;
    cin >> a;
    if (a == 0) {
      cin >> k >> v;
      map[k] = v;
    } else {
      cin >> k;
      cout << map[k] << '\n';
    }
  }
  return 0;
}
