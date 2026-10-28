// SPDX-License-Identifier: GPL-3.0
// cctest_pp_hash_va_args.c --- 6.10.3.2p1: hash va args, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define F(...) #__VA_ARGS__
char *v = F(1);

int test_main(void)
{
    return 0;
}
