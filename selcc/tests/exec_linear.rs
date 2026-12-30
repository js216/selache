// SPDX-License-Identifier: GPL-3.0
// exec_linear.rs --- The exec tests again, under the linear allocator
// Copyright (c) 2026 Jakob Kastelic

//! Every test of `exec.rs` once more with SELCC_NO=graph: the linear
//! allocator and none of the loop passes that need the graph one, as the
//! olevels fuzz lane builds a program at times, with the allocator's
//! self-check (SELCC_VERIFY) armed.  Without this run the
//! workspace tests never compiled a line with the linear allocator, and
//! wrong code there reached main (`exec.rs`'s `linear_run` tells which
//! tests are left to the graph run alone).

#[path = "exec.rs"]
mod exec;
