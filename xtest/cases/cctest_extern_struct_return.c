// SPDX-License-Identifier: GPL-3.0
// cctest_extern_struct_return.c --- a struct returned across units
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x109 */
/* @sim_err 3.58 */

/* `div(-7, 2).rem` came back -3: the quotient again.

   A call decides whether to unpack a two-word return from R0 and R1 by
   asking for the callee's return type, and it looked in
   `function_return_types` -- which holds the functions *defined* in
   this unit -- and at the callee's own type when the name is a variable
   holding a function pointer.  A function only *declared* here keeps
   its return type in `globals` under its own name, and nothing asked
   there, so every cross-unit struct return was treated as one word in
   R0 and the second member read the first.  div, ldiv and lldiv are the
   ones libsel has; any program that splits a struct-returning function
   across two files had the same.

   The corpus never showed it because `fold_const_div_family_inits`
   evaluates a constant `div(-7, 2)` in the optimizer, and nothing else
   called a struct-returning function it had not also defined.  The `k`
   here is volatile to keep that folder out.

   Returns the number of the first check that disagrees, 0 when all
   agree. */
#include <stdlib.h>
typedef struct { int a, b; } p_t;
struct q { int a, b; };
struct big { int w[5]; };
extern p_t xmk1(int);
extern struct q xmk2(int);
extern struct big xmk3(int);
static volatile int k;
int test_main(void)
{
   { div_t d = div(-7 + k, 2);     if (d.quot != -3) return 1; if (d.rem != -1) return 2; }
   { div_t d = div(7 + k, -2);     if (d.quot != -3) return 3; if (d.rem != 1) return 4; }
   { ldiv_t d = ldiv(-7L + k, 2L); if (d.quot != -3) return 5; if (d.rem != -1) return 6; }
   { lldiv_t d = lldiv(-7LL + k, 2LL); if (d.quot != -3) return 7; if (d.rem != -1) return 8; }
   { p_t v = xmk1(5 + k); if (v.a != 5) return 9; if (v.b != 6) return 10; }
   { struct q v = xmk2(5 + k); if (v.a != 5) return 11; if (v.b != 6) return 12; }
   { struct big v = xmk3(5 + k); if (v.w[0] != 5) return 13; if (v.w[4] != 9) return 14; }
   return 0;
}
p_t xmk1(int x) { p_t r; r.a = x; r.b = x + 1; return r; }
struct q xmk2(int x) { struct q r; r.a = x; r.b = x + 1; return r; }
struct big xmk3(int x) { struct big r; int i; for (i = 0; i < 5; i++) r.w[i] = x + i; return r; }
