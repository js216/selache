// SPDX-License-Identifier: GPL-3.0
// cctest_packed_float_local.c --- a float member off a word boundary in an automatic
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f623389 */
/* @exp_ticks 0xaf */
/* @sim_err 0.10 */

/* An automatic array of a packed struct whose float member sits at byte
   offset 1.  The static case goes through the byte packer at compile
   time; this one is stored a byte at a time at run time, and the leaf
   store refused a float outright -- the whole translation unit was
   rejected. */
#pragma pack(push)
#pragma pack(1)
struct S0 { signed char f0; float f1; unsigned f2; };
struct S1 { unsigned f0; float f1; unsigned char f2; };
#pragma pack(pop)

union bits { float f; unsigned u; };
static volatile unsigned sink;

int test_main(void)
{
   struct S0 a[2][2] = {{{1, 1.5f, 7u}, {2, -0.375f, 8u}},
                        {{3, 0x7.4591F8p-80, 9u}, {4, 2, 10u}}};
   struct S1 b[3] = {{11u, 2.5f, 12}, {13u, -4.5f, 14}, {15u, 0.0f, 16}};
   unsigned acc = 0u;
   union bits t;
   int i, j;

   for (i = 0; i < 2; i++)
      for (j = 0; j < 2; j++) {
         t.f = a[i][j].f1;
         acc = acc * 31u + t.u;
         acc = acc * 31u + (unsigned)(int)a[i][j].f0;
         acc = acc * 31u + a[i][j].f2;
         acc = acc * 31u + (unsigned)(a[i][j].f1 > 1.0f);
      }
   for (i = 0; i < 3; i++) {
      t.f = b[i].f1;
      acc = acc * 31u + t.u;
      acc = acc * 31u + b[i].f0;
      acc = acc * 31u + b[i].f2;
      acc = acc * 31u + (unsigned)!b[i].f1;
   }
   sink = acc;
   return (int)(sink & 0x3FFFFFFFu);
}
