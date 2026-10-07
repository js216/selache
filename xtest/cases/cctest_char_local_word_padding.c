// SPDX-License-Identifier: GPL-3.0
// cctest_char_local_word_padding.c --- cctest case char_local_word_padding
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x10 */
/* @exp_ticks 0x1b */
/* @sim_err 9.59 */
/* A narrow local owns a whole DM word and only its low byte is the
 * object.  A store through a `char *` is a read-modify-write of one byte
 * lane, so the rest of the word keeps whatever the frame held before --
 * here, the leftovers of fill()'s frame at the same depth.
 *
 * Loading such a local handed the raw word to the comparison, so
 * `sign == 0` was false while `(unsigned char)sign` was 0.  That is how
 * libsel's vsnprintf lost the space flag's sign character: the branch
 * that would have set it never ran, and the byte it emitted instead was
 * the zero that really was there.
 *
 * setz is not static, so the inliner leaves it alone and the store
 * really goes through the pointer. */

static volatile int seed = 0x11223344;

void setz(char *p)
{
   *p = 0;
}

static int fill(int k)
{
   volatile int a = seed + k;
   volatile int b = seed + k + 1;
   volatile int c = seed + k + 2;
   volatile int d = seed + k + 3;
   volatile int e = seed + k + 4;
   volatile int f = seed + k + 5;

   return (int)(a + b + c + d + e + f);
}

static int inner(int flag)
{
   char sign;
   int r;

   setz(&sign);
   r = (sign == 0) ? 1 : 2;
   return r * 16 + (int)(unsigned char)sign + flag * 0;
}

int test_main(void)
{
   int acc = 0;

   acc += fill(1) * 0;
   acc += inner(1);
   return acc;
}
