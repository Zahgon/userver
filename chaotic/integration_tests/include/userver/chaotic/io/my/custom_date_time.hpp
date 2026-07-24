#pragma once

#include <userver/chaotic/convert/to.hpp>
#include <userver/utils/datetime/timepoint_tz.hpp>

namespace my {

struct CustomDateTime {
    USERVER_NAMESPACE::utils::datetime::TimePointTz time_point;

    CustomDateTime(USERVER_NAMESPACE::utils::datetime::TimePointTz time_point)
        : time_point(time_point)
    { __builtin_trap() /* STUB: not implemented */; }
};

inline bool operator==(const CustomDateTime& lhs, const CustomDateTime& rhs) { __builtin_trap() /* STUB: not implemented */; }

inline USERVER_NAMESPACE::utils::datetime::TimePointTz
Convert(const CustomDateTime& lhs, USERVER_NAMESPACE::chaotic::convert::To<USERVER_NAMESPACE::utils::datetime::TimePointTz>) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace my
