// SPDX-License-Identifier: GPL-3.0
// main.c --- xtest harness: runs test_main, exits with its result
// Copyright (c) 2026 Jakob Kastelic

#include "uart.h"
#include "xtest_timer.h"
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

extern int test_main(void);

// test_main's own ticks once it has returned; until then a case that ends
// through exit() or abort() (libsel's _Exit(134)) is timed from the timer's
// start, a fixed few more than main's, which start after it.
static int returned;
static uint32_t returned_ticks;

void _Exit(int status)
{
   uint32_t ticks = returned ? returned_ticks : xtest_timer_ticks() - xtest_timer_start;
   xtest_report("got %x ticks %x\r\n", status, ticks);
#ifdef BOARD_SELF_RESET
   // A system reset once the line is out: the boot ROM runs again and waits
   // for the next boot stream, so the host need not reset the board, which
   // on the evaluation board costs its reset supervisor's 140 ms or more
   // (Hardware Reference, RCU_CTL.SYSRST).
   uart_drain();
   *(volatile uint32_t *)0x3108C000U = 1U;
#endif
   for (;;) { }
}

int main(void)
{
   uart_init(BOARD_BAUD_DIV);
   printf("start\r\n");
   xtest_timer_init();
   uint32_t t0 = xtest_timer_ticks();
   int got = test_main();
   returned_ticks = xtest_timer_ticks() - t0;
   returned = 1;
   // C99 5.1.2.2.3: returning from main is exit() with the value, so the
   // case's atexit handlers run before the result is reported.
   exit(got);
}
