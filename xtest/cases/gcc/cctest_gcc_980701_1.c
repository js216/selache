// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980701_1.c --- gcc.c-torture/execute/980701-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

int
ns_name_skip (unsigned char **x, unsigned char *y)
{
  *x = 0;
  return 0;
}

unsigned char a[2];

int dn_skipname(unsigned char *ptr, unsigned char *eom) {
    unsigned char *saveptr = ptr;

    if (ns_name_skip(&ptr, eom) == -1)
	        return (-1);
    return (ptr - saveptr);
}

int test_main (void)
{
  if (dn_skipname (&a[0], &a[1]) == 0)
    abort ();
  exit (0);
  return 0;
}
