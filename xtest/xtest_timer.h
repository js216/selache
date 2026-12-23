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

// The ticks uart_putc has spent waiting for the UART since
// xtest_timer_init, counted out of a case's ticks: how long a character
// waits depends on where the UART's bit clock stands when it comes, which
// moves with wherever the harness's own code sits, not with the case.
extern uint64_t xtest_timer_waits;

// Read the current 32-bit SCLK0 tick count.
uint32_t xtest_timer_ticks(void);

// printf(fmt, status, ticks) for the result line, fmt's last conversion
// taking the 32-bit tick count, with that count widened to 64 bits, less
// `waits`, the UART waits within the same window.
void xtest_report(const char *fmt, int status, uint32_t ticks, uint64_t waits);

#endif // XTEST_TIMER_H
