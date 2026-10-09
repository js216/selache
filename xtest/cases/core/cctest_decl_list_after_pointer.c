// SPDX-License-Identifier: GPL-3.0
// cctest_decl_list_after_pointer.c --- a file-scope declarator after a pointer one is no pointer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x60c */
/* @exp_ticks 0x12 */
/* @sim_err 15 */

struct node {
   int a, b, c;
};

struct node *cur, gl;
static volatile int after = 6;

int test_main(void)
{
   gl.a = 1;
   gl.b = 2;
   gl.c = 3;
   cur = &gl;
   return (int)sizeof gl + (cur->a + cur->b + cur->c - 6) + (after << 8);
}
