// SPDX-License-Identifier: GPL-3.0
// cctest_complex_ops.c --- the whole _Complex operation surface
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1b3 */
/* @sim_err 8.23 */

/* Four bugs, found by enumerating the operations rather than sampling
   them.  The complex path had only ever been exercised through a local
   declared and used in the same expression, so everything else was
   untested:

   - `-z`, `arr[i]`, `s.c` and `*p` all fell through `lower_complex_expr`
     to the real-promotion fallback, which drops the imaginary half.  The
     fallback now refuses a complex expression it does not recognise, so
     the next form nobody handled is a diagnostic and not a wrong answer.

   - A file-scope complex is not in `ctx.locals`, so reading one also hit
     that fallback: its first word came back through the integer path and
     `crealf(gz)` answered `FLOAT` of the bit pattern.  Reading and
     writing one now goes through its address.

   - A constant initializer of complex type was refused outright
     ("non-constant initializer: ImagLit"): the evaluator carries one
     f64 and has nowhere to put the imaginary part.

   - The reference ABI passes arguments in R4/R8/R12 up to the first
     `_Complex` parameter and pushes everything from there on.  selcc
     pushed *every* argument for such a callee while the callee still
     read the trailing scalars out of the argument registers, so
     `chk(z, re, im)` compared the value against register junk.  Both
     sides now cut at the same parameter; cc21k's own code for
     `g(unsigned, float _Complex, unsigned)` keeps the first argument in
     R4 and reads the rest off the stack.

   Returns the 1-based index of the first half that disagrees with the
   host, 0 when every one agrees.  Index map: 1/2 add, 3/4 sub, 5/6 mul,
   7/8 div, 9/10 neg, 11/12 conjf, 13/14 a complex-returning call,
   15/16 pass-through, 17..24 the four compound assignments, 25/26 a
   file-scope complex written at run time, 27/28 one initialised
   statically, 29..34 an array of complex, 35/36 a struct member,
   37..44 complex mixed with a real scalar, 45/46 equality, 47/48
   cabsf. */
#include <complex.h>
union b { float f; unsigned u; };
static unsigned B(float f) { union b x; x.f = f; return x.u; }
static float _Complex pass_through(float _Complex z) { return z; }
static float _Complex make(float a, float b) { return a + b * I; }
static float _Complex arr[3];
static float _Complex gz;
static float _Complex sz = 3.0f + 4.0f * I;
struct holder { float _Complex c; int tag; };

static int idx;
static int fails;

static void chk(float _Complex z, unsigned re, unsigned im)
{
   idx++;
   if (B(crealf(z)) != re && !fails) fails = idx;
   idx++;
   if (B(cimagf(z)) != im && !fails) fails = idx;
}

static void chk1(unsigned got, unsigned want)
{
   idx++;
   if (got != want && !fails) fails = idx;
}

int test_main(void)
{
   float _Complex a = 3.0f + 4.0f * I;
   float _Complex b = 1.0f - 2.0f * I;
   float _Complex t;
   struct holder h;
   int i;

   chk(a + b, 0x40800000u, 0x40000000u);
   chk(a - b, 0x40000000u, 0x40c00000u);
   chk(a * b, 0x41300000u, 0xc0000000u);
   chk(a / b, 0xbf800000u, 0x40000000u);
   chk(-a,    0xc0400000u, 0xc0800000u);
   chk(conjf(a), 0x40400000u, 0xc0800000u);
   chk(make(5.0f, 6.0f), 0x40a00000u, 0x40c00000u);
   chk(pass_through(a), 0x40400000u, 0x40800000u);

   t = a; t += b; chk(t, 0x40800000u, 0x40000000u);
   t = a; t -= b; chk(t, 0x40000000u, 0x40c00000u);
   t = a; t *= b; chk(t, 0x41300000u, 0xc0000000u);
   t = a; t /= b; chk(t, 0xbf800000u, 0x40000000u);

   gz = a * b;    chk(gz, 0x41300000u, 0xc0000000u);
   chk(sz, 0x40400000u, 0x40800000u);

   for (i = 0; i < 3; i++)
      arr[i] = make((float)(i + 1), (float)(2 * i + 1));
   chk(arr[0], 0x3f800000u, 0x3f800000u);
   chk(arr[2], 0x40400000u, 0x40a00000u);
   arr[1] = arr[0] + arr[2];
   chk(arr[1], 0x40800000u, 0x40c00000u);

   h.c = a * b; h.tag = 7;
   chk(h.c, 0x41300000u, 0xc0000000u);

   chk(a * 2.0f, 0x40c00000u, 0x41000000u);
   chk(a + 2.0f, 0x40a00000u, 0x40800000u);
   chk(2.0f - a, 0xbf800000u, 0xc0800000u);
   chk(a / 2.0f, 0x3fc00000u, 0x40000000u);

   chk1((unsigned)(a == b), 0u);
   chk1((unsigned)(a == (3.0f + 4.0f * I)), 1u);
   chk1(B(cabsf(a)), 0x40a00000u);
   chk1(B(cabsf(b)), 0x400f1bbdu);

   if (h.tag != 7 && !fails) fails = 99;
   return fails;
}
