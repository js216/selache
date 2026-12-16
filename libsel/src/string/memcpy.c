/* SPDX-License-Identifier: MIT */
/* memcpy.c --- Copy n bytes between non-overlapping regions */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* Whole words when both addresses and the size are multiples of four,
 * bytes otherwise for a few, and past that __sel_copy_up, words
 * whatever the alignment: its larger frame is paid only where it pays. */
void *memcpy(void *dest, const void *src, size_t n)
{
    if ((((uintptr_t)dest | (uintptr_t)src | n) & 3u) == 0u) {
        uint32_t *d = dest;
        const uint32_t *s = src;

        for (n >>= 2; n != 0u; --n) {
            *d++ = *s++;
        }
        return dest;
    }
    if (n < 16u) {
        unsigned char *d = dest;
        const unsigned char *s = src;

        while (n--) {
            *d++ = *s++;
        }
        return dest;
    }
    return __sel_copy_up(dest, src, n);
}
