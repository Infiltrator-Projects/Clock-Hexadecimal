# Hexadecimal Day Clock

A hexadecimal day encodes a fraction in base sixteen. Designs using hexadecimal digits for conventional hours are different from this fixed grid. The four-digit convention here treats the day as a sixteen-bit counter.

The InfiltratorOS clock resource `hexadecimal` implements the [Hexadecimal Day Clock reference](docs/reference/README.md). The reference covers the selected historical convention, calculations, numerical limits, worked examples, vocabulary, public interface and sources.

- [Offline reconstruction and independent testing](docs/reference/REBUILD.md)
- [Feature and evidence register](docs/reference/COVERAGE.md)
- [Illustrated reading guide](docs/GUIDE.pdf)
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Hexadecimal Day Clock.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

This is a specified digital convention. Attribution of other hexadecimal or tonal timekeeping proposals does not imply that they used these exact boundaries.
