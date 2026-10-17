// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr106513.c --- gcc.dg/torture/pr106513.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x33 */
/* @sim_err 12 */

#include <stdint.h>

#include <stdlib.h>

/* { dg-do run } */


__attribute__((noinline)) int64_t
swap64 (int64_t n)
{
  return (((n & (((int64_t) 0xff) )) << 56) |
          ((n & (((int64_t) 0xff) << 8)) << 40) |
          ((n & (((int64_t) 0xff) << 16)) << 24) |
          ((n & (((int64_t) 0xff) << 24)) << 8) |
          ((n & (((int64_t) 0xff) << 32)) >> 8) |
          ((n & (((int64_t) 0xff) << 40)) >> 24) |
          ((n & (((int64_t) 0xff) << 48)) >> 40) |
          ((n & ((int64_t)(0xffull << 56))) >> 56));
}

int test_main (void)
{
  volatile int64_t n = 0x8000000000000000ll;

  if (swap64(n) != 0xffffffffffffff80ll)
    abort ();

  return 0;
  return 0;
}
