// SPDX-License-Identifier: GPL-3.0
// cctest_call_writes_escaped_local.c --- a call writes a local whose address escaped
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x530 */
/* @exp_ticks 0x1d */
/* @sim_err 11 */

/* A local whose address was stored away may be written by any call: its
   value is read again after one, through a struct argument too.  An array
   member passed as a value hands on the address of the whole struct. */

struct X { int *p; int *q; };
struct X *volatile vp;
int *volatile gp;

void clear_q(struct X x) { *x.q = 0; }
void bump(void) { *gp += 3; }

struct S { int buf[2]; unsigned b : 3; };
__attribute__((noinline)) void set_b(int *p) { ((struct S *)p)->b = 5; }

int test_main(void)
{
   int i, j, k;
   struct X x;
   struct S s;
   x.p = &i;
   x.q = &j;
   vp = &x;
   j = 1;
   clear_q(*vp);
   gp = &k;
   k = 0;
   bump();
   s.b = 1;
   set_b(s.buf);
   return s.b << 8 | k << 4 | j;
}
