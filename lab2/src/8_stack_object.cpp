#include <iostream>

#include "../include/StackObject.hpp"

int main() {
  int input;
  if (!(std::cin >> input)) return 1;

  StackObject object(input);
  object.value += 10;
  std::cout << object.read() << '\n';
  return 0;
}
