/* SPDX-License-Identifier: MIT */
/* memset.c --- Fill n bytes with a given value */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include <stdint.h>

/* Whole words when the address and the size are multiples of four,
 * bytes otherwise. */
void *memset(void *s, int c, size_t n)
{
    unsigned char val = (unsigned char)c;

    if ((((uintptr_t)s | n) & 3u) == 0u) {
        uint32_t *p = s;
        uint32_t word = (uint32_t)val * 0x01010101u;

        for (n >>= 2; n != 0u; --n) {
            *p++ = word;
        }
    } else {
        unsigned char *p = s;

        while (n--) {
            *p++ = val;
        }
    }

    return s;
}
