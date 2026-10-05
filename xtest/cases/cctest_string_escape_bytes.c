// SPDX-License-Identifier: GPL-3.0
// cctest_string_escape_bytes.c --- cctest case string_escape_bytes
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3ff */
/* @exp_ticks 0x2a */
/* @sim_err 2.95 */

/* C99 6.4.4.4: an octal or hex escape in a string literal stands for the
 * byte of that value.  The lexer stores one source byte per `char`, but
 * the bytes were read back out with `as_bytes()`, which re-encodes a
 * `char` above 0x7F as UTF-8 -- so `"\377"` reached the data section as
 * the two bytes 0xC3 0xBF and `sizeof` counted it as two.
 * xtest/str_fuzz.py found it. */

static const unsigned char high_octal[] = "\377";
static const unsigned char high_hex[] = "\xff";
static const unsigned char mixed[] = "A\200z\xfe";
static const unsigned char with_nul[] = "a\0b";
static const unsigned char exact[3] = "\377\376\375";
static const unsigned char padded[6] = "\xff\xfe";

int test_main(void)
{
   int n = 0;

   /* One byte per escape, and the array is sized from it. */
   n |= (high_octal[0] == 0xFF && sizeof high_octal == 2) ? 1 : 0;
   n |= (high_hex[0] == 0xFF && sizeof high_hex == 2) ? 2 : 0;

   /* A high byte does not push the ones after it along. */
   n |= (mixed[0] == 'A') ? 4 : 0;
   n |= (mixed[1] == 0x80) ? 8 : 0;
   n |= (mixed[2] == 'z') ? 16 : 0;
   n |= (mixed[3] == 0xFE) ? 32 : 0;
   n |= (sizeof mixed == 5) ? 64 : 0;

   /* An embedded NUL is a byte like any other. */
   n |= (with_nul[1] == 0 && with_nul[2] == 'b' && sizeof with_nul == 4)
        ? 128 : 0;

   /* An array exactly as long as the text drops the terminator
    * (C99 6.7.8p14); a longer one zeroes its tail. */
   n |= (exact[0] == 0xFF && exact[1] == 0xFE && exact[2] == 0xFD) ? 256 : 0;
   n |= (padded[0] == 0xFF && padded[1] == 0xFE && padded[2] == 0
         && padded[5] == 0) ? 512 : 0;

   return n;
}
