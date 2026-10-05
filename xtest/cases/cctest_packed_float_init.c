// SPDX-License-Identifier: GPL-3.0
// cctest_packed_float_init.c --- a float member off a word boundary
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9fba218 */
/* @exp_ticks 0x67 */
/* @sim_err 0.34 */

/* #pragma pack(1) puts f1 at byte offset 1, so an array of these has
   its float members on every byte phase but zero.  A float on a word
   boundary is converted by the word-at-a-time initializer path; off one
   it goes to the byte packer, which evaluated every leaf as an integer
   -- refusing a float literal outright and, for an integer literal,
   silently storing the integer where the float's bit pattern belongs.
   f2 straddles two words and checks the integer side of the same
   packing. */

#pragma pack(push)
#pragma pack(1)
struct S0 { signed char f0; float f1; unsigned long long f2; };
#pragma pack(pop)

static volatile struct S0 g[4] = {
   {1, 1.5f, 7ULL},
   {2, -0.375f, 0x0123456789ABCDEFULL},
   {3, 0x7.4591F8p-80, 0ULL},
   /* An integer constant in the float slot: the byte packer wrote the
      integer itself, so 2 landed as the denormal 0x00000002 rather
      than as 2.0f, and nothing said so. */
   {4, 2, 0xFFFFFFFFFFFFFFFFULL},
};

union bits { float f; unsigned u; };

int test_main(void)
{
   unsigned acc = 0u;
   int i;
   for (i = 0; i < 4; i++) {
      union bits b;
      b.f = g[i].f1;
      acc = acc * 31u + b.u;
      acc = acc * 31u + (unsigned)(int)g[i].f0;
      acc = acc * 31u + (unsigned)(g[i].f2 & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)(g[i].f1 > 1.0f);
   }
   return (int)(acc & 0x3FFFFFFFu);
}
