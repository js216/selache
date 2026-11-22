// SPDX-License-Identifier: GPL-3.0
// cctest_paranoia_2.c --- Kahan's paranoia, sites 30 on
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x2c00a */
/* @sim_err 28838 */
/* @sources paranoia.c */

/* Kahan's paranoia (paranoia.c beside this, its sites numbered by
 * paranoia_import.py) run once; the answer has bit n - 30 set for each
 * of its sites 30 to 59 that found its condition bad. */

extern int paranoia_run(void);
extern unsigned char paranoia_hit[];
static volatile float tiny = 1.17549435e-38f;

int test_main(void)
{
   int bits = 0;
   paranoia_run();
   for (int n = 30; n < 60; n++)
      bits |= paranoia_hit[n] << (n - 30);
   /* Site 38 finds X - Z zero for X != Z next to the smallest normal,
    * as a part that flushes subnormals (README.md) does: its bit is
    * whether this one flushes, so it answers 0 either way. */
   bits ^= (tiny * 0.5f == 0.0f) << 8;
   return bits;
}
