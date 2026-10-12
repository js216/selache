// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr97243.c --- gcc.c-torture/compile/pr97243.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "-fipa-modref -fipa-icf" } */
float fma_test1(float a, float b, float c) {
  float x = a * b + c;
  return x;
}
float fma_test2(float a, float b, float c) {
  float x = a * b + c;
  return x;
}

