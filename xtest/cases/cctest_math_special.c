// SPDX-License-Identifier: GPL-3.0
// cctest_math_special.c --- the zeroes and infinities C99 names for <math.h>
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x5e8 */
/* @sim_err 0.89 */

/* C99 F.9 fixes the sign of a zero result, and three functions dropped
   it.  `-0.0f == 0.0f`, so a sign test written as a comparison sees
   nothing: powf took its `x == 0.0f` branch and gave +0.0f for
   powf(-0.0f, 3.0f) and +INFINITY for powf(-0.0f, -3.0f), where an odd
   integer exponent keeps the sign.  ceilf computes `floorf(x) + 1.0f`,
   and -1.0f + 1.0f is +0.0f rather than the -0.0f F.9.6.1 asks for;
   roundf rounds every negative argument through ceilf and inherited it.

   Each expectation is what the host returns, glibc being conformant
   here.  The answer is a bitmask of the failing checks rather than the
   first one, so a single run says how much is wrong. */

#include <math.h>

union b { float f; unsigned u; };

static const unsigned want[36] = {
   0x00000000u,0x80000000u,0x00000000u,0x00000000u,
   0x7f800000u,0xff800000u,0x7f800000u,0x7f800000u,
   0x00000000u,0x00000000u,0x3f800000u,0xc1000000u,
   0x40800000u,0xff800000u,0x80000000u,0x7f800000u,
   0x80000000u,0x80000000u,0x80000000u,0x80000000u,
   0x80000000u,0x80000000u,0x80000000u,0x00000000u,
   0x80000000u,0x80000000u,0x80000000u,0x40490fdbu,
   0xc0490fdbu,0x00000000u,0x80000000u,0xbfc90fdbu,
   0x00000000u,0xff800000u,0xff800000u,0x80000000u
};

int test_main(void)
{
   union b g;
   unsigned m = 0u;
   int i = 0;

   g.f = powf(0.0f, 3.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(-0.0f, 3.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(0.0f, 2.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(-0.0f, 2.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(0.0f, -3.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(-0.0f, -3.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(0.0f, -2.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(-0.0f, -2.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(0.0f, 2.5f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(-0.0f, 2.5f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(-1.0f, INFINITY); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(-2.0f, 3.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(-2.0f, 2.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(-INFINITY, 3.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(-INFINITY, -3.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = powf(-INFINITY, 2.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = ceilf(-0.5f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = ceilf(-0.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = floorf(-0.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = truncf(-0.5f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = truncf(-0.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = roundf(-0.2f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = roundf(-0.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = fabsf(-0.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = sqrtf(-0.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = fmodf(-0.0f, 3.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = fmodf(-6.0f, 3.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = atan2f(0.0f, -1.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = atan2f(-0.0f, -1.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = atan2f(0.0f, 1.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = atan2f(-0.0f, 1.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = atan2f(-1.0f, 0.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = expf(-INFINITY); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = logf(0.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = logf(-0.0f); if (g.u != want[i]) m |= 1u << i; i++;
   g.f = ldexpf(-0.0f, 5); if (g.u != want[i]) m |= 1u << i; i++;
   return (int)m;
}
