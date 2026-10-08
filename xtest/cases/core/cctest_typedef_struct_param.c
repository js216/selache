// SPDX-License-Identifier: GPL-3.0
// cctest_typedef_struct_param.c --- a struct parameter named by a typedef
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1239 */
/* @exp_ticks 0xf */
/* @sim_err 13 */

/* Every word of a typedef-named struct parameter arrives in its own
   argument register, forwarded and returned as a struct too. */

typedef struct trio { int a, b, c; } trio;
typedef struct pair { int a; int b; } pair;

static int r;

void sink(trio t) { r = t.a << 8 | t.b << 4 | t.c; }
void forward(trio t) { sink(t); }
pair swap(pair x) { pair z; z.a = x.b; z.b = x.a; return z; }

int test_main(void)
{
   trio t = { 1, 2, 3 };
   pair p = { 4, 5 };
   forward(t);
   return r << 4 | (swap(p).a + swap(p).b);
}
