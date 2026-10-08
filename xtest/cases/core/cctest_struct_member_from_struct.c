// SPDX-License-Identifier: GPL-3.0
// cctest_struct_member_from_struct.c --- a struct member initialized from a struct
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x932 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* A struct value initializing a struct member, in a declaration and in a
   compound literal, is copied whole, as an assignment would copy it. */

struct B { int x, y; };
struct A { int z; struct B b; };
struct T { int t; int r[3]; };
struct S { int a; int b; struct T d; };

static void swap(struct S *s)
{
   *s = (struct S) { s->b, s->a, s->d };
}

int test_main(void)
{
   struct B b = { 3, 1 };
   struct A a = { 2, b };
   struct S s = { 6, 12, { 7, { 8, 9, 10 } } };
   swap(&s);
   return (a.b.y << 10) + (a.b.x << 8) + ((s.d.r[2] + s.d.t + s.a + s.b) << 4) + a.z;
}
