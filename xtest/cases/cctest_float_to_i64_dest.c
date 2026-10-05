// SPDX-License-Identifier: GPL-3.0
// cctest_float_to_i64_dest.c --- a float reaching a 64-bit integer destination
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2404be2c */
/* @exp_ticks 0x5fa */
/* @sim_err 1.40 */

/* A float reaching a 64-bit integer destination.  An explicit cast and
   the arithmetic paths were the visible half; these are the ones that
   widen rather than convert -- a declaration initializer, a return, an
   assignment, an aggregate member, a packed member off a word boundary,
   an argument.  Widening a float pair-extends its bit pattern, so
   84.0f arrived as 0x42A80000 instead of 84. */
static volatile float fv[6] = {84.0f, -84.0f, 0.5f, -0.5f, 1099511627776.0f, -1099511627776.0f};
static volatile long long gs;
static volatile unsigned long long gu;

struct agg { long long a; unsigned long long b; };
#pragma pack(push)
#pragma pack(1)
struct packed { signed char tag; long long v; };
#pragma pack(pop)

static long long ret_signed(float f) { return f; }
static unsigned long long ret_unsigned(float f) { return f; }
static unsigned fold_arg(long long s, unsigned long long u)
{
   return (unsigned)(s & 0xFFFFFFFFu) * 31u + (unsigned)((unsigned long long)s >> 32)
        + (unsigned)(u & 0xFFFFFFFFu) * 7u + (unsigned)(u >> 32);
}

static unsigned fold(unsigned acc, long long s)
{
   acc = acc * 31u + (unsigned)((unsigned long long)s & 0xFFFFFFFFu);
   return acc * 31u + (unsigned)((unsigned long long)s >> 32);
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < 6; i++) {
      float f = fv[i];
      long long decl = f;                 /* declaration initializer */
      unsigned long long udecl = f < 0.0f ? 0.0f : f;
      struct agg ag = {f, f < 0.0f ? 0.0f : f};
      struct packed pk = {7, f};
      long long arr[2] = {f, -f};

      gs = f;                             /* assignment to a 64-bit global */
      gu = f < 0.0f ? 0.0f : f;

      acc = fold(acc, decl);
      acc = acc * 31u + (unsigned)(udecl & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)(udecl >> 32);
      acc = fold(acc, ag.a);
      acc = acc * 31u + (unsigned)(ag.b & 0xFFFFFFFFu);
      acc = fold(acc, pk.v);
      acc = acc * 31u + (unsigned)(int)pk.tag;
      acc = fold(acc, arr[0]);
      acc = fold(acc, arr[1]);
      acc = fold(acc, gs);
      acc = acc * 31u + (unsigned)(gu & 0xFFFFFFFFu);
      acc = fold(acc, ret_signed(f));
      acc = acc * 31u + (unsigned)(ret_unsigned(f < 0.0f ? 0.0f : f) & 0xFFFFFFFFu);
      acc = acc * 31u + fold_arg(f, f < 0.0f ? 0.0f : f);
   }
   return (int)(acc & 0x3FFFFFFFu);
}
