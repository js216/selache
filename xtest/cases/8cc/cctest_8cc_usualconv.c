// SPDX-License-Identifier: MIT
// cctest_8cc_usualconv.c --- test/usualconv.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x487d5 */
/* @sim_err 47507 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2014 Rui Ueyama. Released under the MIT license.

#include "test.h"
#include <stdbool.h>

static void test_usual_conv() {
    expect(1, sizeof(bool));
    expect(1, sizeof((char)0));

    expect(4, sizeof((bool)0 + (bool)0));
    expect(4, sizeof((char)0 + (char)0));
    expect(4, sizeof((char)0 + (bool)0));
    expect(4, sizeof((char)0 + (int)0));
    expect(8, sizeof((char)0 + (double)0));
}

void testmain() {
    print("usual conversion");
    test_usual_conv();
}
