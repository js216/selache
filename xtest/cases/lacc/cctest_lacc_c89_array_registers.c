// SPDX-License-Identifier: MIT
// cctest_lacc_c89_array_registers.c --- test/c89/array-registers.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x4 */
/* @exp_ticks 0x90cd */
/* @sim_err 2966 */
/* @expect_out */

static const char *x86_64_registers[][4] = {
	{ "al",   "ax",   "eax",  "rax" },
	{ "bl",   "bx",   "ebx",  "rbx" },
	{ "cl",   "cx",   "ecx",  "rcx" },
	{ "dl",   "dx",   "edx",  "rdx" },
	{ "bpl",  "bp",   "ebp",  "rbp" },
	{ "spl",  "sp",   "esp",  "rsp" },
	{ "sil",  "si",   "esi",  "rsi" },
	{ "dil",  "di",   "edi",  "rdi" },
	{ "r8b",  "r8w",  "r8d",  "r8"  },
	{ "r9b",  "r9w",  "r9d",  "r9"  },
	{ "r10b", "r10w", "r10d", "r10" },
	{ "r11b", "r11w", "r11d", "r11" },
	{ "r12b", "r12w", "r12d", "r12" },
	{ "r13b", "r13w", "r13d", "r13" },
	{ "r14b", "r14w", "r14d", "r14" },
	{ "r15b", "r15w", "r15d", "r15" },
};

#define REG(r, w) \
	x86_64_registers[(int) (r)][(w) == 8 ? 3 : (w) == 4 ? 2 : (w) - 1]

int puts(const char *s);

int test_main(void) {
	int r = 0, w = 4;

	puts(REG(r, w));
	return r + w;
}
