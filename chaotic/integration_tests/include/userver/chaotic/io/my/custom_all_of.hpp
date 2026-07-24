#pragma once

#include <optional>
#include <string>

#include <userver/chaotic/convert.hpp>

namespace my {

struct CustomAllOf {
    CustomAllOf() = default;

    template <typename T>
    CustomAllOf(T&& value)
        : a(std::move(value.field1)),
          b(std::move(value.field2))
    { __builtin_trap() /* STUB: not implemented */; }

    CustomAllOf(std::string&& a, std::string&& b)
        : a(std::move(a)),
          b(std::move(b))
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<std::string> a;
    std::optional<std::string> b;
};

inline bool operator==(const CustomAllOf& lhs, const CustomAllOf& rhs) { __builtin_trap() /* STUB: not implemented */; }

template <typename T>
T Convert(const CustomAllOf& value, USERVER_NAMESPACE::chaotic::convert::To<T>) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace my
