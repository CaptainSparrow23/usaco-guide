#include <iostream>
#include <set>
#include <vector>

using namespace std;

int result{};

vector<vector<char>> board(8, vector<char>(8));

void placeQueen(size_t row, size_t col) {
  for (size_t r{}; r < 8; ++r) {
    for (size_t c{}; c < 8; ++c) {
      if (r == row || c == col || board[r][c] == '*' || row + col == r + c ||
          row - col == r - c)
        continue;
      placeQueen()
    }
  }
};

int main() {
  for (auto &row : board) {
    for (auto &col : row)
      cin >> col;
  }

  for (size_t row{}; row < 8; ++row) {
    for (size_t col{}; col < 8; ++col) {
      if (board[row][col] != '*') {
        placeQueen(row, col);
      }
    }
  }
  cout << result.size();
  return 0;
}
