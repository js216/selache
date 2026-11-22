// SPDX-License-Identifier: GPL-3.0
// cctest_complit_char_array_string.c --- a compound literal of char array type from a string
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f */
/* @exp_ticks 0x5f */
/* @sim_err 16 */

/* A compound literal of array type of unknown size takes its size from
   its initializer, as a declaration does (C99 6.5.2.5p4, 6.7.8p22): a
   string literal in braces initializes a character array (6.7.8p14), so
   (char []){"foo"} has four elements, at file scope as in a block.  Each
   check sets one bit. */

#include <string.h>

typedef unsigned char uchar;

char *p = (char []){ "foo" };
uchar *u = (uchar []){ "ab" };
int n = sizeof (char []){ "hello" };

int test_main(void)
{
    char *q = (char []){ "bar" };
    int r = 0;

    r |= (strcmp(p, "foo") == 0) << 0;
    r |= (u[0] == 'a' && u[1] == 'b' && u[2] == 0) << 1;
    r |= (n == 6) << 2;
    r |= (strcmp(q, "bar") == 0) << 3;
    r |= (sizeof (char []){ "xy" } == 3) << 4;
    p[0] = 'g';
    r |= (strcmp(p, "goo") == 0) << 5;
    return r;
}
