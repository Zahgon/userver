#include "enum.hpp"

#include <userver/chaotic/type_bundle_cpp.hpp>

#include "enum_parsers.ipp"

#include "enum_sax_parsers.hpp"

namespace ns {

Enum FromJsonString(
    std::string_view json,
    USERVER_NAMESPACE::formats::parse::To<Enum>)
{ __builtin_trap() /* STUB: not implemented */; }

std::string ToJsonString(const Enum& value) { __builtin_trap() /* STUB: not implemented */; }

bool operator==(const Enum & lhs,const Enum & rhs) { __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::logging::LogHelper& operator<<(
    USERVER_NAMESPACE::logging::LogHelper& lh,
    const Enum::Foo& value)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::logging::LogHelper& operator<<(
    USERVER_NAMESPACE::logging::LogHelper& lh,
    const Enum& value)
{ __builtin_trap() /* STUB: not implemented */; }

Enum::Foo Parse(
    USERVER_NAMESPACE::formats::json::Value json,
    USERVER_NAMESPACE::formats::parse::To<Enum::Foo> to)
{ __builtin_trap() /* STUB: not implemented */; }

Enum Parse(
    USERVER_NAMESPACE::formats::json::Value json,
    USERVER_NAMESPACE::formats::parse::To<Enum> to)
{ __builtin_trap() /* STUB: not implemented */; }

Enum::Foo Parse(
    USERVER_NAMESPACE::formats::yaml::Value json,
    USERVER_NAMESPACE::formats::parse::To<Enum::Foo> to)
{ __builtin_trap() /* STUB: not implemented */; }

Enum Parse(
    USERVER_NAMESPACE::formats::yaml::Value json,
    USERVER_NAMESPACE::formats::parse::To<Enum> to)
{ __builtin_trap() /* STUB: not implemented */; }

Enum::Foo Parse(
    USERVER_NAMESPACE::yaml_config::Value json,
    USERVER_NAMESPACE::formats::parse::To<Enum::Foo> to)
{ __builtin_trap() /* STUB: not implemented */; }

Enum Parse(
    USERVER_NAMESPACE::yaml_config::Value json,
    USERVER_NAMESPACE::formats::parse::To<Enum> to)
{ __builtin_trap() /* STUB: not implemented */; }

Enum::Foo Convert(
      std::string_view value,
      USERVER_NAMESPACE::chaotic::convert::To<Enum::Foo>)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Enum::Foo> TryConvert(
    std::string_view value,
    USERVER_NAMESPACE::chaotic::convert::To<Enum::Foo>) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

Enum::Foo Parse(std::string_view value, USERVER_NAMESPACE::formats::parse::To<Enum::Foo>)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::formats::json::Value Serialize(
    const Enum::Foo& value,
    USERVER_NAMESPACE::formats::serialize::To<USERVER_NAMESPACE::formats::json::Value>)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::formats::json::Value Serialize(
    [[maybe_unused]] const Enum& value,
    USERVER_NAMESPACE::formats::serialize::To<USERVER_NAMESPACE::formats::json::Value>)
{ __builtin_trap() /* STUB: not implemented */; }
void WriteToStream(
    [[maybe_unused]] const Enum::Foo& value,
    USERVER_NAMESPACE::formats::json::StringBuilder& sw)
{ __builtin_trap() /* STUB: not implemented */; }

void WriteToStream(
    [[maybe_unused]] const Enum& value,
    USERVER_NAMESPACE::formats::json::StringBuilder& sw,
    [[maybe_unused]] bool hide_brackets,
    [[maybe_unused]] std::string_view hide_field_name)
{ __builtin_trap() /* STUB: not implemented */; }

std::string ToString(Enum::Foo value) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace ns

fmt::format_context::iterator fmt::formatter<ns::Enum::Foo>::format(const ns::Enum::Foo& value, fmt::format_context& ctx) const { __builtin_trap() /* STUB: not implemented */; }

