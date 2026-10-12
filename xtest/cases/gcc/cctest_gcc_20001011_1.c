// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20001011_1.c --- gcc.c-torture/execute/20001011-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

extern void abort(void);
extern int strcmp(const char *, const char *);

int foo(const char *a)
{
    return strcmp(a, "test_main");
}

int test_main (void)
{
    if(foo(__FUNCTION__))
        abort();
    return 0;
}
