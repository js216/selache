// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_990519_1.c --- gcc.c-torture/compile/990519-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

  typedef int   gboolean;

  typedef struct{
    gboolean names : 1;
    gboolean types : 1;
  } ParamOptions;

  int p_param(ParamOptions* o){
    return o->types && o->names;
  }
