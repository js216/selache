// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20021007_1.c --- gcc.c-torture/compile/20021007-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/7411 */
/* Verify that GCC simplifies the null addition to i before
   virtual register substitution tries it and winds up with
   a memory to memory move.  */
                        
void foo ()     
{
   int i = 0,j;
 
   i+=j=0;
}
