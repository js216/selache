// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr38752.c --- gcc.c-torture/compile/pr38752.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct
{
  int             baddr;
} mstruct_t;

static struct
{
  unsigned int    mapnum;
  mstruct_t       unused;
} mtab;

static mstruct_t *mactab = &mtab.unused;

int
main(void)
{
  int i;
  int addr;

  for (i=1; i <= mtab.mapnum; i++)
    if (addr < mactab[i].baddr)
      break;
  return 0;
}

