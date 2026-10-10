// SPDX-License-Identifier: GPL-3.0
// cctest_char_compound_literal_string.c --- a char array compound literal from a string
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x796100 */
/* @exp_ticks 0x18 */
/* @sim_err 10 */

/* `(char[]){"xyz"}` is four chars from one string (C99 6.7.8p14); read at
 * constant indices, its elements are the string's bytes. */

int test_main(void)
{
   int r = 0;
   {
      int x = 0;
      char *s = (char[]){"xyz"};
      r = s[1] + x;
   }
   {
      char *t = (char[]){"ab"};
      r = r << 8 | t[0];
      r = r << 8 | t[2];
   }
   return r;
}
