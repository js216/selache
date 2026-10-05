// SPDX-License-Identifier: GPL-3.0
// cctest_union_init_width.c --- cctest case union_init_width
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7f */
/* @exp_ticks 0x27 */
/* @sim_err 1.06 */

/* C99 6.3.1.3: an initializer converts to the object's type, so only that
 * object's bytes are written; C99 6.7.9p21 zeroes the rest of the
 * aggregate.  selcc stored the whole constant in the containing word, so
 * a union's narrow first member overwrote the members sharing it and the
 * tail never read as zero.  xtest/init_fuzz.py found it. */

union small {
   unsigned char f0;
   unsigned short f1;
};

union mixed {
   unsigned short f0;
   unsigned long long f1;
};

union signed_first {
   signed char f0;
   long f1;
};

struct wrap {
   union small m;
   unsigned int tail;
};

static union small a = {32767};
static union mixed b = {305419896};
static union signed_first c = {-1};
static struct wrap d = {{32767}, 0};

int test_main(void)
{
   int n = 0;

   /* The first member holds only what its type can. */
   n |= (a.f0 == 0xFF) ? 1 : 0;
   n |= (b.f0 == 0x5678) ? 2 : 0;
   n |= (c.f0 == -1) ? 4 : 0;

   /* The bytes past it read as zero. */
   n |= (a.f1 == 0x00FF) ? 8 : 0;
   n |= (b.f1 == 0x5678ULL) ? 16 : 0;
   n |= (c.f1 == 0xFFL) ? 32 : 0;

   /* A union nested in a struct does not reach into its neighbour. */
   n |= (d.m.f1 == 0x00FF && d.tail == 0) ? 64 : 0;

   return n;
}
