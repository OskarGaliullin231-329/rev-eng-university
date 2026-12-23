#pragma once

class Value {
public:
  int number;
  explicit Value(int number) : number(number) {}
  Value transformByValue(Value arg1, Value &arg2) const;
};
