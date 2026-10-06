// SPDX-License-Identifier: GPL-3.0
// cctest_complex_aggregates.c --- _Complex in initializers, casts, ++
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x2a */
/* @sim_err 5.99 */

/* Four more places nothing had taken a `_Complex` through.

   `z++` stepped the real half's bit *pattern*: the increment lowering
   dispatches a float operand to `z += 1.0f` and a `_Complex` is not
   `is_float()`, so it fell to the integer path and 1.0f became
   0x3F800001.

   A complex element or member of a brace initializer went through
   `coerce_scalar_to_type`, which has no idea what a complex target is:
   it took the branch for an integer one and stored `TRUNC` of the real
   half, and the imaginary half was never written at all.  Both the
   array element and the struct member paths now lay down the pair.

   `(int)z` and `(float)z` -- C99 6.3.1.7 discards the imaginary part --
   lowered the operand as a scalar, which hands back the real half in an
   integer vreg because nothing marks a complex local as float.  The
   comparison that followed was an integer one against the float's bit
   pattern, and `(float)z` ran that pattern through `Fn = FLOAT Rn`.

   `sizeof` of a local array whose element is two words came out twice
   the object.  The optimizer's const-scalar interpreter stores such an
   array one slot per *word* when it is declared without an initializer
   and one slot per *element* when it is declared with one, and the
   sizeof read the slot count as an element count either way.  Checks 25
   to 28 are the same question asked of `long long`, where it is not a
   complex bug at all.

   Returns the number of the first check that disagrees, 0 when all
   agree. */
#include <complex.h>
union b { float f; unsigned u; };
static unsigned B(float f) { union b x; x.f = f; return x.u; }
static float _Complex tab[2] = {1.0f + 2.0f * I, 3.0f - 4.0f * I};
struct s { int tag; float _Complex c; };
static float _Complex gret(void) { return 5.0f + 6.0f * I; }

int test_main(void)
{
   float _Complex z = 1.0f + 2.0f * I;
   float _Complex a[3] = {1.0f, 2.0f + 1.0f * I, 3.0f};
   float _Complex *p;
   struct s v;

   z++;
   if (B(crealf(z)) != 0x40000000u) return 1;
   if (B(cimagf(z)) != 0x40000000u) return 2;
   ++z;
   if (B(crealf(z)) != 0x40400000u) return 3;
   z--;
   if (B(crealf(z)) != 0x40000000u) return 4;
   if (B(cimagf(z)) != 0x40000000u) return 5;

   if (B(crealf(a[0])) != 0x3f800000u) return 6;
   if (B(cimagf(a[0])) != 0x0u) return 7;
   if (B(cimagf(a[1])) != 0x3f800000u) return 8;
   if (B(crealf(a[2])) != 0x40400000u) return 9;

   if (B(crealf(tab[0])) != 0x3f800000u) return 10;
   if (B(cimagf(tab[1])) != 0xc0800000u) return 11;

   p = &a[1];
   *p += 1.0f;
   if (B(crealf(a[1])) != 0x40400000u) return 12;
   if (B(cimagf(a[1])) != 0x3f800000u) return 13;

   v.tag = 5; v.c = 1.0f + 2.0f * I; v.c *= 2.0f;
   if (B(crealf(v.c)) != 0x40000000u) return 14;
   if (B(cimagf(v.c)) != 0x40800000u) return 15;
   if (v.tag != 5) return 16;

   if (B(crealf(gret())) != 0x40a00000u) return 17;
   if (B(cimagf(gret())) != 0x40c00000u) return 18;

   {  float _Complex w = 3.0f + 4.0f * I;
      if ((int)w != 3) return 19;
      if ((float)w != 3.0f) return 20;
      if (!(w != 0)) return 21;
      if (w == 0) return 22; }
   {  double _Complex d = 1.0 + 2.0 * I;
      float _Complex q = (float _Complex)d;
      if (B(crealf(q)) != 0x3f800000u) return 23;
      if (B(cimagf(q)) != 0x40000000u) return 24; }
   {  float _Complex u[3];
      long long w[3];
      if (sizeof u != 3 * sizeof u[0]) return 25;
      if (sizeof u != 6 * sizeof(float)) return 26;
      if (sizeof w != 3 * sizeof w[0]) return 27;
      if (sizeof w / sizeof w[0] != 3) return 28; }
   return 0;
}
