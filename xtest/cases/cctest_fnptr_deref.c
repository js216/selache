// SPDX-License-Identifier: GPL-3.0
// cctest_fnptr_deref.c --- calling a function pointer through a deref
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x93 */
/* @sim_err 7.44 */

/* `(*fp)(x)` -- the spelling that predates the sugar -- read memory at
   the callee's entry and jumped to whatever instruction word was there.
   Dereferencing a function pointer loads nothing: C99 6.3.2.1p4 makes
   `*f` a function designator, which converts straight back to a pointer
   to the function.  `expr_type` reported it as nothing at all, so the
   pointer's return type and parameter list were both invisible at the
   call: the result of a float-returning one came back through the
   integer path as `Fn = FLOAT Rn`, and a `_Complex` parameter went out
   in R4/R8 while the callee read the stack.

   Calling a complex-*returning* pointer had a separate fault: the
   complex call path emitted `CallStruct` with the variable's name, so
   `CJUMP fp.` branched into the data section.

   Returns the number of the first check that disagrees, 0 when all
   agree. */
#include <complex.h>
#include <stdarg.h>
union b { float f; unsigned u; };
static unsigned B(float f) { union b x; x.f = f; return x.u; }
static int add1(int x) { return x + 1; }
static float _Complex negf(float _Complex z) { return -z; }
static float rsum(float _Complex z) { return crealf(z) + cimagf(z); }
static float _Complex mk(float a, float b) { return a + b * I; }
static int sum3(int n, ...)
{
   va_list ap; int i, s = 0;
   va_start(ap, n);
   for (i = 0; i < n; i++) s += va_arg(ap, int);
   va_end(ap);
   return s;
}
static int apply(int (*f)(int), int x) { return f(x); }
static int (*gi)(int);
static float _Complex (*fp)(float _Complex);
static float (*fq)(float _Complex);
static float _Complex (*fr)(float, float);
static int (*gv)(int, ...);

int test_main(void)
{
   float _Complex fz = 2.0f + 5.0f * I;
   float _Complex r;

   gi = add1;
   if (gi(41) != 42) return 1;
   if ((*gi)(41) != 42) return 2;
   if ((**gi)(41) != 42) return 3;
   if ((*&add1)(41) != 42) return 4;
   if ((&add1)(41) != 42) return 17;
   if (apply(&add1, 41) != 42) return 18;
   /* A pointer *to* a function pointer: here the deref is a real load,
      and treating it as the no-op that `*fp` is returns the address of
      `gi` rather than what it holds. */
   {  int (**pp)(int) = &gi;
      if ((*pp)(41) != 42) return 19; }

   fp = negf;
   r = fp(fz);
   if (B(crealf(r)) != 0xc0000000u) return 5;
   if (B(cimagf(r)) != 0xc0a00000u) return 6;
   r = (*fp)(fz);
   if (B(crealf(r)) != 0xc0000000u) return 7;
   if (B(cimagf(r)) != 0xc0a00000u) return 8;

   fq = rsum;
   if (B(fq(fz)) != 0x40e00000u) return 9;
   if (B((*fq)(fz)) != 0x40e00000u) return 10;

   fr = mk;
   r = fr(3.0f, 4.0f);
   if (B(crealf(r)) != 0x40400000u) return 11;
   if (B(cimagf(r)) != 0x40800000u) return 12;
   r = (*fr)(3.0f, 4.0f);
   if (B(crealf(r)) != 0x40400000u) return 13;
   if (B(cimagf(r)) != 0x40800000u) return 14;

   gv = sum3;
   if (gv(3, 1, 2, 3) != 6) return 15;
   if ((*gv)(3, 1, 2, 3) != 6) return 16;
   return 0;
}
