// SPDX-License-Identifier: GPL-3.0
// cctest_printf_uint_hex.c --- cctest case printf_uint_hex
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x1e4 */
/* @sim_err 7.34 */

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
   int n = try_print(buf, sizeof(buf), "%x", 0xabcdU);
   if (n != 4) return 0xAA;
   if (strcmp(buf, "abcd") != 0) return 0xAA;
   return 0x55;
}
