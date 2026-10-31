// SPDX-License-Identifier: GPL-3.0
// cctest_callee_names_own_scope.c --- a callee's names are its own at every call
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

/* C99 6.2.1p4: the file-scope names in a static function's body mean the
   file's objects wherever it is called, inlined or folded: one declared
   below the caller, one the caller hides with an object or enumerator of
   its own, and the array an argument points into while the callee has an
   object of that name.  The volatile copies take the run-time path. */

static unsigned g(void);
static unsigned early = 1;

static unsigned f(void) { return g() + early; }

static unsigned late = 20;

static unsigned g(void) { return late; }

static int read_late(void) { return late; }

static void write_late(void) { late = 300; }

static int through(int *p)
{
   int a[1] = { 9 };
   return *p + a[0] * 0;
}

enum { Q = 4000 };

static int q(void) { return Q; }

int test_main(void)
{
   volatile int v = 0;
   int late       = 5000;
   int a[1]       = { 2 };
   int bad        = 0;

   bad |= (f() != 21) << 0;
   bad |= (read_late() != 20) << 1;
   bad |= (through(a) != 2) << 2;
   {
      enum { Q = 7 };
      bad |= (q() != 4000) << 3;
   }
   write_late();
   bad |= (g() != 300 || late != 5000) << 4;
   late = v + 6;
   bad |= (read_late() + late != 306) << 5;
   return bad;
}
