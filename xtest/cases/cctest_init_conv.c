// SPDX-License-Identifier: GPL-3.0
// cctest_init_conv.c --- an initializer converts to what it initialises
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3a9e43dc */
/* @exp_ticks 0x151 */
/* @sim_err 1.06 */

/* An initializer converts to the type of what it initialises, exactly as
   an assignment to it would.  Three places did something else.

   A narrow array element masked the value to its width, which is a
   truncation and not a conversion, so a float source had its bit
   pattern masked: `signed char a[1] = {1.0f}` stored 0x00.

   A struct member initializer only widened a 64-bit value, so a float
   member took an integer's bits and an integer member took a float's.

   A float argument bound for a `long long` parameter was sign-extended
   rather than converted, putting 0x3F800000 in the low word for 1.0f. */

union bits { float f; unsigned u; };

/* Narrow enough for every destination below; out of range would be
   undefined, not a difference worth reporting. */
static volatile float fv[6] = {0.0f, 1.0f, -1.0f, 126.5f, -127.5f, 100.25f};
static volatile float wv[4] = {0.0f, 2130706432.0f, -2130706432.0f, 1099511627776.0f};
static volatile int nv[4] = {0, 1, -1, 16777215};
static volatile unsigned uv[2] = {2147483648u, 4278190080u};

struct mixed { int t; float a; };
struct wide { float a; long long b; };

static long long take_ll(long long v)
{
   long long t;
   t = v;
   return t;
}

static unsigned long long take_ull(unsigned long long v)
{
   unsigned long long t;
   t = v;
   return t;
}

static unsigned fold_ll(unsigned acc, long long v)
{
   acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
   return acc * 31u + (unsigned)((unsigned long long)v >> 32);
}

int test_main(void)
{
   unsigned acc = 0u;
   union bits b;
   int i;

   for (i = 0; i < 6; i++) {
      float f = fv[i];
      signed char sc[1] = {f};          /* narrow array element */
      unsigned char uc[1] = {f < 0.0f ? 0.0f : f};
      short sh[2] = {f, -f};

      acc = acc * 31u + (unsigned)(int)sc[0];
      acc = acc * 31u + (unsigned)uc[0];
      acc = acc * 31u + (unsigned)(int)sh[0];
      acc = acc * 31u + (unsigned)(int)sh[1];
   }
   for (i = 0; i < 4; i++) {
      float f = wv[i];
      struct wide w = {f, f};           /* member conversions both ways */

      b.f = w.a;
      acc = acc * 31u + b.u;
      acc = fold_ll(acc, w.b);
      acc = fold_ll(acc, take_ll(f));   /* float argument, 64-bit parameter */
      if (f >= 0.0f)
         acc = fold_ll(acc, (long long)take_ull(f));
   }
   for (i = 0; i < 4; i++) {
      int n = nv[i];
      struct mixed m = {1, n};          /* integer into a float member */
      float ar[1] = {n};
      b.f = m.a;
      acc = acc * 31u + b.u;
      b.f = ar[0];
      acc = acc * 31u + b.u;
   }
   for (i = 0; i < 2; i++) {
      unsigned u = uv[i];
      struct mixed m = {1, u};          /* unsigned into a float member */
      float ar[1] = {u};
      b.f = m.a;
      acc = acc * 31u + b.u;
      b.f = ar[0];
      acc = acc * 31u + b.u;
   }
   return (int)(acc & 0x3FFFFFFFu);
}
