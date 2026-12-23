#include "../include/StackObject.hpp"

StackObject::StackObject(int value) : value(value) {}

StackObject::~StackObject() = default;

int StackObject::read() const {
  return value;
}
