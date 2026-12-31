// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_anon_struct_15.c --- gcc.dg/anon-struct-15.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostics for duplicate field names involving anonymous
   struct or union as first field.  PR 46889.  */
/* { dg-do compile } */
/* { dg-options "" } */

struct foo {
  union {
    struct {
      unsigned long time_stamp;
    }; /* @error "a member declaration declares no member: C99 has no anonymous structs or unions" */
    struct {
      int *page;
    };
  };
  int *page; /* { dg-error "duplicate member" } */
};
