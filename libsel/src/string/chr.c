/* SPDX-License-Identifier: MIT */
/* chr.c --- The word search under memchr */
/* Copyright (c) 2026 Jakob Kastelic */

#include "str_internal.h"

/* The words searched a block at a time, as cmp.c compares them. */
#define CHR_BLOCK 16u

/* Bytes until p is on a word, then words, a word holding c where the
 * word xor c repeated holds a zero byte, then bytes from that word. */
void *__sel_memchr_big(const unsigned char *p, unsigned char c, size_t n)
{
    unsigned k = (0u - (uintptr_t)p) & 3u;
    uint32_t cc = (uint32_t)c * STR_ONES;
    const uint32_t *w;
    size_t words;
    uint32_t x;

    n -= k;
    for (; k != 0u; --k) {
        if (*p == c) {
            return (void *)p;
        }
        p++;
    }
    w = (const uint32_t *)p;
    words = n >> 2;
    while (words >= CHR_BLOCK) {
        uint32_t acc = 0u;
        unsigned i;

        for (i = 0u; i < CHR_BLOCK; i++) {
            x = w[i] ^ cc;
            acc |= (x - STR_ONES) & ~x;
        }
        if ((acc & STR_HIGHS) != 0u) {
            break;
        }
        w += CHR_BLOCK;
        words -= CHR_BLOCK;
    }
    for (; words != 0u; --words) {
        x = *w ^ cc;
        if (STR_HAS_ZERO(x)) {
            break;
        }
        w++;
    }
    n -= (size_t)((const unsigned char *)w - p);
    p = (const unsigned char *)w;
    for (; n != 0u; --n) {
        if (*p == c) {
            return (void *)p;
        }
        p++;
    }
    return NULL;
}
