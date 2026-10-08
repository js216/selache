// SPDX-License-Identifier: GPL-3.0
// cctest_hex_escape_length.c --- a hex escape runs to the last hex character
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2023 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* `\x` takes every hex digit after it: "\x0002" is one character, 2, and
   "\x041" one character, 'A'. */

int test_main(void)
{
   const char *s = "\x0002";
   const char *t = "\x041";
   return s[0] << 12 | '\x0002' << 4 | ((s[1] == 0) + (t[0] == 'A') + (t[1] == 0));
}
