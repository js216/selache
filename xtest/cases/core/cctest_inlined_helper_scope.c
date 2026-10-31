// SPDX-License-Identifier: GPL-3.0
// cctest_inlined_helper_scope.c --- a helper's declarations stay its own
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

/* C99 6.2.1p4: a function's locals are its own, and the typedef names
   in its body mean the file's, wherever a call to it is expanded or
   evaluated: a helper's `int y = ...` does not declare the caller's y,
   and its `T` is not the caller's block typedef of that name. */

typedef int T;

static volatile int sink;
static int plain;

static void store(void) { int y = plain = 6; }

static void store_t(void)
{
   T t = 300;
   sink = (int)sizeof t + t;
}

static int value_t(void)
{
   T t = 300;
   return (int)sizeof t + t;
}

int after_store(int a)
{
   int y = a;
   if (a) {
      store();
      y += 10;
   }
   return y;
}

static int with_char_t(void)
{
   typedef char T;
   T c = 1;
   store_t();
   return sink + value_t() + c;
}

int test_main(void)
{
   volatile int one = 1;
   int bad          = 0;

   bad |= (after_store(one) != 11 || plain != 6) << 0;
   bad |= (with_char_t() != 304 + 304 + 1) << 1;
   return bad;
}
