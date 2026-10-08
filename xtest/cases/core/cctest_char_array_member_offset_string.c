// SPDX-License-Identifier: GPL-3.0
// cctest_char_array_member_offset_string.c --- a string into a char array off a word
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7163 */
/* @exp_ticks 0x16 */
/* @sim_err 14 */

/* A static struct's character array member at byte offset 1, initialized
   from a string literal, holds the characters. */

struct { char c; char p[2]; } a2 = { 'v', "cq" };
static struct { char c; char p[3]; short s; } a3 = { 'x', "ab", 7 };

int test_main(void)
{
   return a2.p[1] << 8 | a2.p[0] + (a3.p[1] - 'b') + (a3.s - 7) + a3.p[2];
}
