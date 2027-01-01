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
#ifdef HOST_SCREEN
extern void host_screen(void);     // host_screen.c: poisons the stack

// test_main with its frames inside the poisoned stack, not in the few
// bytes at its top where host_screen's own locals were left.  Called by
// name: a call through a pointer of type int (*)(void) is one UBSan
// refuses for a test_main defined as int test_main().
__attribute__((noinline)) static int below(void)
{
   volatile unsigned char pad[1024];
   pad[0] = 0;
   return test_main();
}
#endif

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
#ifdef HOST_SCREEN
   host_screen();
   exit(below());
#else
   exit(test_main());
#endif
}
