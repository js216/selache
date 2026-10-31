// SPDX-License-Identifier: GPL-3.0
// cctest_rescan_passed_over_name.c --- a function-like name an argument's scan passed over
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

/* In an argument, a function-like macro name followed by a macro that
   expands to `(` is no call (C99 6.10.3.4p1); rescanned in the
   replacement list it is read anew, and takes its arguments from the
   source after the expansion.  Each check sets one bit. */

#define ID(x) x
#define LPRN (
#define RP )
#define TWICE(a) ((a) * 2)

int a = ID(TWICE LPRN) 3 );
int b = ID(TWICE LPRN 4 RP);
int c = ID(TWICE LPRN) 2 + 3 );

int test_main(void)
{
    int r = 0;
    r |= (a == 6) << 0;
    r |= (b == 8) << 1;
    r |= (c == 10) << 2;
    return r;
}
