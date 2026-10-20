// SPDX-License-Identifier: GPL-3.0
// cctest_braced_string_init.c --- a string in braces sizes a char array
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 8 */

/* C99 6.7.8p14: the string may be enclosed in braces.  `char b[] =
   { "ab" }` has three elements, as `char b[] = "ab"` has. */
char b[] = { "ab" };
static const unsigned char u[] = { "xyz" };
int test_main(void)
{
   char l[] = { "hi" };
   char *p[] = { "q" };
   return (sizeof b != 3) + (b[0] != 'a') + (b[1] != 'b') + (b[2] != 0)
        + (sizeof u != 4) + (u[2] != 'z') + (u[3] != 0)
        + (sizeof l != 3) + (l[1] != 'i') + (l[2] != 0)
        + (sizeof p != sizeof(char *)) + (p[0][0] != 'q');
}
