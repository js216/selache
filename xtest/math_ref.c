// SPDX-License-Identifier: GPL-3.0
// math_ref.c --- host reference values for math_ulp.py, in long double
// Copyright (c) 2026 Jakob Kastelic

// Reads lines "NAME X [Y]", X and Y the bit patterns of floats in hex,
// and prints for each the function's value at them, computed in the
// host's long double (x87, 64-bit significand) and printed as a double
// in %a: 29 bits past a float's own, far below any error worth
// measuring.  The arguments are taken as they are; math_ulp.py has
// already made a subnormal one the zero the part takes it for.
//
// "reduce E" prints, for the binade [2^E, 2^(E+1)), the float there
// whose product with 2/pi lies nearest an integer: the arguments that
// leave least of themselves after reduction by pi/2, where a sine or
// cosine is hardest to get right.  Exhaustive over the 2^23
// significands, in integer arithmetic on 192 bits of 2/pi.

#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static float of_bits(uint32_t u)
{
   float f;
   memcpy(&f, &u, sizeof f);
   return f;
}

// The bits of 2/pi after the point, 32 a word.
static const uint32_t two_over_pi[] = {
   0xA2F9836Eu, 0x4E441529u, 0xFC2757D1u, 0xF534DDC0u, 0xDB629599u,
   0x3C439041u, 0xFE5163ABu, 0xDEBBC561u, 0xB7246E3Au, 0x424DD2E0u,
   0x06492EEAu, 0x09D1921Cu, 0xFE1DEB1Cu, 0xB129A73Eu, 0xE88235F5u,
};

// 64 bits of 2/pi from bit `pos` after the point on; bits before the
// point (pos < 0) are zero but for 2/pi's integer part, also zero.
static uint64_t bits64(int pos)
{
   uint64_t v = 0;
   for (int i = 0; i < 64; i++) {
      int p = pos + i;
      int bit = 0;
      if (p >= 0 && p < 32 * (int)(sizeof two_over_pi / 4))
         bit = (two_over_pi[p >> 5] >> (31 - (p & 31))) & 1;
      v = (v << 1) | (uint64_t)bit;
   }
   return v;
}

// The worst reduction in [2^e, 2^(e+1)): x = m * 2^(e-23), m in
// [2^23, 2^24).  x * 2/pi mod 1 needs the bits of 2/pi from weight
// 2^-(e-23) + ... ; the fraction is m times the 128 bits from there,
// modulo 1, and m < 2^24 so 128 bits leave 104 of fraction exact to
// far below where the nearest approach lies.
static void reduce(int e)
{
   int s = e - 23;           // x = m * 2^s
   // frac(m * 2^s * t), t = 2/pi = sum b_i 2^-i: the bits with i <= s
   // give integers; those from i = s + 1 on matter.  Take them as a
   // fixed-point number in [0, 1) of 128 bits (for s < 0 its top bits
   // are the zeros of 2/pi's integer part).
   unsigned __int128 a = ((unsigned __int128)bits64(s) << 64) | bits64(s + 64);
   uint32_t best = 0;
   unsigned __int128 bestd = ~(unsigned __int128)0;
   for (uint32_t m = 1u << 23; m < 1u << 24; m++) {
      unsigned __int128 f = a * m;     // modulo 2^128: the fraction
      unsigned __int128 d = f >> 127 ? -f : f;
      if (d < bestd) {
         bestd = d;
         best = m;
      }
   }
   uint32_t bits = ((uint32_t)(e + 127) << 23) | (best & 0x7FFFFFu);
   printf("%08x\n", bits);
}

static long double ref1(const char *n, long double x)
{
   if (!strcmp(n, "sinf")) return sinl(x);
   if (!strcmp(n, "cosf")) return cosl(x);
   if (!strcmp(n, "tanf")) return tanl(x);
   if (!strcmp(n, "asinf")) return asinl(x);
   if (!strcmp(n, "acosf")) return acosl(x);
   if (!strcmp(n, "atanf")) return atanl(x);
   if (!strcmp(n, "expf")) return expl(x);
   if (!strcmp(n, "logf")) return logl(x);
   if (!strcmp(n, "log2f")) return log2l(x);
   if (!strcmp(n, "log10f")) return log10l(x);
   if (!strcmp(n, "sqrtf")) return sqrtl(x);
   fprintf(stderr, "math_ref: no function %s\n", n);
   exit(2);
}

static long double ref2(const char *n, long double x, long double y)
{
   if (!strcmp(n, "atan2f")) return atan2l(x, y);
   if (!strcmp(n, "powf")) return powl(x, y);
   if (!strcmp(n, "cabsf")) return hypotl(x, y);
   fprintf(stderr, "math_ref: no function %s\n", n);
   exit(2);
}

int main(void)
{
   char line[256], name[32];
   unsigned xb, yb;
   while (fgets(line, sizeof line, stdin)) {
      int k = sscanf(line, "%31s %x %x", name, &xb, &yb);
      if (k >= 2 && !strcmp(name, "reduce")) {
         reduce((int)xb - 1000);
         continue;
      }
      long double r;
      if (k == 2)
         r = ref1(name, of_bits(xb));
      else if (k == 3)
         r = ref2(name, of_bits(xb), of_bits(yb));
      else {
         fprintf(stderr, "math_ref: bad line %s", line);
         return 2;
      }
      printf("%a\n", (double)r);
   }
   return 0;
}
