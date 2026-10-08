/* SPDX-License-Identifier: MIT */
/* setjmp.h --- Nonlocal jumps (C99 7.13) */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_SETJMP_H
#define LIBSEL_SETJMP_H

/* The calling environment setjmp keeps: the frame and return address of
 * its call, and every register a function must preserve (setjmp.s). */
typedef int jmp_buf[48];

int setjmp(jmp_buf env);
void longjmp(jmp_buf env, int val);

#endif /* LIBSEL_SETJMP_H */
