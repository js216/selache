// SPDX-License-Identifier: GPL-3.0
// cctest_wide_literal_utf8.c --- a UTF-8 source character is one wide character
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

/* C99 6.4.4.4p11, 6.4.5p5: a multibyte character of the source in a wide
   literal is one wide character, its code point here, the value the
   universal character name that names it has. */

#include <stddef.h>

static const wchar_t ws[] = L"aáb€";

int test_main(void)
{
   volatile int i = 1;
   wchar_t c      = L'á';
   wchar_t local[] = L"xé😀";
   int bad        = 0;

   bad |= (c != 225 || L'á' != L'á') << 0;
   bad |= (sizeof ws != 5 * sizeof(wchar_t)) << 1;
   bad |= (ws[i] != 0xe1 || ws[3] != 0x20ac || ws[4] != 0) << 2;
   bad |= (sizeof local != 4 * sizeof(wchar_t) || local[i] != L'é' || local[2] != 0x1f600) << 3;
   return bad;
}
