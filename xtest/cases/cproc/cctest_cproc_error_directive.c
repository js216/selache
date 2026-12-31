// SPDX-License-Identifier: ISC
// cctest_cproc_error_directive.c --- test/test/error-directive.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @rejects */

#error "Error Message" /* @error "#error Error Message" */
typedef int cctest_translation_unit;
