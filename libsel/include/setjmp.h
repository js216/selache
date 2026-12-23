/* SPDX-License-Identifier: MIT */
/* setjmp.h --- Nonlocal jumps (C99 7.13) */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_SETJMP_H
#define LIBSEL_SETJMP_H

/* C11's _Noreturn (6.7.4), which selcc takes in its C99 mode too; a
   C99 compiler gets GNU's attribute or nothing. */
#ifndef _SEL_NORETURN
#if defined(__SELACHE__) || (defined(__STDC_VERSION__) && __STDC_VERSION__ >= 201112L)
#define _SEL_NORETURN _Noreturn
#elif defined(__GNUC__)
#define _SEL_NORETURN __attribute__((__noreturn__))
#else
#define _SEL_NORETURN
#endif
#endif

/* The calling environment setjmp keeps: the frame and return address of
 * its call, and every register a function must preserve (setjmp.s). */
typedef int jmp_buf[50];

int setjmp(jmp_buf env);
_SEL_NORETURN void longjmp(jmp_buf env, int val);

#endif /* LIBSEL_SETJMP_H */
