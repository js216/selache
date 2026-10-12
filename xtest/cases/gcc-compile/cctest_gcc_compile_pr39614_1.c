// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr39614_1.c --- gcc.c-torture/compile/pr39614-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct page {
 unsigned long flags;
} mem_map_t;
static inline void set_page_zone(struct page *page, unsigned long zone_num)
{
 page->flags &= ~(~0UL << (64 - 8));
}
