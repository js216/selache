// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr69999.c --- gcc.c-torture/compile/pr69999.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int uh;

void
ha(void)
{
  while (uh) {
    for (uh = 0; uh < 1; ++uh) {
      uh = 0;
      if (uh != 0)
 ts:
        uh %= uh;
    }
    ++uh;
  }
  goto ts;
}
