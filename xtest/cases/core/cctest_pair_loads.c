// SPDX-License-Identifier: GPL-3.0
// cctest_pair_loads.c --- a 64-bit value read again after what may write it
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xc6 */
/* @sim_err 16 */

/* Each function reads a 64-bit object, may write it, and reads it
   again: through a pointer that may point at it, a byte of it, the
   other member of a union, a call, on one path of two, or in a loop.
   The second read must see the write. */
typedef unsigned long long u64;

static u64 g;
static volatile int one = 1;

static __attribute__((noinline)) u64 through_other(u64 *p, u64 *q)
{
   u64 a = *p;
   *q = 0x0123456789abcdefULL;
   return a ^ *p;
}

static __attribute__((noinline)) u64 through_byte(u64 *p, unsigned char *b)
{
   u64 a = *p;
   *b = 0x5a;
   u64 c = *p;
   return a + (c ^ (c >> 32));
}

union both {
   u64 l;
   unsigned w[2];
};

static __attribute__((noinline)) u64 through_union(union both *u, int k)
{
   u64 a = u->l;
   u->w[k] = 0x11111111U;
   return a ^ u->l;
}

static __attribute__((noinline)) void bump(void)
{
   g += 0x100000001ULL;
}

static __attribute__((noinline)) u64 through_call(void)
{
   u64 *p = &g;
   u64 a = *p;
   bump();
   return a ^ *p;
}

static __attribute__((noinline)) u64 on_one_path(u64 *p, u64 *q, int c)
{
   u64 a = *p;
   if (c)
      *q = a + 3;
   return a ^ *p;
}

static __attribute__((noinline)) u64 stored_then_read(u64 *p, u64 *q, u64 v)
{
   *p = v;
   *q = ~v;
   return *p;
}

static __attribute__((noinline)) u64 in_a_loop(u64 *p, u64 *q, int n)
{
   u64 s = 0;
   for (int i = 0; i < n; i++) {
      s += *p ^ (*p >> 32);
      *q += 0x10000000fULL;
   }
   return s;
}

static __attribute__((noinline)) u64 own_slot(void)
{
   union both x;
   x.l = 0xfedcba9876543210ULL;
   u64 a = x.l;
   x.w[one] = 0xdeadbeefU;
   return a - x.l;
}

int test_main(void)
{
   unsigned bad = 0;
   u64 x = 0x1122334455667788ULL, y = 0;
   if (through_other(&x, &x) != (0x1122334455667788ULL ^ 0x0123456789abcdefULL))
      bad |= 1;
   x = 0x1122334455667788ULL;
   if (through_other(&x, &y) != 0)
      bad |= 2;
   x = 0x1122334455667788ULL;
   u64 c = 0x112233445566775aULL;
   if (through_byte(&x, (unsigned char *)&x) != 0x1122334455667788ULL + (c ^ (c >> 32)))
      bad |= 4;
   union both u;
   u.l = 0x8877665544332211ULL;
   if (through_union(&u, one) != (0x8877665544332211ULL ^ 0x1111111144332211ULL))
      bad |= 16;
   g = 5;
   if (through_call() != (5 ^ 0x100000006ULL))
      bad |= 32;
   x = 9;
   if (on_one_path(&x, &x, one) != (9 ^ 12))
      bad |= 64;
   x = 9;
   if (on_one_path(&x, &x, !one) != 0)
      bad |= 128;
   if (stored_then_read(&x, &x, 0x00ff00ff00ff00ffULL) != 0xff00ff00ff00ff00ULL)
      bad |= 256;
   if (stored_then_read(&x, &y, 0x00ff00ff00ff00ffULL) != 0x00ff00ff00ff00ffULL)
      bad |= 512;
   x = 0;
   if (in_a_loop(&x, &x, 3) != (0x10000000fULL ^ 1) + (0x20000001eULL ^ 2))
      bad |= 1024;
   if (own_slot() != 0xfedcba9876543210ULL - 0xdeadbeef76543210ULL)
      bad |= 2048;
   return (int)bad;
}
