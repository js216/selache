// SPDX-License-Identifier: GPL-3.0
// cctest_case_in_untaken_arm.c --- cctest case case_in_untaken_arm
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1df */
/* @exp_ticks 0x21 */
/* @sim_err 8 */

/* A case or default label may sit anywhere in a switch body (C99
 * 6.8.4.2p4), under an `if (0)` or in a loop that never iterates.  The
 * lowering dropped the untaken arm of a constant `if` with its labels, so
 * the switch dispatched to a label nothing defined, or to the next arm's. */

/* volatile, so the dispatch is done at run time and not folded away */
static volatile int two = 2, three = 3, four = 4, five = 5, seven = 7, nine = 9;

static int pick(int k) {
    int z = 0;
    switch (k) {
        if (1)
          case 5: z += 2;
        if (0)
          case 7: z += 3;
        if (1)
          case 6: z += 5;
    }
    return z;
}
static int dflt(int k) {
    int z = 0;
    switch (k) {
    case 1: z = 1; break;
        if (0) {
    default: z += 40;
        }
    }
    return z;
}
static int inelse(int k) {
    int z = 0;
    switch (k) {
        if (1) z += 1; else case 3: z += 100;
    }
    return z;
}
static int inwhile(int k) {
    int z = 0;
    switch (k) {
        while (0) { case 2: z += 9; }
        for (; 0;) { case 4: z += 300; }
    }
    return z;
}
int test_main(void) {
    int z = 0;
    switch (7) {
        if (1)
          case 5: z += 2;
        if (0)
          case 7: z += 3;
        if (1)
          case 6: z += 5;
    }
    /* z = 8 */
    return z + pick(seven) + pick(five) * 2 + dflt(nine) + inelse(three) + inwhile(two)
           + inwhile(four);
}
