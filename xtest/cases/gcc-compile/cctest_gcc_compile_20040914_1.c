// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040914_1.c --- gcc.c-torture/compile/20040914-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

extern int clobber_k (int *); 
extern int barrier (void); 
int t, u; 

int
process_second_stream(void) 
{ 
  int k; 
  int i = 0, j = 0, result; 
 
  clobber_k (&k); 
 
  while(t)
    ;
 
  while(!j) 
    {
      while(!j) 
	{ 
	  barrier (); 
	  if (t == 0) 
	    break; 
	  else if(t == 1) 
	    t = 2; 
	  else 
	    {
	      if(t < 0) 
		j=1; 
	      if(u < 0) 
		k = i++; 
	    }
	} 
 
      if(!j && u) 
	j=1; 
    } 
 
  return 0; 
} 
