// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2010_05_24_BitfieldTest.c --- SingleSource/UnitTests/2010-05-24-BitfieldTest.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

/* From Radar 7980096.  Test case by Shantonu Sen! */
#include <assert.h>

typedef union {
	struct {
		unsigned long long        count                   :8;
		unsigned long long        mcg_ctl_p               :1;
	}          bits;
	unsigned long long   u64;
} ia32_mcg_cap_t;

int test_main (void)
{
	unsigned long long ctl_p;
	ia32_mcg_cap_t   ia32_mcg_cap;

	ia32_mcg_cap.u64 = 0x806;

	ctl_p = ia32_mcg_cap.bits.mcg_ctl_p;
	assert(ctl_p == 0);

	return 0;
}
