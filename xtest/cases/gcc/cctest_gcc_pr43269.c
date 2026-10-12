// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr43269.c --- gcc.c-torture/execute/pr43269.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 14 */

int g_21;
int g_211;
int g_261;

static void __attribute__((noinline,noclone))
func_32 (int b)
{
  if (b) {
lbl_370:
      g_21 = 1;
  }

  for (g_261 = -1; g_261 > -2; g_261--) {
      if (g_211 + 1) {
	  return;
      } else {
	  g_21 = 1;
	  goto lbl_370;
      }
  }
}

extern void abort (void);

int test_main (void)
{
  func_32(0);
  if (g_261 != -1)
    abort ();
  return 0;
  return 0;
}
