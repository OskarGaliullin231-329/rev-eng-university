#include <iostream>

int main() {
  unsigned rows, columns;
  if (!(std::cin >> rows >> columns)) return 1;

  int oneDimensional[8] = {1, 2, 3, 4, 5, 6, 7, 8};
  int twoDimensional[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

  int i = rows % 8;
  int j = columns % 3;
  oneDimensional[i] += j;
  twoDimensional[j][i % 3] += oneDimensional[i];

  if (!(std::cin >> rows >> columns)) return 1;
  i = rows % 8;
  j = columns % 3;
  std::cout << oneDimensional[i] << ' '
            << twoDimensional[j][i % 3] << '\n';
  return 0;
}
