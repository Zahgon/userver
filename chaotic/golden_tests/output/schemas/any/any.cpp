#include "any.hpp"

#include <userver/chaotic/type_bundle_cpp.hpp>

#include "any_parsers.ipp"

#include "any_sax_parsers.hpp"

namespace ns {

WithAnyField FromJsonString(
    std::string_view json,
    USERVER_NAMESPACE::formats::parse::To<WithAnyField>)
{ __builtin_trap() /* STUB: not implemented */; }

std::string ToJsonString(const WithAnyField& value) { __builtin_trap() /* STUB: not implemented */; }

bool operator==(const WithAnyField & lhs,const WithAnyField & rhs) { __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::logging::LogHelper& operator<<(
    USERVER_NAMESPACE::logging::LogHelper& lh,
    const WithAnyField& value)
{ __builtin_trap() /* STUB: not implemented */; }

WithAnyField Parse(
    USERVER_NAMESPACE::formats::json::Value json,
    USERVER_NAMESPACE::formats::parse::To<WithAnyField> to)
{ __builtin_trap() /* STUB: not implemented */; }

WithAnyField Parse(
    USERVER_NAMESPACE::formats::yaml::Value json,
    USERVER_NAMESPACE::formats::parse::To<WithAnyField> to)
{ __builtin_trap() /* STUB: not implemented */; }

WithAnyField Parse(
    USERVER_NAMESPACE::yaml_config::Value json,
    USERVER_NAMESPACE::formats::parse::To<WithAnyField> to)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::formats::json::Value Serialize(
    [[maybe_unused]] const WithAnyField& value,
    USERVER_NAMESPACE::formats::serialize::To<USERVER_NAMESPACE::formats::json::Value>)
{ __builtin_trap() /* STUB: not implemented */; }

void WriteToStream(
    [[maybe_unused]] const WithAnyField& value,
    USERVER_NAMESPACE::formats::json::StringBuilder& sw,
    [[maybe_unused]] bool hide_brackets,
    [[maybe_unused]] std::string_view hide_field_name)
{ __builtin_trap() /* STUB: not implemented */; }

}  // namespace ns

