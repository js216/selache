// SPDX-License-Identifier: MIT
// cctest_8cc_number.c --- test/number.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x4ac18 */
/* @sim_err 48992 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2012 Rui Ueyama. Released under the MIT license.

#include "test.h"

void testmain() {
    print("numeric constants");

    expect(1, 0x1);
    expect(1, 0X1);
    expect(17, 0x11);
    expect(17, 0X11);
    expect(511, 0777);

    expect(3, 3L);
    expect(3, 3LL);
    expect(3, 3UL);
    expect(3, 3LU);
    expect(3, 3ULL);
    expect(3, 3LU);
    expect(3, 3LLU);

    expectd(55.3, 55.3);
    expectd(200, 2e2);
    expectd(0x0.DE488631p8, 0xDE.488631p0);

    expect(4, sizeof(5));
    expect(4, sizeof(3.0f));
    expect(8, sizeof(3.0));
    expect(4, sizeof(0xe0));
}
