#include "../include/GlobalObject.hpp"

GlobalObject::GlobalObject() : value(0) {}

GlobalObject::~GlobalObject() = default;

int GlobalObject::read() const {
  return value;
}
