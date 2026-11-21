// SPDX-License-Identifier: MIT
// cctest_8cc_union.c --- test/union.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x2f914 */
/* @sim_err 15587 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2012 Rui Ueyama. Released under the MIT license.

#include "test.h"

static void t1() {
    union { int a; int b; } x;
    x.a = 90;
    expect(90, x.b);
}

static void t2() {
    union { char a[4]; int b; } x;
    x.b = 0;
    x.a[1] = 1;
    expect(256, x.b);
}

static void t3() {
    union { char a[4]; int b; } x;
    x.a[0] = x.a[1] = x.a[2] = x.a[3] = 0;
    x.a[1]=1;
    expect(256, x.b);
}

void testmain() {
    print("union");
    t1();
    t2();
    t3();
}
