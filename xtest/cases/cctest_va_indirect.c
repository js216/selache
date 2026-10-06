// SPDX-License-Identifier: GPL-3.0
// cctest_va_indirect.c --- cctest case va_indirect
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x61 */
/* @sim_err 7.70 */

#include <stdint.h>
#include <stdarg.h>

static volatile int32_t z_store;
#define z ((int32_t)z_store)

static int sum32(int n, ...)
{
   va_list ap; int i, s = 0;
   va_start(ap, n);
   for (i = 0; i < n; i++)
      s += va_arg(ap, int);
   va_end(ap);
   return s;
}

static int64_t sum64(int n, ...)
{
   va_list ap; int i; int64_t s = 0;
   va_start(ap, n);
   for (i = 0; i < n; i++)
      s += va_arg(ap, int64_t);
   va_end(ap);
   return s;
}

int test_main(void)
{
   int bad = 0;
   int (*f32)(int, ...) = sum32;
   int64_t (*f64)(int, ...) = sum64;

   if (sum32(3, 1, 2, 3) != 6) bad |= 1 << 0;
   if (sum64(2, (int64_t)1 + z, (int64_t)2) != 3) bad |= 1 << 1;
   if (f32(3, 1, 2, 3) != 6) bad |= 1 << 2;
   if (f64(2, (int64_t)1 + z, (int64_t)2) != 3) bad |= 1 << 3;

   return bad;
}
