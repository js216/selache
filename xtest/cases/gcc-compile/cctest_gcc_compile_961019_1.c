// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_961019_1.c --- gcc.c-torture/compile/961019-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

char _hex_value[256];

void
hex_init ()
{
  int i;
  for (i = 0; i < 256; i++)
    _hex_value[i] = 99;
  for (i = 0; i < 10; i++)
    _hex_value['0' + i] = i;
}
