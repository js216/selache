// SPDX-License-Identifier: GPL-3.0
// cctest_offsetof_static_init.c --- cctest case offsetof_static_init
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1ff */
/* @exp_ticks 0x1c */
/* @sim_err 6.97 */

/* `offsetof` expands to `&((T *)0)->member`, an address chain rooted at
 * a constant rather than at a named global.  The initializer evaluator
 * could only walk a chain rooted at a named global, and every other
 * address expression fell through to a arm returning 0 -- so every
 * `offsetof` in a static initializer came out zero, while the same
 * expression in a return statement folded correctly. */

#include <stddef.h>

struct plain {
   unsigned a;
   unsigned b;
   char c;
};

struct nested {
   unsigned head;
   struct plain in;
};

struct with_array {
   unsigned head;
   unsigned arr[4];
};

static const unsigned as_init[] = {
   offsetof(struct plain, a),
   offsetof(struct plain, b),
   offsetof(struct plain, c),
   offsetof(struct nested, in),
   offsetof(struct nested, in.b),
   offsetof(struct with_array, arr),
};

int test_main(void)
{
   int n = 0;

   n |= (as_init[0] == 0) ? 1 : 0;
   n |= (as_init[1] == 4) ? 2 : 0;
   n |= (as_init[2] == 8) ? 4 : 0;
   n |= (as_init[3] == 4) ? 8 : 0;
   n |= (as_init[4] == 8) ? 16 : 0;
   n |= (as_init[5] == 4) ? 32 : 0;

   /* The expression form was already right; it must stay that way and
    * agree with the initializer form. */
   n |= (offsetof(struct plain, b) == as_init[1]) ? 64 : 0;
   n |= (offsetof(struct nested, in.b) == as_init[4]) ? 128 : 0;

   /* sizeof of the same types, as a cross-check that the layout the
    * offsets came from is the one the compiler actually uses. */
   n |= (sizeof(struct plain) == 12 && sizeof(struct nested) == 16) ? 256 : 0;

   return n;
}
