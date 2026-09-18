/* SPDX-License-Identifier: MIT
   bss.c --- Clear the region the boot image does not carry
   Copyright (c) 2026 Jakob Kastelic

   A ZERO_INIT section in the LDF is laid out but not loaded, so none of its
   bytes travel in the boot stream.  C says a static with no initialiser
   starts at zero, so the runtime writes them here, before main.

   In C rather than in startup.s because the region is byte addressed and the
   core is not: the compiler already knows the difference. */

extern char ldf_l2_bss_space[];
extern char ldf_l2_bss_length[];

void __sel_zero_bss(void);

void __sel_zero_bss(void)
{
   char *p = ldf_l2_bss_space;
   unsigned long n = (unsigned long)ldf_l2_bss_length;

   while (n-- != 0UL)
      *p++ = 0;
}

/* end file bss.c */
