// SPDX-License-Identifier: MIT
// cctest_lacc_c89_identifier.c --- test/c89/identifier.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x7 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

static int a;
extern int c;

int foo() {
	static int b;
	b = 1;
	return b;
}

int c;

int test_main(void) {
    extern int a;
    static int b;
    {
    	static int a = 2;
    	b = a;
    }
    c = 1;
    return a + b + c + foo();
}


int c;

static int a = 3;

extern int u;
int u;

int v;
extern int v;

static int w(void);
int w(void);

static int x(void);
extern int x(void);
