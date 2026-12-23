#include <cstdio>
#include <iostream>

int main() {
  int value;
  if (!(std::cin >> value)) return 1;
  int result = 0;

  switch (value) {
    case 1:
      std::puts("case 1");
      result += 10;
      break;
    case 2:
      std::puts("case 2");
      result += 20;
      break;
    case 3:
      std::puts("case 3");
      result += 30;
      [[fallthrough]];
    case 4:
      std::puts("case 4");
      result += 40;
      [[fallthrough]];
    default:
      std::puts("default");
      result += 50;
      break;
  }

  std::cout << result << '\n';
  return 0;
}
