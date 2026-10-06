// SPDX-License-Identifier: GPL-3.0
// cctest_struct_rvalue_ternary.c --- a member of an aggregate rvalue
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x30 */
/* @sim_err 7.29 */

/* Taking a member of a struct rvalue -- `(c ? x : y).a`, `f().b` -- was
   refused: `lower_lvalue_addr` has no arm for an expression that is not
   an lvalue, even though `lower_struct_expr_addr` right beside it
   already materialises a buffer for exactly these two forms.

   A `_Complex` ternary was refused too, for the opposite reason: the
   pair cannot travel through the scalar ternary, and until the complex
   fallback started refusing what it did not recognise the arms came
   back with the imaginary half dropped.

   Returns the number of the first check that disagrees, 0 when all
   agree. */
#include <complex.h>
union b { float f; unsigned u; };
static unsigned B(float f) { union b x; x.f = f; return x.u; }
struct s { int a, b; };
static struct s mk(int v) { struct s r; r.a = v; r.b = v + 1; return r; }
struct big { int w[5]; };
static struct big mkbig(int v) { struct big r; int i; for (i = 0; i < 5; i++) r.w[i] = v + i; return r; }
static int side;
static int bump(void) { side++; return 0; }

int test_main(void)
{
   struct s x = {1, 2}, y = {3, 4};
   float _Complex p = 1.0f + 2.0f * I, q = 3.0f + 4.0f * I;
   float _Complex r;
   int c = 1, d = 0;

   if ((c ? x : y).a != 1) return 1;
   if ((d ? x : y).b != 4) return 2;
   if ((c ? mk(1) : mk(3)).a != 1) return 3;
   if ((d ? mk(1) : mk(3)).b != 4) return 4;
   if (mk(7).b != 8) return 5;
   if (mkbig(10).w[4] != 14) return 6;
   if ((c ? mkbig(10) : mkbig(20)).w[3] != 13) return 7;

   r = c ? p : q;
   if (B(crealf(r)) != 0x3f800000u) return 8;
   if (B(cimagf(r)) != 0x40000000u) return 9;
   r = d ? p : q;
   if (B(crealf(r)) != 0x40400000u) return 10;
   if (B(cimagf(r)) != 0x40800000u) return 11;
   r = c ? p : 5.0f;
   if (B(cimagf(r)) != 0x40000000u) return 12;
   r = d ? p : 5.0f;
   if (B(crealf(r)) != 0x40a00000u) return 13;
   if (B(cimagf(r)) != 0x0u) return 14;

   side = 0;
   r = (bump() ? p : q);
   if (side != 1) return 15;
   if (B(crealf(r)) != 0x40400000u) return 16;
   return 0;
}
