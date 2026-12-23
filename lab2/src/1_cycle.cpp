#include "../include/doNothing.hpp"
#include <iostream>

int main() {
  int n;
  if (!(std::cin >> n)) return 1;
  if (n < 1) n = 1;

  for (int i = 0; i < n; ++i) {
    doNothing();
  }

  int i = 0;
  while (i < n) {
    doNothing();
    ++i;
  }

  i = 0;
  do {
    doNothing();
    ++i;
  } while (i < n);

  return 0;
}
