#include <iostream>

using namespace std;

int main() {
  // freopen("promote.in", "r", stdin);
  // freopen("promote.out", "w", stdout);
  int bronze_in{};
  int bronze_out{};
  int silver_in{};
  int silver_out{};
  int gold_in{};
  int gold_out{};
  int plat_in{};
  int plat_out{};
  cin >> bronze_in >> bronze_out >> silver_in >> silver_out >> gold_in >>
      gold_out >> plat_in >> plat_out;
  int plat_promote{plat_out - plat_in}; // diff must've come from gold
  int gold_promote{max(0, gold_out - gold_in + plat_promote)};
  int silver_promote{max(0, silver_out - silver_in + gold_promote)};
  cout << silver_promote << '\n';
  cout << gold_promote << '\n';
  cout << plat_promote << '\n';
  return 0;
}
