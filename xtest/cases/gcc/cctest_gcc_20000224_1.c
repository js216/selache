// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000224_1.c --- gcc.c-torture/execute/20000224-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19f */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

int loop_1 = 100;
int loop_2 = 7;
int flag = 0;

int test (void)
{
    int i;
    int counter  = 0;

    while (loop_1 > counter) {
        if (flag & 1) {
            for (i = 0; i < loop_2; i++) {
                counter++;
            }
        }
        flag++;
    }
    return 1;
}

int test_main (void)
{
    if (test () != 1)
      abort ();
    
    exit (0);
}

