/* SPDX-License-Identifier: MIT */
/* str_internal.h --- Word-at-a-time helpers of the string routines */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef STR_INTERNAL_H
#define STR_INTERNAL_H

#include <stddef.h>
#include <stdint.h>

/* The routines read and write whole 32-bit words where the bytes they
 * cover allow it, bytes elsewhere.  Memory is byte addressed, a word
 * holds four bytes, the lowest address in its low eight bits (little
 * endian, as on the hosts libsel's tests run on).  A routine given a
 * size never reads or writes a byte outside the range it names; a
 * string routine reads the aligned words that hold a byte of the
 * string, which may hold a byte past its terminator too, but never a
 * word that holds none of its bytes, and writes only its own bytes. */

/* Each byte of a word, the value of a byte repeated. */
#define STR_ONES  0x01010101u
#define STR_HIGHS 0x80808080u

/* The high bits of word x's zero bytes, and maybe of bytes above the
 * first zero (where a borrow runs into them), but of no byte below it:
 * not zero exactly when x holds a zero byte. */
#define STR_ZBITS(x) (((x) - STR_ONES) & ~(x) & STR_HIGHS)

/* Whether word x holds a zero byte. */
#define STR_HAS_ZERO(x) (STR_ZBITS(x) != 0u)

/* All ones in the off bytes at the bottom of a word (off 0 to 3): an
 * aligned word's bytes below a string's first, set so they are neither
 * a terminator nor a byte sought. */
#define STR_BELOW(off) ((1u << ((off) * 8u)) - 1u)

/* Whether an address is a word's first byte. */
#define STR_ALIGNED(p) (((uintptr_t)(p) & 3u) == 0u)

/* The copies under memcpy and memmove for sizes of 16 bytes and more:
 * up from the first byte, which the forward overlap of memmove (d
 * below s) allows, and down from the last.  Each returns d. */
void *__sel_copy_up(unsigned char *d, const unsigned char *s, size_t n);
void *__sel_copy_down(unsigned char *d, const unsigned char *s, size_t n);

/* Copy the bytes of string s to d, n at most, not its terminator:
 * the end of those copied in d (copystr.c). */
unsigned char *__sel_copy_str(unsigned char *d, const unsigned char *s, size_t n);

/* The length of the first part of string s whose bytes are all in
 * string set (reject 0) or none of them (reject 1): strspn and
 * strcspn (span.c). */
size_t __sel_span(const unsigned char *s, const unsigned char *set, int reject);

/* memchr for sizes of 16 bytes and more (chr.c). */
void *__sel_memchr_big(const unsigned char *p, unsigned char c, size_t n);

/* strcmp and strncmp of strings at different places in their words. */
int __sel_strcmp_apart(const unsigned char *a, const unsigned char *b);
int __sel_strncmp_apart(const unsigned char *a, const unsigned char *b, size_t n);

/* memcmp for sizes of 16 bytes and more. */
int __sel_cmp_big(const unsigned char *a, const unsigned char *b, size_t n);

/* The place in a word of the byte whose high bit is the lowest set in
 * t, t not zero and holding only high bits: alone, that bit is
 * 1 << (8 k + 7), and the product puts k in the top byte.  Of
 * STR_ZBITS, the place of the first zero byte. */
static inline size_t str_first(uint32_t t)
{
    return (size_t)((((t & (0u - t)) >> 7) * 0x00010203u) >> 24);
}

/* The high bits of exactly word y's zero bytes. */
static inline uint32_t str_zbytes(uint32_t y)
{
    return ~(((y & 0x7F7F7F7Fu) + 0x7F7F7F7Fu) | y | 0x7F7F7F7Fu);
}

/* The place in a word of the byte whose high bit is the highest set in
 * t, t not zero and holding only high bits. */
static inline size_t str_last(uint32_t t)
{
    return (size_t)(t > 0xFFu) + (size_t)(t > 0xFFFFu) + (size_t)(t > 0xFFFFFFu);
}

/* The difference of the first bytes of words x and y that differ, the
 * byte at the lower address first: x and y must differ. */
static inline int str_word_diff(uint32_t x, uint32_t y)
{
    size_t k = str_first(~str_zbytes(x ^ y) & STR_HIGHS) * 8u;

    return (int)((x >> k) & 0xFFu) - (int)((y >> k) & 0xFFu);
}

/* The code below keeps the common case falling through its tests,
 * for a branch taken costs more than one not, and counts its loops
 * where it can, which then run with no test at all. */

/* The terminator of string s: words from the one holding its first
 * byte, the bytes below it taken as not zero, four tests a pass. */
static inline const unsigned char *str_end(const unsigned char *s)
{
    unsigned off = (uintptr_t)s & 3u;
    const uint32_t *w = (const uint32_t *)(s - off);
    uint32_t x = *w | STR_BELOW(off);

    if (!STR_HAS_ZERO(x)) {
        w++;
        for (;;) {
            x = *w;
            if (STR_HAS_ZERO(x)) {
                break;
            }
            w++;
            x = *w;
            if (STR_HAS_ZERO(x)) {
                break;
            }
            w++;
            x = *w;
            if (STR_HAS_ZERO(x)) {
                break;
            }
            w++;
            x = *w;
            if (STR_HAS_ZERO(x)) {
                break;
            }
            w++;
        }
    }
    return (const unsigned char *)w + str_first(STR_ZBITS(x));
}

/* Copy word x's bytes up to its first zero byte, that one too, to d,
 * which is on a word. */
static inline void str_put_last(unsigned char *d, uint32_t x)
{
    size_t k;

    for (k = str_first(STR_ZBITS(x)) + 1u; k != 0u; --k) {
        *d++ = (unsigned char)x;
        x >>= 8;
    }
}

/* Copy string s, its terminator too, to d.  Where both are on words,
 * words until one holds the terminator, and that word's bytes up to it
 * from the register; elsewhere bytes until d is on a word, then the
 * same if s is on one too, __sel_copy_str if not. */
static inline void str_put(unsigned char *d, const unsigned char *s)
{
    uint32_t *wd;
    const uint32_t *ws;
    uint32_t x;

    if (STR_ALIGNED((uintptr_t)d | (uintptr_t)s)) {
        wd = (uint32_t *)d;
        ws = (const uint32_t *)s;
        x = *ws;
        while (!STR_HAS_ZERO(x)) {
            *wd++ = x;
            x = *++ws;
        }
        str_put_last((unsigned char *)wd, x);
        return;
    }
    while (!STR_ALIGNED(d)) {
        if ((*d++ = *s++) == 0u) {
            return;
        }
    }
    if (!STR_ALIGNED(s)) {
        *__sel_copy_str(d, s, (size_t)-1) = 0u;
        return;
    }
    wd = (uint32_t *)d;
    ws = (const uint32_t *)s;
    x = *ws;
    while (!STR_HAS_ZERO(x)) {
        *wd++ = x;
        x = *++ws;
    }
    str_put_last((unsigned char *)wd, x);
}

/* Copy the bytes of string s to d, n at most, not its terminator, and
 * return their end in d: where both are on words, words while n allows
 * a whole one and it holds no terminator; elsewhere, for 16 bytes or
 * more, __sel_copy_str; then bytes. */
static inline unsigned char *str_putn(unsigned char *d, const unsigned char *s, size_t n)
{
    if (STR_ALIGNED((uintptr_t)d | (uintptr_t)s)) {
        uint32_t *wd = (uint32_t *)d;
        const uint32_t *ws = (const uint32_t *)s;
        uint32_t x;

        while (n >= 4u) {
            x = *ws;
            if (STR_HAS_ZERO(x)) {
                break;
            }
            *wd++ = x;
            ws++;
            n -= 4u;
        }
        d = (unsigned char *)wd;
        s = (const unsigned char *)ws;
    } else if (n >= 16u) {
        unsigned char *e = __sel_copy_str(d, s, n);

        n -= (size_t)(e - d);
        s += e - d;
        d = e;
    }
    while (n != 0u && *s != 0u) {
        *d++ = *s++;
        n--;
    }
    return d;
}

/* For a set of one byte c, not zero: words from the one holding s's
 * first byte, its bytes before s taken as in the part, until one holds
 * a byte other than c (reject 0) or c or the terminator (reject 1);
 * the first such ends the part. */
static inline size_t str_span1(const unsigned char *s, unsigned char c, int reject)
{
    uint32_t cc = (uint32_t)c * STR_ONES;
    unsigned off = (uintptr_t)s & 3u;
    const uint32_t *w = (const uint32_t *)(s - off);
    uint32_t below = STR_BELOW(off);
    uint32_t x = *w;
    uint32_t t;

    if (reject) {
        t = STR_ZBITS(x | below) | STR_ZBITS((x ^ cc) | below);
        while (t == 0u) {
            x = *++w;
            t = STR_ZBITS(x) | STR_ZBITS(x ^ cc);
        }
    } else {
        x = (x & ~below) | (cc & below);
        while (x == cc) {
            x = *++w;
        }
        t = ~str_zbytes(x ^ cc) & STR_HIGHS;
    }
    return (size_t)((const unsigned char *)w + str_first(t) - s);
}

/* __sel_span, by str_span1 where set holds one byte. */
static inline size_t str_span(const unsigned char *s, const unsigned char *set, int reject)
{
    if (set[0] != 0u && set[1] == 0u) {
        return str_span1(s, set[0], reject);
    }
    return __sel_span(s, set, reject);
}

#endif
