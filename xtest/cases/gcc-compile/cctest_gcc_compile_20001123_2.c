// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20001123_2.c --- gcc.c-torture/compile/20001123-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Copyright 2000 Free Software Foundation

   by Alexandre Oliva  <aoliva@redhat.com>

   Based on zlib/gzio.c.

   This used to generate duplicate labels when compiled with
   sh-elf-gcc -O2 -m3 -fPIC.

   Bug reported by NIIBE Yutaka <gniibe@m17n.org>.  */

void foo (void);

void
bar ()
{
    unsigned len;

    for (len = 0; len < 2; len++)
	foo ();
}
