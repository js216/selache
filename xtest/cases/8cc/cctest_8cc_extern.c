// SPDX-License-Identifier: MIT
// cctest_8cc_extern.c --- test/extern.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x31d52 */
/* @sim_err 32659 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2012 Rui Ueyama. Released under the MIT license.

#include "test.h"

extern int externvar1;
int extern externvar2;

void testmain() {
    print("extern");
    expect(98, externvar1);
    expect(99, externvar2);
}
