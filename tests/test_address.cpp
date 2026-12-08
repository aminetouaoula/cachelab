// tests/test_address.cpp
#include "cachelab/address.hpp"

#include <cstdio>
#include <cstdlib>
#include <stdexcept>

static int failures = 0;

#define CHECK(cond)                                                  \
    do {                                                             \
        if (!(cond)) {                                               \
            std::fprintf(stderr, "%s:%d: CHECK failed: %s\n",        \
                         __FILE__, __LINE__, #cond);                 \
            ++failures;                                              \
        }                                                            \
    } while (0)

int main() {
    // Tests go here. Example, once address.hpp exists:
    // cachelab::Address a(0x1234, 64, 16);
    // CHECK(a.offset() == 0x34 % 64);

    if (failures == 0) {
        std::puts("all address tests passed");
        return EXIT_SUCCESS;
    }
    std::fprintf(stderr, "%d failure(s)\n", failures);
    return EXIT_FAILURE;
}
