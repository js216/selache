// SPDX-License-Identifier: GPL-3.0
// cctest_vla_runtime_index.c --- cctest case vla_runtime_index
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf3 */
/* @exp_ticks 0x43 */
/* @sim_err 9.72 */
/* A VLA is indexed like any other pointer, in the element's byte size,
   but its stack reservation counted elements in words: `int a[n]` got a
   quarter of the room it addresses, so a[0] and a[1] fitted and a[2]
   onwards ran over whatever the frame kept beyond it.  The two guard
   words a direct call pushes in its delay slots were counted the same
   way, so a call made while a VLA was live wrote its frame link over the
   array's first elements. */
static volatile int sv = 7;

static int sum_through_pointer(int n, int *a)
{
   int i, s = 0;
   for (i = 0; i < n; i++) s += a[i];
   return s;
}

static int vla_param(int n, int a[n])
{
   a[n - 1] = 100;
   return (int)sizeof(int[n]) + a[n - 1];
}

/* Indexed by a runtime value, across the whole array. */
static int walk(void)
{
   int n = sv;
   int a[n];
   int i, s = 0;
   for (i = 0; i < n; i++) a[i] = i + 1;
   for (i = 0; i < n; i++) s += a[i];
   return s;
}

/* A call made while the VLA is live, and the array passed out. */
static int pass_out(void)
{
   int n = sv;
   int a[n];
   int i;
   for (i = 0; i < n; i++) a[i] = i + 1;
   return sum_through_pointer(n, a);
}

/* Neighbours either side must survive the writes between them. */
static int neighbours(void)
{
   int lo = 0x11;
   int n = sv;
   int a[n];
   int hi = 0x22;
   int i;
   for (i = 0; i < n; i++) a[i] = i + 1;
   return lo + hi + a[0] + a[n - 1];
}

int test_main(void)
{
   int n = sv;
   int a[n];
   return walk() + pass_out() + neighbours() + vla_param(n, a);
}
