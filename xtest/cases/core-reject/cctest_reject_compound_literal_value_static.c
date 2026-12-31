// SPDX-License-Identifier: GPL-3.0
// cctest_reject_compound_literal_value_static.c --- a compound literal's value as a static initializer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A static object's initializer is a constant expression (C99 6.7.8p4);
   the value of a compound literal, an object, is none (6.6p7-9), only its
   address is.  selcc took the struct's and the int's.  gcc refuses both,
   clang takes them as an extension. */

struct s { int a; };
struct s v = (struct s){ 1 }; /* @error "the value of a compound literal.*`v`.*\(C99 6\.7\.8p4, 6\.6p7\)" */
int x = (int){ 3 };
struct s *ok = &(struct s){ 1 };
int *ok2 = (int []){ 1, 2 };

int test_main(void)
{
    return 0;
}
