// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr69989_2.c --- gcc.c-torture/compile/pr69989-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a, b, d;
short c[] = {4073709551611, 1, 4, 4};

void fn1() {
  if (a)
    goto LABEL_vhvhP;
  for (;;) {
    for (; b; b++)
      d = c[b + 3] | c[b];
  LABEL_vhvhP:
    if (d)
      break;
  }
}

int main() { return 0; }
