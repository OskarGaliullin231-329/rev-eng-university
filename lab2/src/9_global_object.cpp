#include <iostream>

#include "../include/GlobalObject.hpp"

GlobalObject globalObject;

int main() {
  int input;
  if (!(std::cin >> input)) return 1;

  globalObject.value = input;
  std::cout << globalObject.read() << '\n';
  return 0;
}
