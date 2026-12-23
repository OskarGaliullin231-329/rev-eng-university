#include "../include/HeapObject.hpp"

HeapObject::HeapObject(int value) : value(value) {}

HeapObject::~HeapObject() = default;

int HeapObject::read() const {
  return value;
}
