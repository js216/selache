// SPDX-License-Identifier: GPL-3.0
// cctest_double_to_float_tiny.c --- a double below FLT_MIN converts to zero
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf */
/* @exp_ticks 0x1f */
/* @sim_err 8 */
/* @board_only */

/* The part's double-to-float conversion rounds a value below the
   smallest float normal to 24 bits as though the exponent went on down,
   and what is still below FLT_MIN then is zero: 0x380fffffe8000000,
   which IEEE 754 rounds up to FLT_MIN on the subnormal grid, converts to
   0, while FLT_MIN itself stays.  The single-precision ALU rounds to the
   subnormal grid (cctest_flush_after_rounding), so selsim models the two
   apart.  The answer is the part's, not the host's.  Each bit is one
   check passing. */

union d { double d; unsigned long long u; };
union f { float f; unsigned u; };

static unsigned fbits(unsigned long long dbits)
{
   volatile union d x;
   union f y;

   x.u = dbits;
   y.f = (float)x.d;
   return y.u;
}

int test_main(void)
{
   int r = 0;

   r |= (fbits(0x380fffffe8000000ULL) == 0x00000000U) << 0;
   r |= (fbits(0xb80fffffe8000000ULL) == 0x80000000U) << 1;
   r |= (fbits(0x3810000000000000ULL) == 0x00800000U) << 2;
   r |= (fbits(0x3ff0000000000000ULL) == 0x3f800000U) << 3;
   return r;
}
