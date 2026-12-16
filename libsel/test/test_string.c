/* SPDX-License-Identifier: MIT */
/* test_string.c --- Tests for string.h functions */
/* Copyright (c) 2026 Jakob Kastelic */

#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include "../include/string.h"

#define TEST(name) static void name(void)
#define ASSERT(cond) do { \
    if (!(cond)) { \
        printf("\033[31mFAIL:\033[0m %s:%d: %s\n", __FILE__, __LINE__, #cond); \
        exit(1); \
    } \
} while (0)
#define PASS(name) printf("\033[32mPASS:\033[0m %s\n", name)
#define RUN(fn) do { fn(); PASS(#fn); } while (0)

TEST(test_memcpy)
{
    char src[] = "hello";
    char dst[8];

    memcpy(dst, src, 6);
    ASSERT(dst[0] == 'h' && dst[4] == 'o' && dst[5] == '\0');

    /* zero length */
    dst[0] = 'x';
    memcpy(dst, src, 0);
    ASSERT(dst[0] == 'x');
}

TEST(test_memmove)
{
    char buf[16] = "abcdef";

    /* non-overlapping */
    memmove(buf + 8, buf, 6);
    ASSERT(buf[8] == 'a' && buf[12] == 'e');

    /* forward overlap: src before dest */
    char ov1[] = "0123456789";
    memmove(ov1 + 2, ov1, 5);
    ASSERT(ov1[2] == '0' && ov1[3] == '1' && ov1[6] == '4');

    /* backward overlap: dest before src */
    char ov2[] = "0123456789";
    memmove(ov2, ov2 + 2, 5);
    ASSERT(ov2[0] == '2' && ov2[1] == '3' && ov2[4] == '6');
}

TEST(test_memset)
{
    char buf[8];

    memset(buf, 'A', 5);
    ASSERT(buf[0] == 'A' && buf[4] == 'A');

    /* zero length */
    buf[0] = 'B';
    memset(buf, 'C', 0);
    ASSERT(buf[0] == 'B');

    /* fill with 0 */
    memset(buf, 0, 5);
    ASSERT(buf[0] == '\0' && buf[4] == '\0');
}

/* memcpy and memset move whole words when the addresses and the size are
 * multiples of four.  Sizes 0 to 9, 16, 32, 127, 128 and 129; memcpy with
 * the destination and the source each 0 to 3 bytes off a word boundary,
 * memset with the address 0 to 3 bytes off and four values; the return
 * value and every byte of a guarded buffer against a byte loop.  Overlap is
 * not tested.  Returns how many of the 960 checks failed. */
#define MW_WORDS 40u
#define MW_BYTES (MW_WORDS * 4u)
#define MW_LEAD 8u

typedef void *(*mw_copy)(void *, const void *, size_t);
typedef void *(*mw_fill)(void *, int, size_t);

static int mw_same(const unsigned char *x, const unsigned char *y)
{
    unsigned i;

    for (i = 0u; i < MW_BYTES; ++i) {
        if (x[i] != y[i]) {
            return 0;
        }
    }
    return 1;
}

static unsigned mem_words_failures(mw_copy copy, mw_fill fill, unsigned *checks)
{
    /* Word arrays, so that offset 0 is on a word boundary. */
    static uint32_t src_words[MW_WORDS], dst_words[MW_WORDS], ref_words[MW_WORDS];
    static const unsigned sizes[] = {
        0u, 1u, 2u, 3u, 4u, 5u, 6u, 7u, 8u, 9u, 16u, 32u, 127u, 128u, 129u
    };
    static const int values[] = { 0, 0xA5, 0x1FF, -1 };
    unsigned char *src = (unsigned char *)src_words;
    unsigned char *dst = (unsigned char *)dst_words;
    unsigned char *ref = (unsigned char *)ref_words;
    unsigned s, a, b, v, i, failed = 0u;

    *checks = 0u;
    for (s = 0u; s < sizeof(sizes) / sizeof(sizes[0]); ++s) {
        unsigned size = sizes[s];

        for (a = 0u; a < 4u; ++a) {
            for (b = 0u; b < 4u; ++b) {
                for (i = 0u; i < MW_BYTES; ++i) {
                    src[i] = (unsigned char)(i * 7u + 3u);
                    dst[i] = 0xEEu;
                    ref[i] = 0xEEu;
                }
                for (i = 0u; i < size; ++i) {
                    ref[MW_LEAD + a + i] = src[MW_LEAD + b + i];
                }
                failed += copy(dst + MW_LEAD + a, src + MW_LEAD + b, size) !=
                          (void *)(dst + MW_LEAD + a);
                failed += !mw_same(dst, ref);
                *checks += 2u;
            }
            for (v = 0u; v < sizeof(values) / sizeof(values[0]); ++v) {
                for (i = 0u; i < MW_BYTES; ++i) {
                    dst[i] = 0x11u;
                    ref[i] = 0x11u;
                }
                for (i = 0u; i < size; ++i) {
                    ref[MW_LEAD + a + i] = (unsigned char)values[v];
                }
                failed += fill(dst + MW_LEAD + a, values[v], size) !=
                          (void *)(dst + MW_LEAD + a);
                failed += !mw_same(dst, ref);
                *checks += 2u;
            }
        }
    }
    return failed;
}

/* Controls: the word path taken whatever the size. */
static void *size_blind_memcpy(void *dest, const void *src, size_t n)
{
    if ((((uintptr_t)dest | (uintptr_t)src) & 3u) == 0u) {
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

static void *size_blind_memset(void *s, int c, size_t n)
{
    unsigned char val = (unsigned char)c;

    if (((uintptr_t)s & 3u) == 0u) {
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

TEST(test_mem_word_paths)
{
    unsigned checks;

    ASSERT(mem_words_failures(memcpy, memset, &checks) == 0u);
    ASSERT(checks == 960u);

    /* The controls lose the last 1 to 3 bytes of the nine sizes that are
     * not multiples of four, at offset 0: 9 copies and 36 fills. */
    ASSERT(mem_words_failures(size_blind_memcpy, size_blind_memset, &checks) == 45u);
}

TEST(test_memcmp)
{
    ASSERT(memcmp("abc", "abc", 3) == 0);
    ASSERT(memcmp("abc", "abd", 3) < 0);
    ASSERT(memcmp("abd", "abc", 3) > 0);
    ASSERT(memcmp("abx", "aby", 2) == 0);
}

TEST(test_memchr)
{
    const char *s = "hello";
    ASSERT(memchr(s, 'l', 5) == s + 2);
    ASSERT(memchr(s, 'z', 5) == NULL);
    ASSERT(memchr(s, 'h', 0) == NULL);
}

TEST(test_strlen)
{
    ASSERT(strlen("") == 0);
    ASSERT(strlen("hello") == 5);
}

TEST(test_strcmp)
{
    ASSERT(strcmp("abc", "abc") == 0);
    ASSERT(strcmp("abc", "abd") < 0);
    ASSERT(strcmp("abd", "abc") > 0);
    ASSERT(strcmp("", "a") < 0);
    ASSERT(strcmp("a", "") > 0);
}

TEST(test_strncmp)
{
    ASSERT(strncmp("abcx", "abcy", 3) == 0);
    ASSERT(strncmp("abc", "abd", 3) < 0);
    ASSERT(strncmp("abc", "abc", 0) == 0);
}

TEST(test_strcpy)
{
    char buf[16];
    strcpy(buf, "hello");
    ASSERT(buf[0] == 'h' && buf[5] == '\0');
}

TEST(test_strncpy)
{
    char buf[8];

    strncpy(buf, "hi", 8);
    ASSERT(buf[0] == 'h' && buf[1] == 'i');
    /* padding with NUL */
    ASSERT(buf[2] == '\0' && buf[7] == '\0');
}

TEST(test_strcat)
{
    char buf[16] = "hello";
    strcat(buf, " world");
    ASSERT(buf[0] == 'h' && buf[5] == ' ' && buf[10] == 'd' && buf[11] == '\0');
}

TEST(test_strncat)
{
    char buf[16] = "hello";
    strncat(buf, " world!", 6);
    ASSERT(buf[5] == ' ' && buf[10] == 'd' && buf[11] == '\0');
}

TEST(test_strchr)
{
    const char *s = "abcabc";

    /* found at start */
    ASSERT(strchr(s, 'a') == s);
    /* found in middle */
    ASSERT(strchr(s, 'b') == s + 1);
    /* not found */
    ASSERT(strchr(s, 'z') == NULL);
    /* NUL char search */
    ASSERT(strchr(s, '\0') == s + 6);
}

TEST(test_strrchr)
{
    const char *s = "abcabc";

    ASSERT(strrchr(s, 'a') == s + 3);
    ASSERT(strrchr(s, 'c') == s + 5);
    ASSERT(strrchr(s, 'z') == NULL);
    ASSERT(strrchr(s, '\0') == s + 6);
}

TEST(test_strstr)
{
    const char *s = "hello world";

    ASSERT(strstr(s, "world") == s + 6);
    ASSERT(strstr(s, "xyz") == NULL);
    ASSERT(strstr(s, "") == s);
}

TEST(test_strpbrk)
{
    const char *s = "hello";

    ASSERT(strpbrk(s, "lo") == s + 2);
    ASSERT(strpbrk(s, "xyz") == NULL);
}

TEST(test_strspn)
{
    ASSERT(strspn("aabbc", "ab") == 4);
    ASSERT(strspn("xyz", "ab") == 0);
    ASSERT(strspn("", "ab") == 0);
}

TEST(test_strcspn)
{
    ASSERT(strcspn("hello", "lo") == 2);
    ASSERT(strcspn("hello", "xyz") == 5);
    ASSERT(strcspn("", "ab") == 0);
}

TEST(test_strtok)
{
    char s[] = "one,,two,three";
    char *tok;

    tok = strtok(s, ",");
    ASSERT(tok != NULL);
    ASSERT(strcmp(tok, "one") == 0);

    tok = strtok(NULL, ",");
    ASSERT(tok != NULL);
    ASSERT(strcmp(tok, "two") == 0);

    tok = strtok(NULL, ",");
    ASSERT(tok != NULL);
    ASSERT(strcmp(tok, "three") == 0);

    tok = strtok(NULL, ",");
    ASSERT(tok == NULL);
}

TEST(test_strerror)
{
    ASSERT(strerror(0) != NULL);
    ASSERT(strerror(1) != NULL);
}

/* Every routine against a byte at a time reference over every
 * alignment of its pointers within a word, sizes about those where the
 * words start and end, and contents with bytes above 0x7F, the buffers
 * around each result checked unchanged (as xtest's
 * cctest_libsel_string_sweep on the SHARC).  A check that fails returns
 * its line. */

#define BUF 400

static unsigned char a[BUF], b[BUF], ra[BUF], rb[BUF];
static unsigned seed = 12345u;

static unsigned char rnd(void)
{
    seed = seed * 1103515245u + 12345u;
    return (unsigned char)(seed >> 16);
}

/* A byte that is not zero. */
static unsigned char rnz(void)
{
    unsigned char c;

    do {
        c = rnd();
    } while (c == 0u);
    return c;
}

static void fill(unsigned char *p, size_t n)
{
    size_t i;

    for (i = 0; i < n; i++) {
        p[i] = rnz();
    }
}

static int same(const unsigned char *p, const unsigned char *q, size_t n)
{
    size_t i;

    for (i = 0; i < n; i++) {
        if (p[i] != q[i]) {
            return 0;
        }
    }
    return 1;
}

static int sign(int x)
{
    return (x > 0) - (x < 0);
}

static const size_t sizes[] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 11, 12, 13, 15, 16, 17, 19, 20, 23, 24,
    31, 32, 33, 47, 64, 65, 129,
};
#define NSIZES (sizeof sizes / sizeof sizes[0])

#define SWEEP(c) do { if (!(c)) { return __LINE__; } } while (0)

static int check_mem(void)
{
    size_t k, i, n;
    unsigned od, os;
    int dl;

    for (k = 0; k < NSIZES; k++) {
        size_t w;

        n = sizes[k];
        w = n + 24;
        for (od = 0; od < 4; od++) {
            for (os = 0; os < 4; os++) {
                /* memcpy */
                fill(a, w);
                fill(b, w);
                memcpy(ra, a, w);
                for (i = 0; i < n; i++) {
                    ra[8 + od + i] = b[8 + os + i];
                }
                SWEEP(memcpy(a + 8 + od, b + 8 + os, n) == a + 8 + od);
                SWEEP(same(a, ra, w));

                /* memcmp: equal, then a byte above or below */
                memcpy(a + 8 + od, b + 8 + os, n);
                SWEEP(memcmp(a + 8 + od, b + 8 + os, n) == 0);
                if (n != 0) {
                    size_t at[3];
                    unsigned j;

                    at[0] = 0;
                    at[1] = n / 2;
                    at[2] = n - 1;
                    for (j = 0; j < 3; j++) {
                        unsigned char keep = a[8 + od + at[j]];

                        a[8 + od + at[j]] = (unsigned char)(b[8 + os + at[j]] ^ 0x80u);
                        SWEEP(sign(memcmp(a + 8 + od, b + 8 + os, n))
                              == sign((int)a[8 + od + at[j]] - (int)b[8 + os + at[j]]));
                        SWEEP(sign(memcmp(b + 8 + os, a + 8 + od, n))
                              == -sign((int)a[8 + od + at[j]] - (int)b[8 + os + at[j]]));
                        a[8 + od + at[j]] = keep;
                    }
                    /* a difference past n does not count */
                    a[8 + od + n] = (unsigned char)(b[8 + os + n] + 1u);
                    SWEEP(memcmp(a + 8 + od, b + 8 + os, n) == 0);
                }
            }
            /* memset, with an int beyond a byte */
            {
                static const int vals[] = { 0, 0x5A, 0xFF, 0x1A5, -1 };
                unsigned j;

                for (j = 0; j < 5; j++) {
                    fill(a, w);
                    memcpy(ra, a, w);
                    for (i = 0; i < n; i++) {
                        ra[8 + od + i] = (unsigned char)vals[j];
                    }
                    SWEEP(memset(a + 8 + od, vals[j], n) == a + 8 + od);
                    SWEEP(same(a, ra, w));
                }
            }
            /* memchr: the byte at each of several places, and just past n */
            {
                size_t pos[5];
                unsigned j;

                pos[0] = 0;
                pos[1] = n / 2;
                pos[2] = n ? n - 1 : 0;
                pos[3] = n;
                pos[4] = n + 3;
                for (j = 0; j < 5; j++) {
                    unsigned char c = (unsigned char)(0xC3u + j);
                    unsigned char *p = a + 8 + od;
                    unsigned char *want;

                    fill(a, w);
                    for (i = 0; i < w; i++) {
                        if (a[i] == c) {
                            a[i] = 1u;
                        }
                    }
                    p[pos[j]] = c;
                    want = pos[j] < n ? p + pos[j] : NULL;
                    SWEEP(memchr(p, c, n) == want);
                    SWEEP(memchr(p, c - 256, n) == want);
                    p[pos[j]] = 0u;
                    SWEEP(memchr(p, 0, n) == want);
                }
            }
        }
        /* memmove within one buffer, shifts either way of 0 to 9 */
        for (os = 0; os < 4; os++) {
            for (dl = -9; dl <= 9; dl++) {
                unsigned char *s = a + 16 + os;
                unsigned char *d = s + dl;

                fill(a, w + 16);
                memcpy(ra, a, w + 16);
                memcpy(rb, s, n);
                for (i = 0; i < n; i++) {
                    ra[16 + os + dl + (int)i] = rb[i];
                }
                SWEEP(memmove(d, s, n) == d);
                SWEEP(same(a, ra, w + 16));
            }
        }
    }
    return 0;
}

/* A string of n bytes not zero at p, then its terminator, then bytes
   not zero. */
static void str(unsigned char *p, size_t n)
{
    fill(p, n);
    p[n] = 0u;
    fill(p + n + 1, 8);
}

static size_t ref_len(const unsigned char *s)
{
    size_t n = 0;

    while (s[n] != 0u) {
        n++;
    }
    return n;
}

static int in(unsigned char c, const unsigned char *set)
{
    for (; *set != 0u; set++) {
        if (*set == c) {
            return 1;
        }
    }
    return 0;
}

static int check_str(void)
{
    size_t k, i, n, m;
    unsigned od, os;

    for (k = 0; k < NSIZES; k++) {
        size_t w;

        n = sizes[k];
        w = n + 24;
        for (od = 0; od < 4; od++) {
            unsigned char *s = a + 8 + od;
            unsigned j;

            /* strlen */
            str(s, n);
            SWEEP(strlen((char *)s) == n);

            /* strchr, strrchr: the byte at none, one and two places */
            for (j = 0; j < 4; j++) {
                unsigned char c = (unsigned char)(0x81u + j);
                unsigned char *first = NULL;
                unsigned char *last = NULL;

                str(s, n);
                for (i = 0; i < n + 9; i++) {
                    if (s[i] == c) {
                        s[i] = 2u;
                    }
                }
                if (n != 0 && j >= 1) {
                    first = s + (j == 1 ? 0 : j == 2 ? n / 3 : n - 1);
                    *first = c;
                    last = first;
                    if (j >= 2 && first + 1 < s + n) {
                        last = s + n - 1;
                        *last = c;
                    }
                }
                s[n + 1] = c;  /* past the terminator, not to be found */
                SWEEP(strchr((char *)s, c) == (char *)first);
                SWEEP(strchr((char *)s, c - 256) == (char *)first);
                SWEEP(strrchr((char *)s, c) == (char *)last);
                SWEEP(strrchr((char *)s, c + 256) == (char *)last);
                SWEEP(strchr((char *)s, 0) == (char *)s + n);
                SWEEP(strrchr((char *)s, 0) == (char *)s + n);
            }

            for (os = 0; os < 4; os++) {
                unsigned char *t = b + 8 + os;

                /* strcmp, strncmp: equal, a byte above or below, a
                   prefix */
                str(s, n);
                memcpy(t, s, n + 1);
                t[n + 1] = (unsigned char)(s[n + 1] + 1u);
                SWEEP(strcmp((char *)s, (char *)t) == 0);
                SWEEP(strncmp((char *)s, (char *)t, n + 5) == 0);
                SWEEP(strncmp((char *)s, (char *)t, (size_t)-1) == 0);
                for (j = 0; j < 3 && n != 0; j++) {
                    size_t at = j == 0 ? 0 : j == 1 ? n / 2 : n - 1;
                    int want;

                    t[at] = (unsigned char)(s[at] ^ 0x80u);
                    if (t[at] == 0u) {
                        t[at] = 0x80u;
                    }
                    want = sign((int)s[at] - (int)t[at]);
                    SWEEP(sign(strcmp((char *)s, (char *)t)) == want);
                    SWEEP(sign(strcmp((char *)t, (char *)s)) == -want);
                    SWEEP(sign(strncmp((char *)s, (char *)t, n)) == want);
                    SWEEP(sign(strncmp((char *)s, (char *)t, (size_t)-1)) == want);
                    SWEEP(strncmp((char *)s, (char *)t, at) == 0);
                    SWEEP(sign(strncmp((char *)s, (char *)t, at + 1)) == want);
                    t[at] = s[at];
                    /* t ends at the place: s is greater */
                    t[at] = 0u;
                    SWEEP(strcmp((char *)s, (char *)t) > 0);
                    SWEEP(strcmp((char *)t, (char *)s) < 0);
                    SWEEP(strncmp((char *)s, (char *)t, at) == 0);
                    SWEEP(strncmp((char *)t, (char *)s, at + 1) < 0);
                    t[at] = s[at];
                }

                /* strcpy, strncpy, strcat, strncat into b */
                str(s, n);
                fill(b, w);
                memcpy(rb, b, w);
                memcpy(rb + 8 + os, s, n + 1);
                SWEEP(strcpy((char *)t, (char *)s) == (char *)t);
                SWEEP(same(b, rb, w));
                for (j = 0; j < 6; j++) {
                    m = j == 0 ? 0 : j == 1 ? 1 : j == 2 ? n / 2 : n + j - 3;
                    fill(b, w);
                    memcpy(rb, b, w);
                    for (i = 0; i < m; i++) {
                        rb[8 + os + i] = i < n ? s[i] : 0u;
                    }
                    SWEEP(strncpy((char *)t, (char *)s, m) == (char *)t);
                    SWEEP(same(b, rb, w));
                }
                for (j = 0; j < 3; j++) {
                    size_t dl = j == 0 ? 0 : j == 1 ? 3 : 18;
                    unsigned q;

                    str(t, dl);
                    memcpy(rb, b, w + dl);
                    memcpy(rb + 8 + os + dl, s, n + 1);
                    SWEEP(strcat((char *)t, (char *)s) == (char *)t);
                    SWEEP(same(b, rb, w + dl));
                    for (q = 0; q < 5; q++) {
                        m = q == 0 ? 0 : q == 1 ? 1 : q == 2 ? n / 2 : n + q - 3;
                        str(t, dl);
                        memcpy(rb, b, w + dl);
                        for (i = 0; i < m && i < n; i++) {
                            rb[8 + os + dl + i] = s[i];
                        }
                        rb[8 + os + dl + i] = 0u;
                        SWEEP(strncat((char *)t, (char *)s, m) == (char *)t);
                        SWEEP(same(b, rb, w + dl));
                    }
                }
            }

            /* strspn, strcspn, strpbrk over sets of 0 to 6 bytes, some
               of them in the string */
            for (j = 0; j < 7; j++) {
                unsigned char set[8];
                unsigned q;
                size_t want;

                str(s, n);
                for (q = 0; q < j; q++) {
                    set[q] = (q & 1u) && n != 0 ? s[(n * q) / 7] : rnz();
                }
                set[j] = 0u;
                /* a run of set bytes at the start, for strspn */
                for (i = 0; i < n && i < 2 * j + 1 && j != 0; i++) {
                    s[i] = set[i % j];
                }
                want = 0;
                while (s[want] != 0u && in(s[want], set)) {
                    want++;
                }
                SWEEP(strspn((char *)s, (char *)set) == want);
                want = 0;
                while (s[want] != 0u && !in(s[want], set)) {
                    want++;
                }
                SWEEP(strcspn((char *)s, (char *)set) == want);
                SWEEP(strpbrk((char *)s, (char *)set) == (s[want] ? (char *)s + want : NULL));
                if (j != 0) {
                    /* none of the set in the string */
                    for (i = 0; i < n; i++) {
                        while (in(s[i], set)) {
                            s[i] = rnz();
                        }
                    }
                    SWEEP(strcspn((char *)s, (char *)set) == n);
                    SWEEP(strpbrk((char *)s, (char *)set) == NULL);
                    SWEEP(strspn((char *)s, (char *)set) == 0);
                }
            }

            /* strstr: a needle cut from the string, and one changed */
            str(s, n);
            SWEEP(strstr((char *)s, "") == (char *)s);
            for (j = 0; j < 4 && n != 0; j++) {
                size_t at = j == 0 ? 0 : j == 1 ? n / 2 : j == 2 ? n - 1 : n / 3;
                size_t len = n - at < 5 ? n - at : 5;
                unsigned char needle[8];
                char *r;

                memcpy(needle, s + at, len);
                needle[len] = 0u;
                r = strstr((char *)s, (char *)needle);
                for (i = 0; i + len <= n; i++) {
                    if (same(s + i, needle, len)) {
                        break;
                    }
                }
                SWEEP(r == (char *)s + i);
                needle[len - 1] ^= 0x40u;
                if (needle[len - 1] == 0u) {
                    needle[len - 1] = 1u;
                }
                r = strstr((char *)s, (char *)needle);
                for (i = 0; i + len <= n; i++) {
                    if (same(s + i, needle, len)) {
                        break;
                    }
                }
                SWEEP(r == (i + len <= n ? (char *)s + i : NULL));
            }
            SWEEP(ref_len(s) == n);
        }
    }
    return 0;
}

static int check_tok(void)
{
    char t[40];

    strcpy(t, "  ab,c;;de  f,");
    SWEEP(strcmp(strtok(t, " ,;"), "ab") == 0);
    SWEEP(strcmp(strtok(NULL, " ,;"), "c") == 0);
    SWEEP(strcmp(strtok(NULL, ";"), "de  f,") == 0);
    SWEEP(strtok(NULL, ";") == NULL);
    strcpy(t, "x--y-z");
    SWEEP(strcmp(strtok(t, "-"), "x") == 0);
    SWEEP(strcmp(strtok(NULL, "-"), "y") == 0);
    SWEEP(strcmp(strtok(NULL, "-"), "z") == 0);
    SWEEP(strtok(NULL, "-") == NULL);
    strcpy(t, "---");
    SWEEP(strtok(t, "-") == NULL);
    return 0;
}

TEST(test_sweep)
{
    int r = check_mem();

    if (r == 0) {
        r = check_str();
    }
    if (r == 0) {
        r = check_tok();
    }
    if (r != 0) {
        printf("sweep check at line %d\n", r);
    }
    ASSERT(r == 0);
}

int main(void)
{
    RUN(test_memcpy);
    RUN(test_memmove);
    RUN(test_memset);
    RUN(test_mem_word_paths);
    RUN(test_memcmp);
    RUN(test_memchr);
    RUN(test_strlen);
    RUN(test_strcmp);
    RUN(test_strncmp);
    RUN(test_strcpy);
    RUN(test_strncpy);
    RUN(test_strcat);
    RUN(test_strncat);
    RUN(test_strchr);
    RUN(test_strrchr);
    RUN(test_strstr);
    RUN(test_strpbrk);
    RUN(test_strspn);
    RUN(test_strcspn);
    RUN(test_strtok);
    RUN(test_strerror);
    RUN(test_sweep);

    printf("all string tests passed\n");
    return 0;
}
