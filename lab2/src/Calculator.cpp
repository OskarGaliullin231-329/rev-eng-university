#include "../include/Calculator.hpp"
#include <cstdio>

int Calculator::calculate(int value, int &reference, int *pointer) {
  std::puts("calculate");
  return value + reference + *pointer + this->offset;
}
