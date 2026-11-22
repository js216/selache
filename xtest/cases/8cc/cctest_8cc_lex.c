// SPDX-License-Identifier: MIT
// cctest_8cc_lex.c --- test/lex.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x2f914 */
/* @sim_err 31174 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2012 Rui Ueyama. Released under the MIT license.

#include "test.h"

#define stringify(x) %:x
#define paste(x, y) x%:%:y

static void escape() {
    int value = 10;
    expect(10, val\
ue);
}

static void whitespace() {
    expect_string("x y", stringify(xy));
}

static void newline() {
    
 
#
}

void testmain() {
    print("lexer");
    escape();
    whitespace();
    newline();
}
