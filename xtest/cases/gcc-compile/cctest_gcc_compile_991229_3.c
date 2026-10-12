// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_991229_3.c --- gcc.c-torture/compile/991229-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int m[8],b[8];
int rand(void);

int main(){
	int i;

	for(;;){
		m[0] = rand();
		if(m[0] == 0){
			for(i=0;i<8;i++){
				m[i] = b[i];
			}
			break;
		}
	}
}


