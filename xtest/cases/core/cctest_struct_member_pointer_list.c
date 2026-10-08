// SPDX-License-Identifier: GPL-3.0
// cctest_struct_member_pointer_list.c --- several pointer members in one declaration
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x75 */
/* @exp_ticks 0x12 */
/* @sim_err 13 */

/* Each declarator of a member declaration has its own pointers:
   `struct A *x, *y;` makes two pointers, `int *p, q;` a pointer and an
   int. */

struct A { int v; } a = { 7 };
struct B { struct A *x, *y; int *p, q; } b;

int test_main(void)
{
   b.y = &a;
   b.q = 5;
   b.p = &b.q;
   return b.y->v << 4 | (*b.p + (int)(sizeof b.q == sizeof(int)) - 1);
}
