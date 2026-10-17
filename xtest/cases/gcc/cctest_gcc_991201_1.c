// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_991201_1.c --- gcc.c-torture/execute/991201-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xaf */
/* @sim_err 17 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct vc_data {
	unsigned long	space;
	unsigned char   vc_palette[16*3];        
};

struct vc {
	struct vc_data *d;
};

struct vc_data a_con;
struct vc vc_cons[63] = { &a_con };
int default_red[16];
int default_grn[16];
int default_blu[16];

extern void bar(int);

void reset_palette(int currcons)
{
	int j, k;
	for (j=k=0; j<16; j++) {
		(vc_cons[currcons].d->vc_palette) [k++] = default_red[j];
		(vc_cons[currcons].d->vc_palette) [k++] = default_grn[j];
		(vc_cons[currcons].d->vc_palette) [k++] = default_blu[j];
	}
	bar(k);
}

void bar(int k)
{
	if (k != 16*3)
		abort();
}

int test_main (void)
{
	reset_palette(0);
	exit(0);
  return 0;
}
