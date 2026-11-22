// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_990524_1.c --- gcc.c-torture/execute/990524-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x42 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

char a[] = "12345";
char b[] = "12345";

void loop (char * pz, char * pzDta)
{
    for (;;) {
        switch (*(pz++) = *(pzDta++)) {
        case 0:
  	    goto loopDone2;

	case '"':
	case '\\':
	    pz[-1]  = '\\';
            *(pz++) = pzDta[-1];
	}
    } loopDone2:;

  if (a - pz != b - pzDta)
    abort ();
}

int test_main (void)
{
  loop (a, b);
  exit (0);
  return 0;
}
