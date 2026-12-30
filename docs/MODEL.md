# Hexadecimal Day Clock · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

A hexadecimal day encodes a fraction in base sixteen. Designs using hexadecimal digits for conventional hours are different from this fixed grid. The four-digit convention here treats the day as a sixteen-bit counter.

Use P and N=65536. Compute floor(P×65536/86400000000). The product fits signed 64 bits. Display four digits with weights 4096, 256, 16 and 1. A unit lasts 1.318359375 seconds. Its boundary may lie between microseconds, so use the integer ceiling rule twice, once for the instant and once for the timer. A complete unit grid contains 65536 distinct readings.
