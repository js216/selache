// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_desig_override_whole.c --- a later list for a member replaces it
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd3094 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

/* C99 6.7.8p19: an initializer for a whole subobject overrides every
   earlier one for it or any part of it, so what the earlier list set and
   the later one leaves out is zero (scc 0166_desig).  A later item for
   one element keeps the rest, and a positional item after an index
   designator overrides only the element it lands on. */

struct S { int a; int d[3]; int z; };

struct S g = {.d = {[0] = 3, [2] = 5}, .d = {[0] = 4, [1] = 6}};
struct S h = {.d[2] = 9, .d = {1}, .z = 2};
struct S m = {.d = {1, 2, 3}, .d[1] = 7};
int v[4] = {[1] = 5, [3] = 6, [1] = 8};
int w[5] = {[3] = 22, [1] = 8, 44, [4] = 1};

int test_main(void)
{
    struct S l = {.d = {[0] = 3, [2] = 5}, .d = {[0] = 4, [1] = 6}};
    volatile int k = 2;
    int r = g.d[0] + g.d[1] * 10 + g.d[2] * 100;
    r += l.d[0] * 1000 + l.d[1] * 10000 + l.d[k] * 100000;
    r += h.d[0] + h.d[k] * 7 + h.z;
    r += m.d[0] + m.d[1] * 3 + m.d[k] * 5;
    r += v[1] * 100000 + v[3];
    r += w[3] * 3 + w[2] * 5 + w[1];
    return r;
}
