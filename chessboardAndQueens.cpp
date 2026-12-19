#include <cmath>
#include <cstdlib>
#include <iostream>
#include <set>
#include <vector>

using namespace std;

int result{};

vector<vector<char>> board(8, vector<char>(8));

set<int> rowTaken{};
set<int> sumTaken{};
set<int> diffTaken{};

// for every iteration, we need to pass in where all the existing queens are /
// which cells cant be placed
void placeQueen(int col) // num of queens already placed
{
  if (col == 8) {
    ++result;
    return;
  }
  for (int row{}; row < 8; ++row) {
    if (board[static_cast<size_t>(row)][static_cast<size_t>(col)] != '*' &&
        !rowTaken.contains(row) && !sumTaken.contains(row + col) &&
        !diffTaken.contains(row - col)) {
      rowTaken.insert(row);
      sumTaken.insert(row + col);
      diffTaken.insert(row - col);
      placeQueen(col + 1);
      rowTaken.erase(row);
      sumTaken.erase(row + col);
      diffTaken.erase(row - col);
    }
  }
}

int main() {
  for (auto &row : board) {
    for (auto &col : row)
      cin >> col;
  }
  placeQueen(0);
  cout << result;
  return 0;
}
