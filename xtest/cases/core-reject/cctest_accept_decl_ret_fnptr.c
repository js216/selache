// SPDX-License-Identifier: GPL-3.0
// cctest_accept_decl_ret_fnptr.c --- 6.7.5.3: sig() returns a fn ptr
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void (*sig(int, void (*)(int)))(int);
