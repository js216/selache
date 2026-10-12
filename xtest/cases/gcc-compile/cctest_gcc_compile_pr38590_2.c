// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr38590_2.c --- gcc.c-torture/compile/pr38590-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */


int func_75 (int p_76) 
{
  return (1 / (int) -(unsigned int)p_76) ? 1 : p_76;
}

