/* SPDX-License-Identifier: MIT */
/* signal.c --- signal, raise, and the abort that raises SIGABRT (C99 7.14) */
/* Copyright (c) 2026 Jakob Kastelic */

#include <errno.h>
#include <signal.h>

extern void _Exit(int);

/* Signals 1 to 15; a null entry is SIG_DFL. */
#define NSIG 16

static void (*handlers[NSIG])(int);

void (*signal(int sig, void (*func)(int)))(int)
{
	void (*old)(int);

	if (sig <= 0 || sig >= NSIG || func == SIG_ERR) {
		errno = EINVAL;
		return SIG_ERR;
	}
	old = handlers[sig];
	handlers[sig] = func;
	return old;
}

/* A handler is reset to SIG_DFL before it runs (C99 7.14.1.1p3 leaves
 * that to the implementation).  The default action ends the program with
 * status 128 plus the signal, as abort's 134 is for SIGABRT. */
int raise(int sig)
{
	void (*h)(int);

	if (sig <= 0 || sig >= NSIG)
		return -1;
	h = handlers[sig];
	if (h == SIG_IGN)
		return 0;
	if (h == SIG_DFL)
		_Exit(128 + sig);
	handlers[sig] = SIG_DFL;
	h(sig);
	return 0;
}

/* Stands for stdlib's weak abort whenever a program links signal or
 * raise, so that a SIGABRT handler runs (C99 7.20.4.1); a program that
 * does not keeps the plain one. */
void abort(void)
{
	raise(SIGABRT);
	_Exit(128 + SIGABRT);
}
