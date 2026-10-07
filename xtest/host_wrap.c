// SPDX-License-Identifier: GPL-3.0
// host_wrap.c --- the host lanes' harness: run test_main, print its result
// Copyright (c) 2026 Jakob Kastelic

// A case's result is what test_main returns, or what it passes to exit()
// from anywhere; abort() reports 0x86 (128 + SIGABRT), as on the board.

#define _DEFAULT_SOURCE
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

extern int test_main(void);

static void report(int status, void *arg)
{
   (void)arg;
   printf("got %x\n", (unsigned)status);
}

static void aborted(int sig)
{
   (void)sig;
   printf("got %x\n", 128U + SIGABRT);
   fflush(stdout);
   _exit(0);
}

int main(void)
{
   signal(SIGABRT, aborted);
   on_exit(report, NULL);
   exit(test_main());
}
