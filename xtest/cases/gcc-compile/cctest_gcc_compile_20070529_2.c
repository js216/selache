// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20070529_2.c --- gcc.c-torture/compile/20070529-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void kmem_free (void *);
void xfs_dir2_grow_inode(void)
{
 int map;
 int *mapp;
 int nmap;
 mapp = &map;
 if (nmap == 0 )
  mapp = ((void *)0);
 if (mapp != &map)
  kmem_free(mapp);
}
