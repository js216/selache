// SPDX-License-Identifier: GPL-3.0
// cctest_ice_casts_and_conditionals.c --- integer constant expressions with casts
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 8 */

/* C99 6.6p6, 6.3.1.2, 6.5.15p5, 6.10.1p4: sizeof of a cast, of `!` and of
   an object reached through a compound literal is an integer constant,
   fit for a bit-field's width; a floating constant cast to _Bool is 1
   unless it is 0; and in #if a conditional has its arms' common type. */

typedef int *p0;

struct widths {
   unsigned a : sizeof((char)1);
   unsigned b : sizeof(!(char)0);
   unsigned c : sizeof(*(p0){0});
   unsigned d : (_Bool)0.1 ? 1 : 2;
};

static int g = (_Bool)0.1 + (_Bool)-0.5 * 2 + (_Bool)0.0 * 4 + (_Bool)1e-30 * 8;

#if (1 ? -1 : (0, 0u)) < 0
#define SIGNED_ARM 1
#else
#define SIGNED_ARM 0
#endif

int test_main(void)
{
   volatile double v = 0.1;
   struct widths w;
   int bad = 0;

   w.a = 3;
   w.b = 0xff;
   w.c = 0xff;
   w.d = 3;
   bad |= (w.a != 1 || w.b != 0xf || w.c != 0xf || w.d != 1) << 0;
   bad |= (g != 11) << 1;
   bad |= ((_Bool)v != 1 || (_Bool)0.1 != 1) << 2;
   bad |= SIGNED_ARM << 3;
   return bad;
}
