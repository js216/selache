// SPDX-License-Identifier: GPL-3.0
// cctest_block_extern_hides_local.c --- a block-scope extern hides a local
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3546 */
/* @exp_ticks 0x10 */
/* @sim_err 15 */

/* `extern int v;` in a block names the file-scope v there, hiding the
   enclosing local v, which is back after the block. */

int v = 3;

static int f(volatile int k)
{
   int v = 4;
   int r;
   {
      extern int v;
      r = v << 4;
      v += k;
   }
   {
      int w = v;
      extern int v;
      r = (r + v) << 4 | w;
   }
   return r << 4 | v + k;
}

int test_main(void)
{
   return f(2);
}
