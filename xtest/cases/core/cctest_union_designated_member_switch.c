// SPDX-License-Identifier: GPL-3.0
// cctest_union_designated_member_switch.c --- a union designated through two members holds the last
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7ff */
/* @exp_ticks 0x2d */
/* @sim_err 8 */

/* An initializer that designates one member of a union and then another
   initializes the last one named, whose bytes the earlier member's items
   do not reach stay zero (C99 6.7.8p17, p19); items for one member add
   up.  At file scope and in a block, in a struct, an array and a union
   of its own.  Each check sets one bit. */

struct S {
    union {
        struct { int i, j; } s1;
        struct { int i, j; } s2;
    } u;
};

union U { struct { int i, j; } s1; int k; };

#define SUM(s) ((s).u.s1.i * 1000 + (s).u.s1.j * 100 + (s).u.s2.i * 10 + (s).u.s2.j)

struct S g1 = { .u.s1.j = 3, .u.s2.i = 7 };
struct S g2 = { .u.s1.i = 7, .u.s2.j = 3 };
struct S g3 = { .u.s1.j = 3, .u.s1.i = 7 };
struct S ga[2] = { [1].u.s1.j = 3, [0].u.s1.i = 1, [1].u.s2.i = 7 };
union U g4 = { .s1.j = 3, .k = 7 };

static int bit(int k, int ok) { return ok ? 1 << k : 0; }

int test_main(void)
{
    struct S a = { .u.s1.j = 3, .u.s2.i = 7 };
    struct S b = { .u.s2.j = 3, .u.s1.i = 7 };
    struct S c = { .u.s2.i = 7, .u.s1.j = 3 };
    struct S la[2] = { [1].u.s2.j = 3, [1].u.s1.i = 7 };
    union U d = { .s1.j = 3, .k = 7 };
    union U e = { .k = 7, .s1.j = 3 };
    int r = 0;

    r |= bit(0, SUM(g1) == 7070);
    r |= bit(1, SUM(g2) == 303);
    r |= bit(2, SUM(g3) == 7373);
    r |= bit(3, SUM(ga[1]) == 7070 && SUM(ga[0]) == 1010);
    r |= bit(4, g4.k == 7 && g4.s1.j == 0);
    r |= bit(5, SUM(a) == 7070);
    r |= bit(6, SUM(b) == 7070);
    r |= bit(7, SUM(c) == 303);
    r |= bit(8, SUM(la[1]) == 7070 && SUM(la[0]) == 0);
    r |= bit(9, d.k == 7 && d.s1.j == 0);
    r |= bit(10, e.s1.i == 0 && e.s1.j == 3);
    return r;
}
