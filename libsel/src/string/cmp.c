/* SPDX-License-Identifier: MIT */
/* cmp.c --- The word compare under memcmp */
/* Copyright (c) 2026 Jakob Kastelic */

#include "str_internal.h"

/* The words compared a block at a time: a block's differences gathered
 * with no branch, the words of the block that has one then compared
 * one by one. */
#define CMP_BLOCK 16u

/* Bytes until a is on a word, then words.  Where b is on a word too,
 * each word of b is read whole; where it is not, a word of b is the
 * top of one aligned word and the bottom of the next, as copy.c's
 * __sel_copy_up builds it, no word read that is not wholly in range.
 * The bytes left over are compared one by one. */
int __sel_cmp_big(const unsigned char *a, const unsigned char *b, size_t n)
{
    unsigned k = (0u - (uintptr_t)a) & 3u;
    unsigned off;
    const uint32_t *wa;
    size_t words;
    size_t total;
    int d;

    n -= k;
    for (; k != 0u; --k) {
        d = (int)*a++ - (int)*b++;
        if (d != 0) {
            return d;
        }
    }
    wa = (const uint32_t *)a;
    off = (uintptr_t)b & 3u;
    if (off == 0u) {
        const uint32_t *wb = (const uint32_t *)b;
        uint32_t x, y;

        total = words = n >> 2;
        while (words >= CMP_BLOCK) {
            uint32_t acc = 0u;
            unsigned i;

            for (i = 0u; i < CMP_BLOCK; i++) {
                acc |= wa[i] ^ wb[i];
            }
            if (acc != 0u) {
                break;
            }
            wa += CMP_BLOCK;
            wb += CMP_BLOCK;
            words -= CMP_BLOCK;
        }
        for (; words != 0u; --words) {
            x = *wa++;
            y = *wb++;
            if (x != y) {
                return str_word_diff(x, y);
            }
        }
    } else {
        unsigned sh = off * 8u;
        unsigned rs = 32u - sh;
        const uint32_t *wb = (const uint32_t *)(b - off + 4u);
        uint32_t lo = 0u;
        uint32_t hi, x, y;

        total = words = (n + off - 4u) >> 2;
        for (k = 0u; k < 4u - off; k++) {
            lo |= (uint32_t)b[k] << (8u * k);
        }
        while (words >= CMP_BLOCK) {
            const uint32_t *wa0 = wa;
            const uint32_t *wb0 = wb;
            uint32_t lo0 = lo;
            uint32_t acc = 0u;
            unsigned i;

            for (i = CMP_BLOCK; i != 0u; --i) {
                hi = *wb++;
                acc |= *wa++ ^ (lo | (hi << rs));
                lo = hi >> sh;
            }
            if (acc != 0u) {
                wa = wa0;
                wb = wb0;
                lo = lo0;
                break;
            }
            words -= CMP_BLOCK;
        }
        for (; words != 0u; --words) {
            hi = *wb++;
            y = lo | (hi << rs);
            lo = hi >> sh;
            x = *wa++;
            if (x != y) {
                return str_word_diff(x, y);
            }
        }
    }
    a += total * 4u;
    b += total * 4u;
    n -= total * 4u;
    for (; n != 0u; --n) {
        d = (int)*a++ - (int)*b++;
        if (d != 0) {
            return d;
        }
    }
    return 0;
}
