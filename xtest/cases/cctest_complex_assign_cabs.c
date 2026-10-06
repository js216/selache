// SPDX-License-Identifier: GPL-3.0
// cctest_complex_assign_cabs.c --- assigning a _Complex, and its magnitude
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x235 */
/* @sim_err 5.94 */

/* Two bugs, one of which hid the other.

   Assigning to an already-declared `_Complex` stored a single word.
   Only the declaration path knew a complex value is two; an assignment
   fell through to the scalar path, where lowering a complex expression
   hands back the real half alone.  `float _Complex z; z = 3.0f +
   4.0f*I;` left crealf(z) reading 3 -- the integer, not the float --
   and cimagf(z) reading nothing.  Initialising at the point of
   declaration was always fine, which is the form everything already
   written happens to use.

   cabsf squared both components before adding them, so it overflowed
   for any component past about 1.8e19 and flushed to zero below about
   1e-22, in both cases while the magnitude itself was representable:
   cabsf(1e20 + 1e20i) was infinite where the answer is 1.4e20.  Scaling
   by the larger component keeps the ratio in [0, 1].  cabs had the same
   line and the same fix.

   Two ulp allowed, because the scaled form and the host's hypot round
   differently in the last bit; the exact cases are exact. */

#include <complex.h>
#include <math.h>

union b { float f; unsigned u; };

static unsigned ulp(unsigned a, unsigned b)
{
   return a > b ? a - b : b - a;
}

int test_main(void)
{
   float _Complex z;
   union b g;

   /* the assignment itself: both halves have to arrive */
   z = 3.0f + 4.0f * I;
   g.f = crealf(z);
   if (g.u != 0x40400000u) return 0x101;
   g.f = cimagf(z);
   if (g.u != 0x40800000u) return 0x102;
   z = -1.5f + 0.25f * I;
   g.f = crealf(z);
   if (g.u != 0xbfc00000u) return 0x103;
   g.f = cimagf(z);
   if (g.u != 0x3e800000u) return 0x104;
   g.f = crealf(conjf(z));
   if (g.u != 0xbfc00000u) return 0x105;
   g.f = cimagf(conjf(z));
   if (g.u != 0xbe800000u) return 0x106;

   z = 3.0f + (4.0f) * I; g.f = cabsf(z);
   if (ulp(g.u, 0x40a00000u) > 2u) return 1;
   z = 1e20f + (1e20f) * I; g.f = cabsf(z);
   if (ulp(g.u, 0x60f553b3u) > 2u) return 2;
   z = 1e25f + (0.0f) * I; g.f = cabsf(z);
   if (ulp(g.u, 0x69045951u) > 2u) return 3;
   z = 0.0f + (1e25f) * I; g.f = cabsf(z);
   if (ulp(g.u, 0x69045951u) > 2u) return 4;
   z = 1e-25f + (1e-25f) * I; g.f = cabsf(z);
   if (ulp(g.u, 0x162f1238u) > 2u) return 5;
   z = 1e-30f + (0.0f) * I; g.f = cabsf(z);
   if (ulp(g.u, 0x0da24260u) > 2u) return 6;
   z = 3e38f + (1.0f) * I; g.f = cabsf(z);
   if (ulp(g.u, 0x7f61b1e6u) > 2u) return 7;
   z = 1.0f + (3e38f) * I; g.f = cabsf(z);
   if (ulp(g.u, 0x7f61b1e6u) > 2u) return 8;
   z = 0.0f + (0.0f) * I; g.f = cabsf(z);
   if (ulp(g.u, 0x00000000u) > 2u) return 9;
   z = -3.0f + (-4.0f) * I; g.f = cabsf(z);
   if (ulp(g.u, 0x40a00000u) > 2u) return 10;
   z = 5e19f + (1.2e20f) * I; g.f = cabsf(z);
   if (ulp(g.u, 0x60e18399u) > 2u) return 11;
   return 0;
}
