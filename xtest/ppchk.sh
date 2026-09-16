#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# ppchk.sh --- check selcc's preprocessor against the CCES one
# Copyright (c) 2026 Jakob Kastelic
#
# usage: ppchk.sh [CC21K]
#
# selcc has its own preprocessor and the corpus reaches it only through
# whatever macros the cases happen to use, so most of it went unchecked:
# a wrong-arity invocation expanded silently, and a macro name produced
# by an expansion did not take its arguments from the source, which
# leaves a call to a function of that name where both cc21k and gcc
# compile arithmetic.
#
# Each case below is preprocessed by both and compared as a token
# sequence -- line markers, blank lines and whitespace runs are
# formatting, not meaning.  A case both reject is an agreement, not a
# failure: `#` `##` producing an invalid token is undefined (C99
# 6.10.3.3p3) and the two are entitled to differ there.
set -u
CC21K=${1:-/opt/analog/cces/3.1.0/cc21k}
SELCC=${SELCC:-$(dirname "$0")/../target/release/selcc}
CCFLAGS="-proc ADSP-21569 -si-revision any -char-size-8 -no-std-inc"
tmp=$(mktemp -d); trap 'rm -rf "$tmp"' EXIT

norm() {  # token stream, one per line; drop line markers and blanks
   sed 's,/\*.*\*/,,' "$1" | grep -v '^[[:space:]]*#' \
    | grep -v '^[[:space:]]*$' \
    | grep -oE '"(\\.|[^"\\])*"|[A-Za-z_][A-Za-z_0-9]*|[0-9]+|[^[:space:]]'
}

pass=0; fail=0
run() {  # run <name> <source>
   printf '%s\n' "$2" > "$tmp/c.c"
   if ! "$SELCC" -E "$tmp/c.c" -o "$tmp/s.i" 2>"$tmp/s.err"; then s=REJECT; else s=OK; fi
   if ! $CC21K $CCFLAGS -E "$tmp/c.c" -o "$tmp/c.i" >"$tmp/c.err" 2>&1 \
      || grep -q error "$tmp/c.err"; then c=REJECT; else c=OK; fi
   if [ "$s" != "$c" ]; then
      printf 'DIFFER %-28s selcc=%s cc21k=%s\n' "$1" "$s" "$c"; fail=$((fail+1)); return
   fi
   if [ "$s" = REJECT ]; then pass=$((pass+1)); return; fi
   norm "$tmp/s.i" > "$tmp/s.n"; norm "$tmp/c.i" > "$tmp/c.n"
   if cmp -s "$tmp/s.n" "$tmp/c.n"; then pass=$((pass+1)); else
      printf 'DIFFER %-28s\n' "$1"; diff "$tmp/s.n" "$tmp/c.n" | head -8; fail=$((fail+1))
   fi
}

run token-paste '#define CAT(a,b) a##b
int x = CAT(1,2); int y = CAT(a,b);'
run paste-through-expansion '#define CAT(a,b) a##b
#define XCAT(a,b) CAT(a,b)
#define E
int x = XCAT(1,E 2);'
run stringify '#define STR(x) #x
const char *a = STR(a b   c); const char *b = STR("q\n");
const char *c = STR(); const char *d = STR(  lead);'
run stringify-after-expansion '#define ADD(x,y) ((x)+(y))
#define STR(x) #x
#define XSTR(x) STR(x)
const char *s = XSTR(ADD(1,2));'
run self-reference '#define REC(x) REC(x)
#define A B
#define B A
int p = REC(5); int q = A;'
run empty-arguments '#define ADD(x,y) ((x)+(y))
int a = ADD(,); int b = ADD(1,); int c = ADD(,2);'
run paste-empty '#define CAT(a,b) a##b
#define E
int x = CAT(1,E); int y = CAT(E,2);'
run paste-forms-number '#define P(x) x##1
int a = P(0x);
#define S(a,b) a##b
int b = S(1,e5);'
run variadic '#define VA(f,...) g(f, __VA_ARGS__)
void g();
void u(void) { VA(1,2,3); VA(1,2); VA(1); }'
run predefined 'int a = __LINE__;
#line 100
int b = __LINE__;
int c = __STDC__;'
run if-arithmetic '#if 1 + 2 * 3 == 7
int a = 1;
#endif
#if (1 << 31) < 0
int b = 1;
#endif
#if -1 > 0u
int c = 1;
#endif
#if 10 / 3 == 3 && 10 % 3 == 1
int e = 1;
#endif'
run if-defined '#define X 1
#if defined X && defined(X) && !defined Y
int a = 1;
#endif
#if defined(Y)
int b = 1;
#else
int c = 1;
#endif'
run elif-chain '#define N 3
#if N == 1
int a = 1;
#elif N == 2
int a = 2;
#elif N == 3
int a = 3;
#else
int a = 4;
#endif'
run undef '#define X 1
int a = X;
#undef X
#define X 2
int b = X;
#undef Y'
run nested-invocation '#define ADD(x,y) ((x)+(y))
int a = ADD(ADD(1,2),ADD(3,4));'
run comment-in-argument '#define ID(x) [x]
int a = ID(1 /* c */ + 2);'
# --- the rescan: an expansion is rescanned with the source after it
run name-from-expansion '#define ADD(x,y) ((x)+(y))
#define ID(x) x
int b = ID(ADD)(1,2);'
run name-from-object-macro '#define ADD(x,y) ((x)+(y))
#define M ADD
int b = M(1,2);'
run name-from-expansion-twice '#define ADD(x,y) ((x)+(y))
#define ID(x) x
int b = ID(ID(ADD))(1,2);'
run name-from-paste '#define ADD(x,y) ((x)+(y))
#define CAT(a,b) a##b
int b = CAT(AD,D)(1,2);'
run name-from-expansion-and-more '#define ADD(x,y) ((x)+(y))
#define ID(x) x
int b = ID(ADD)(1,2) + ID(3);'
run rescan-not-a-call '#define ID(x) x
#define F(a) [a]
int b = ID(F) ;'
run rescan-blue-paint '#define F(x) ID(F)(x)
#define ID(x) x
int b = F(1);'
# --- C99 6.10.3p10: any white space may separate the name from its (
run paren-on-next-line '#define ADD(x,y) ((x)+(y))
int b = ADD
(1,2);'
run rescan-args-span-lines '#define ADD(x,y) ((x)+(y))
#define ID(x) x
int b = ID(ADD)(1,
               2);'
run name-then-directive '#define F(a) [a]
int x = 1; F
#define G 2
int y = G;'
# --- C99 6.10.3p4: the argument count has to match
run too-few-arguments '#define ADD(x,y) ((x)+(y))
int a = ADD(1);'
run too-few-none '#define ADD(x,y) ((x)+(y))
int a = ADD();'
run too-many-arguments '#define ADD(x,y) ((x)+(y))
int a = ADD(1,2,3);'
run one-empty-argument '#define ID(x) [x]
int a = ID();'
run zero-parameters '#define F() [1]
int a = F();'
run variadic-named-only '#define VA(a,...) [a|__VA_ARGS__]
int a = VA(1);'

printf '\n%d/%d cases agree with cc21k\n' "$pass" "$((pass+fail))"
[ "$fail" -eq 0 ]
