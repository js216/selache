// SPDX-License-Identifier: GPL-3.0
// cctest_va_wide.c --- cctest case va_wide
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x64 */
/* @sim_err 3.58 */

#include <stdint.h>
#include <stdarg.h>

static volatile int32_t z_store;
#define z ((int32_t)z_store)

static int64_t one64(int n, ...)
{
   va_list ap; int64_t r;
   va_start(ap, n);
   r = va_arg(ap, int64_t);
   va_end(ap);
   return r;
}

static int64_t after_int(int n, ...)
{
   va_list ap; int32_t a; int64_t r;
   va_start(ap, n);
   a = va_arg(ap, int32_t);
   r = va_arg(ap, int64_t);
   va_end(ap);
   return r + a;
}

static int32_t after_wide(int n, ...)
{
   va_list ap; int64_t a; int32_t r;
   va_start(ap, n);
   a = va_arg(ap, int64_t);
   r = va_arg(ap, int32_t);
   va_end(ap);
   return r + (int32_t)a;
}

int test_main(void)
{
   int bad = 0;
   int64_t v = 0x0123456789ABCDEFLL + z;

   if (one64(1, (int64_t)5) != 5) bad |= 1 << 0;
   if (one64(1, v) != 0x0123456789ABCDEFLL) bad |= 1 << 1;
   if (one64(1, (int64_t)-1) != -1) bad |= 1 << 2;
   if (after_int(2, 7, v) != 0x0123456789ABCDEFLL + 7) bad |= 1 << 3;
   if (after_wide(2, v, 9) != 9 + (int32_t)0x89ABCDEFL) bad |= 1 << 4;

   return bad;
}
