// SPDX-License-Identifier: MIT
// cctest_chibicc_unicode.c --- test/unicode.c
// Copyright (c) 2019 Rui Ueyama (cases/chibicc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (chibicc 90d1f7f)

/* @expect 0x0 */
/* @exp_ticks 0x6dbd91 */
/* @sim_err 1150713 */
/* @expect_out */
/* @sources chibicc_common.c */

#include "test.h"

#define STR(x) #x

typedef unsigned short char16_t;
typedef unsigned int char32_t;

int test_main(void) {
  ASSERT(4, sizeof(L'\0'));
  ASSERT(97, L'a');

  ASSERT(0, strcmp("αβγ", "\u03B1\u03B2\u03B3"));
  ASSERT(0, strcmp("日本語", "\u65E5\u672C\u8A9E"));
  ASSERT(0, strcmp("日本語", "\U000065E5\U0000672C\U00008A9E"));
  ASSERT(0, strcmp("🌮", "\U0001F32E"));

  ASSERT(-1, L'\xffffffff'>>31);
  ASSERT(946, L'β');
  ASSERT(12354, L'あ');
  ASSERT(127843, L'🍣');

  ASSERT(0, strcmp(STR(u'a'), "u'a'"));

  ASSERT(0, strcmp(STR(U'a'), "U'a'"));

  ASSERT(0, strcmp(STR(u8"a"), "u8\"a\""));

  ASSERT(0, strcmp(STR(u"a"), "u\"a\""));

  ASSERT(0, strcmp(STR(U"a"), "U\"a\""));

  ASSERT(4, sizeof(L""));
  ASSERT(20, sizeof(L"\xffzzz"));
  ASSERT(0, memcmp(L"", "\0\0\0\0", 4));
  ASSERT(0, memcmp(L"abc", "a\0\0\0b\0\0\0c\0\0\0\0\0\0\0", 16));
  ASSERT(0, memcmp(L"日本語", "\345e\0\0,g\0\0\236\212\0\0\0\0\0\0", 16));
  ASSERT(0, memcmp(L"🍣", "c\363\001\0\0\0\0\0", 8));
  ASSERT(0, L"βb"[2]);
  ASSERT(-1, L"\xffffffff"[0] >> 31);

  ASSERT(0, strcmp(STR(L"a"), "L\"a\""));

  printf("OK\n");
  return 0;
}
