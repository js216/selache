// SPDX-License-Identifier: GPL-3.0
// cctest_reject_continue_outside_loop.c --- 6.8.6.2p1: continue outside a loop
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int x)
{
   switch (x) {
   case 1:
      continue; /* @error "continue outside a loop.*\(C99 6\.8\.6\.2\)" */
   }
}
