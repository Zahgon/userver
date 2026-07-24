#pragma once

#include <set>
#include <vector>

#include <userver/chaotic/convert/to.hpp>

namespace my {

template <typename T>
struct CustomArray final {
    template <typename U>
    explicit CustomArray(const U& value)
        : s(value.begin(), value.end())
    { __builtin_trap() /* STUB: not implemented */; }
    std::vector<T> s;
};

template <typename T>
bool operator==(const CustomArray<T>& lhs, const CustomArray<T>& rhs) { __builtin_trap() /* STUB: not implemented */; }

template <typename T>
std::vector<T> Convert(const CustomArray<T>& value, USERVER_NAMESPACE::chaotic::convert::To<std::vector<T>>) { __builtin_trap() /* STUB: not implemented */; }

template <typename T>
std::set<T> Convert(const CustomArray<T>& value, USERVER_NAMESPACE::chaotic::convert::To<std::set<T>>) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace my
