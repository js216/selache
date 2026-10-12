// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr84178_1.c --- gcc.c-torture/compile/pr84178-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "-fno-tree-forwprop" } */

int zy, h4;

void
r8 (long int mu, int *jr, int *fi, short int dv)
{
  do
    {
      int tx;

      tx = !!h4 ? (zy / h4) : 1;
      mu = tx;
      *jr = (((unsigned char) mu > (254 >> dv)) ? 0 : (unsigned char) tx) + *fi;
    } while (*jr == 0);

  r8 (mu, jr, fi, 1);
}
