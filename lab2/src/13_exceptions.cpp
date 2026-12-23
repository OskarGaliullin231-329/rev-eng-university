#include <iostream>
#include <stdexcept>

int main() {
  int value;
  if (!(std::cin >> value)) return 1;

  try {
    if (value == 0) {
      throw std::runtime_error("runtime exception");
    }
    if (value == 1) throw "other";
    if (value < 0) {
      throw value;
    }
  } catch (const std::runtime_error &) {
    value = 100;
  } catch (int) {
    value = 200;
  } catch (...) {
    value = 300;
  }

  std::cout << value << '\n';
  return 0;
}
