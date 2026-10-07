// SPDX-License-Identifier: GPL-3.0
// cctest_designated_sizeof_type.c --- cctest case designated_sizeof_type
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x12e1 */
/* @exp_ticks 0x15 */
/* @sim_err 6.97 */
/* C99 6.6: sizeof applied to a type name is a constant expression, so it
   may initialize an object with static storage duration -- through a
   designator just as positionally.  The designated path evaluated its
   leaf without a type context, so an unfolded sizeof(type) reached it
   and the object was refused as not constant. */
struct S { int a, b; };
struct T { int x; int arr[2]; };

static int a[3] = { [2] = (int)sizeof(int) };
static int b[3] = { [1] = (int)sizeof(struct S) };
static struct T t = { .x = (int)sizeof(short), .arr = { 1, (int)sizeof(long long) } };
static int c[2] = { [0] = (int)(sizeof(char) + sizeof(int)) };

int test_main(void)
{
    return a[2] * 1000 + b[1] * 100 + t.x * 10 + t.arr[1] + c[0];
}
