// SPDX-License-Identifier: GPL-3.0
// cctest_desig_override_keeps_rest.c --- a designator overrides only what it sets
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x20 */
/* @sim_err 8 */

/* C99 6.7.8p17, p19, p20: a later item for a subobject overrides the
   earlier one for that subobject alone, and the items after an earlier
   one keep their places: `{1, 2, 3, [0] = 9}` is {9, 2, 3}.  A scalar
   brace elision takes into a row sets its first element and keeps the
   rest: `{{1, 2, 3}, [0] = 2}` leaves row 0 {2, 2, 3} (DR 413). */

struct P {
   int a, b, c;
};

static int ga[3] = { 1, 2, 3, [0] = 9 };
static int gd[2][3] = { { 1, 2, 3 }, [0] = 2 };
static struct P gp = { 1, 2, 3, .a = 9 };

int test_main(void)
{
   volatile int z = 0;
   int la[3]       = { 1, 2, 3 + z, [0] = 9 };
   int ld[2][3]    = { { 1, 2, 3 + z }, [0] = 2 };
   int le[2][3]    = { { 1, 2, 3 + z }, [0] = 4, 5, [1] = 6 };
   struct P lp     = { 1, 2, 3 + z, .a = 9 };
   int bad         = 0;

   bad |= (ga[0] != 9 || ga[1] != 2 || ga[2] != 3) << 0;
   bad |= (gd[0][0] != 2 || gd[0][1] != 2 || gd[0][2] != 3 || gd[1][0] != 0) << 1;
   bad |= (gp.a != 9 || gp.b != 2 || gp.c != 3) << 2;
   bad |= (la[0] != 9 || la[1] != 2 || la[2] != 3) << 3;
   bad |= (ld[0][0] != 2 || ld[0][1] != 2 || ld[0][2] != 3 || ld[1][0] != 0) << 4;
   bad |= (le[0][0] != 4 || le[0][1] != 5 || le[0][2] != 3 || le[1][0] != 6) << 5;
   bad |= (lp.a != 9 || lp.b != 2 || lp.c != 3) << 6;
   return bad;
}
