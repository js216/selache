/* SPDX-License-Identifier: MIT */
/* test_signal.c --- Tests for signal and raise */
/* Copyright (c) 2026 Jakob Kastelic */

#include <stdio.h>
#include <stdlib.h>

#define TEST(name) static void name(void)
#define ASSERT_TEST(cond) do { \
    if (!(cond)) { \
        printf("\033[31mFAIL:\033[0m %s:%d: %s\n", __FILE__, __LINE__, #cond); \
        exit(1); \
    } \
} while (0)
#define PASS(name) printf("\033[32mPASS:\033[0m %s\n", name)
#define RUN(fn) do { fn(); PASS(#fn); } while (0)

#include "../include/errno.h"
#include "../include/signal.h"

static int seen;

static void note(int sig)
{
	seen = sig;
}

TEST(test_handler_runs_once)
{
	seen = 0;
	ASSERT_TEST(signal(SIGTERM, note) == SIG_DFL);
	ASSERT_TEST(raise(SIGTERM) == 0);
	ASSERT_TEST(seen == SIGTERM);
	/* Reset to SIG_DFL before the handler ran. */
	ASSERT_TEST(signal(SIGTERM, SIG_DFL) == SIG_DFL);
}

TEST(test_ignored)
{
	seen = 0;
	ASSERT_TEST(signal(SIGINT, SIG_IGN) == SIG_DFL);
	ASSERT_TEST(raise(SIGINT) == 0);
	ASSERT_TEST(seen == 0);
	ASSERT_TEST(signal(SIGINT, SIG_DFL) == SIG_IGN);
}

TEST(test_bad_signal)
{
	errno = 0;
	ASSERT_TEST(signal(0, note) == SIG_ERR);
	ASSERT_TEST(errno == EINVAL);
	errno = 0;
	ASSERT_TEST(signal(99, note) == SIG_ERR);
	ASSERT_TEST(errno == EINVAL);
	ASSERT_TEST(signal(SIGFPE, SIG_ERR) == SIG_ERR);
	ASSERT_TEST(raise(-1) != 0);
}

int main(void)
{
	RUN(test_handler_runs_once);
	RUN(test_ignored);
	RUN(test_bad_signal);
	return 0;
}
