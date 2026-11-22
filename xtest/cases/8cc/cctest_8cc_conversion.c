// SPDX-License-Identifier: MIT
// cctest_8cc_conversion.c --- test/conversion.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x46395 */
/* @sim_err 46022 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2012 Rui Ueyama. Released under the MIT license.

#include "test.h"

static void test_bool() {
    _Bool v = 3;
    expect(1, v);
    v = 5;
    expect(1, v);
    v = 0.5;
    expect(1, v);
    v = 0.0;
    expect(0, v);
}

static void test_float() {
    double a = 4.0;
    float b = a;
    expectf(4, b);
}

void testmain() {
    print("type conversion");
    test_bool();
    test_float();
}
