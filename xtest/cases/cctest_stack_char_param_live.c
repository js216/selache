// SPDX-License-Identifier: GPL-3.0
// cctest_stack_char_param_live.c --- cctest case stack_char_param_live
// Copyright (c) 2026 Jakob Kastelic

/* @expect 1 */
/* @exp_ticks 0x3b */
/* @sim_err 7.34 */
/* The fourth argument is passed on the stack, and the callee loads through
 * *pos before it uses c.  A unit test in lib.rs pins the instruction
 * sequence this compiles to, which makes it sensitive to unrelated register
 * allocation changes; this pins the property instead, on the part. */

static void put(char *buf, int size, int *pos, char c)
{
   if (*pos < size)
      buf[*pos] = c;
   (*pos)++;
}

int test_main(void)
{
   char b[8];
   int pos = 0;
   int i;
   int ok = 1;

   for (i = 0; i < 8; i++)
      b[i] = 0;

   put(b, 8, &pos, 'a');
   put(b, 8, &pos, 'b');
   put(b, 8, &pos, 'c');

   if (b[0] != 'a' || b[1] != 'b' || b[2] != 'c' || pos != 3)
      ok = 0;

   /* Past the end: c must still survive the bounds test that rejects it. */
   pos = 8;
   put(b, 8, &pos, 'z');
   if (pos != 9 || b[0] != 'a')
      ok = 0;

   return ok;
}
