#include "../include/Value.hpp"
#include <cstdio>

Value Value::transformByValue(Value arg1, Value &arg2) const {
  std::puts("transformByValue");
  arg2.number += arg1.number;
  return arg1;
}
