// SPDX-License-Identifier: MIT
// libctest_rand.c --- src/common/rand.c
// Copyright (c) 2005-2013 libc-test AUTHORS (cases/libc-test/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (libc-test 7b95dfa)

#include <stdint.h>
#include "test.h"

// TODO: use large period prng
static uint64_t seed = -1;
static uint32_t rand32(void)
{
	seed = 6364136223846793005ULL*seed + 1;
	return seed >> 32;
}
static uint64_t rand64(void)
{
	uint64_t u = rand32();
	return u<<32 | rand32();
}

void t_randseed(uint64_t s)
{
	seed = s;
}

/* uniform random in [0,n), n > 0 must hold */
uint64_t t_randn(uint64_t n)
{
	uint64_t r, m;

	/* m is the largest multiple of n */
	m = -1;
	m -= m%n;
	while ((r = rand64()) >= m);
	return r%n;
}

/* shuffle the elements of p and q until the elements in p are well shuffled */
static void shuffle2(uint64_t *p, uint64_t *q, size_t np, size_t nq)
{
	size_t r;
	uint64_t t;

	while (np) {
		r = t_randn(nq+np--);
		t = p[np];
		if (r < nq) {
			p[np] = q[r];
			q[r] = t;
		} else {
			p[np] = p[r-nq];
			p[r-nq] = t;
		}
	}
}

/* shuffle the elements of p */
void t_shuffle(uint64_t *p, size_t n)
{
	shuffle2(p,0,n,0);
}
