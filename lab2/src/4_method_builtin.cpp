#include <iostream>

#include "../include/Calculator.hpp"

int main() {
  int value, reference, pointer;
  if (!(std::cin >> value >> reference >> pointer)) return 1;

  Calculator calculator;
  int result = calculator.calculate(value, reference, &pointer);
  std::cout << result << '\n';
  return 0;
}
