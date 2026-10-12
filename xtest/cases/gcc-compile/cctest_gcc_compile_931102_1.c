// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_931102_1.c --- gcc.c-torture/compile/931102-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-additional-options "-std=gnu17" } */

char *e ();

#define SET \
  if (d > *b++) d |= a; \
  if (b) b = e(b);

void
xxx(void)
{
  int a, d;
  char *b, *c;

  while (1) {
    while (1) {
      while (1) {
	if (a) {
	  switch (a) {
	  case 1:
	    while (1) {
	      SET
		do {
		  SET
		} while (1);
	    }
	  case 2:
	    while (1) {
	      if (d) {
		do {
		  SET
		} while (1);
	      }
	      else {
		do {
		  SET
		} while (1);
	      }
	    }
	  case 3:
	    while (1) {
	      if (d) {
		do {
		  SET
		} while (1);
	      }
	      else {
		do {
		  SET
		} while (1);
	      }
	    }
	  case 4:
	    while (1) {
	      if (d) {
		do {
		  SET
		} while (1);
	      }
	      else {
		do {
		  SET
		} while (1);
	      }
	    }
	  }
	}
	else {
	  switch (a) {
	  case 2:
	    while (1) {
	      if (d) {
		do {
		  SET
		} while (1);
	      }
	      else {
		do {
		  SET
		} while (1);
	      }
	    }
	  case 3:
	    while (1) {
	      if (d) {
		do {
		  SET
		} while (1);
	      }
	      else {
		do {
		  SET
		} while (1);
	      }
	    }
	  case 4:
	    while (1) {
	      if (d) {
		do {
		  SET
		} while (1);
	      }
	      else {
		do {
		  SET
		} while (1);
	      }
	    }
	  }
	}
      }
    }
  }
}
