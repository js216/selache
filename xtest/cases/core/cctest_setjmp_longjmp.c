// SPDX-License-Identifier: GPL-3.0
// cctest_setjmp_longjmp.c --- setjmp and longjmp across frames that use every preserved register
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3F */
/* @exp_ticks 0x9e */
/* @sim_err 26 */

/* C99 7.13: setjmp returns 0, then longjmp's value (1 for 0) each time a
 * longjmp comes back to it, from any depth, with the caller's frame and
 * stack as they were: locals not changed since are intact, volatile ones
 * changed since keep their new value.  The jumps leave from functions
 * that keep many values live across calls, so they hold the registers a
 * function keeps (R3, R5-R7, R9-R11, R13-R15) and the DAG registers.  Each bit of the answer is one check passing. */

#include <setjmp.h>

static jmp_buf env;
static volatile int depth_seen;

static int deep(int n, const int *v)
{
   int a = v[0] + n, b = v[1] * n, c = v[2] - n, d = v[3] ^ n;
   int e = a * b, f = c * d, g = a + c, h = b + d;
   if (n == 0) {
      depth_seen = e + f + g + h;
      longjmp(env, 7);
   }
   int r = deep(n - 1, v);
   return r + a + b + c + d + e + f + g + h;
}

static void jump_zero(void)
{
   longjmp(env, 0);
}

static int sum_after(int x)
{
   int k, s = 0;
   for (k = 0; k < x; k++)
      s += k * x;
   return s;
}

int test_main(void)
{
   volatile int bits = 0;
   int kept = 12345;
   volatile int changed = 1;
   static const int v[4] = {3, 5, 7, 11};

   switch (setjmp(env)) {
   case 0:
      bits |= 1;
      changed = 2;
      deep(9, v);
      return 0x100;
   case 7:
      bits |= 2;
      break;
   default:
      return 0x200;
   }
   bits |= (kept == 12345) << 2;
   bits |= (changed == 2) << 3;
   bits |= (depth_seen != 0) << 4;

   switch (setjmp(env)) {
   case 0:
      jump_zero();
      return 0x400;
   case 1:
      bits |= (sum_after(10) == 450) << 5;
      break;
   default:
      return 0x800;
   }
   return bits;
}
