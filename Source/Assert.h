#pragma once

#include <format>

/// Assertion failure handler function.
/// Use ASSERT macro for assertions.
void AssertFailHelper(const std::string& message);

/// Supports assertion with and without formatted message.
/// Format using standard {} syntax.
#define ASSERT(condition, ...)                                                      \
    do {                                                                            \
        if (!(condition)) {                                                         \
            AssertFailHelper(std::format("{}:{}: {}: Assertion failed ({}): {}",    \
                __FILE__,                                                           \
                __LINE__,                                                           \
                __FUNCTION__,                                                       \
                #condition,                                                         \
                std::format("" __VA_ARGS__))                                        \
            );                                                                      \
        }                                                                           \
    } while (false)