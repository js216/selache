// SPDX-License-Identifier: MIT
// cctest_lacc_c89_initialize.c --- test/c89/initialize.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xd0 */
/* @exp_ticks 0x18 */
/* @sim_err 8 */

typedef struct {
	int x;
	int y;
	char *name;
	char tag[3];
} point_t;

char s[] = "Hello";

point_t p = {1, 2, "Hello", {'a', 'b', 'c'}};

char tull[] = {'t', 'u', 'l', 'l', '\0'};

static char chr;
static char *str;
static char **ptrs;

int test_main(void) {
	point_t q = {1, 2, "Hello", {0, 'b', 'c'}};

	char t[] = {'h', 'e', 'l', 0, 'o', '\0'};

	int ch = (ptrs == 0) && (str == 0) && (chr == 0);

	return sizeof(p.name) + p.tag[1] + s[5] + t[0] + q.x + ch;
}
