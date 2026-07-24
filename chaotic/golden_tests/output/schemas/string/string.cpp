#include "string.hpp"

#include <userver/chaotic/type_bundle_cpp.hpp>

#include "string_parsers.ipp"

#include "string_sax_parsers.hpp"

namespace ns {

String FromJsonString(
    std::string_view json,
    USERVER_NAMESPACE::formats::parse::To<String>)
{ __builtin_trap() /* STUB: not implemented */; }

std::string ToJsonString(const String& value) { __builtin_trap() /* STUB: not implemented */; }

bool operator==(const String & lhs,const String & rhs) { __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::logging::LogHelper& operator<<(
    USERVER_NAMESPACE::logging::LogHelper& lh,
    const String& value)
{ __builtin_trap() /* STUB: not implemented */; }

String Parse(
    USERVER_NAMESPACE::formats::json::Value json,
    USERVER_NAMESPACE::formats::parse::To<String> to)
{ __builtin_trap() /* STUB: not implemented */; }

String Parse(
    USERVER_NAMESPACE::formats::yaml::Value json,
    USERVER_NAMESPACE::formats::parse::To<String> to)
{ __builtin_trap() /* STUB: not implemented */; }

String Parse(
    USERVER_NAMESPACE::yaml_config::Value json,
    USERVER_NAMESPACE::formats::parse::To<String> to)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::formats::json::Value Serialize(
    [[maybe_unused]] const String& value,
    USERVER_NAMESPACE::formats::serialize::To<USERVER_NAMESPACE::formats::json::Value>)
{ __builtin_trap() /* STUB: not implemented */; }

void WriteToStream(
    [[maybe_unused]] const String& value,
    USERVER_NAMESPACE::formats::json::StringBuilder& sw,
    [[maybe_unused]] bool hide_brackets,
    [[maybe_unused]] std::string_view hide_field_name)
{ __builtin_trap() /* STUB: not implemented */; }

}  // namespace ns

