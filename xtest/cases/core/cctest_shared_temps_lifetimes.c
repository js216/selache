// SPDX-License-Identifier: GPL-3.0
// cctest_shared_temps_lifetimes.c --- slots shared only by objects never alive at once
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb8d46e33 */
/* @exp_ticks 0x2e2 */
/* @sim_err 119 */

#include <stdint.h>

/* Objects that share slots under statement and inlined-call scopes only
   when never alive at once: nested inlined calls, a structure temporary
   passed on in its own statement, and a compound literal whose pointer
   outlives the statement that made it (C99 6.5.2.5p6). */

struct pair { uint32_t a[12]; };

static volatile uint32_t seed = 3U;

__attribute__((noinline)) static struct pair mk(uint32_t k)
{
   struct pair p;
   for (int i = 0; i < 12; i++)
      p.a[i] = k + (uint32_t)i * 5U;
   return p;
}

__attribute__((noinline)) static uint32_t both(struct pair x, struct pair y)
{
   uint32_t s = 0U;
   for (int i = 0; i < 12; i++)
      s = s * 7U + x.a[i] - y.a[11 - i];
   return s;
}

static uint32_t inner(uint32_t k)
{
   uint32_t t[20];
   for (int i = 0; i < 20; i++)
      t[i] = k * 3U + (uint32_t)i;
   return t[k % 20U] + t[19];
}

static uint32_t outer(uint32_t k)
{
   uint32_t u[16];
   for (int i = 0; i < 16; i++)
      u[i] = inner(k + (uint32_t)i);
   uint32_t v = inner(k ^ 9U);
   return u[k % 16U] ^ v;
}

int test_main(void)
{
   uint32_t k = seed, h = 0U;
   const uint32_t *lit = (const uint32_t[]){k, k + 1U, k + 2U, k + 3U};
   h ^= outer(k);
   h = h * 31U + both(mk(k), mk(k + 1U));
   h ^= outer(k + 5U);
   h = h * 31U + lit[0] + lit[3];
   h = h * 31U + both(mk(h & 7U), mk(k));
   h ^= inner(k + 11U);
   h = h * 31U + lit[1] * lit[2];
   return (int)h;
}
