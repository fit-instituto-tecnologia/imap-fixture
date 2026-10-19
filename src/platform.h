#ifndef PLATFORM_H
#define PLATFORM_H

#include <stdint.h>

/*
 * Compile-time CPU dispatch. Each supported architecture provides its own
 * cycle counter and a human-readable name; there is no portable fallback,
 * because the counter is read with an architecture-specific instruction.
 */

#if defined(__x86_64__)

#include <immintrin.h>

static inline uint64_t cpu_ticks(void)
{
    return (uint64_t)__rdtsc();
}

static inline const char *platform_name(void)
{
    return "x86-64";
}

#elif defined(__aarch64__)

static inline uint64_t cpu_ticks(void)
{
    uint64_t ticks;
    __asm__ volatile("mrs %0, cntvct_el0" : "=r"(ticks));
    return ticks;
}

static inline const char *platform_name(void)
{
    return "aarch64";
}

#else

#error "platform.h: unsupported CPU architecture - no cpu_ticks()/platform_name() implementation"

#endif

#endif /* PLATFORM_H */
