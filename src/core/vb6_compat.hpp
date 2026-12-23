#pragma once

#include <cmath>
#include <cstdint>
#include <string>

namespace smby::vb6 {

// Exact VB6 Boolean representation (True = -1, False = 0, stored as 16-bit signed Integer)
inline constexpr int16_t VB_TRUE  = -1;
inline constexpr int16_t VB_FALSE =  0;

// VB6 banker's rounding (round half to even), matching MSVBVM60 __vbaFpI4 / __vbaR8IntI4 / Round()
inline int32_t cint(double x) noexcept {
    // IEEE-754 FE_TONEAREST matches x87 FISTP default rounding used by VB6
    return static_cast<int32_t>(std::llrint(x));
}

inline int16_t cint16(double x) noexcept {
    return static_cast<int16_t>(std::llrint(x));
}

// VB6 Int() always floors toward -infinity (unlike C truncation)
inline double vb_int(double x) noexcept {
    return std::floor(x);
}

// VB6 Fix() truncates toward 0
inline double vb_fix(double x) noexcept {
    return std::trunc(x);
}

// VB6 Sgn() returns -1, 0, or 1
template <typename T>
inline int16_t sgn(T x) noexcept {
    return (x > T{0}) ? int16_t{1} : ((x < T{0}) ? int16_t{-1} : int16_t{0});
}

// VB6 integer division (\) rounds operands using banker's rounding before truncating quotient
inline int32_t idiv(double a, double b) noexcept {
    return cint(a) / cint(b);
}

// VB6 Mod uses C-style truncated remainder with dividend sign after banker's rounding
inline int32_t mod(double a, double b) noexcept {
    return cint(a) % cint(b);
}

// VB6 Single (float32) vs Double (float64) helper matching exact SMBX-38A precision quirks
inline float to_single(double x) noexcept {
    return static_cast<float>(x);
}

// Deterministic VB6 Rnd() LCG (x_{n+1} = (x_n * 1140671485 + 12820163) mod 2^24)
class Random {
public:
    explicit Random(uint32_t seed = 0x50000u) noexcept : state_(seed & 0xFFFFFFu) {}

    float next() noexcept {
        state_ = (state_ * 1140671485u + 12820163u) & 0xFFFFFFu;
        return static_cast<float>(state_) / 16777216.0f;
    }

    uint32_t state() const noexcept { return state_; }

private:
    uint32_t state_;
};

} // namespace smby::vb6
