// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr88753.c --- gcc.dg/tree-ssa/pr88753.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/88753 */
/* { dg-options "-O2 -fdump-tree-switchconv" } */
/* { dg-do run { target nonpic } } */

typedef unsigned short int uint16_t;
typedef unsigned char uint8_t;

uint16_t length;
uint16_t enc_method_global;

uint8_t
__attribute__((noipa))
_zip_buffer_get_8(int buffer)
{
  return buffer;
}

  int
  __attribute__((noipa))
foo(int v)
{
  uint16_t enc_method;
  switch (_zip_buffer_get_8(v)) {
    case 1:
      enc_method = 0x0101;
      break;
    case 2:
      enc_method = 0x0102;
      break;
    case 3:
      enc_method = 0x0103;
      break;
    default:
      abort ();
  }

  enc_method_global = enc_method;
}

int test_main (void)
{
  foo (1);
  if (enc_method_global != 0x0101)
    abort ();

  foo (2);
  if (enc_method_global != 0x0102)
    abort ();

  foo (3);
  if (enc_method_global != 0x0103)
    abort ();

  return 0;
}

/* { dg-final { scan-tree-dump-times "Linear transformation with A = 1 and B = 256" 1 "switchconv" } } */
