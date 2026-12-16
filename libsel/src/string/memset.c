/* SPDX-License-Identifier: MIT */
/* memset.c --- Fill n bytes with a byte value */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* Whole words when the address and the size are multiples of four,
 * bytes for a few; past that bytes up to a word, the words, and the
 * bytes left. */
void *memset(void *s, int c, size_t n)
{
    unsigned char val = (unsigned char)c;

    if ((((uintptr_t)s | n) & 3u) == 0u) {
        uint32_t *p = s;
        uint32_t word = (uint32_t)val * STR_ONES;

        for (n >>= 2; n != 0u; --n) {
            *p++ = word;
        }
        return s;
    }
    if (n < 16u) {
        unsigned char *p = s;

        while (n--) {
            *p++ = val;
        }
        return s;
    }
    {
        unsigned char *p = s;
        uint32_t *w;
        uint32_t word = (uint32_t)val * STR_ONES;
        unsigned k = (0u - (uintptr_t)p) & 3u;

        n -= k;
        for (; k != 0u; --k) {
            *p++ = val;
        }
        w = (uint32_t *)p;
        for (k = n >> 2; k != 0u; --k) {
            *w++ = word;
        }
        p = (unsigned char *)w;
        for (k = n & 3u; k != 0u; --k) {
            *p++ = val;
        }
    }
    return s;
}
