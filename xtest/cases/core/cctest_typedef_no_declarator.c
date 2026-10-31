// SPDX-License-Identifier: GPL-3.0
// cctest_typedef_no_declarator.c --- a typedef with no declarator declares its tag
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

/* C99 6.7p2: a declaration declares a declarator, a tag or enumerators;
   `typedef struct T { ... };` declares the tag alone, the typedef name a
   declaration above gave it still naming it, at file scope and in a
   block, and a block's `extern struct S { ... };` likewise.  Compiled
   only: clang -pedantic-errors refuses it ("typedef requires a name"),
   so the host lanes cannot run it; selcc's exec test
   a_typedef_of_no_declarator_defines_its_struct runs the same forms. */

typedef struct link link;
typedef struct link {
   int (*value)(void);
   link *next;
};

static int one(void) { return 1; }

static link head = { one, 0 };

int test_main(void)
{
   volatile int v = 2;
   typedef struct pair {
      int a;
      int b;
   };
   typedef enum { K = 30 };
   extern struct single {
      int c;
   };
   struct pair p = { K, 400 };
   struct single q = { 5 };
   int bad       = 0;

   p.a += v;
   bad |= (head.value() != 1 || head.next != 0) << 0;
   bad |= (p.a != 32 || p.b != 400) << 1;
   bad |= (sizeof(struct pair) != 2 * sizeof(int)) << 2;
   bad |= (q.c != 5) << 3;
   return bad;
}
