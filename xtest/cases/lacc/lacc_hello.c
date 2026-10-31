// SPDX-License-Identifier: MIT
// lacc_hello.c --- test/c89/hello.c, which test/c89/include.c includes
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

int puts(const char *);

char hello[] = "Hello World!";

char *how = "How are you?";

long demo, ret = 42;

int test_main(void)
{
	puts(hello);
	puts(how);
	return ret;
}
