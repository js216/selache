// SPDX-License-Identifier: MIT
// cctest_lacc_c89_field_chain_assign.c --- test/c89/field-chain-assign.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x90d8 */
/* @sim_err 2967 */
/* @expect_out */

int printf(const char *, ...);

struct a {
  signed b : 3;
};

int c = 3680314112;
int *d = &c;

int test_main(void) {
  struct a e;
  *d = e.b = c;
  printf("{%d}\n", c);
  return 0;
}
