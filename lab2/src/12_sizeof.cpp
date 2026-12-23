#include <iostream>
#include <cstddef>

int main() {
  int integer;
  if (!(std::cin >> integer)) return 1;


  double *doublePointer = nullptr;
  std::size_t integerSize = sizeof(integer);
  std::size_t doubleSize = sizeof(double);
  std::size_t pointerSize = sizeof(doublePointer);

  double floating = static_cast<double>(integer);
  const auto *bytes = reinterpret_cast<const unsigned char *>(&integer);

  std::cout << integerSize << ' ' << doubleSize << ' ' << pointerSize
            << ' ' << floating << ' ' << static_cast<unsigned>(*bytes) << '\n';
  return 0;
}
