// SPDX-License-Identifier: GPL-3.0
// cctest_fold_return_conversion.c --- a folded return converts to the return type
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* A function whose body selcc evaluates to a constant still converts
   the returned value to its return type (C99 6.8.6.4p3).  The fold left
   (int16_t)-1 returned as uint16_t at -1, and a caller ORing it in got
   all ones (csmith b6db5da9); the one-statement shortcut kept 300 for a
   uint8_t.  Each bit of the answer is one check passing. */
#include <stdint.h>

static uint16_t wide(void) { int16_t l = -1; return l; }
static uint8_t narrow(void) { int x = 300; return x; }
static int8_t signed_narrow(void) { int x = 200; return x; }
static int32_t caller(void) { int32_t a = 0x06702E63; a |= wide(); return a; }
static uint8_t literal(void) { return 300; }

int test_main(void)
{
   return (wide() == 0xFFFF)
        | (narrow() == 44) << 1
        | (signed_narrow() == -56) << 2
        | (caller() == 0x0670FFFF) << 3
        | (literal() == 44) << 4;
}
