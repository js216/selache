// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_too_few_arguments.c --- gcc.dg/too-few-arguments.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

extern void fn_a (void);
extern void fn_b (int); /* { dg-message "declared here" } */
extern void fn_c (int, int); /* { dg-message "declared here" } */
extern void fn_f (const char *, ...); /* { dg-message "declared here" } */

void test_known_fn (void)
{
  fn_a ();
  fn_b ();  /* { dg-error "too few arguments to function '\[^\n\r\]*'; expected 1, have 0" } */ /* @error "too few arguments to.*\(C99 6\.5\.2\.2p2\)" */
  fn_c (42);/* { dg-error "too few arguments to function '\[^\n\r\]*'; expected 2, have 1" } */
  fn_f ();  /* { dg-error "too few arguments to function '\[^\n\r\]*'; expected at least 1, have 0" } */
}

struct foo
{
  void (*callback_a) (void);
  void (*callback_b) (int); /* { dg-message "declared here" } */
  void (*callback_c) (int, int); /* { dg-message "declared here" } */
};

void test_callback (struct foo *f)
{
  f->callback_a ();
  
  f->callback_b (); /* { dg-error "too few arguments to function 'f->callback_b'; expected 1, have 0" } */

  f->callback_c (42); /* { dg-error "too few arguments to function 'f->callback_c'; expected 2, have 1" } */
}
