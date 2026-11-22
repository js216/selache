// SPDX-License-Identifier: MIT
// cctest_8cc_array.c --- test/array.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x2f916 */
/* @sim_err 31175 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2012 Rui Ueyama. Released under the MIT license.

#include "test.h"

static void t4() {
    int a[3] = { 1, 2, 3 };
    expect(1, a[0]);
    expect(2, a[1]);
    expect(3, a[2]);
}

static void t7() {
    int a[3*3];  // integer constant expression
    a[8] = 68;
    expect(68, a[8]);
}

void testmain() {
    print("array");
    t4();
    t7();
}
