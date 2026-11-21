// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_105_local_extern.c --- tests/tests2/105_local_extern.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x90d6 */
/* @sim_err 2967 */
/* @expect_out */

extern int printf(const char *, ...);
void f(void);
void bar(void) { void f(void); f(); }
void foo(void) { extern void f(void); f(); }
void f(void) { printf("f\n"); }

int test_main(void)
{
  bar();
  foo();
  return 0;
}
