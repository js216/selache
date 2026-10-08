/* SPDX-License-Identifier: MIT */
/* signal.h --- Signal handling (C99 7.14) */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_SIGNAL_H
#define LIBSEL_SIGNAL_H

typedef int sig_atomic_t;

#define SIG_DFL ((void (*)(int))0)
#define SIG_ERR ((void (*)(int))-1)
#define SIG_IGN ((void (*)(int))1)

/* The signals C99 names, numbered as POSIX numbers them.  Only raise and
 * abort raise them: the part delivers none of its own. */
#define SIGINT  2
#define SIGILL  4
#define SIGABRT 6
#define SIGFPE  8
#define SIGSEGV 11
#define SIGTERM 15

void (*signal(int sig, void (*func)(int)))(int);
int raise(int sig);

#endif /* LIBSEL_SIGNAL_H */
