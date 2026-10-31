// SPDX-License-Identifier: GPL-3.0
// cctest_block_typedef_ends.c --- a block typedef's meaning ends with its block
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

/* C99 6.2.1p4: a typedef name declared in a block means its type to the
   end of that block, and the file-scope typedef of that name means its
   own again after it, in the sizes of later declarations as anywhere. */

typedef int T;

static int inner(void)
{
   typedef char T;
   T c = 1;
   return c;
}

static int after_fn[sizeof(T)];

int test_main(void)
{
   volatile int v = 0;
   int bad        = 0;

   {
      typedef char T;
      T c = (T)(v + 2);
      bad |= (c != 2 || sizeof(T) != 1) << 0;
   }
   {
      int after_block[sizeof(T)];
      enum { SIZE = sizeof(T) };
      bad |= (sizeof after_block != 4 * sizeof(int) || SIZE != sizeof(int)) << 1;
   }
   bad |= (sizeof after_fn != 4 * sizeof(int) || inner() != 1) << 2;
   return bad;
}
