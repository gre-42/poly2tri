#pragma once
#include "common/shapes.h"
#include <stdexcept>
#include <string>

namespace p2t {

class PointException: public std::runtime_error {
public:
    inline PointException(const Point& point, const std::string& what)
      : std::runtime_error{ what }
      , point{ point }
    {}
    Point point;
};

}
