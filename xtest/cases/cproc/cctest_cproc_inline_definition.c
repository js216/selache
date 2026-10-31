// SPDX-License-Identifier: ISC
// cctest_cproc_inline_definition.c --- test/test/inline-definition.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

extern void f(void);

/*
f is not an inline definition, due to the preceeding declaration,
so we *should* emit an external definition for it.
*/
inline void f(void) {}
