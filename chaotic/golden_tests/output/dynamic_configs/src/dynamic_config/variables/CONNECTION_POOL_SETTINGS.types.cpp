#include "dynamic_config/variables/CONNECTION_POOL_SETTINGS.types.hpp"

#include <userver/chaotic/type_bundle_cpp.hpp>

#include "dynamic_config/variables/CONNECTION_POOL_SETTINGS.types_parsers.ipp"

namespace dynamic_config {namespace connection_pool_settings {

PoolSettings FromJsonString(
    std::string_view json,
    USERVER_NAMESPACE::formats::parse::To<PoolSettings>)
{ __builtin_trap() /* STUB: not implemented */; }

std::string ToJsonString(const PoolSettings& value) { __builtin_trap() /* STUB: not implemented */; }

bool operator==(const PoolSettings & lhs,const PoolSettings & rhs) { __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::logging::LogHelper& operator<<(
    USERVER_NAMESPACE::logging::LogHelper& lh,
    const PoolSettings& value)
{ __builtin_trap() /* STUB: not implemented */; }

PoolSettings Parse(
    USERVER_NAMESPACE::formats::json::Value json,
    USERVER_NAMESPACE::formats::parse::To<PoolSettings> to)
{ __builtin_trap() /* STUB: not implemented */; }

PoolSettings Parse(
    USERVER_NAMESPACE::formats::yaml::Value json,
    USERVER_NAMESPACE::formats::parse::To<PoolSettings> to)
{ __builtin_trap() /* STUB: not implemented */; }

PoolSettings Parse(
    USERVER_NAMESPACE::yaml_config::Value json,
    USERVER_NAMESPACE::formats::parse::To<PoolSettings> to)
{ __builtin_trap() /* STUB: not implemented */; }

USERVER_NAMESPACE::formats::json::Value Serialize(
    [[maybe_unused]] const PoolSettings& value,
    USERVER_NAMESPACE::formats::serialize::To<USERVER_NAMESPACE::formats::json::Value>)
{ __builtin_trap() /* STUB: not implemented */; }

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

}  // namespace connection_pool_settings
}  // namespace dynamic_config

