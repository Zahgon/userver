#pragma once

#include <userver/chaotic/convert.hpp>

namespace my {

struct CustomBoolean final {
    explicit CustomBoolean(bool b)
        : b(b)
    { __builtin_trap() /* STUB: not implemented */; }

    bool b;
};

inline bool operator==(const CustomBoolean& lhs, const CustomBoolean& rhs) { __builtin_trap() /* STUB: not implemented */; }

inline bool Convert(const CustomBoolean& b, USERVER_NAMESPACE::chaotic::convert::To<bool>) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace my
