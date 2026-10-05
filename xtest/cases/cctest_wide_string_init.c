// SPDX-License-Identifier: GPL-3.0
// cctest_wide_string_init.c --- cctest case wide_string_init
// Copyright (c) 2026 Jakob Kastelic
//
/* @expect 0x1ff */
/* @exp_ticks 0x2b */
/* @sim_err 2.57 */

/* A wide string literal initializing an object at file scope had no arm
 * in the initializer builder, so it fell through to the scalar path: the
 * array came out one zero word and its length was one element, whatever
 * the literal said.  A local already gets this right, through the wide
 * rodata table in `lower`.
 *
 * The case needs `wchar_t`, which C99 7.17 puts in <stddef.h> and libsel
 * did not define. */

#include <stddef.h>

static const wchar_t from_lit[] = L"a\n\377\x41z";
static const wchar_t padded[8] = L"ab";
static const wchar_t *ptr = L"hi";

static int at(const wchar_t *p, int i)
{
   return (int)p[i];
}

int test_main(void)
{
   int n = 0;
   int i = 0;

   /* Every wide character, including the ones an escape names. */
   n |= (at(from_lit, i) == 'a') ? 1 : 0;
   n |= (at(from_lit, i + 1) == 10) ? 2 : 0;
   n |= (at(from_lit, i + 2) == 255) ? 4 : 0;
   n |= (at(from_lit, i + 3) == 65) ? 8 : 0;
   n |= (at(from_lit, i + 4) == 'z') ? 16 : 0;
   n |= (at(from_lit, i + 5) == 0) ? 32 : 0;

   /* The array takes its length from the literal, in wide characters. */
   n |= (sizeof from_lit == 6 * sizeof(wchar_t)) ? 64 : 0;

   /* A longer array zeroes its tail. */
   n |= (at(padded, i + 2) == 0 && at(padded, i + 7) == 0) ? 128 : 0;

   /* A pointer holds the string's address, not its characters. */
   n |= (at(ptr, i) == 'h' && at(ptr, i + 1) == 'i'
         && at(ptr, i + 2) == 0) ? 256 : 0;

   return n;
}
