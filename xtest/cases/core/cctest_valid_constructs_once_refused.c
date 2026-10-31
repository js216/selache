// SPDX-License-Identifier: GPL-3.0
// cctest_valid_constructs_once_refused.c --- valid C99 selcc refused
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7ff */
/* @exp_ticks 0x2a */
/* @sim_err 8 */

/* Each of these is valid C99, and selcc refused it: an address constant
   plus and minus integers (6.6p7, p9); a pointer assigned to a _Bool
   bit-field (6.5.16.1p1); a tag declared in an if's or a for's
   controlling part, gone after it (6.8.4p3, 6.8.5p5); sizeof of an array
   a designated initializer completes (6.7.8p22); a tag a sizeof's type
   name defines, used after it; a member sized by sizeof
   of a string (6.4.5p5); wide and multi-character constants in #if
   (6.10.1p3); [*] in a prototype (6.7.5.2p4).  Each check sets one bit. */

int a[4];
int *pa = a + 2 - 1;
int *pb = 1 + (a + 2);

struct foo { char c; };

static int if_scope(void)
{
    if (sizeof (struct foo { int i; double d; }))
        (void)0;
    return sizeof (struct foo);
}

struct A { int B; short C[2]; };
struct A g[] = { 0, 1, 2, [2].C[1] = 12 };

struct s { char s1[sizeof ("1")]; char s2[sizeof ("12")]; };

int sum(int n, int (*v)[*]);

int sum(int n, int (*v)[n])
{
    int t = 0;
    for (int i = 0; i < n; i++)
        t += (*v)[i];
    return t;
}

int test_main(void)
{
    struct { _Bool b : 1; } bf;
    int r = 0, b, c = 0, d = 1;
    int v[3] = { 1, 2, 3 };

    r |= (pa == &a[1]) << 0;
    r |= (pb == &a[3]) << 1;
    bf.b = &bf;
    r |= (bf.b == 1) << 2;
    r |= (if_scope() == sizeof (struct foo)) << 3;
    for (b = sizeof (struct foo { int i0; int i1; }); d; d--)
        c = sizeof (struct foo);
    r |= (b == 2 * sizeof (int) && c == b && sizeof (struct foo) == 1) << 4;
    r |= (sizeof g == 3 * sizeof (struct A)) << 5;
    r |= (g[2].C[1] == 12 && g[1].C[0] == 0) << 6;
    r |= (sizeof (struct s) == 5) << 7;
#if L'a' == 97
    r |= 1 << 8;
#endif
#if 'ab' == 0x6162 && '\234aaa' < 0
    r |= 1 << 9;
#endif
    r |= (sum(3, &v) == 6) << 10;
    return r;
}
