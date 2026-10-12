// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr30564_1.c --- gcc.c-torture/compile/pr30564-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

static int spready[] = {0, 1, 2, 3};
void explosion_map (int y)
{
  int i;
  for (i = 0; i < 4; i++)
    if (y * spready[i] < 0)
      break;
}
void explosion (void)
{
  int i;
  explosion_map (0);
  for (i = 0; i < 2; i++)
    continue;
}
