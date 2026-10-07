// SPDX-License-Identifier: GPL-3.0
// cctest_stack_arg_from_copy.c --- cctest case stack_arg_from_copy
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2f0 */
/* @exp_ticks 0x22 */
/* @sim_err 10.67 */
/* Two arguments of one call holding the same constant: the constant is
 * loaded once and the second argument is a copy of the first.  Both are
 * past the argument registers, so both are pushed.
 *
 * `DM(I7, M7) = Rn` is how a stack-passed argument is written, and
 * source_regs had no arm for it, so the register it reads looked dead.
 * eliminate_copies folded the copy into the load -- writing the constant
 * straight to the copy's register -- and left the other push reading a
 * register nothing had defined.
 *
 * It takes two arguments of one call holding the same value, which is
 * why 3498 corpus cases walked past it; snprintf("%*.*llo", 2, 2, v) is
 * where it turned up, and it hung the part. */

#include <stdarg.h>
#include <stddef.h>

static char buf[80];

static int take(char *b, size_t s, const char *f, va_list ap)
{
   int a = va_arg(ap, int);
   int c = va_arg(ap, int);
   unsigned long long v = va_arg(ap, unsigned long long);

   (void)b;
   (void)s;
   (void)f;
   return ((a & 0xF) << 8) | ((c * 121) & 0xF0) | (int)(v & 0x2u);
}

static int relay(char *b, size_t n, const char *f, ...)
{
   va_list ap;
   int r;

   va_start(ap, f);
   r = take(b, n, f, ap);
   va_end(ap);
   return r;
}

int test_main(void)
{
   return relay(buf, 8, "B", 2, 2, 1539828340955704092ULL);
}
