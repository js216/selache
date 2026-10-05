// SPDX-License-Identifier: GPL-3.0
// cctest_printf_hex_zeropad.c --- cctest case printf_hex_zeropad
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x1af */
/* @sim_err 1.47 */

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
   int n = try_print(buf, sizeof(buf), "%08x", 0xa);
   if (n != 8) return 0xAA;
   if (strcmp(buf, "0000000a") != 0) return 0xAA;
   return 0x55;
}
