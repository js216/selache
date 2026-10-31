// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_frame_reload_through_pointer.c --- a slot written by pointer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5b */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

/* A pointer to a frame object reaches every word of it, not only the
   first: a store to t.b, a branch, then a write of t.b through p and a
   load of t.b on the fallthrough path.  The load was taken from the
   register the first store wrote, before the write through p (csmith
   fda9346b). */

struct T { int a; int b; int c; };

int f(volatile int *k, int v)
{
    struct T t = {1, 2, 3};
    struct T *volatile p = &t;
    int r = 0;
    t.b = v;
    if (*k == 0) {
        p->b = v + 5;
        r = t.b;
    }
    return r * 10 + t.a;
}

int test_main(void)
{
    volatile int k = 0;
    return f(&k, 4);
}
