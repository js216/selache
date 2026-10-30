// SPDX-License-Identifier: GPL-3.0
// cctest_declarator_scope.c --- a declarator's scope starts right after it
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

/* C99 6.2.1p4, p7: an identifier's scope begins just after its declarator,
   so an object hides a typedef name of an outer scope from there to the
   end of its block, and an initializer may take its own object's address,
   at file scope and in a block. */

typedef char x;

void *u = &u;

static int self_address(void)
{
   void *v = &v;
   return v == (void *)&v;
}

static int typedef_back_after_block(void)
{
   {
      int x = 3;
      x += 1;
      if (x != 4)
         return 0;
   }
   return sizeof(x);
}

int test_main(void)
{
   int a = sizeof(x), x = 5, c = sizeof(x);
   volatile int vx = 1;
   int bad = 0;

   x = x + vx;
   bad |= (a != 1) << 0;
   bad |= (c != (int)sizeof(int)) << 1;
   bad |= (x != 6) << 2;
   bad |= (u != (void *)&u) << 3;
   bad |= !self_address() << 4;
   bad |= (typedef_back_after_block() != 1) << 5;
   return bad;
}
