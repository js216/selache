// SPDX-License-Identifier: GPL-3.0
// report.c --- the harness's result line, its tick count widened to 64 bits
// Copyright (c) 2026 Jakob Kastelic

#include "xtest_timer.h"
#include <stdarg.h>
#include <stdio.h>

#define MMR(addr) (*(volatile uint32_t *)(addr))
#define REG_TIMER0_TMR0_CNT 0x31018064U

// How far the timer runs while the ratio of the core clock to it is taken.
#define CAL_TICKS 4096U

// The core's cycle count when startup ran, low word first (startup.s).
extern uint32_t __sel_start_cycles[2];

// Every function here goes in block 3 after everything else and keeps no
// data of its own, so that nothing placed by heat moves for it.

// The core's cycle count, EMUCLK2:EMUCLK; no reset clears it.
#pragma section("seg_l1_block3_swco")
static uint64_t emuclk(void)
{
   uint32_t hi, lo, again;
   do {
      asm volatile("%0 = EMUCLK2" : "=r"(hi));
      asm volatile("%0 = EMUCLK" : "=r"(lo));
      asm volatile("%0 = EMUCLK2" : "=r"(again));
   } while (hi != again);
   return ((uint64_t)hi << 32) | lo;
}

// Core cycles per timer tick, measured.
#pragma section("seg_l1_block3_swco")
static uint32_t cycles_per_tick(void)
{
   uint32_t c0 = MMR(REG_TIMER0_TMR0_CNT);
   uint64_t e0 = emuclk();
   uint32_t c1;
   do
      c1 = MMR(REG_TIMER0_TMR0_CNT);
   while (c1 - c0 < CAL_TICKS);
   uint32_t de = (uint32_t)(emuclk() - e0);
   uint32_t dc = c1 - c0;
   return (de + dc / 2U) / dc;
}

// Called as printf("got %x ticks %x\r\n", status, ticks) with the timer's
// 32-bit tick count; prints the line with the count's full 64 bits, after a
// CR LF of its own that starts it on a new line whatever the case printed
// last, for the readers that look for it at a line start.  The
// timer wraps every 2^32 ticks.  The core's cycles since startup tell how
// many times it did: startup ran before the timed window opened and this
// runs after it closed, both far less than half a wrap away.
#pragma section("seg_l1_block3_swco")
void xtest_report(const char *fmt, ...)
{
   va_list ap;
   va_start(ap, fmt);
   int status = va_arg(ap, int);
   uint32_t low = va_arg(ap, uint32_t);
   va_end(ap);

   uint64_t start = ((uint64_t)__sel_start_cycles[1] << 32) | __sel_start_cycles[0];
   uint64_t since = (emuclk() - start) / cycles_per_tick();
   uint64_t ticks = ((since - low + 0x80000000U) & ~(uint64_t)0xFFFFFFFFU) | low;

   // CR LF, then fmt with its last conversion made %llx.
   char wide[32];
   wide[0] = '\r';
   wide[1] = '\n';
   unsigned n = 2, last = 0;
   for (unsigned k = 0; fmt[k] != '\0' && n + 3U < sizeof wide; k++) {
      if (fmt[k] == '%')
         last = n;
      wide[n++] = fmt[k];
   }
   wide[n] = '\0';
   for (unsigned k = n; k > last; k--)
      wide[k + 2U] = wide[k];
   wide[last + 1U] = 'l';
   wide[last + 2U] = 'l';
   printf(wide, status, ticks);
}
