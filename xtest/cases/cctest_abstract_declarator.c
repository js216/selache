// SPDX-License-Identifier: GPL-3.0
// cctest_abstract_declarator.c --- a parenthesised abstract declarator
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 8.80 */

/* `(int (*)[3])a` -- the cast a walk over a multidimensional array
   needs -- did not parse: "expected LParen, got LBracket".  After `(*)`
   the three type-name sites (a cast, `sizeof`, `__alignof__`) each
   demanded a parameter list, so the only abstract declarator they took
   was a function pointer.  What the pointer aims at is decided by what
   follows the closing paren, exactly as it is for the named declarator
   `int (*p)[3]`, and `finish_paren_ptr_type` already made that decision
   for that one.

   Returns the number of the first check that disagrees, 0 when all
   agree. */
static int g(int x) { return x + 1; }
static int a2[2][3] = {{1,2,3},{4,5,6}};
int test_main(void)
{
   if (sizeof(int (*)[3]) != sizeof(int *)) return 1;
   if (sizeof(int (**)[3]) != sizeof(int *)) return 2;
   if (sizeof(int (*)(int)) != sizeof(int *)) return 3;
   if (((int (*)[3])a2)[1][2] != 6) return 4;
   {  int (*p)[3] = (int (*)[3])a2;
      if ((*(p + 1))[0] != 4) return 5;
      p++;
      if ((int)(p - (int (*)[3])a2) != 1) return 6; }
   {  int *q = (int (*))a2;
      if (q[4] != 5) return 7; }
   if ((*(int (*)(int))g)(41) != 42) return 8;
   if (((int (*)(int))g)(41) != 42) return 9;
   {  int (*const r)[3] = (int (* const)[3])a2;
      if (r[0][1] != 2) return 10; }
   /* `(*[2])` is an array of pointers, not a pointer: the same
      distinction `int (*p[2])(void)` makes in a declaration. */
   if (sizeof(int (*[2])(void)) != 2 * sizeof(int *)) return 11;
   if (sizeof(int (*[2])[3]) != 2 * sizeof(int *)) return 12;
   return 0;
}
