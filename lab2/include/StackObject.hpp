#pragma once

class StackObject {
public:
  int value;

  StackObject(int value);
  ~StackObject();
  int read() const;
};
