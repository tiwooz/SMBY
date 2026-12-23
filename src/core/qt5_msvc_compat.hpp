#pragma once

// MSVC 19.5x (Visual Studio 18 / 2026) removed legacy stdext checked/unchecked array
// iterator helpers that Qt 5.15.2's qcompilerdetection.h still references unconditionally.
#if defined(_MSC_VER) && _MSC_VER >= 1950
#include <cstddef>
namespace stdext {
template <typename T>
constexpr T* make_unchecked_array_iterator(T* ptr) noexcept { return ptr; }
template <typename T>
constexpr const T* make_unchecked_array_iterator(const T* ptr) noexcept { return ptr; }
template <typename T>
constexpr T* make_checked_array_iterator(T* ptr, std::size_t) noexcept { return ptr; }
template <typename T>
constexpr const T* make_checked_array_iterator(const T* ptr, std::size_t) noexcept { return ptr; }
} // namespace stdext
#endif
