// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_struct_in_proto_1.c --- gcc.dg/struct-in-proto-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-w" } */
int foo(struct S { int i; } s) {
  return sizeof(struct S); /* { dg-bogus "incomplete type" "S visible here" } */
}
int bar(void) {
  return sizeof(struct S); /* { dg-error "incomplete type" "not here" } */ /* @error "sizeof of an incomplete.*\(C99 6\.5\.3\.4p1\)" */
}
