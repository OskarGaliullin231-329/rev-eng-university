#include <cmath>
#include <iostream>

int main() {
  int a, b;
  double x, y;
  if (!(std::cin >> a >> b >> x >> y)) return 1;
  if (a < 1 || a > 30000 || b < 1 || b > 30000 || x <= 0 || y == 0)
    return 1;

  double result = ((a + b) * a - b) / b + std::log(a)
                + ((x + y) * x - y) / y + std::log(x);
  std::cout << result << '\n';
}
