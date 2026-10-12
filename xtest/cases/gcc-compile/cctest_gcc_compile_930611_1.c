// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930611_1.c --- gcc.c-torture/compile/930611-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

float
f (float a1)
{
  union { float f; int l; } fl1;
  fl1.f = a1;
  return fl1.l ? 1.0 : a1;
}
