#pragma once

class HeapObject {
public:
  int value;

  HeapObject(int value);
  ~HeapObject();
  int read() const;
};
