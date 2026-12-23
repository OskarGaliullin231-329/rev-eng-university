#include <cstdio>
#include <iostream>

int main() {
  int value;
  if (!(std::cin >> value)) return 1;

  int ternary = (value & 1) ? (std::puts("odd"), 1) : (std::puts("even"), 0);

  if (value < 0) {
    std::puts("negative");
  } else if (value == 0) {
    std::puts("zero");
  } else {
    std::puts("above zero");
  }

  std::cout << ternary << '\n';
  return 0;
}
