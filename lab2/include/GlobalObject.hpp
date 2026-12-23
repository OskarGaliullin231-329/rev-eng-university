#pragma once

class GlobalObject {
public:
  int value;

  GlobalObject();
  ~GlobalObject();
  int read() const;
};
