// SPDX-License-Identifier: GPL-3.0
// cctest_const_cast_wraps.c --- cctest case const_cast_wraps
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1d5 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* A cast in an integer constant expression converts as at run time: a
   value out of range of a signed type wraps modulo 2^N. */
typedef int I;

int test_main(void)
{
   static char a[((int)0x80000000U < 0) ? 1 : 2];
   static char b[((unsigned)-1 == 0xFFFFFFFF) ? 1 : 2];
   static char c[((I)0x80000000U < 0) ? 1 : 2];
   static char d[(unsigned char)259];
   static char e[((short)0x18000 == -32768) ? 1 : 2];
   return sizeof a | sizeof b << 2 | sizeof c << 4 | sizeof d << 6 | sizeof e << 8;
}
