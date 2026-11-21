// SPDX-License-Identifier: GPL-3.0
// cctest_pair_passes_overlap.c --- passes run two at a time, pointers a word or two apart
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb341433f */
/* @exp_ticks 0x93deb */
/* @sim_err 48454 */

/* A loop whose passes j and j + 1 may run at once on PEx and PEy, run
   with every count from 0 to 9 and with its pointers into one array at
   distances of -3 to 3 words: a store of one pass meets what the next
   reads or writes where two pointers are a word apart, and an odd count
   leaves a pass over.  Each run is hashed whole. */
#include <stdint.h>
#include <string.h>

static float buf[64];
static int ibuf[64];
static volatile int vd[7] = {-3, -2, -1, 0, 1, 2, 3};
static volatile unsigned vn = 10U;

static void fk(float *a, float *b, const float *c, unsigned n)
{
   for (unsigned j = 0U; j < n; j++) {
      const float x = a[j], y = b[j];
      a[j] = x + (y * c[j]);
      b[j] = x - y;
   }
}

static void ik(int *a, const int *b, unsigned n)
{
   for (unsigned j = 0U; j < n; j++)
      a[j] = (a[j] * 3) + b[j];
}

static uint32_t hash(uint32_t h)
{
   for (unsigned i = 0U; i < 64U; i++) {
      uint32_t u;
      memcpy(&u, &buf[i], sizeof u);
      h = ((h ^ u) * 0x9E3779B1U) + (uint32_t)ibuf[i];
   }
   return h;
}

static void fill(void)
{
   for (unsigned i = 0U; i < 64U; i++) {
      buf[i] = (float)((int)(i * 7U) - 200) * 0.125F;
      ibuf[i] = (int)(i * 13U) - 300;
   }
}

int test_main(void)
{
   uint32_t h = 1U;
   const unsigned nn = vn;
   for (unsigned n = 0U; n < nn; n++) {
      for (unsigned i = 0U; i < 7U; i++) {
         for (unsigned k = 0U; k < 7U; k++) {
            fill();
            fk(&buf[20], &buf[20 + vd[i]], &buf[20 + vd[k]], n);
            ik(&ibuf[20], &ibuf[20 + vd[i]], n);
            h = hash(h);
         }
      }
   }
   return (int)h;
}
