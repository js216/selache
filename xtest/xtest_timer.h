// SPDX-License-Identifier: GPL-3.0
// Copyright (c) 2026 Jakob Kastelic
// xtest_timer.h --- xtest-local TIMER0 tick counter

#ifndef XTEST_TIMER_H
#define XTEST_TIMER_H

#include <stdint.h>

// Start TIMER0 sub-timer 0 as a free-running SCLK0 counter.
void xtest_timer_init(void);

// The count xtest_timer_init left the timer at.
extern uint32_t xtest_timer_start;

// Read the current 32-bit SCLK0 tick count.
uint32_t xtest_timer_ticks(void);

// printf(fmt, status, ticks) for the result line, fmt's last conversion
// taking the 32-bit tick count, with that count widened to 64 bits.
void xtest_report(const char *fmt, ...);

#endif // XTEST_TIMER_H
