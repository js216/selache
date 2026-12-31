// SPDX-License-Identifier: ISC
// cctest_cproc_reject_c23_6_4_4_5p9_character_constant_escape_range_5.c --- test/test/constraint/c23-6.4.4.5p9-character-constant-escape-range-5.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @rejects */

unsigned long long x = L'\x100000000'; /* @error "hex escape sequence out.*\(C99 6\.4\.4\.4p9\)" */
