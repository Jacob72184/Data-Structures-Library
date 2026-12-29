// Types.h
#pragma once
#include <variant>
#include <string>

using MultiValue = std::variant<int, double, std::string, char>;
