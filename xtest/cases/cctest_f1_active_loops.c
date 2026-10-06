// SPDX-License-Identifier: GPL-3.0
// cctest_f1_active_loops.c --- cctest case f1_active_loops
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x30fffff */
/* @exp_ticks 0x1f */
/* @sim_err 7.23 */

// Hardware loops in their F1-active form (`DO ... UNTIL LCE (F)`, the
// form cc21k and easm21k use): one of 20 iterations, which runs
// F1-active and leaves without a pipeline flush, and one of 2, which is
// under eleven instructions unrolled and runs E2-active whatever its
// opcode.  Each sums the powers of two below 2^n; the hosts and the
// other lanes run the same sum in C.

#include <stdint.h>

__attribute__((noinline)) static uint32_t powers(uint32_t n)
{
   uint32_t s;
#ifdef __SELACHE__
   asm volatile("R0 = 0;\n"
                "R1 = 1;\n"
                "LCNTR = %1, DO f1_end UNTIL LCE (F);\n"
                "R0 = R0 + R1;\n"
                "f1_end: R1 = R1 + R1;\n"
                "%0 = R0;\n"
                : "=r"(s)
                : "r"(n)
                : "r0", "r1");
#else
   uint32_t p = 1U;
   s = 0U;
   for (uint32_t i = 0U; i < n; i++) {
      s += p;
      p += p;
   }
#endif
   return s;
}

int test_main(void)
{
   return (int)(powers(20U) ^ (powers(2U) << 24));
}
