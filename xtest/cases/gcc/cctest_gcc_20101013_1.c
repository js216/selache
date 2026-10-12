// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20101013_1.c --- gcc.c-torture/execute/20101013-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4e */
/* @sim_err 17 */

/* PR rtl-optimization/45912 */

extern void abort (void);

static void* __attribute__((noinline,noclone))
get_addr_base_and_unit_offset (void *base, long long *i)
{
  *i = 0;
  return base;
}

static void* __attribute__((noinline,noclone))
build_int_cst (void *base, long long offset)
{
  if (offset != 4)
    abort ();

  return base;
}

static void* __attribute__((noinline,noclone))
build_ref_for_offset (void *base, long long offset)
{
  long long base_offset;
  base = get_addr_base_and_unit_offset (base, &base_offset);
  return build_int_cst (base, base_offset + offset / 8);
}

int test_main (void)
{
  void *ret = build_ref_for_offset ((void *)0, 32);
  if (ret != (void *)0)
    abort ();
  return 0;
  return 0;
}
