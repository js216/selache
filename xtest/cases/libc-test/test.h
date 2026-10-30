// SPDX-License-Identifier: MIT
// test.h --- src/common/test.h
// Copyright (c) 2005-2013 libc-test AUTHORS (cases/libc-test/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (libc-test 7b95dfa)

#include <stdint.h>
#include <stddef.h>

/* TODO: not thread-safe nor fork-safe */
extern volatile int t_status;

#define T_LOC2(l) __FILE__ ":" #l
#define T_LOC1(l) T_LOC2(l)
#define t_error(...) t_printf(T_LOC1(__LINE__) ": " __VA_ARGS__)

int t_printf(const char *s, ...);

void t_randseed(uint64_t s);
uint64_t t_randn(uint64_t n);
void t_shuffle(uint64_t *p, size_t n);
