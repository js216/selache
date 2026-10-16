// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr109609.c --- gcc.dg/torture/pr109609.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xc1 */
/* @sim_err 11 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */

#define N 23
#define MAX_LEN 13
char dst[N + 1];

void __attribute__((noipa))
invert(const char *id)
{
  char buf[MAX_LEN];
  char *ptr = buf + sizeof(buf);  // start from the end of buf
  *(--ptr) = '\0';                // terminate string
  while (*id && ptr > buf) {
    *(--ptr) = *(id++);           // copy id backwards
  }
  strncpy(dst, ptr, N);           // copy ptr/buf to dst
}


int test_main (void)
{
  invert("abcde");
  if (strcmp(dst, "edcba"))
    abort();
  return 0;
  return 0;
}
