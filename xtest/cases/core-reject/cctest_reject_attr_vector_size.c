// SPDX-License-Identifier: GPL-3.0
// cctest_reject_attr_vector_size.c --- vector_size: selcc has no vector types
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef unsigned __attribute__((__vector_size__(8))) V; /* @error "__attribute__\(\(vector_size\)\) is not supported" */
V f(V a) { return a; }
