#include "allof.hpp"

#include <userver/chaotic/type_bundle_cpp.hpp>

#include "allof_parsers.ipp"

#include "allof_sax_parsers.hpp"

namespace ns {

AllOf FromJsonString(
    std::string_view json,
    USERVER_NAMESPACE::formats::parse::To<AllOf>)
{ __builtin_trap() /* STUB: not implemented */; }

std::string ToJsonString(const AllOf& value) { __builtin_trap() /* STUB: not implemented */; }

bool operator==(const AllOf::Foo__P0 & lhs,const AllOf::Foo__P0 & rhs) { __builtin_trap() /* STUB: not implemented */; }

bool operator==(const AllOf::Foo__P1 & lhs,const AllOf::Foo__P1 & rhs) { __builtin_trap() /* STUB: not implemented */; }

bool operator==(const AllOf::Foo & lhs,const AllOf::Foo & rhs) { __builtin_trap() /* STUB: not implemented */; }

bool operator==(const AllOf & lhs,const AllOf & rhs) { __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::logging::LogHelper& operator<<(
    USERVER_NAMESPACE::logging::LogHelper& lh,
    const AllOf::Foo__P0& value)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::logging::LogHelper& operator<<(
    USERVER_NAMESPACE::logging::LogHelper& lh,
    const AllOf::Foo__P1& value)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::logging::LogHelper& operator<<(
    USERVER_NAMESPACE::logging::LogHelper& lh,
    const AllOf::Foo& value)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::logging::LogHelper& operator<<(
    USERVER_NAMESPACE::logging::LogHelper& lh,
    const AllOf& value)
{ __builtin_trap() /* STUB: not implemented */; }

AllOf::Foo__P0 Parse(
    USERVER_NAMESPACE::formats::json::Value json,
    USERVER_NAMESPACE::formats::parse::To<AllOf::Foo__P0> to)
{ __builtin_trap() /* STUB: not implemented */; }

AllOf::Foo__P1 Parse(
    USERVER_NAMESPACE::formats::json::Value json,
    USERVER_NAMESPACE::formats::parse::To<AllOf::Foo__P1> to)
{ __builtin_trap() /* STUB: not implemented */; }

AllOf::Foo Parse(
    USERVER_NAMESPACE::formats::json::Value json,
    USERVER_NAMESPACE::formats::parse::To<AllOf::Foo> to)
{ __builtin_trap() /* STUB: not implemented */; }

AllOf Parse(
    USERVER_NAMESPACE::formats::json::Value json,
    USERVER_NAMESPACE::formats::parse::To<AllOf> to)
{ __builtin_trap() /* STUB: not implemented */; }

AllOf::Foo__P0 Parse(
    USERVER_NAMESPACE::formats::yaml::Value json,
    USERVER_NAMESPACE::formats::parse::To<AllOf::Foo__P0> to)
{ __builtin_trap() /* STUB: not implemented */; }

AllOf::Foo__P1 Parse(
    USERVER_NAMESPACE::formats::yaml::Value json,
    USERVER_NAMESPACE::formats::parse::To<AllOf::Foo__P1> to)
{ __builtin_trap() /* STUB: not implemented */; }

AllOf::Foo Parse(
    USERVER_NAMESPACE::formats::yaml::Value json,
    USERVER_NAMESPACE::formats::parse::To<AllOf::Foo> to)
{ __builtin_trap() /* STUB: not implemented */; }

AllOf Parse(
    USERVER_NAMESPACE::formats::yaml::Value json,
    USERVER_NAMESPACE::formats::parse::To<AllOf> to)
{ __builtin_trap() /* STUB: not implemented */; }

AllOf::Foo__P0 Parse(
    USERVER_NAMESPACE::yaml_config::Value json,
    USERVER_NAMESPACE::formats::parse::To<AllOf::Foo__P0> to)
{ __builtin_trap() /* STUB: not implemented */; }

AllOf::Foo__P1 Parse(
    USERVER_NAMESPACE::yaml_config::Value json,
    USERVER_NAMESPACE::formats::parse::To<AllOf::Foo__P1> to)
{ __builtin_trap() /* STUB: not implemented */; }

AllOf::Foo Parse(
    USERVER_NAMESPACE::yaml_config::Value json,
    USERVER_NAMESPACE::formats::parse::To<AllOf::Foo> to)
{ __builtin_trap() /* STUB: not implemented */; }

AllOf Parse(
    USERVER_NAMESPACE::yaml_config::Value json,
    USERVER_NAMESPACE::formats::parse::To<AllOf> to)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::formats::json::Value Serialize(
    [[maybe_unused]] const AllOf::Foo__P0& value,
    USERVER_NAMESPACE::formats::serialize::To<USERVER_NAMESPACE::formats::json::Value>)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::formats::json::Value Serialize(
    [[maybe_unused]] const AllOf::Foo__P1& value,
    USERVER_NAMESPACE::formats::serialize::To<USERVER_NAMESPACE::formats::json::Value>)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::formats::json::Value Serialize(
    const AllOf::Foo& value,
    USERVER_NAMESPACE::formats::serialize::To<USERVER_NAMESPACE::formats::json::Value>)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::formats::json::Value Serialize(
    [[maybe_unused]] const AllOf& value,
    USERVER_NAMESPACE::formats::serialize::To<USERVER_NAMESPACE::formats::json::Value>)
{ __builtin_trap() /* STUB: not implemented */; }

void WriteToStream(
    [[maybe_unused]] const AllOf::Foo__P0& value,
    USERVER_NAMESPACE::formats::json::StringBuilder& sw,
    [[maybe_unused]] bool hide_brackets,
    [[maybe_unused]] std::string_view hide_field_name)
{ __builtin_trap() /* STUB: not implemented */; }

void WriteToStream(
    [[maybe_unused]] const AllOf::Foo__P1& value,
    USERVER_NAMESPACE::formats::json::StringBuilder& sw,
    [[maybe_unused]] bool hide_brackets,
    [[maybe_unused]] std::string_view hide_field_name)
{ __builtin_trap() /* STUB: not implemented */; }

void WriteToStream(
    [[maybe_unused]] const AllOf::Foo& value,
    USERVER_NAMESPACE::formats::json::StringBuilder& sw,
    [[maybe_unused]] bool hide_brackets,
    [[maybe_unused]] std::string_view hide_field_name)
{ __builtin_trap() /* STUB: not implemented */; }

void WriteToStream(
    [[maybe_unused]] const AllOf& value,
    USERVER_NAMESPACE::formats::json::StringBuilder& sw,
    [[maybe_unused]] bool hide_brackets,
    [[maybe_unused]] std::string_view hide_field_name)
{ __builtin_trap() /* STUB: not implemented */; }

}  // namespace ns

