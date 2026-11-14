// SPDX-License-Identifier: GPL-3.0
// cctest_declgroup_init_elision.c --- each declarator of a group has its initializer taken as alone
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7f */
/* @exp_ticks 0x1a */
/* @sim_err 8 */

/* A declaration with several init-declarators initializes each object
   as a declaration of it alone would (C99 6.7p6, 6.7.8): brace elision
   into a union's first member, a string for a character array within
   it, a struct value for a member of its type, an array sized by its
   initializer, and a _Bool bit-field's conversion all hold for the
   second declarator as for the first.  Each check sets one bit. */

struct A { char text[4]; };
union U { struct A a; int b; };
struct C { union U u; };
struct P { int a[2]; int b; };
struct F { unsigned pad : 3; _Bool b : 1; };

static int bit(int k, int ok) { return ok ? 1 << k : 0; }

int test_main(void)
{
    struct A a = {"Hei"};
    struct C s2 = {a}, s3 = {"Oi"};
    struct P p = {1, 2, 3}, q = {4, 5, 6};
    int u[] = {1, 2}, v[] = {7, 8, 9};
    struct F f = {0, 2}, g = {1, 0.5};
    int r = 0;

    r |= bit(0, s2.u.a.text[0] == 'H' && s2.u.a.text[2] == 'i');
    r |= bit(1, s3.u.a.text[0] == 'O' && s3.u.a.text[1] == 'i' && s3.u.a.text[2] == 0);
    r |= bit(2, p.a[1] == 2 && p.b == 3);
    r |= bit(3, q.a[0] == 4 && q.a[1] == 5 && q.b == 6);
    r |= bit(4, sizeof u == 2 * sizeof(int) && sizeof v == 3 * sizeof(int) && v[2] == 9);
    r |= bit(5, f.b == 1);
    r |= bit(6, g.b == 1 && g.pad == 1);
    return r;
}
