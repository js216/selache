// SPDX-License-Identifier: GPL-3.0
// cctest_deref_addr_of_function.c --- `*&f` of a function is f again
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f */
/* @exp_ticks 0x23 */
/* @sim_err 8 */

/* `&f` of a function designator is a pointer to the function, and `*`
   of that is the function designator again, which converts back to the
   same pointer (C99 6.5.3.2p3, p4, 6.3.2.1p4): no operand of these is
   read from memory.  Each check sets one bit. */

static int seven(void) { return 7; }
static int add(int a, int b) { return a + b; }

int test_main(void)
{
    int r = 0;
    int (*p)(void) = *&seven;
    int (*q)(void) = **&*&seven;
    int (*s)(int, int) = &*&add;

    r |= (p() == 7) << 0;
    r |= (q() == 7) << 1;
    r |= ((*&seven)() == 7) << 2;
    r |= (s(2, 3) == 5) << 3;
    r |= ((*&*&add)(4, 5) == 9) << 4;
    r |= (p == seven && q == &seven && s == *add) << 5;
    return r;
}
