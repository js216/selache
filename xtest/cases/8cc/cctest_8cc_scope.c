// SPDX-License-Identifier: MIT
// cctest_8cc_scope.c --- test/scope.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x2f911 */
/* @sim_err 31174 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2012 Rui Ueyama. Released under the MIT license.

#include "test.h"

void testmain() {
    print("scope");

    int a = 31;
    { int a = 64; }
    expect(31, a);
    {
        int a = 64;
        expect(64, a);
    }
}
