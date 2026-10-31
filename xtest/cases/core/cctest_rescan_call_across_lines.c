// SPDX-License-Identifier: GPL-3.0
// cctest_rescan_call_across_lines.c --- a call formed on rescan across lines; form feed as white space
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

/* An object-like macro expanding to a function-like macro's name forms
   a call with the `(` after it on rescan (C99 6.10.3.4p1), and that
   argument list may span lines (6.10.3p10).  Form feed and vertical tab
   are white space between tokens (6.4p3).  Each check sets one bit. */

#define PRINT(m) m
#define FOO PRINT
#define BAR FOO
#define ADD(a, b) ((a) + (b))
#define PLUS ADD

int x = FOO(

1
);

int y = BAR(
    (2 +
     1)
);

int z = PLUS(4,
             5);

int w= 7;

int test_main(void)
{
    int r = 0;

    r |= (x == 1) << 0;
    r |= (y == 3) << 1;
    r |= (z == 9) << 2;
    r |= (w == 7) << 3;
    return r;
}
