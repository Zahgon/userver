#pragma once

#include <vector>

#include <userver/chaotic/convert/to.hpp>

namespace my {

struct Point {
    double lon;
    double lat;
};

inline bool operator==(const Point& a, const Point& b) noexcept { __builtin_trap() /* STUB: not implemented */; }

inline Point Convert(std::vector<double>&& arr, USERVER_NAMESPACE::chaotic::convert::To<Point>) { __builtin_trap() /* STUB: not implemented */; }

inline std::vector<double> Convert(const Point& p, USERVER_NAMESPACE::chaotic::convert::To<std::vector<double>>) { __builtin_trap() /* STUB: not implemented */; }

template <typename T>
Point Convert(const T& obj, USERVER_NAMESPACE::chaotic::convert::To<Point>) { __builtin_trap() /* STUB: not implemented */; }

template <typename T>
T Convert(const Point& p, USERVER_NAMESPACE::chaotic::convert::To<T>) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace my
