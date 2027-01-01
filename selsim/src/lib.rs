// SPDX-License-Identifier: GPL-3.0
// lib.rs --- selsim: SHARC+ instruction-set simulator
// Copyright (c) 2026 Jakob Kastelic

//! Runs a linked Selache executable on the host.  The point is to test
//! the compiler without a board: a program's output under two builds
//! can be compared, and each can be checked against a known answer.

pub mod addrmap;
pub mod dp;
pub mod fir;
pub mod fp;
pub mod icache;
pub mod load;
pub mod machine;
pub mod mdma;
pub mod profile;
pub mod sport;
pub mod uartdma;
