// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_string_sweep.c --- libsel's string routines over sizes and alignments
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x9e94f6 */
/* @sim_err 1662852 */

/* libsel's string and memory routines go a word at a time where the
   bytes allow, bytes elsewhere.  Each is checked here against a byte at
   a time reference over every alignment of its pointers within a word,
   sizes about those where the words start and end, and contents with
   bytes above 0x7F, the buffers around each result checked unchanged.
   A failure returns the line of the check that failed. */

#include <stddef.h>
#include <stdint.h>
#include <string.h>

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

#define CHECK(c) do { if (!(c)) { return __LINE__; } } while (0)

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
                CHECK(memcpy(a + 8 + od, b + 8 + os, n) == a + 8 + od);
                CHECK(same(a, ra, w));

                /* memcmp: equal, then a byte above or below */
                memcpy(a + 8 + od, b + 8 + os, n);
                CHECK(memcmp(a + 8 + od, b + 8 + os, n) == 0);
                if (n != 0) {
                    size_t at[3];
                    unsigned j;

                    at[0] = 0;
                    at[1] = n / 2;
                    at[2] = n - 1;
                    for (j = 0; j < 3; j++) {
                        unsigned char keep = a[8 + od + at[j]];

                        a[8 + od + at[j]] = (unsigned char)(b[8 + os + at[j]] ^ 0x80u);
                        CHECK(sign(memcmp(a + 8 + od, b + 8 + os, n))
                              == sign((int)a[8 + od + at[j]] - (int)b[8 + os + at[j]]));
                        CHECK(sign(memcmp(b + 8 + os, a + 8 + od, n))
                              == -sign((int)a[8 + od + at[j]] - (int)b[8 + os + at[j]]));
                        a[8 + od + at[j]] = keep;
                    }
                    /* a difference past n does not count */
                    a[8 + od + n] = (unsigned char)(b[8 + os + n] + 1u);
                    CHECK(memcmp(a + 8 + od, b + 8 + os, n) == 0);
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
                    CHECK(memset(a + 8 + od, vals[j], n) == a + 8 + od);
                    CHECK(same(a, ra, w));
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
                    CHECK(memchr(p, c, n) == want);
                    CHECK(memchr(p, c - 256, n) == want);
                    p[pos[j]] = 0u;
                    CHECK(memchr(p, 0, n) == want);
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
                CHECK(memmove(d, s, n) == d);
                CHECK(same(a, ra, w + 16));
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
            CHECK(strlen((char *)s) == n);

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
                CHECK(strchr((char *)s, c) == (char *)first);
                CHECK(strchr((char *)s, c - 256) == (char *)first);
                CHECK(strrchr((char *)s, c) == (char *)last);
                CHECK(strrchr((char *)s, c + 256) == (char *)last);
                CHECK(strchr((char *)s, 0) == (char *)s + n);
                CHECK(strrchr((char *)s, 0) == (char *)s + n);
            }

            for (os = 0; os < 4; os++) {
                unsigned char *t = b + 8 + os;

                /* strcmp, strncmp: equal, a byte above or below, a
                   prefix */
                str(s, n);
                memcpy(t, s, n + 1);
                t[n + 1] = (unsigned char)(s[n + 1] + 1u);
                CHECK(strcmp((char *)s, (char *)t) == 0);
                CHECK(strncmp((char *)s, (char *)t, n + 5) == 0);
                CHECK(strncmp((char *)s, (char *)t, (size_t)-1) == 0);
                for (j = 0; j < 3 && n != 0; j++) {
                    size_t at = j == 0 ? 0 : j == 1 ? n / 2 : n - 1;
                    int want;

                    t[at] = (unsigned char)(s[at] ^ 0x80u);
                    if (t[at] == 0u) {
                        t[at] = 0x80u;
                    }
                    want = sign((int)s[at] - (int)t[at]);
                    CHECK(sign(strcmp((char *)s, (char *)t)) == want);
                    CHECK(sign(strcmp((char *)t, (char *)s)) == -want);
                    CHECK(sign(strncmp((char *)s, (char *)t, n)) == want);
                    CHECK(sign(strncmp((char *)s, (char *)t, (size_t)-1)) == want);
                    CHECK(strncmp((char *)s, (char *)t, at) == 0);
                    CHECK(sign(strncmp((char *)s, (char *)t, at + 1)) == want);
                    t[at] = s[at];
                    /* t ends at the place: s is greater */
                    t[at] = 0u;
                    CHECK(strcmp((char *)s, (char *)t) > 0);
                    CHECK(strcmp((char *)t, (char *)s) < 0);
                    CHECK(strncmp((char *)s, (char *)t, at) == 0);
                    CHECK(strncmp((char *)t, (char *)s, at + 1) < 0);
                    t[at] = s[at];
                }

                /* strcpy, strncpy, strcat, strncat into b */
                str(s, n);
                fill(b, w);
                memcpy(rb, b, w);
                memcpy(rb + 8 + os, s, n + 1);
                CHECK(strcpy((char *)t, (char *)s) == (char *)t);
                CHECK(same(b, rb, w));
                for (j = 0; j < 6; j++) {
                    m = j == 0 ? 0 : j == 1 ? 1 : j == 2 ? n / 2 : n + j - 3;
                    fill(b, w);
                    memcpy(rb, b, w);
                    for (i = 0; i < m; i++) {
                        rb[8 + os + i] = i < n ? s[i] : 0u;
                    }
                    CHECK(strncpy((char *)t, (char *)s, m) == (char *)t);
                    CHECK(same(b, rb, w));
                }
                for (j = 0; j < 3; j++) {
                    size_t dl = j == 0 ? 0 : j == 1 ? 3 : 18;
                    unsigned q;

                    str(t, dl);
                    memcpy(rb, b, w + dl);
                    memcpy(rb + 8 + os + dl, s, n + 1);
                    CHECK(strcat((char *)t, (char *)s) == (char *)t);
                    CHECK(same(b, rb, w + dl));
                    for (q = 0; q < 5; q++) {
                        m = q == 0 ? 0 : q == 1 ? 1 : q == 2 ? n / 2 : n + q - 3;
                        str(t, dl);
                        memcpy(rb, b, w + dl);
                        for (i = 0; i < m && i < n; i++) {
                            rb[8 + os + dl + i] = s[i];
                        }
                        rb[8 + os + dl + i] = 0u;
                        CHECK(strncat((char *)t, (char *)s, m) == (char *)t);
                        CHECK(same(b, rb, w + dl));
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
                CHECK(strspn((char *)s, (char *)set) == want);
                want = 0;
                while (s[want] != 0u && !in(s[want], set)) {
                    want++;
                }
                CHECK(strcspn((char *)s, (char *)set) == want);
                CHECK(strpbrk((char *)s, (char *)set) == (s[want] ? (char *)s + want : NULL));
                if (j != 0) {
                    /* none of the set in the string */
                    for (i = 0; i < n; i++) {
                        while (in(s[i], set)) {
                            s[i] = rnz();
                        }
                    }
                    CHECK(strcspn((char *)s, (char *)set) == n);
                    CHECK(strpbrk((char *)s, (char *)set) == NULL);
                    CHECK(strspn((char *)s, (char *)set) == 0);
                }
            }

            /* strstr: a needle cut from the string, and one changed */
            str(s, n);
            CHECK(strstr((char *)s, "") == (char *)s);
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
                CHECK(r == (char *)s + i);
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
                CHECK(r == (i + len <= n ? (char *)s + i : NULL));
            }
            CHECK(ref_len(s) == n);
        }
    }
    return 0;
}

static int check_tok(void)
{
    char t[40];

    strcpy(t, "  ab,c;;de  f,");
    CHECK(strcmp(strtok(t, " ,;"), "ab") == 0);
    CHECK(strcmp(strtok(NULL, " ,;"), "c") == 0);
    CHECK(strcmp(strtok(NULL, ";"), "de  f,") == 0);
    CHECK(strtok(NULL, ";") == NULL);
    strcpy(t, "x--y-z");
    CHECK(strcmp(strtok(t, "-"), "x") == 0);
    CHECK(strcmp(strtok(NULL, "-"), "y") == 0);
    CHECK(strcmp(strtok(NULL, "-"), "z") == 0);
    CHECK(strtok(NULL, "-") == NULL);
    strcpy(t, "---");
    CHECK(strtok(t, "-") == NULL);
    return 0;
}

int test_main(void)
{
    int r = check_mem();

    if (r == 0) {
        r = check_str();
    }
    if (r == 0) {
        r = check_tok();
    }
    return r == 0 ? 0x55 : r;
}
