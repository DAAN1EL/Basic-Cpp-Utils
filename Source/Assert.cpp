#include "Assert.h"

#include <print>

void AssertFailHelper(const std::string& message) {
    std::print("{}", message);
    std::abort();
}