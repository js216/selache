// SPDX-License-Identifier: GPL-3.0
// cctest_wide_string_auto_array.c --- an automatic wchar_t array from a wide string
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x34 */
/* @sim_err 8 */

/* C99 6.7.8p15, p21: a wide string literal initializes an array of
   wchar_t with its characters, the rest zero, bare or in braces, as a
   member, a row or a compound literal's array, for an automatic array
   as for a static one. */

#include <stddef.h>

struct named {
   wchar_t w[4];
   int k;
};

int test_main(void)
{
   volatile int i       = 1;
   wchar_t a[4]         = L"abc";
   wchar_t b[]          = { L"de" };
   struct named v       = { L"fg", 7 };
   wchar_t m[2][3]      = { L"hi", L"jk" };
   wchar_t *p           = (wchar_t[3]){ L"l" };
   static wchar_t s[4]  = L"abc";
   int bad              = 0;

   bad |= (a[i] != L'b' || a[3] != 0) << 0;
   bad |= (b[i] != L'e' || sizeof b != 3 * sizeof(wchar_t)) << 1;
   bad |= (v.w[i] != L'g' || v.w[2] != 0 || v.k != 7) << 2;
   bad |= (m[i][i] != L'k' || m[0][2] != 0) << 3;
   bad |= (p[0] != L'l' || p[i + 1] != 0) << 4;
   bad |= (a[i - 1] != s[i - 1]) << 5;
   return bad;
}
