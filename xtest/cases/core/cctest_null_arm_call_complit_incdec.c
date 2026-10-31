// SPDX-License-Identifier: GPL-3.0
// cctest_null_arm_call_complit_incdec.c --- a call through ?: with a null arm; ++ and -- of compound literals
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff */
/* @exp_ticks 0x28 */
/* @sim_err 8 */

/* When one operand of ?: is a null pointer constant, the result has the
   other operand's type (C99 6.5.15p6), so a conditional of a function
   pointer and (void *)0 can be called.  A compound literal is an lvalue
   (6.5.2.5p5), so ++ and -- apply to it.  Each check sets one bit. */

static int ret10(void) { return 10; }
static int twice(int x) { return 2 * x; }

int test_main(void)
{
    int r = 0;
    volatile int t = 1;
    struct pt { int x, y; };

    r |= ((1 ? ret10 : (void *)0)() == 10) << 0;
    r |= ((t ? twice : (void *)0)(4) == 8) << 1;
    r |= ((!t ? (void *)0 : twice)(4) == 8) << 2;
    r |= ((int){3}++ == 3) << 3;
    r |= (--(int){3} == 2) << 4;
    r |= ((long long){0x100000000LL}-- == 0x100000000LL) << 5;
    r |= (++(unsigned char){255} == 0) << 6;
    r |= ((struct pt){1, 2}.y++ == 2) << 7;
    return r;
}
