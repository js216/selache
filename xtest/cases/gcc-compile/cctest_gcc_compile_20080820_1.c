// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20080820_1.c --- gcc.c-torture/compile/20080820-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

extern unsigned long volatile jiffies;
void do_timer(void)
{
  (*(unsigned long *)&jiffies)++;
}
