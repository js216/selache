// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000314_1.c --- gcc.c-torture/compile/20000314-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct {
   char a[5];
} *p;

int main ()
{
   int i = -1;
   
   if(p->a[-i])
     return 1;
}
