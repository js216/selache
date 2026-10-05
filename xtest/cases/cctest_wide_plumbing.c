// SPDX-License-Identifier: GPL-3.0
// cctest_wide_plumbing.c --- cctest case wide_plumbing
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xc4 */
/* @sim_err 0.48 */
#include <stdint.h>
#include <stdarg.h>

#define V 0x0123456789ABCDEFLL
#define W 0xFEDCBA9876543210ULL

struct P { int64_t a; uint64_t b; };

static volatile int32_t z_store;
#define z ((int32_t)z_store)

static int64_t idfn(int64_t v) { return v; }
static struct P mk(int64_t a, uint64_t b) { struct P p; p.a = a; p.b = b; return p; }
static int64_t va_first(int n, ...)
{
   va_list ap; int64_t r;
   va_start(ap, n);
   r = va_arg(ap, int64_t);
   va_end(ap);
   return r;
}
static int64_t arr[4];

int test_main(void)
{
   int bad = 0;
   int64_t a = V + z;
   uint64_t b = W + (uint64_t)z;
   int64_t t;
   struct P p;
   int64_t *q = arr;

   if ((z ? a : (int64_t)V) != V) bad |= 1 << 0;
   if ((z ? (int64_t)V : a) != V) bad |= 1 << 1;
   if ((int64_t)(z, a) != V) bad |= 1 << 2;
   if (idfn(a) != V) bad |= 1 << 3;
   p = mk(a, b);
   if (p.a != V || p.b != W) bad |= 1 << 4;
   if (va_first(1, a) != V) bad |= 1 << 5;

   arr[0] = a;
   arr[1] = (int64_t)b;
   if (arr[0] != V || arr[1] != (int64_t)W) bad |= 1 << 6;
   q[2] = a;
   if (q[2] != V) bad |= 1 << 7;
   arr[3] = 0;
   arr[3] += a;
   if (arr[3] != V) bad |= 1 << 8;
   arr[3] -= 1L;
   if (arr[3] != V - 1) bad |= 1 << 9;

   t = 0;
   switch (z) {
   case 0: t = a; break;
   default: t = 1; break;
   }
   if (t != V) bad |= 1 << 10;

   t = (int64_t)(int32_t)(-1L);
   if (t != (int64_t)-1) bad |= 1 << 11;
   t = (int64_t)(uint32_t)0xFFFFFFFFUL;
   if (t != 0xFFFFFFFFLL) bad |= 1 << 12;
   if ((int64_t)(-1L) != -1LL) bad |= 1 << 13;

   {
      int64_t l[2];
      l[0] = a; l[1] = -a;
      if (l[0] + l[1] != 0) bad |= 1 << 14;
   }

   if (((int64_t){a}) != V) bad |= 1 << 15;
   if (*&(int64_t){a} != V) bad |= 1 << 16;
   if ((*(int64_t *)&(struct P){a, b}) != V) bad |= 1 << 17;

   {
      int64_t s = 0;
      int i;
      for (i = 0; i < 3; i++)
         s += arr[i];
      if (s != V + (int64_t)W + V) bad |= 1 << 18;
   }

   return bad;
}
