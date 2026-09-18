/* SPDX-License-Identifier: MIT
   selbss.h --- Clearing a region the boot image does not carry
   Copyright (c) 2026 Jakob Kastelic */

#ifndef SELBSS_H
#define SELBSS_H

/* Writes zero over every byte of the LDF's ZERO_INIT region, which the
   loader does not carry.  A program that puts anything there calls this
   before it reads any of it -- first thing in main, ahead of any DMA the
   region backs.  It is not called for you: startup.s runs before the C
   frame conventions are in place, and a call from there does not return. */
void __sel_zero_bss(void);

#endif /* SELBSS_H */
