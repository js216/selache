// SPDX-License-Identifier: GPL-3.0
// cctest_short_packed_odd_addresses.c --- shorts at odd addresses in packed structs
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x45 */
/* @sim_err 12 */

/* Under pack(1) a short member can sit at an odd address: by its offset,
   in an array of such structs, or both.  Reached through ->, an index or
   a member, each read and write must still give the value, while a short
   through a plain pointer is aligned (C99 6.3.2.3p7). */
#pragma pack(1)
struct P {
   char c;
   short s;
   char d;
};
#pragma pack()

static struct P arr[5];
static volatile int k = 3;

static int check(struct P *p, int n)
{
   int bad = 0, i;
   for (i = 0; i < n; i++) {
      p[i].s = (short)(1000 * i - 7);
      (p + i)->d = (char)i;
   }
   for (i = 0; i < n; i++)
      bad |= (p[i].s != (short)(1000 * i - 7)) | ((p + i)->d != i);
   p[k].s += 1;
   bad |= (arr[3].s != 2994);
   return bad;
}

int test_main(void)
{
   short plain[4] = { 1, -2, 3, -4 };
   short *q = plain;
   int sum = q[0] + q[1] + q[2] + *(q + 3);
   return check(arr, 5) | (sum != -2);
}
