// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_vla_loop_lifetime.c --- a VLA's storage ends with its block
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7091 */
/* @exp_ticks 0x57b3 */
/* @sim_err 3593 */

/* C99 6.2.4p6: a VLA lives until execution leaves its block, so each pass
   of a loop gets the storage back however the pass ends.  Each scenario
   sets a bit if its arrays drifted more than a few words over 200 passes. */

static volatile int n = 5;
static char *lo, *hi;

static void note(char *p)
{
   if (!lo || p < lo)
      lo = p;
   if (!hi || p > hi)
      hi = p;
}

static int drifted(void)
{
   int d = hi - lo > 64;
   lo = hi = 0;
   return d;
}

int test_main(void)
{
   int r = 0, bad = 0, i, j;

   for (i = 0; i < 200; i++) {
      int a[n];
      note((char *)a);
      a[0] = i;
      r += a[0];
   }
   bad |= drifted() << 0;

   for (i = 0; i < 200; i++) {
      int a[n];
      note((char *)a);
      if (i & 1)
         continue;
      a[n - 1] = i;
      r += a[n - 1];
   }
   bad |= drifted() << 1;

   for (i = 0; ; i++) {
      int a[n];
      note((char *)a);
      a[1] = i;
      if (i == 199)
         break;
      r ^= a[1];
   }
   for (j = 0; j < 200; j++) {
      int b[n];
      note((char *)b);
      b[0] = j;
      r += b[0];
   }
   bad |= drifted() << 2;

   i = 0;
   while (i < 200) {
      int a[n];
      note((char *)a);
      a[2] = i++;
      r += a[2];
   }
   bad |= drifted() << 3;

   i = 0;
   do {
      int a[n];
      note((char *)a);
      a[3] = i;
      if (i++ & 2)
         continue;
      r += a[3];
   } while (i < 200);
   bad |= drifted() << 4;

   i = 0;
again:
   {
      int a[n];
      note((char *)a);
      a[0] = i;
      r += a[0];
      if (++i < 200)
         goto again;
   }
   bad |= drifted() << 5;

   for (i = 0; i < 200; i++) {
      {
         int a[n];
         note((char *)a);
         a[0] = i;
         if (i & 1)
            goto next;
         r -= a[0];
      }
next:
      r += 3;
   }
   bad |= drifted() << 6;

   for (i = 0; i < 200; i++) {
      switch (i & 3) {
      case 0: {
         int a[n];
         note((char *)a);
         a[0] = i;
         r += a[0];
         break;
      }
      default: {
         typedef int row[n];
         row a;
         note((char *)a);
         a[4] = i;
         r ^= a[4];
         break;
      }
      }
   }
   bad |= drifted() << 7;

   for (i = 0; i < 200; i++) {
      for (int a[n], k = 0; k < 2; k++) {
         note((char *)a);
         a[k] = k;
         r += a[k];
      }
   }
   bad |= drifted() << 8;

   return (r & 0x7fff) | bad << 15;
}
