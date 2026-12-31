// SPDX-License-Identifier: GPL-3.0
// cctest_reject_attribute_list_unclosed.c --- an attribute list the file ends inside
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* The list after __attribute__ opens two parentheses and closes one, and
   the file ends with it still open: a syntax error.  selcc read on past
   the end of the file and never finished (gcc.dg 20040910-1). */

__attribute__((foo)  int f (){} /* @error "`__attribute__` list not closed before the end of the file" */
