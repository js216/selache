// SPDX-License-Identifier: GPL-3.0
// cctest_i64_to_float_dest.c --- a 64-bit integer reaching a float destination
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x364887e0 */
/* @exp_ticks 0x1d1 */
/* @sim_err 0.30 */

/* A 64-bit integer reaching a float destination that is not a cast or an
   arithmetic operand: an assignment, a return, an argument, a float
   member.  Each of those truncated the pair to its low word first and
   converted that, so `g = 0x4584502E46A6F4DALL` gave 1.186e9 -- the low
   word as a float -- instead of 5.0e18. */
union bits { float f; unsigned u; };

static volatile long long sv[6] = {
   0x4584502E46A6F4DALL, -0x4584502E46A6F4DALL, 84LL, -84LL,
   1099511627776LL, 0LL
};
static volatile unsigned long long uv[4] = {
   0x8000000000000000ULL, 0xFFFFFF0000000000ULL, 16777216ULL, 1ULL
};
static volatile float gf;

struct holder { float a; float b; };

static float ret_float(long long v) { return v; }
static float ret_float_u(unsigned long long v) { return v; }
static unsigned takes_float(float f) { union bits b; b.f = f; return b.u; }

int test_main(void)
{
   unsigned acc = 0u;
   union bits b;
   int i;

   for (i = 0; i < 6; i++) {
      struct holder h;
      float local;

      gf = sv[i];                  /* assignment to a float global */
      b.f = gf;
      acc = acc * 31u + b.u;

      local = 1.0f;
      local = sv[i];               /* assignment to a float local */
      b.f = local;
      acc = acc * 31u + b.u;

      h.a = sv[i];                 /* assignment to a float member */
      h.b = -sv[i];
      b.f = h.a;
      acc = acc * 31u + b.u;
      b.f = h.b;
      acc = acc * 31u + b.u;

      b.f = ret_float(sv[i]);      /* return */
      acc = acc * 31u + b.u;
      acc = acc * 31u + takes_float(sv[i]);   /* argument */
   }
   for (i = 0; i < 4; i++) {
      gf = uv[i];
      b.f = gf;
      acc = acc * 31u + b.u;
      b.f = ret_float_u(uv[i]);
      acc = acc * 31u + b.u;
   }
   return (int)(acc & 0x3FFFFFFFu);
}
