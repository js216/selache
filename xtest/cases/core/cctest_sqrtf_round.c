// SPDX-License-Identifier: GPL-3.0
// cctest_sqrtf_round.c --- sqrtf rounds to nearest, and takes a subnormal as a zero
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x3fd */
/* @sim_err 164 */

/* sqrtf of each operand against IEEE 754's correctly rounded root.  The
 * old Newton iteration on sqrt was a unit in the last place off for these,
 * and gave a subnormal operand back unchanged.  The part takes a subnormal
 * as a zero of its sign, the host does not: either answer is right, but
 * the same one for all.  The answer counts the wrong ones. */

#include <math.h>
#include <stdint.h>
#include <string.h>

static const uint32_t v[][2] = {
   {0x41DE507Fu, 0x40A8B097u}, {0x3C0B1D4Fu, 0x3DBCB703u}, {0x00800000u, 0x20000000u},
   {0x7F7FFFFFu, 0x5F7FFFFFu}, {0x00FFFFFFu, 0x203504F3u}, {0x00800003u, 0x20000001u},
   {0x3F800001u, 0x3F800000u}, {0x3F7FFFFFu, 0x3F7FFFFFu}, {0x4F800000u, 0x47800000u},
   {0x40800000u, 0x40000000u}, {0x0BAD1DEAu, 0x2594DBDEu}, {0x00000000u, 0x00000000u},
   {0x80000000u, 0x80000000u}, {0x7F800000u, 0x7F800000u},
};

/* A subnormal operand, IEEE 754's root and the flushing part's. */
static const uint32_t sub[][3] = {
   {0x00000001u, 0x1A3504F3u, 0x00000000u}, {0x007FFFFFu, 0x1FFFFFFFu, 0x00000000u},
   {0x80000001u, 0x7FC00000u, 0x80000000u},
};

static volatile uint32_t nan_in = 0x7FC00000u, neg_in = 0xBF800000u;

static uint32_t root(uint32_t x)
{
   float f, r;
   uint32_t b;
   memcpy(&f, &x, sizeof f);
   r = sqrtf(f);
   memcpy(&b, &r, sizeof b);
   return b;
}

static int is_nan(uint32_t b)
{
   return (b & 0x7F800000u) == 0x7F800000u && (b & 0x7FFFFFu) != 0;
}

int test_main(void)
{
   int bad = 0, flushes = -1;
   for (unsigned k = 0; k < sizeof v / sizeof v[0]; k++)
      bad += root(v[k][0]) != v[k][1];
   for (unsigned k = 0; k < sizeof sub / sizeof sub[0]; k++) {
      uint32_t got = root(sub[k][0]);
      int ieee = got == sub[k][1] || (is_nan(got) && is_nan(sub[k][1]));
      int flush = got == sub[k][2];
      if (flushes < 0)
         flushes = flush;
      bad += flushes ? !flush : !ieee;
   }
   bad += !is_nan(root(nan_in));
   bad += !is_nan(root(neg_in));
   return bad;
}
