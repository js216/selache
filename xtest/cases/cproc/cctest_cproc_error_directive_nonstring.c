// SPDX-License-Identifier: ISC
// cctest_cproc_error_directive_nonstring.c --- test/test/error-directive-nonstring.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @rejects */

#error int += /* @error "#error int \+=" */
typedef int cctest_translation_unit;
