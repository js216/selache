// SPDX-License-Identifier: GPL-3.0
// cctest_printf_return_value.c --- cctest case printf_return_value
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x56 */
/* @sim_err 8.84 */

#include <stdarg.h>
#include <stdio.h>
#include <string.h>

static int try_print(char *buf, size_t size, const char *fmt, ...) {
   va_list ap;
   va_start(ap, fmt);
   int n = vsnprintf(buf, size, fmt, ap);
   va_end(ap);
   return n;
}

int test_main(void) {
   char buf[64];
   int n = try_print(buf, sizeof(buf), "xy");
   if (n != 2) return 0xAA;
   return 0x55;
}
