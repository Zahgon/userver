#include "dynamic_config/variables/FEATURE_FLAGS.types.hpp"

#include <userver/chaotic/type_bundle_cpp.hpp>

#include "dynamic_config/variables/FEATURE_FLAGS.types_parsers.ipp"

namespace dynamic_config {namespace feature_flags {

VariableTypeRaw FromJsonString(
    std::string_view json,
    USERVER_NAMESPACE::formats::parse::To<VariableTypeRaw>)
{ __builtin_trap() /* STUB: not implemented */; }

std::string ToJsonString(const VariableTypeRaw& value) { __builtin_trap() /* STUB: not implemented */; }

bool operator==(const VariableTypeRaw & lhs,const VariableTypeRaw & rhs) { __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::logging::LogHelper& operator<<(
    USERVER_NAMESPACE::logging::LogHelper& lh,
    const VariableTypeRaw& value)
{ __builtin_trap() /* STUB: not implemented */; }

VariableTypeRaw Parse(
    USERVER_NAMESPACE::formats::json::Value json,
    USERVER_NAMESPACE::formats::parse::To<VariableTypeRaw> to)
{ __builtin_trap() /* STUB: not implemented */; }

VariableTypeRaw Parse(
    USERVER_NAMESPACE::formats::yaml::Value json,
    USERVER_NAMESPACE::formats::parse::To<VariableTypeRaw> to)
{ __builtin_trap() /* STUB: not implemented */; }

VariableTypeRaw Parse(
    USERVER_NAMESPACE::yaml_config::Value json,
    USERVER_NAMESPACE::formats::parse::To<VariableTypeRaw> to)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::formats::json::Value Serialize(
    [[maybe_unused]] const VariableTypeRaw& value,
    USERVER_NAMESPACE::formats::serialize::To<USERVER_NAMESPACE::formats::json::Value>)
{ __builtin_trap() /* STUB: not implemented */; }

}  // namespace feature_flags
}  // namespace dynamic_config

