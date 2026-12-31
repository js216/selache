// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_signed_char_param.c --- 6.7p4: a parameter of char * redeclared signed char *
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int g(char *);
int g(signed char *); /* @error "conflicting types for.*\(C99 6\.7p4\)" */
