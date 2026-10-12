// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr33166.c --- gcc.c-torture/compile/pr33166.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

static void ConvertAddr (char *saddr, void **addr)
{
  *addr = (void *) &saddr;
}
void DefineSelf (char *addr)
{
  ConvertAddr (addr, (void **) &addr);
  if (addr[0] == 127 && addr[3] == 1)
    ;
}
