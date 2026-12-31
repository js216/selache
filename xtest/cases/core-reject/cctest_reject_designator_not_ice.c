// SPDX-License-Identifier: GPL-3.0
// cctest_reject_designator_not_ice.c --- an array designator that folds but is no integer constant expression
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A designator's index is an integer constant expression (C99 6.7.8p6,
   a constraint), and i is no operand one may have (6.6p6), though
   1 ? 1 : i folds to 1.  selcc took it (gcc.dg array-const-3). */

extern int i;
int a[] = { [1 ? 1 : i] = 0 }; /* @error "an array designator that.*\(C99 6\.7\.8p6\)" */
