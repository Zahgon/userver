#include "int.hpp"

#include <userver/chaotic/type_bundle_cpp.hpp>

#include "int_parsers.ipp"

#include "int_sax_parsers.hpp"

namespace ns {

Int FromJsonString(
    std::string_view json,
    USERVER_NAMESPACE::formats::parse::To<Int>)
{ __builtin_trap() /* STUB: not implemented */; }

std::string ToJsonString(const Int& value) { __builtin_trap() /* STUB: not implemented */; }

bool operator==(const Int & lhs,const Int & rhs) { __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::logging::LogHelper& operator<<(
    USERVER_NAMESPACE::logging::LogHelper& lh,
    const Int& value)
{ __builtin_trap() /* STUB: not implemented */; }

Int Parse(
    USERVER_NAMESPACE::formats::json::Value json,
    USERVER_NAMESPACE::formats::parse::To<Int> to)
{ __builtin_trap() /* STUB: not implemented */; }

Int Parse(
    USERVER_NAMESPACE::formats::yaml::Value json,
    USERVER_NAMESPACE::formats::parse::To<Int> to)
{ __builtin_trap() /* STUB: not implemented */; }

Int Parse(
    USERVER_NAMESPACE::yaml_config::Value json,
    USERVER_NAMESPACE::formats::parse::To<Int> to)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::formats::json::Value Serialize(
    [[maybe_unused]] const Int& value,
    USERVER_NAMESPACE::formats::serialize::To<USERVER_NAMESPACE::formats::json::Value>)
{ __builtin_trap() /* STUB: not implemented */; }

void WriteToStream(
    [[maybe_unused]] const Int& value,
    USERVER_NAMESPACE::formats::json::StringBuilder& sw,
    [[maybe_unused]] bool hide_brackets,
    [[maybe_unused]] std::string_view hide_field_name)
{ __builtin_trap() /* STUB: not implemented */; }

}  // namespace ns

