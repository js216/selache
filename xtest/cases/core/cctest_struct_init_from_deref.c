// SPDX-License-Identifier: GPL-3.0
// cctest_struct_init_from_deref.c --- a one-word struct initialized through a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7a7a7a */
/* @exp_ticks 0x12 */
/* @sim_err 15 */

/* A one-word struct initialized from `*&g`, `*p` or `*d()` is a copy of
   the struct, whose pointer member reads through. */

struct b { char *c; };
static char z[1] = { 'z' };
static struct b g = { z };

static struct b *d(void) { return &g; }

int test_main(void)
{
   struct b *p = &g;
   struct b b1 = *&g;
   struct b b2 = *p;
   struct b b3 = *d();
   return b1.c[0] << 16 | b2.c[0] << 8 | b3.c[0];
}
