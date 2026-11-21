// SPDX-License-Identifier: MIT
// cctest_8cc_line.c --- test/line.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x2f917 */
/* @sim_err 15588 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2014 Rui Ueyama. Released under the MIT license.

#include <string.h>
#include "test.h"

void testmain() {
    print("#line");

#line 99
    expect(99, __LINE__);

#line 199 "foo"
    expect(199, __LINE__);
    expect_string("foo", __FILE__);

#define X 3
#line X
    expect(3, __LINE__);

#define Y 5 "bar"
#line Y
    expect(5, __LINE__);
    expect_string("bar", __FILE__);
}
