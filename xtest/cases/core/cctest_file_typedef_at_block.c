// SPDX-License-Identifier: GPL-3.0
// cctest_file_typedef_at_block.c --- a file-scope declaration's typedef names are the file's
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 8 */

/* C99 6.2.1p4, 6.5.2.2p7: a typedef name in a file-scope declaration --
   a prototype's parameter, an object, a member -- names what it does at
   file scope, also where a block declares a typedef of that name.  An
   argument converts to the prototype's int, not to the block's char. */

typedef int T;

static volatile int sink;

static void take(T p);
static void store(T p) { sink = p; }
static void (*fp)(T) = store;

static struct ops {
   void (*op)(T);
} ops = { store };

static T obj;
static T arr[2];

int test_main(void)
{
   typedef char T;
   volatile T small = 1;
   int bad = 0;

   take(400);
   bad |= (sink != 400) << 0;
   store(401);
   bad |= (sink != 401) << 1;
   fp(402);
   bad |= (sink != 402) << 2;
   ops.op(403);
   bad |= (sink != 403) << 3;
   obj = 404;
   bad |= (obj != 404) << 4;
   bad |= (sizeof arr != 2 * sizeof(int) || sizeof(T) != 1 || small != 1) << 5;
   return bad;
}

static void take(int p) { sink = p; }
