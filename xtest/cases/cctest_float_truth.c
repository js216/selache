// SPDX-License-Identifier: GPL-3.0
// cctest_float_truth.c --- cctest case float_truth
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb44c700 */
/* @exp_ticks 0x94 */
/* @sim_err 5.69 */
/* Every context that asks a float whether it is zero.  -0.0f is equal to
   zero in C but its bit pattern is not, so a fixed-point test on the
   word gets it backwards; and the result of each of these is an int,
   which a float destination register would send back through TRUNC. */
static volatile float v[6] = {0.0f, -0.0f, 1.0f, -1.0f, 1e-30f, 0x1.8p-1f};
static volatile int guard = 1;

int test_main(void)
{
   int i;
   unsigned acc = 0u;

   for (i = 0; i < 6; i++) {
      float f = v[i];
      unsigned bit = 0u;

      bit = bit * 2u + (unsigned)!f;
      bit = bit * 2u + (unsigned)!!f;
      if (f)
         bit = bit * 2u + 1u;
      else
         bit = bit * 2u;
      bit = bit * 2u + (unsigned)(f && guard);
      bit = bit * 2u + (unsigned)(f || 0);
      bit = bit * 2u + (unsigned)(guard && f);
      bit = bit * 2u + (unsigned)(f ? 1 : 0);
      bit = bit * 2u + (unsigned)(_Bool)f;
      bit = bit * 2u + (unsigned)(f == 0.0f);
      bit = bit * 2u + (unsigned)(f != 0.0f);
      while (f) { bit = bit * 2u + 1u; break; }
      acc = acc * 31u + bit;
   }
   return (int)(acc & 0x3FFFFFFFu);
}
