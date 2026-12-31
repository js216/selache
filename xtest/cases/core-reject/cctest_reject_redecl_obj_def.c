// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_obj_def.c --- 6.9p3: static x defined twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int x = 1;
static int x = 2; /* @error "defined twice.*\(C99 6\.9p3, p5\)" */
