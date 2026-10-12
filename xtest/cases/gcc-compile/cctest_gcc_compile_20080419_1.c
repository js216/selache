// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20080419_1.c --- gcc.c-torture/compile/20080419-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

extern void *f();
void dmi_scan_machine(void) {
  char *p = f(), *q;
  for (q = p; q < p + 10; q++)
    ;
}
