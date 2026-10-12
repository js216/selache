// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr34154.c --- gcc.c-torture/execute/pr34154.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

int foo( unsigned long long aLL )
{
    switch( aLL )
    {
        case 1000000000000000000ULL ... 9999999999999999999ULL : return 19 ; 
        default                                 : return 20 ;
    };
};
extern void abort (void);
int test_main (void)
{
    unsigned long long aLL = 1000000000000000000ULL;
    if (foo (aLL) != 19)
	abort ();
    return 0;
  return 0;
}
