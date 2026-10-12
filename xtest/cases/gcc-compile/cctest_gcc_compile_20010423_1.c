// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20010423_1.c --- gcc.c-torture/compile/20010423-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Origin: PR c/2618 from Cesar Eduardo Barros <cesarb@nitnet.com.br>,
   adapted to a testcase by Joseph Myers <jsm28@cam.ac.uk>.

   Boolean conversions were causing infinite recursion between convert
   and fold in certain cases.  */

#include <stdbool.h>

bool x;
unsigned char y;

void
fn (void)
{
  x = y & 0x1 ? 1 : 0;
}
