// SPDX-License-Identifier: GPL-3.0
// cctest_char_struct_return.c --- returning a one-byte struct, inlined
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7e */
/* @exp_ticks 0x17 */
/* @sim_err 15 */

/* A struct of one signed char comes back in a register, as a scalar
   does; a call of it may be inlined. */

struct S1 { signed char f0; };

static struct S1 make(int v) { struct S1 l = { (signed char)v }; return l; }

int test_main(void)
{
   volatile int v = -2;
   struct S1 s = make(v);
   struct S1 t = make(v + 0x80);
   return (s.f0 + 0x80) | t.f0;
}
