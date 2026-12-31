// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_warn_normalized_3.c --- gcc.dg/cpp/warn-normalized-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

// { dg-do preprocess }
// { dg-options "-std=gnu99 -fdiagnostics-show-option -Werror=normalized=nfc" }
/* { dg-message "some warnings being treated as errors" "" {target "*-*-*"} 0 } */
\u0F43  // { dg-error "'.U00000f43' is not in NFC .-Werror=normalized=." } /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
