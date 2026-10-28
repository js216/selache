// SPDX-License-Identifier: GPL-3.0
// cctest_constant_expression_forms.c --- 6.6p3, 6.5.3.4p2: commas and calls not evaluated, sizeof of an assignment or a call
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

int x;
int g(void);

static int comma_arm = 1 ? 2 : (3, 4);
static int short_division = 1 || 1 / 0;
static int size_of_call = (int)sizeof g();
enum { SIZE_OF_ASSIGN = sizeof(x = 1), COMMA_ARM = 1 ? 5 : (6, 7) };
struct bits { int b : (int)sizeof(x++) + 1; };
int bound[sizeof g() + 1];
double infinite = 1.0 / 0;

int g(void)
{
    return 9;
}

int test_main(void)
{
    struct bits s = { 3 };
    switch (4) {
    case sizeof(x = 2):
        break;
    default:
        return 1;
    }
    if (x != 0 || s.b != 3 || (int)sizeof bound != 20 || !(infinite > 1e300))
        return 2;
    return comma_arm + short_division + size_of_call + SIZE_OF_ASSIGN + COMMA_ARM + 26;
}
