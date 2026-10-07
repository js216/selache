// SPDX-License-Identifier: GPL-3.0
// cctest_perf_state_mix.c --- cctest case perf_state_mix
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6dc0d83f */
/* @exp_ticks 0x1ca2 */
/* @sim_err 2990 */
/* @max_ticks 64500 */
/* @slow_without dag_walks,graph,hoist,hwloops,index_walks,inline_calls,promote_globals */

// A running hash kept in a file-scope variable, updated a word at a time
// by a small helper that three loops call, one of them writing each value
// out.

#include <stdint.h>

static uint32_t state = 0x12345678U;

static void mix(uint32_t w)
{
   state = ((state << 5) | (state >> 27)) ^ (state & w) ^ 0x9E3779B9U;
}

static void mix_words(const uint32_t *w, unsigned n)
{
   for (unsigned i = 0U; i < n; i++)
      mix(w[i]);
}

static void mix_odd(const uint32_t *w, unsigned n)
{
   for (unsigned i = 0U; i < n; i++)
      mix(w[2U * i + 1U] >> 3);
}

static void mix_out(const uint32_t *w, uint32_t *o, unsigned n)
{
   for (unsigned i = 0U; i < n; i++) {
      mix(w[i]);
      o[i] = state;
   }
}

#pragma section("seg_l1_block2_bss")
static uint32_t words[400];
#pragma section("seg_l1_block3_bss")
static uint32_t outs[300];

int test_main(void)
{
   for (unsigned k = 0U; k < 400U; k++)
      words[k] = k * 40503U;
   for (unsigned rep = 0U; rep < 8U; rep++) {
      mix_words(words, 400U - rep);
      mix_odd(words, 200U - rep);
      mix_out(words, outs, 300U - rep);
   }
   for (unsigned k = 0U; k < 300U; k += 7U)
      state ^= outs[k];
   return (int)state;
}
