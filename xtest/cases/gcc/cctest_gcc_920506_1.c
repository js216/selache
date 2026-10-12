// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_920506_1.c --- gcc.c-torture/execute/920506-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void exit (int);
int l[]={0,1};
int test_main (void){int*p=l;switch(*p++){case 0:exit(0);case 1:break;case 2:break;case 3:case 4:break;}abort();  return 0;
}
