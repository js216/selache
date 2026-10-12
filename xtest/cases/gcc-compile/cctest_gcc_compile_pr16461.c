// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr16461.c --- gcc.c-torture/compile/pr16461.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/16461  */

int DVDinput_read(int);
int DVDReadBlocksPath(int offset, int block_count) {
    int ret = 0, ret2 = 0;
    for (;;) {
	if (offset)
	    ret = DVDinput_read(block_count);
	else 
	    ret2 = DVDinput_read(block_count);
	break;
    }
    return ret + ret2;
}
