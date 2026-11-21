// SPDX-License-Identifier: MIT
// cctest_8cc_comp.c --- test/comp.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x518d1 */
/* @sim_err 26723 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2012 Rui Ueyama. Released under the MIT license.

#include "test.h"

void testmain() {
    print("comparison operators");
    expect(1, 1 < 2);
    expect(0, 2 < 1);
    expect(1, 1 == 1);
    expect(0, 1 == 2);
    expect(0, 1 != 1);
    expect(1, 1 != 2);

    expect(1, 1 <= 2);
    expect(1, 2 <= 2);
    expect(0, 2 <= 1);

    expect(0, 1 >= 2);
    expect(1, 2 >= 2);
    expect(1, 2 >= 1);

    int i = -1;
    expect(0, i >= 0);

    expect(1, 10.0 == 10.0);
    expect(0, 10.0 == 20.0);
    expect(0, 10.0 != 10.0);
    expect(1, 10.0 != 20.0);

    expect(1, 10.0f == 10.0f);
    expect(0, 10.0f == 20.0f);
    expect(0, 10.0f != 10.0f);
    expect(1, 10.0f != 20.0f);

    expect(1, 10.0f == 10.0);
    expect(0, 10.0f == 20.0);
    expect(0, 10.0f != 10.0);
    expect(1, 10.0f != 20.0);
}
