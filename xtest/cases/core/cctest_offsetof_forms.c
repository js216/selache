// SPDX-License-Identifier: GPL-3.0
// cctest_offsetof_forms.c --- offsetof as a constant: members, designators, typedefs
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f */
/* @exp_ticks 0x11 */
/* @sim_err 10 */

/* offsetof(type, member-designator) is an integer constant (C99 7.17p3):
 * usable for an enumerator and in an address constant, through a typedef,
 * into nested members and array elements.  Each bit of the answer is one
 * check passing. */

#include <stddef.h>

struct In {
   short h;
   char c[3];
   int i;
};

typedef struct {
   char a;
   int b;
   struct In in[2];
} T;

union U {
   char c;
   int i;
};

enum { OB = offsetof(T, b), OIN = offsetof(T, in[1].c[2]) };

static T g;
static char *pc = (char *)&g + offsetof(T, in[1].i);

int test_main(void)
{
   int bits = 0;
   bits |= (OB == 4) << 0;
   bits |= (offsetof(T, in) == 8) << 1;
   bits |= (OIN == 8 + 12 + 2 + 2) << 2;
   bits |= (offsetof(union U, i) == 0) << 3;
   bits |= (pc == (char *)&g.in[1].i) << 4;
   bits |= (offsetof(struct In, i) == 8 && sizeof(struct In) == 12) << 5;
   return bits;
}
