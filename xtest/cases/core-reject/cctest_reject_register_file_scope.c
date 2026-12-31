// SPDX-License-Identifier: GPL-3.0
// cctest_reject_register_file_scope.c --- 6.9p2: register at file scope
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

register int r0; /* @error "register or auto at.*\(C99 6\.9p2\)" */
