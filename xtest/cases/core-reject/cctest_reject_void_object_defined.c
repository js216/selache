// SPDX-License-Identifier: GPL-3.0
// cctest_reject_void_object_defined.c --- 6.9.2p2: a file-scope object of type void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void v;

int test_main(void)
{
    return 0;
}
