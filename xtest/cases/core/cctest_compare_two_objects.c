// SPDX-License-Identifier: GPL-3.0
// cctest_compare_two_objects.c --- elements of different objects compared
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x203 */
/* @exp_ticks 0x2d */
/* @sim_err 11 */

/* Two different array elements may hold equal values: a compare between
   them is decided at run time, in a loop, after a call writes one, and
   after a store through a pointer. */

static void copy(short *d, const short *s) { d[0] = s[0]; }

static int count_up(void)
{
   int c[1], e[1], it = 0;
   e[0] = 2;
   c[0] = 0;
   do {
      c[0]++;
      it++;
   } while (c[0] != e[0] && it < 10);
   return it;
}

static int after_call(void)
{
   short a[1] = { 5 }, c[1];
   copy(c, a);
   return a[0] != c[0];
}

static int after_pointer(volatile int k)
{
   int a[5] = { 0, 3, 0, 0, 7 };
   int *p = &a[k];
   *p = 3;
   return a[1] == a[4];
}

int test_main(void)
{
   return count_up() << 8 | after_call() << 4 | (after_pointer(4) + 2);
}
