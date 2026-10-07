// SPDX-License-Identifier: GPL-3.0
// cctest_reject_attr_vector_size_late.c --- vector_size after the declarator
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef float v4flt __attribute__((vector_size(16)));
v4flt g;
