// SPDX-License-Identifier: GPL-3.0
// cctest_jam_passes_overlap.c --- an outer loop's passes two at a time, pointers near each other
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbf03a5d7 */
/* @exp_ticks 0x6d765 */
/* @sim_err 35869 */

/* A loop nest whose outer passes j and j + 1 may run at once on PEx and
   PEy, run with outer counts 0 to 5, inner counts 0 to 3, inner strides
   of -2 to 3 words, its second pointer -3 to 3 words from the first and
   the factor it loads before the inner loop from -1 to 2 words past the
   first: where a store of pass j + 1 meets what pass j reads or writes in
   the same inner pass or a later one, or a store of pass j what pass
   j + 1 loads first, the passes must run one at a time.  Each run is
   hashed whole. */
#include <stdint.h>

static uint32_t buf[96];
static volatile int vd[7] = {-3, -2, -1, 0, 1, 2, 3};
static volatile int vs[6] = {-2, -1, 0, 1, 2, 3};
static volatile int vw[4] = {-1, 0, 1, 2};
static volatile unsigned vh = 6U;
static volatile unsigned vg = 4U;

static void nest(uint32_t *a, uint32_t *b, const uint32_t *w, unsigned h, unsigned groups, int s)
{
   for (unsigned j = 0U; j < h; j++) {
      const uint32_t c = w[j];

      for (unsigned g = 0U; g < groups; g++) {
         const uint32_t x = a[(s * (int)g) + (int)j], y = b[(s * (int)g) + (int)j];

         a[(s * (int)g) + (int)j] = x + (y * c);
         b[(s * (int)g) + (int)j] = x - y;
      }
   }
}

static uint32_t hash(uint32_t h)
{
   for (unsigned i = 0U; i < 96U; i++)
      h = (h ^ buf[i]) * 0x9E3779B1U;
   return h;
}

static void fill(void)
{
   for (unsigned i = 0U; i < 96U; i++)
      buf[i] = (i * 2654435761U) >> 7;
}

int test_main(void)
{
   uint32_t h = 1U;
   const unsigned hn = vh, gn = vg;

   for (unsigned n = 0U; n < hn; n++)
      for (unsigned m = 0U; m < gn; m++)
         for (unsigned s = 0U; s < 6U; s++)
            for (unsigned i = 0U; i < 7U; i++)
               for (unsigned k = 0U; k < 4U; k++) {
                  fill();
                  nest(&buf[40], &buf[40 + vd[i]], &buf[40 + vw[k]], n, m, vs[s]);
                  h = hash(h);
               }
   return (int)h;
}
