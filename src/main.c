#include <stdio.h>

#include "platform.h"

int main(void)
{
    uint64_t start = cpu_ticks();
    uint64_t total = 0;

    for (uint64_t i = 0; i < 1000000ULL; ++i) {
        total += i;
    }

    printf("platform: %s\n", platform_name());
    printf("sum: %llu\n", (unsigned long long)total);
    printf("elapsed ticks: %llu\n", (unsigned long long)(cpu_ticks() - start));

    return 0;
}
