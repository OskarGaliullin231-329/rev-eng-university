#include <iostream>
#include <cstddef>

int main() {
  int firstSize, secondSize;
  if (!(std::cin >> firstSize >> secondSize)) return 1;
  if (firstSize < 1) firstSize = 1;
  if (firstSize > 1000000 || secondSize > 1000000) return 1;
  if (secondSize < 1) secondSize = 1;

  int *oneDimensional = new int[firstSize];
  int **twoDimensional = new int *[2];
  for (int i = 0; i < firstSize; ++i) {
    oneDimensional[i] = i;
  }
  for (int row = 0; row < 2; ++row) {
    twoDimensional[row] = new int[secondSize];
    for (int column = 0; column < secondSize; ++column) {
      twoDimensional[row][column] = row * secondSize + column;
    }
  }

  int first = oneDimensional[firstSize / 2];
  int second = twoDimensional[1][secondSize / 2];
  std::cout << first << ' ' << second << '\n';

  delete[] twoDimensional[0];
  delete[] twoDimensional[1];
  delete[] twoDimensional;
  delete[] oneDimensional;
  return 0;
}
