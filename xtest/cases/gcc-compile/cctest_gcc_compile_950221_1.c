// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_950221_1.c --- gcc.c-torture/compile/950221-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

short v = -1;

typedef struct
{
  short network;
} atype;

void f ()
{
  static atype config;
  atype *cp;
  short net;
  cp = &config;
  cp->network = (v == -1) ? 100 : v;
  net = cp->network;
}
