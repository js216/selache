// SPDX-License-Identifier: GPL-3.0
// cctest_comma_declarator_chain.c --- cctest case comma_declarator_chain
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb7 */
/* @exp_ticks 0x16 */
/* @sim_err 6.87 */
/* C99 6.7/5: every declarator of one declaration is in the enclosing
   scope, so a later one may read an earlier one.  The single-use
   substitution treated the declaration as its own statement level, so
   `int a = si, b = a + 1;` counted a's one use *inside* the declaration,
   called it single-use, and folded its initializer into b -- while every
   read after the declaration went on loading a frame slot that nothing
   wrote any more. */
static volatile int si = 1;
static volatile float sf = 1.0f;

/* One later declarator reads it, and so does the return. */
static int one_reader(void)
{
   int a = si, b = a + 1;
   return a * 10 + b;
}

/* Two later declarators read it. */
static int two_readers(void)
{
   int a = si, b = a + 1, c = a + 2;
   return a * 100 + b * 10 + c;
}

/* A chain where each reads the one before. */
static int chain(void)
{
   int a = si, b = a + 1, c = b + 1, d = c + 1;
   return a + b + c + d;
}

/* The same chain in floats, which is where it was first noticed. */
static int float_chain(void)
{
   float a = sf, b = a + 1, c = b + 1, d = c + 1;
   int i = (int)a;
   return (int)(a + b + c + d) + i;
}

/* Written as separate statements it always worked; keep it honest. */
static int separate(void)
{
   int a = si;
   int b = a + 1;
   return a * 10 + b;
}

/* A declarator nothing later reads must still be substitutable. */
static int unread(void)
{
   int a = si, b = 5;
   return a * 10 + b;
}

int test_main(void)
{
   return one_reader() + two_readers() + chain() + float_chain()
        + separate() + unread();
}
