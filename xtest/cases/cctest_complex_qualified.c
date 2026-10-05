// SPDX-License-Identifier: GPL-3.0
// cctest_complex_qualified.c --- _Complex through a const pointer, and more
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x78 */
/* @sim_err 1.61 */

/* `Type::is_complex` looked through `volatile` but not `const`, while
   `is_float` and `is_integer` both look through either.  So a `const
   float _Complex *` parameter was not a complex one: `crealf(p[0])`
   loaded the right word and then ran it through `Fn = FLOAT Rn`,
   answering the integer value of the float's bit pattern.

   Three more forms nobody had taken a complex through: a designated
   initializer (`static float _Complex g[3] = {[2] = 5.0f + 6.0f*I}` and
   `.c = 1.0f + 2.0f*I` in a struct) reached the byte-packing leaf of the
   file-scope initializer builder, which has nowhere to put an imaginary
   half and refused the program; and a chained assignment (`w = z = ...`,
   `a[0] = a[1] = ...`) needed the inner assignment to yield the pair
   rather than half of it.

   Returns the number of the first check that disagrees, 0 when all
   agree. */
#include <complex.h>
#include <stdarg.h>
union b { float f; unsigned u; };
static unsigned B(float f) { union b x; x.f = f; return x.u; }
union cu { float _Complex c; float f[2]; };
struct sa { float _Complex a[2]; };
struct st { int t; float _Complex c; };
static float _Complex gd[3] = {[2] = 5.0f + 6.0f * I};
static struct st gs = {.c = 1.0f + 2.0f * I, .t = 9};
static float sumre(const float _Complex *p, int n)
{
   float a = 0.0f; int i;
   for (i = 0; i < n; i++) a += crealf(p[i]);
   return a;
}
static float _Complex mk(void) { return 7.0f + 8.0f * I; }

int test_main(void)
{
   {  union cu v; v.c = 1.0f + 2.0f * I;
      if (B(v.f[0]) != 0x3f800000u) return 1;
      if (B(v.f[1]) != 0x40000000u) return 2; }
   {  float _Complex v[2] = {1.0f, 2.0f};
      if (B(sumre(v, 2)) != 0x40400000u) return 3; }
   {  const float _Complex z = 1.0f + 2.0f * I;
      if (B(cimagf(z)) != 0x40000000u) return 4; }
   {  volatile float _Complex z = 1.0f + 2.0f * I;
      if (B(cimagf(z)) != 0x40000000u) return 5; }
   {  struct sa v = {{1.0f + 2.0f * I, 3.0f}};
      if (B(cimagf(v.a[0])) != 0x40000000u) return 6;
      if (B(crealf(v.a[1])) != 0x40400000u) return 7;
      if (B(cimagf(v.a[1])) != 0x0u) return 8; }
   {  static float _Complex z = 3.0f + 4.0f * I;
      if (B(cimagf(z)) != 0x40800000u) return 9; }
   if (B(cimagf(gd[2])) != 0x40c00000u) return 10;
   if (B(crealf(gd[0])) != 0x0u) return 11;
   if (B(cimagf(gs.c)) != 0x40000000u) return 12;
   if (gs.t != 9) return 13;
   {  float _Complex a[3] = {[1] = 5.0f + 6.0f * I};
      if (B(cimagf(a[1])) != 0x40c00000u) return 14;
      if (B(crealf(a[0])) != 0x0u) return 15;
      if (B(crealf(a[2])) != 0x0u) return 16; }
   {  float _Complex z = 1.0f, w;
      w = z = 2.0f + 3.0f * I;
      if (B(cimagf(w)) != 0x40400000u) return 17;
      if (B(crealf(z)) != 0x40000000u) return 18; }
   {  float _Complex a[2];
      a[0] = a[1] = 1.0f + 2.0f * I;
      if (B(cimagf(a[0])) != 0x40000000u) return 19;
      if (B(crealf(a[1])) != 0x3f800000u) return 20; }
   if (B(cimagf(mk())) != 0x41000000u) return 21;
   {  float _Complex z = 1.0f + 2.0f * I;
      float _Complex *p = &z;
      if (B(cimagf(*p)) != 0x40000000u) return 22;
      if (!(z == z)) return 23;
      z = conjf(z);
      if (B(cimagf(z)) != 0xc0000000u) return 24; }
   {  float _Complex z = 1.0f + 2.0f * I;
      if (B(cabsf(z * z)) != 0x40a00000u) return 25; }
   return 0;
}
