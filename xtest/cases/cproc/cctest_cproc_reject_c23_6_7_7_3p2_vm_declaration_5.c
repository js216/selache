// SPDX-License-Identifier: ISC
// cctest_cproc_reject_c23_6_7_7_3p2_vm_declaration_5.c --- test/test/constraint/c23-6.7.7.3p2-vm-declaration-5.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @rejects */

int x;
/* a has internal linkage and static storage duration */
static int (*a)[x = 1]; /* @error "a pointer to a.*\(C99 6\.7\.5\.2p2\)" */
