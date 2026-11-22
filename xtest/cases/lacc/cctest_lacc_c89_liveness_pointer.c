// SPDX-License-Identifier: MIT
// cctest_lacc_c89_liveness_pointer.c --- test/c89/liveness-pointer.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x9 */
/* @exp_ticks 0x14617 */
/* @sim_err 13357 */
/* @expect_out */

int printf(const char *, ...);

int k;
long g;
long *l = &g;

float h[] = {1.1f, 2.2f, 3.3f};

float *i = &h[1];
short j = 0;

int test_main(void) {
   int n = 5L;
   k = (n = (j));
   (*l) = (0x841EC489769724D4LL);
   (*i) = n;
   return printf("%f\n", h[1]);
}
