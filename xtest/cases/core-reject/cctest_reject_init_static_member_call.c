// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_static_member_call.c --- 6.7.8p4: a call for a member of a static object
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A call that returns the member's structure sets the member whole,
 * its braces not elided; in a static object it is no constant.  selcc
 * took it for the member's first scalar and gave the wrong reason. */

struct S { int a, b; };
struct O { int c; struct S s; };
struct S make(void);

struct O o = { 1, make() }; /* @error "a call, assignment, increment or decrement in a constant initializer \(C99 6\.6p3, 6\.7\.8p4\)" */

int test_main(void)
{
    return o.c;
}
