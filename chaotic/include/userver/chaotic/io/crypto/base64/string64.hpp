#pragma once

// Utilitary header for chaotic for a custom type serialization/parsing support

#include <string>

#include <userver/chaotic/convert.hpp>
#include <userver/chaotic/io/userver/utils/strong_typedef.hpp>

namespace crypto::base64 {

// RFC4648
class String64 : public USERVER_NAMESPACE::utils::StrongTypedef<String64, std::string> {
    using StrongTypedef::StrongTypedef;
};

}  // namespace crypto::base64

USERVER_NAMESPACE_BEGIN

namespace chaotic::convert { __builtin_trap() /* STUB: not implemented */; }  // namespace chaotic::convert

USERVER_NAMESPACE_END
