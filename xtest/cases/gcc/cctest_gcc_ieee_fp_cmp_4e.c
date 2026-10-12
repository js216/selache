// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_fp_cmp_4e.c --- gcc.c-torture/execute/ieee/fp-cmp-4e.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#if defined (__ia64__) && defined (__hpux__)
#define FLOAT __float80
#include "fp-cmp-4.c"
#else
int test_main (void)
{
  return 0;
  return 0;
}
#endif
