// SPDX-License-Identifier: GPL-3.0
// cctest_float_compares_nan.c --- float comparisons with a NaN operand are false
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x40 */
/* @sim_err 10 */
volatile float c = 3.0F;
volatile unsigned qn = 0x7FC00000u;
int test_main(void) {
  union { unsigned u; float f; } p; p.u = qn; float x = p.f, y = c;
  int z = 0, k = 0;
  z |= (x > y) << k++; z |= (y > x) << k++; z |= (x >= y) << k++; z |= (y >= x) << k++;
  z |= (x < y) << k++; z |= (y < x) << k++; z |= (x <= y) << k++; z |= (y <= x) << k++;
  z |= (x == y) << k++; z |= !(x != y) << k++;
  if (x > y) z |= 1 << k; k++;
  if (y > x) z |= 1 << k; k++;
  if (x >= y) z |= 1 << k; k++;
  if (y <= x) z |= 1 << k; k++;
  z |= (x > y ? 1 : 0) << k++; z |= (y >= x ? 1 : 0) << k++;
  float m = y; if (x > m) m = x; z |= (m != 3.0F) << k++;
  float q = x > y ? x : y; z |= (q != 3.0F) << k++;
  float r = x < y ? x : y; z |= (r != 3.0F) << k++;
  return z;
}
