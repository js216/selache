// SPDX-License-Identifier: GPL-3.0
// cctest_paranoia_1.c --- Kahan's paranoia, sites 0 on
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x2c005 */
/* @sim_err 28837 */
/* @sources paranoia.c */

/* Kahan's paranoia (paranoia.c beside this, its sites numbered by
 * paranoia_import.py) run once; the answer has bit n - 0 set for each
 * of its sites 0 to 29 that found its condition bad. */

extern int paranoia_run(void);
extern unsigned char paranoia_hit[];

int test_main(void)
{
   int bits = 0;
   paranoia_run();
   for (int n = 0; n < 30; n++)
      bits |= paranoia_hit[n] << (n - 0);
   return bits;
}
