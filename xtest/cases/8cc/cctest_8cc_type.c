// SPDX-License-Identifier: MIT
// cctest_8cc_type.c --- test/type.c
// Copyright (c) 2012 Rui Ueyama (cases/8cc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (8cc b480958)

/* @expect 0x0 */
/* @exp_ticks 0x3d292 */
/* @sim_err 20042 */
/* @expect_out */
/* @sources 8cc_testmain.c */

// Copyright 2012 Rui Ueyama. Released under the MIT license.

#include "test.h"
#include <stdbool.h>
#include <stddef.h>

static void test_type() {
    char a;
    short b;
    int c;
    long d;
    long long e;
    short int f;
    long int g;
    long long int h;
    long int long i;
    float j;
    double k;
    long double l;
    _Bool m;
    bool n;
}

static void test_signed() {
    signed char a;
    signed short b;
    signed int c;
    signed long d;
    signed long long e;
    signed short int f;
    signed long int g;
    signed long long int h;
}

static void test_unsigned() {
    unsigned char a;
    unsigned short b;
    unsigned int c;
    unsigned long d;
    unsigned long long e;
    unsigned short int f;
    unsigned long int g;
    unsigned long long int h;
}

static void test_storage_class() {
    static int d;
    auto int e;
    register int f;
}

static void test_pointer() {
    int *a;
    int *b[5];
    int (*c)[5];
}

static void test_unusual_order() {
    int unsigned auto * const * const a;
}

static void test_typedef() {
    typedef int integer;
    integer a = 5;
    expect(5, a);

    typedef int array[3];
    array b = { 1, 2, 3 };
    expect(2, b[1]);

    typedef struct tag { int x; } strtype;
    strtype c;
    c.x = 5;
    expect(5, c.x);

    typedef char x;
    {
        int x = 3;
        expect(3, x);
    }
    {
        int a = sizeof(x), x = 5, c = sizeof(x);
        expect(1, a);
        expect(5, x);
        expect(4, c);
    }
}

void testmain() {
    print("type system");
    test_type();
    test_signed();
    test_unsigned();
    test_storage_class();
    test_pointer();
    test_unusual_order();
    test_typedef();
}
