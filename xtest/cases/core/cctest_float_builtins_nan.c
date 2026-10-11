// SPDX-License-Identifier: GPL-3.0
// cctest_float_builtins_nan.c --- fminf, fmaxf and copysignf builtins given a NaN
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7f */
/* @exp_ticks 0x37 */
/* @sim_err 13 */
volatile float b = -2.5F, c = 3.0F;
volatile unsigned qn = 0x7FC00000u, nqn = 0xFFC00000u;
static unsigned bits(float f) { union { float f; unsigned u; } v; v.f = f; return v.u; }
int test_main(void) {
  union { unsigned u; float f; } p, n; p.u = qn; n.u = nqn;
  int z = (__builtin_fminf(p.f, c) == 3.0F && __builtin_fminf(c, p.f) == 3.0F);
  z |= (__builtin_fmaxf(n.f, b) == -2.5F && __builtin_fmaxf(b, n.f) == -2.5F) << 1;
  z |= (__builtin_fminf(p.f, 2.0F) == 2.0F) << 2;
  z |= (__builtin_fmaxf(2.0F, n.f) == 2.0F) << 3;
  z |= (bits(__builtin_fminf(p.f, n.f)) << 1 == 0xFF800000u) << 4;
  z |= (bits(__builtin_copysignf(n.f, c)) == 0x7FC00000u && bits(__builtin_copysignf(p.f, b)) == 0xFFC00000u) << 5;
  z |= (__builtin_copysignf(0.5F, n.f) == -0.5F && __builtin_copysignf(c, p.f) == 3.0F) << 6;
  return z;
}
