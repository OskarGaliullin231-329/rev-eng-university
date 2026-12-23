#include <iostream>

#include "../include/Value.hpp"

int main() {
  int first, second;
  if (!(std::cin >> first >> second)) return 1;

  Value arg1(first);
  Value arg2(second);
  Value result = arg1.transformByValue(arg1, arg2);
  std::cout << result.number << ' ' << arg2.number << '\n';
  return 0;
}
