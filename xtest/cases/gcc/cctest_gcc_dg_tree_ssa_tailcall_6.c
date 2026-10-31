// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_tailcall_6.c --- gcc.dg/tree-ssa/tailcall-6.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x32 */
/* @sim_err 8 */

#include <stddef.h>
#include <string.h>

/* PR tree-optimization/43904.  */
/* { dg-do run } */
/* { dg-options "-O1 -foptimize-sibling-calls" } */

extern void abort(void);

void *memcpy(void *dest, const void *src, size_t n);

void
buggy_init(void *ptr, size_t size)
{
  const char *str = "Hello world!";
  memcpy(ptr, &str, size);
}

void
expose_bug(void *ptr, size_t size)
{
  const char *str;
  memcpy(&str, ptr, size);
  if (*str != 'H')
    abort ();
}

int test_main (void)
{
  const char *ptr;
  buggy_init(&ptr, sizeof(ptr));
  expose_bug(&ptr, sizeof(ptr));
  return 0;
}
