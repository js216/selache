// SPDX-License-Identifier: GPL-3.0
// cctest_reject_prototype_after_old_style_mismatch.c --- a prototype whose parameter is not an old-style definition's, promoted
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* An old-style definition's char parameter is passed as an int (C99
   6.5.2.2p6), so a later prototype taking a char is not compatible with
   it (6.7.5.3p15), a constraint violation (6.7p4). */

int h(c) char c; { return c; }
int h(char); /* @error "conflicting types for.*\(C99 6\.7p4, 6\.7\.5\.3p15\)" */
