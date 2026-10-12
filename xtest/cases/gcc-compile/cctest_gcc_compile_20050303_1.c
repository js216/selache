// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20050303_1.c --- gcc.c-torture/compile/20050303-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-require-effective-target int32plus } */
/* { dg-require-effective-target size32plus } */
/* { dg-require-stack-size "128*1024" } */

void crc()
{
    int  toread;
    long long nleft;
    unsigned char buf[(128 * 1024)];

    nleft = 0;
    while (toread = (nleft < (2147483647 * 2U + 1U)) ? nleft: (2147483647 * 2U + 1U) )
	;
}
