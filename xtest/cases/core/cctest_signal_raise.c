// SPDX-License-Identifier: GPL-3.0
// cctest_signal_raise.c --- signal and raise: handlers, SIG_IGN, SIG_ERR, abort caught
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xFF */
/* @exp_ticks 0xd7 */
/* @sim_err 35 */

/* C99 7.14: signal returns the previous handler, SIG_ERR and a positive
 * errno for no such signal; raise calls the handler with the signal, the
 * handler reset to SIG_DFL first as both libsel and the host do; SIG_IGN
 * ignores it; abort raises SIGABRT, and a handler that does not return,
 * here by longjmp, keeps the program running.  Each bit of the answer is
 * one check passing. */

#include <errno.h>
#include <setjmp.h>
#include <signal.h>
#include <stdlib.h>

static volatile sig_atomic_t got;
static jmp_buf back;

static void note(int sig)
{
   got = sig;
}

static void leave(int sig)
{
   got = sig;
   longjmp(back, 1);
}

int test_main(void)
{
   volatile int bits = 0;

   /* What a signal starts as is the environment's (C99 7.14.1.1p6): a
    * shell starts a background job with SIGINT ignored. */
   signal(SIGTERM, SIG_DFL);
   signal(SIGINT, SIG_DFL);
   bits |= (signal(SIGTERM, note) == SIG_DFL) << 0;
   bits |= (raise(SIGTERM) == 0 && got == SIGTERM) << 1;
   bits |= (signal(SIGTERM, SIG_IGN) == SIG_DFL) << 2;
   got = 0;
   bits |= (raise(SIGTERM) == 0 && got == 0) << 3;
   bits |= (signal(SIGINT, note) == SIG_DFL && signal(SIGINT, SIG_DFL) == note) << 4;
   errno = 0;
   bits |= (signal(-3, note) == SIG_ERR && errno > 0) << 5;
   signal(SIGABRT, leave);
   if (setjmp(back) == 0) {
      abort();
      return 0x100;
   }
   bits |= (got == SIGABRT) << 6;
   signal(SIGFPE, note);
   got = 0;
   raise(SIGFPE);
   bits |= (got == SIGFPE && signal(SIGFPE, SIG_DFL) == SIG_DFL) << 7;
   return bits;
}
