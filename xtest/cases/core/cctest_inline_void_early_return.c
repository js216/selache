// SPDX-License-Identifier: GPL-3.0
// cctest_inline_void_early_return.c --- cctest case inline_void_early_return
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2f2 */
/* @exp_ticks 0xf */
/* @sim_err 8 */
/* A `static void` helper with no calls in it is inlined at its single
 * call site.  The check for what may be inlined accepted a bare
 * `return;` anywhere in the body, including inside an `if` -- and
 * splicing the body into the caller turns that into a return from the
 * CALLER.
 *
 * Here `extra` is 2 - 16, so pz returns early, and shape returned from
 * the middle of itself without ever loading its own result: it answered
 * 0x5, whatever happened to be in the return register.
 *
 * A trailing `return;` is still inlined, but dropped from the copy:
 * falling off the end of the helper means the same thing, while a
 * `return;` copied into the caller returns from the caller.
 *
 * Reduced from an snprintf case: "%.2llx" wrote nothing to the buffer
 * and reported a length that left out the format's literal characters,
 * because prepend_zeros has exactly this shape. */

static int g_extra;
static int g_prec;

static void pz(int *numlen, int prec)
{
   int extra = prec - *numlen;

   g_extra = extra;
   g_prec = prec;
   if (extra <= 0)
      return;
   g_extra = 0;
}

static int shape(int prec)
{
   int numlen = 16;

   if (prec >= 0)
      pz(&numlen, prec);
   return (g_extra & 0xFF) | ((g_prec & 0xFF) << 8);
}

int test_main(void)
{
   return shape(2) & 0xFFFF;
}
