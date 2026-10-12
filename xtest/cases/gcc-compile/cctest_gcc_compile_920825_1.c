// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920825_1.c --- gcc.c-torture/compile/920825-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

#pragma pack(1)
struct{unsigned short f1:5;unsigned short f2:6;}x;
void f(void){x.f2=1;}
