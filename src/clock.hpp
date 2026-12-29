// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "format.hpp"

namespace dial {

constexpr bool valid(Input) noexcept { return true; }
// Reduce before adding the offset so every signed input is representable.
constexpr Time phase(Input x) noexcept
{
    return modulo(x.us % day + static_cast<Time>(x.offset) * second, day);
}

// A day consists of 65536 exact rational intervals. Compute the next
// boundary by integer ceiling instead of accumulating rounded tick times.
inline constexpr Time units = 65536;
using Reading = unsigned;
constexpr Reading read(Input x) noexcept
{
    return static_cast<unsigned>(phase(x)*units/day);
}
constexpr std::uint32_t next(Input x) noexcept
{
    const Time edge = ((read(x)+1)*day+units-1)/units;
    return milliseconds(edge-phase(x));
}
static_assert(read({day/2,0,false,0,0}) == 0x8000);

inline void write(Text &out, Reading v, bool, const char *) noexcept
{
    for (unsigned shift : {12U,8U,4U,0U})
        out.put("0123456789ABCDEF"[(v>>shift)&15]);
}
} // namespace dial
