// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr20203.c --- gcc.c-torture/compile/pr20203.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void *memset (void *, int, unsigned long);

typedef struct bfd_section
{
  unsigned long size;
  unsigned char *contents;
} asection;

int
_bfd_mips_elf_finish_dynamic_sections (asection *s)
{
  long long dummy_offset;
  dummy_offset = s->size - 16;
  memset (s->contents + dummy_offset, 0, 16);
  return 1;
}
