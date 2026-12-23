#include <iostream>

#include "../include/HeapObject.hpp"

int main() {
  int input;
  if (!(std::cin >> input)) return 1;

  HeapObject *object = new HeapObject(input);
  object->value += 7;
  std::cout << object->read() << '\n';
  delete object;
  return 0;
}
