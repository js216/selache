// SPDX-License-Identifier: GPL-3.0
// cctest_switch_labels_in_statements.c --- case labels inside the statements of a braceless switch
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5ace */
/* @exp_ticks 0x10 */
/* @sim_err 13 */

/* A case label takes the statement it labels (C99 6.8.1): in `switch (c)
 * case 1: if (d) case 2: case 3: f();` the call is the if's body and the
 * target of cases 2 and 3; a braceless switch nested in another keeps its
 * labels to itself.  Each pair of bits is one call's answer. */

static int calls;

static void f(void)
{
   calls++;
}

static int sw1(int c, int d)
{
   calls = 0;
   switch (c)
   case 1:
      if (d)
      case 2:
      case 3:
         f();
   return calls;
}

static int sw2(int a, int b, int x)
{
   switch (a) {
   case 7:
      switch (b)
      case 'd':
         if (x)
         case 'h':
            return 1;
      return 2;
   case 8:
      return 3;
   }
   return 0;
}

int test_main(void)
{
   int r = 0;
   r |= sw1(1, 0) << 0;
   r |= sw1(1, 1) << 1;
   r |= sw1(2, 0) << 2;
   r |= sw1(3, 0) << 3;
   r |= sw1(4, 1) << 4;
   r |= sw2(7, 'd', 0) << 5;
   r |= sw2(7, 'd', 1) << 7;
   r |= sw2(7, 'h', 0) << 9;
   r |= sw2(8, 'h', 0) << 11;
   r |= sw2(7, 'z', 0) << 13;
   return r;
}
