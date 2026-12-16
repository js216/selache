/* SPDX-License-Identifier: MIT */
/* copy.c --- The word copies under memcpy and memmove */
/* Copyright (c) 2026 Jakob Kastelic */

#include "str_internal.h"

/* Up: bytes until d is on a word, then words.  Where s is on a word
 * too, each is copied whole; where it is not, an output word is the
 * top of one source word and the bottom of the next, the next loaded
 * only while it lies wholly in the range and the first's bytes in
 * range gathered one by one.  The bytes left over go one by one.  Every
 * word is read before the word below it is written, so a destination
 * below the source may overlap it.  Both return d as it was given. */
void *__sel_copy_up(unsigned char *d, const unsigned char *s, size_t n)
{
    void *ret = d;

    if (n >= 8u) {
        unsigned off;
        unsigned k = (0u - (uintptr_t)d) & 3u;

        n -= k;
        for (; k != 0u; --k) {
            *d++ = *s++;
        }
        off = (uintptr_t)s & 3u;
        if (off == 0u) {
            uint32_t *wd = (uint32_t *)d;
            const uint32_t *ws = (const uint32_t *)s;
            size_t k;

            for (k = n >> 2; k != 0u; --k) {
                *wd++ = *ws++;
            }
            d = (unsigned char *)wd;
            s = (const unsigned char *)ws;
            n &= 3u;
        } else {
            unsigned sh = off * 8u;
            unsigned rs = 32u - sh;
            const uint32_t *ws = (const uint32_t *)(s - off + 4u);
            uint32_t *wd = (uint32_t *)d;
            uint32_t lo = 0u;
            uint32_t hi;
            size_t words = (n + off - 4u) >> 2;
            size_t k;
            unsigned b;

            for (b = 0u; b < 4u - off; b++) {
                lo |= (uint32_t)s[b] << (8u * b);
            }
            for (k = words; k != 0u; --k) {
                hi = *ws++;
                *wd++ = lo | (hi << rs);
                lo = hi >> sh;
            }
            d += words * 4u;
            s += words * 4u;
            n -= words * 4u;
        }
    }
    while (n != 0u) {
        *d++ = *s++;
        n--;
    }
    return ret;
}

/* Down: the mirror of up, from the last byte, so a destination above
 * the source may overlap it. */
void *__sel_copy_down(unsigned char *d, const unsigned char *s, size_t n)
{
    void *ret = d;

    d += n;
    s += n;
    if (n >= 8u) {
        unsigned off;
        unsigned k = (uintptr_t)d & 3u;

        n -= k;
        for (; k != 0u; --k) {
            *--d = *--s;
        }
        off = (uintptr_t)s & 3u;
        if (off == 0u) {
            uint32_t *wd = (uint32_t *)d;
            const uint32_t *ws = (const uint32_t *)s;
            size_t k;

            for (k = n >> 2; k != 0u; --k) {
                *--wd = *--ws;
            }
            d = (unsigned char *)wd;
            s = (const unsigned char *)ws;
            n &= 3u;
        } else {
            unsigned sh = off * 8u;
            unsigned rs = 32u - sh;
            const uint32_t *ws = (const uint32_t *)(s - off);
            uint32_t *wd = (uint32_t *)d;
            uint32_t carry = 0u;
            uint32_t lo;
            size_t words = (n - off) >> 2;
            size_t k;
            unsigned b;

            for (b = 0u; b < off; b++) {
                carry |= (uint32_t)s[(int)b - (int)off] << (rs + 8u * b);
            }
            for (k = words; k != 0u; --k) {
                lo = *--ws;
                *--wd = (lo >> sh) | carry;
                carry = lo << rs;
            }
            d -= words * 4u;
            s -= words * 4u;
            n -= words * 4u;
        }
    }
    while (n != 0u) {
        *--d = *--s;
        n--;
    }
    return ret;
}
