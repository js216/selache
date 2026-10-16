/* SPDX-License-Identifier: MIT */
/* abort.c --- Abnormal program termination */
/* Copyright (c) 2026 Jakob Kastelic */

#include <signal.h>

extern void _Exit(int);

/* raise, once signal has been called: a program that never installs a
 * handler links no signal code, and its SIGABRT is the default anyway. */
int (*__sel_abort_raise)(int);

/* A SIGABRT handler that returns, or SIG_IGN, still ends the program
 * (C99 7.20.4.1). */
void abort(void)
{
    if (__sel_abort_raise != 0)
        __sel_abort_raise(SIGABRT);
    _Exit(128 + SIGABRT);
}
