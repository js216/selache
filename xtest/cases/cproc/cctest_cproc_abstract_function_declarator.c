// SPDX-License-Identifier: ISC
// cctest_cproc_abstract_function_declarator.c --- test/test/abstract-function-declarator.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

typedef int x;

void f1(int(x));
void f1(int (*)(int));

void f2(int(y));
void f2(int);

void f3(int((*)));
void f3(int *);

void f4(int((*x)));
void f4(int *);

void f5(int((x)));
void f5(int (*)(int));
