// SPDX-License-Identifier: GPL-3.0
// cctest_array_literal_alias.c --- cctest case array_literal_alias
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x919 */
/* @exp_ticks 0x26 */
/* @sim_err 7.90 */
/* A pointer bound to an array compound literal is folded to its values
 * when every later use is a constant-index read.  A store through it is
 * not a read: the folded form has no storage to write to. */
int test_main(void)
{
   int s = 0;
   { int *q = (int[]){ 5, 6 }; q[1] = 7;  s += q[0] * 1 + q[1] * 2; }
   { int *q = (int[]){ 5, 6 }; q[1]++;    s += q[0] * 3 + q[1] * 4; }
   { int *q = (int[]){ 5, 6 }; q[0] += 3; s += q[0] * 5 + q[1] * 6; }
   { int *q = (int[]){ 5, 6 }; --q[0];    s += q[0] * 7 + q[1] * 8; }
   { char *c = (char[]){ 97, 98, 0 }; c[0] = 99; s += c[0] * 9 + c[1] * 10; }
   /* reads only: the fold still applies and must give the same answers */
   { int *q = (int[]){ 5, 6 }; s += q[0] * 11 + q[1] * 12; }
   { int t = 0, i; for (i = 0; i < 3; i++) { int *r = (int[]){ i, i + 1 }; t += r[0] + r[1]; }
     s += t * 13; }
   return s & 0x3FFFFFFF;
}
