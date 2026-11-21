// SPDX-License-Identifier: MIT
// cctest_8cc_sizeof.c --- test/sizeof.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x31d53 */
/* @sim_err 16330 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2012 Rui Ueyama. Released under the MIT license.

#include "test.h"
#include <stdbool.h>

static void test_primitives() {
    expect(1, sizeof(char));
    expect(1, sizeof(_Bool));
    expect(1, sizeof(bool));
    expect(2, sizeof(short));
    expect(4, sizeof(int));
}

static void test_unsigned() {
    expect(1, sizeof(unsigned char));
    expect(2, sizeof(unsigned short));
    expect(4, sizeof(unsigned int));
}

static void test_literals() {
    expect(4, sizeof 1);
    expect(4, sizeof('a'));
    expect(4, sizeof(1.0f));
    expect(8, sizeof 1.0);
    expect(8, sizeof(1.0));
}

static void test_arrays() {
    expect(1, sizeof(char[1]));
    expect(7, sizeof(char[7]));
    expect(30, sizeof(char[3][10]));
    expect(32, sizeof(int[4][2]));
}

static void test_vars() {
    char a[] = { 1, 2, 3 };
    expect(3, sizeof(a));
    char b[] = "abc";
    expect(4, sizeof(b));
    expect(1, sizeof(b[0]));
    expect(1, sizeof((b[0])));
    expect(1, sizeof((b)[0]));
    expect(4, sizeof((int)a));
}

static void test_struct() {
    expect(1, sizeof(struct { char a; }));
    expect(3, sizeof(struct { char a[3]; }));
    expect(5, sizeof(struct { char a[5]; }));
    expect(8, sizeof(struct { int a; char b; }));
    expect(12, sizeof(struct { char a; int b; char c; }));
}

static void test_constexpr() {
    char a[sizeof(char[4])];
    expect(4, sizeof(a));
}

void testmain() {
    print("sizeof");
    test_primitives();
    test_unsigned();
    test_literals();
    test_arrays();
    test_vars();
    test_struct();
    test_constexpr();
}
