// SPDX-License-Identifier: MIT
// cctest_8cc_iso646.c --- test/iso646.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x31d54 */
/* @sim_err 32659 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2014 Rui Ueyama. Released under the MIT license.

#include <iso646.h>
#include "test.h"

#define SS(x) #x
#define S(x) SS(x)

void testmain() {
    print("iso646");
    expect_string("&&", S(and));
    expect_string("&=", S(and_eq));
    expect_string("&", S(bitand));
    expect_string("|", S(bitor));
    expect_string("~", S(compl));
    expect_string("!", S(not));
    expect_string("!=", S(not_eq));
    expect_string("||", S(or));
    expect_string("|=", S(or_eq));
    expect_string("^", S(xor));
    expect_string("^=", S(xor_eq));
}
