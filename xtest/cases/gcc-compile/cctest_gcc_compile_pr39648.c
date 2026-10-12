// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr39648.c --- gcc.c-torture/compile/pr39648.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
yysyntax_error (char *yyp)
{
        char const *yyf;
        char yyformat[5];

        yyf = yyformat;
        while ((*yyp = *yyf) != '\0') {
                if (yyf[1] == 's')
                        yyf += 2;
        }
}
