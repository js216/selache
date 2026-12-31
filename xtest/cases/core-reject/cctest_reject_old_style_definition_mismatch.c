// SPDX-License-Identifier: GPL-3.0
// cctest_reject_old_style_definition_mismatch.c --- an old-style definition with more parameters than its prototype
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A prototype with no parameters and an old-style definition with one:
   the types are not compatible (C99 6.7.5.3p15), a constraint violation
   (6.7p4).  selcc took it (gcc.dg pr15698-4). */

int g(void);
int g(a) int a; { return a; } /* @error "conflicting types for.*\(C99 6\.7p4, 6\.7\.5\.3p15\)" */
