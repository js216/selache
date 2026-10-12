// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr34113.c --- gcc.c-torture/compile/pr34113.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct sockaddr_in { int sin_addr; };
static void ConvertAddr (struct sockaddr_in *saddr, void **addr)
{
  *addr = (void *) &saddr->sin_addr;
}
unsigned char EnableLocalHost (struct sockaddr_in *ifa_addr)
{
  unsigned char * addr;
  ConvertAddr(ifa_addr, (void **)&addr);
  return addr[0];
}
