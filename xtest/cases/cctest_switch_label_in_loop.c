// SPDX-License-Identifier: GPL-3.0
// cctest_switch_label_in_loop.c --- cctest case switch_label_in_loop
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x54e */
/* @exp_ticks 0x45 */
/* @sim_err 5.64 */
/* C99 6.8.1 puts no restriction on where in a switch's body a case label
   may sit, so it may be inside a loop -- Duff's device.  The
   whole-function folder read only the body's own level, and when the
   matching label was deeper it folded as though no case had matched, so
   the switch contributed nothing. */
static int out[16];

static int duff(int n)
{
   int i = 0, k = 0;
   int cnt = (n + 3) / 4;
   switch (n % 4) {
   case 0: do { out[i++] = k++;
   case 3:      out[i++] = k++;
   case 2:      out[i++] = k++;
   case 1:      out[i++] = k++;
           } while (--cnt > 0);
   }
   return i * 100 + out[12];
}

/* The matching label is inside the loop: entry is mid-body. */
static int entry_inside_loop(void)
{
   int i = 0, cnt = 2;
   switch (1) {
   case 0: do { i += 10;
   case 1:      i += 1;
           } while (--cnt > 0);
   }
   return i;
}

/* The matching label is above the loop, which then runs from its top. */
static int entry_before_loop(void)
{
   int i = 0, cnt = 2;
   switch (0) {
   case 0: do { i += 10;
   case 1:      i += 1;
           } while (--cnt > 0);
   }
   return i;
}

/* A default at the body's own level must not win over a case inside. */
static int default_must_not_win(void)
{
   int i = 0, cnt = 2;
   switch (1) {
   default: i = 100; break;
   case 0: do { i += 10;
   case 1:      i += 1;
           } while (--cnt > 0);
   }
   return i;
}

int test_main(void)
{
   return duff(13) + entry_inside_loop() + entry_before_loop()
        + default_must_not_win();
}
