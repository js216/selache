// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980716_1.c --- gcc.c-torture/execute/980716-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x46 */
/* @sim_err 12 */

#include <stdlib.h>

#include <stdarg.h>

void abort (void);
void exit (int);

void
stub(int num, ...)
{
    va_list ap;
    char *end;
    int i;

    for (i = 0; i < 2; i++) {
        va_start(ap, num);
        while ( 1 ) {
            end = va_arg(ap, char *);
            if (!end) break;
        }
        va_end(ap);
    }
}

int test_main (void)
{
    stub(1, "ab", "bc", "cx", (char *)0);
    exit (0);
  return 0;
}

