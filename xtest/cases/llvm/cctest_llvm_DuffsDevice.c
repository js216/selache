// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_DuffsDevice.c --- SingleSource/Regression/C/DuffsDevice.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x1b2d8 */
/* @sim_err 17810 */
/* @expect_out */

/* This silly testcase is here to check that "Duff's Device" works properly
 * in LLVM.  Guess what, it does.  :)
 *
 * For more info, see: http://www.lysator.liu.se/c/duffs-device.html
 */

#include <stdio.h>

	int sum(to, from, count)
	register short *to, *from;
	register int count;
	{
		register int n=(count+7)/8;
		switch(count%8){
		case 0:	do{	*to += *from++;
		case 7:		*to += *from++;
		case 6:		*to += *from++;
		case 5:		*to += *from++;
		case 4:		*to += *from++;
		case 3:		*to += *from++;
		case 2:		*to += *from++;
		case 1:		*to += *from++;
			}while(--n>0);
		}
	}

int test_main (void)
{
	short Array[100];
	short Sum = 0;
	int i;

	for (i = 0; i != 100; ++i)
		Array[i] = i;

	sum(&Sum, Array, 100);

	printf("Sum is %d\n", Sum);
        return 0;
}
