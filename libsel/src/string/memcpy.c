/* SPDX-License-Identifier: MIT */
/* memcpy.c --- Copy n bytes between non-overlapping regions */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include <stdint.h>

/* Whole words when both addresses and the size are multiples of four,
 * bytes otherwise. */
void *memcpy(void *dest, const void *src, size_t n)
{
    if ((((uintptr_t)dest | (uintptr_t)src | n) & 3u) == 0u) {
        uint32_t *d = dest;
        const uint32_t *s = src;

        for (n >>= 2; n != 0u; --n) {
            *d++ = *s++;
        }
    } else {
        unsigned char *d = dest;
        const unsigned char *s = src;

        while (n--) {
            *d++ = *s++;
        }
    }

    return dest;
}
