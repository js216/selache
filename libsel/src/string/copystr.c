/* SPDX-License-Identifier: MIT */
/* copystr.c --- The word copy under strcpy, strncpy, strcat and strncat */
/* Copyright (c) 2026 Jakob Kastelic */

#include "str_internal.h"

/* Bytes until d is on a word, then words while n allows a whole one and
 * it holds no terminator: where s is on a word too, words of s whole;
 * where it is not, each made of two of its words, the second read only
 * once the first's part shows no terminator.  Then bytes. */
unsigned char *__sel_copy_str(unsigned char *d, const unsigned char *s, size_t n)
{
    unsigned off;
    uint32_t *wd;
    uint32_t x;

    while (!STR_ALIGNED(d)) {
        if (n == 0u || *s == 0u) {
            return d;
        }
        *d++ = *s++;
        n--;
    }
    wd = (uint32_t *)d;
    off = (uintptr_t)s & 3u;
    if (off == 0u) {
        const uint32_t *ws = (const uint32_t *)s;

        while (n >= 4u) {
            x = *ws;
            if (STR_HAS_ZERO(x)) {
                break;
            }
            *wd++ = x;
            ws++;
            n -= 4u;
        }
    } else {
        unsigned sh = off * 8u;
        unsigned rs = 32u - sh;
        uint32_t fill = 0xFFFFFFFFu << rs;
        const uint32_t *ws = (const uint32_t *)(s - off);
        uint32_t lo = *ws++ >> sh;
        uint32_t hi;

        while (n >= 4u && !STR_HAS_ZERO(lo | fill)) {
            hi = *ws;
            x = lo | (hi << rs);
            if (STR_HAS_ZERO(x)) {
                break;
            }
            *wd++ = x;
            lo = hi >> sh;
            ws++;
            n -= 4u;
        }
    }
    s += (unsigned char *)wd - d;
    d = (unsigned char *)wd;
    while (n != 0u && *s != 0u) {
        *d++ = *s++;
        n--;
    }
    return d;
}
