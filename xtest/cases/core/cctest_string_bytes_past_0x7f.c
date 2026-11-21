// SPDX-License-Identifier: GPL-3.0
// cctest_string_bytes_past_0x7f.c --- folds and initializers of a string with bytes past 0x7F
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1fff */
/* @exp_ticks 0xd5 */
/* @sim_err 18 */

/* A narrow string's bytes past 0x7F, from `\xe9` or a UCN's UTF-8
   (README), are one byte each.  selcc's constant folds of strlen,
   strcspn, strspn and indexing, and a character array it initialized
   in place, took each such byte as the two of its UTF-8 encoding:
   strlen("\xe9") was 2.  Each check sets one bit. */

#include <stdio.h>
#include <string.h>

struct w { char pad; char t[5]; };

static const char g[] = "a\xe9" "\u30b2";
struct w gw = { 1, "\xe9\u30b2" };

int test_main(void)
{
    const char s[] = "\xe9\u30b2";
    struct w lw = { 1, "\xe9\u30b2" };
    char buf[8];
    int r = 0;

    r |= (strlen("\xe9\u30b2") == 4) << 0;
    r |= (strcmp("\xe9", "\xe8") > 0) << 1;
    r |= (memcmp("\xe9z", "\xe9z", 2) == 0) << 2;
    r |= ((unsigned char)"\xe9\u30b2"[3] == 0xB2) << 3;
    r |= ((unsigned char)s[0] == 0xE9 && (unsigned char)s[3] == 0xB2 && s[4] == 0) << 4;
    r |= ((unsigned char)lw.t[0] == 0xE9 && (unsigned char)lw.t[3] == 0xB2 && lw.t[4] == 0) << 5;
    r |= ((unsigned char)gw.t[0] == 0xE9 && (unsigned char)gw.t[3] == 0xB2 && gw.t[4] == 0) << 6;
    r |= (sizeof g == 6 && (unsigned char)g[1] == 0xE9 && (unsigned char)g[4] == 0xB2) << 7;
    r |= (strcspn("\xe9\u30b2z", "z") == 4) << 8;
    r |= (strspn("\xe9\u30b2z", "\xe9\xe3\x82\xb2") == 4) << 9;
    r |= (snprintf(buf, sizeof buf, "%s", "\xe9\u30b2") == 4 && (unsigned char)buf[3] == 0xB2) << 10;
    r |= (strchr("\xe9\u30b2", 0xB2) != 0) << 11;
    r |= (strcmp("\u30b2", "\xe3\x82\xb2") == 0) << 12;
    return r;
}
