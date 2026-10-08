// SPDX-License-Identifier: GPL-3.0
// cctest_inline_compound_literal_param.c --- a parameter in an inlined compound literal
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb7 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* A helper whose compound literal reads its pointer parameter is inlined
   into a caller whose local has the parameter's name. */

struct S { int a; int b; };
typedef struct S *SP;

static void swap(struct S *s) { *s = (struct S) { s->b, s->a }; }
static void bump(SP p) { *p = (struct S) { .b = p->b + 1, .a = p->a }; }

int test_main(void)
{
   struct S s = { 6, 11 };
   swap(&s);
   bump(&s);
   return s.a << 4 | s.b;
}
