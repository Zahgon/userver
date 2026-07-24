#pragma once

#include <userver/chaotic/convert/to.hpp>

namespace my {

struct CustomNumber final {
    double s;
};

inline bool operator==(const CustomNumber& lhs, const CustomNumber& rhs) { __builtin_trap() /* STUB: not implemented */; }

inline CustomNumber Convert(const double& s, USERVER_NAMESPACE::chaotic::convert::To<CustomNumber>) { __builtin_trap() /* STUB: not implemented */; }

inline double Convert(const CustomNumber& num, USERVER_NAMESPACE::chaotic::convert::To<double>) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace my
