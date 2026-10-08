// SPDX-License-Identifier: GPL-3.0
// cctest_union_nested_designator.c --- `.f.b` into an automatic union
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x52 */
/* @exp_ticks 0x10 */
/* @sim_err 14 */

/* A designator list naming a member of a union's struct member puts the
   value there, and zeroes the rest of the union. */

typedef union { struct { int a, b; } f; long c; } T;

int test_main(void)
{
   volatile int two = 2;
   T t = { .f.b = two };
   T u = { .f.a = 5, .f.b = 0 };
   return t.f.b + t.f.a + (u.f.a << 4);
}
