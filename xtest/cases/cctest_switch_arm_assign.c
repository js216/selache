// SPDX-License-Identifier: GPL-3.0
// cctest_switch_arm_assign.c --- cctest case switch_arm_assign
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x347 */
/* @exp_ticks 0x1b */
/* @sim_err 7.55 */
/* Only some arms of a switch run, so what an arm assigns is not known
   after the switch, and an arm label is reached from the dispatch rather
   than from the arm above it.  Lowering rolled its tracked values back to
   what they were before the switch and carried one arm's assignments into
   the next, so a variable assigned in an arm was read with the wrong
   value both inside and after the statement. */
static int classify(int k)
{
    int s = 0;

    switch (k) {
    case 1:
        s += 3;
        break;
    case 2: {
        int local = 40;

        s += local;
        break;
    }
    default:
        s += 9;
    }
    return s;
}

static int between_arms(int k)
{
    int s = 0;

    switch (k) {
    case 1:
        s = 1;
        break;
        int local;
    case 2:
        local = 40;
        s += local;
        break;
    }
    return s;
}

int test_main(void)
{
    int total = 0, k = 2, i;

    switch (k) { int local; case 2: local = 40; total += local; break; default: total = 1; }
    for (i = 0; i < 3; i++) {
        switch (i) { case 0: total += 5; break; case 1: total *= 2; break; default: total -= 1; }
    }
    total += classify(1) * 100 + classify(2) * 10 + classify(7);
    total += between_arms(2) + between_arms(1);
    return total;
}
