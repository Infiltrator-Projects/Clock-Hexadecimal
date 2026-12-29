# Reading the Hexadecimal Day Clock

The digits use 0–9 and A–F, where A is ten and F is fifteen. Each successive digit represents a power of 16. The value runs from 0000 at local midnight to FFFF just before the next midnight. A tick is 86400/65536 ordinary seconds, or 1.318359375 seconds.

06:00 corresponds to 4000. Noon to 8000. 18:00 to C000. The displayed value is a fraction of the day, not a hexadecimal encoding of three separate civil clock fields.

## Calculation

The clock computes floor(local day phase × 65536 / 86400000000) with the phase in microseconds. It formats the result as four uppercase hexadecimal digits. It schedules the following tick boundary using ceiling division, then rounds the remaining microseconds up to milliseconds.

## Limits

It uses local civil time and a fixed 24-hour model day. The seconds and vertical flags do not change the four-digit notation. It neither reconstructs historical timekeeping nor needs geographic coordinates.

## Background

This is a mathematical modern day partition, distinct from binary civil-field clocks and the historical French decimal clock.

The model is implemented in [clock.hpp](../src/clock.hpp) and checked separately in [reference.hpp](../tests/reference.hpp).
