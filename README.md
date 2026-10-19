# ticks

A tiny C utility that prints the CPU's cycle counter around a trivial loop.

## Building

```
make
sudo make install
```

Requires a C compiler and `make`. No external dependencies.

## Supported architectures

x86-64 and aarch64. The cycle counter is read with an architecture-specific
instruction, so each architecture needs its own branch in `src/platform.h`.
