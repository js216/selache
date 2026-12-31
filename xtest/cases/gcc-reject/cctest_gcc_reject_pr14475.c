// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr14475.c --- gcc.dg/pr14475.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* This used to ICE because there was no null check in
   check_bitfield_type_and_width. */

struct tree_common
{
  enum tree_code code : 8; /* { dg-error "ISO C forbids forward references to" "forward ref" } */ /* @error "before its enumerators.*\(C99 6\.7\.2\.3p3\)" */
  /* { dg-error "type of bit-field .code. is a GCC extension" "extension" { target *-*-* } .-1 } */
  /* { dg-warning "narrower than values of its type" "narrower" { target *-*-* } .-2 } */
  /* { dg-error "incomplete type" "incomplete" { target *-*-* } .-3 } */
};
