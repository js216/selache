// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_param_typedef_array.c --- a typedef'd array parameter is a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 8 */

/* C99 6.7.5.3p7: `buf_t b` as a parameter, buf_t naming an array, is an
   `int *` -- jmp_buf is passed this way.  The callee reads and writes the
   caller's array through it, and the parameter is a pointer in size. */

typedef int buf_t[4];
typedef const int cbuf_t[4];

static int sum(const int *p) { return p[0] + p[1] + p[2] + p[3]; }

static int total(cbuf_t b) { return sum(b); }

static void bump(buf_t b)
{
   b[3] += 10;
   b++;
   b[0] += 100;
}

static int nested(buf_t b) { bump(b); return total(b); }

int test_main(void)
{
   buf_t a = { 1, 2, 3, 4 };
   int r = nested(a);
   int bad = 0;
   bad |= (r != 120) << 0;
   bad |= (a[1] != 102 || a[3] != 14) << 1;
   bad |= (total(a) != 120) << 2;
   return bad;
}
