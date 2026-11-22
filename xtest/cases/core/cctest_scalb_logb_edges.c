// SPDX-License-Identifier: GPL-3.0
// cctest_scalb_logb_edges.c --- LOGB and SCALB at zero, infinity and NaN
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3ff */
/* @exp_ticks 0x42 */
/* @sim_err 11 */
/* @board_only */

/* What the part gives (ADSP-21565, probed): LOGB is 0xff800000 for a zero
   or a denormal, 0x7f800000 for an infinity and all ones for a NaN; SCALB
   keeps a zero, an infinity and a NaN (as all ones), saturates past the
   range, and a result below FLT_MIN is rounded to the subnormal grid
   before it is flushed: (2 - 2^-23) * 2^-127 is FLT_MIN.  Each bit is one
   check passing. */

static unsigned logb_(unsigned x)
{
   unsigned r;
   asm volatile("R0 = %1; R1 = LOGB F0; %0 = R1;" : "=r"(r) : "r"(x) : "R0", "R1");
   return r;
}

static unsigned scalb_(unsigned x, unsigned k)
{
   unsigned r;
   asm volatile("R0 = %1; R2 = %2; F1 = SCALB F0 BY R2; %0 = R1;" : "=r"(r) : "r"(x), "r"(k) : "R0", "R1", "R2");
   return r;
}

int test_main(void)
{
   int r = 0;
   r |= (logb_(0x00000000u) == 0xff800000u) << 0;
   r |= (logb_(0xff800000u) == 0x7f800000u) << 1;
   r |= (logb_(0x7fc00000u) == 0xffffffffu) << 2;
   r |= (logb_(0x00800000u) == 0xffffff82u) << 3;
   r |= (scalb_(0x3fffffffu, 0xffffff81u) == 0x00800000u) << 4;
   r |= (scalb_(0x3f800000u, 0xffffff81u) == 0x00000000u) << 5;
   r |= (scalb_(0x7fc00000u, 5u) == 0xffffffffu) << 6;
   r |= (scalb_(0x7f800000u, 0x80000000u) == 0x7f800000u) << 7;
   r |= (scalb_(0xbfc00000u, 0x80000000u) == 0x80000000u) << 8;
   r |= (scalb_(0x3fc00000u, 0x7fffffffu) == 0x7f800000u) << 9;
   return r;
}
