// SPDX-License-Identifier: GPL-3.0
// cctest_reject_break_outside_loop.c --- 6.8.6.3p1: break outside a loop or switch
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void)
{
   if (0)
      break; /* @error "break outside a loop.*\(C99 6\.8\.6\.3\)" */
}
