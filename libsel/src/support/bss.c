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
extern char ldf_zero_b1_space[];
extern char ldf_zero_b1_length[];
extern char ldf_zero_b2_space[];
extern char ldf_zero_b2_length[];
extern char ldf_zero_b3_space[];
extern char ldf_zero_b3_length[];
extern char ldf_zero_l2_space[];
extern char ldf_zero_l2_length[];

void __sel_zero_bss(void);

static void zero(char *p, unsigned long n)
{
   while (n-- != 0UL)
      *p++ = 0;
}

/* The link's zero-filled regions: the L2 bss, and those it placed objects
   in by heat (link.ldf's *_auto_zero). */
void __sel_zero_bss(void)
{
   zero(ldf_l2_bss_space, (unsigned long)ldf_l2_bss_length);
   zero(ldf_zero_b1_space, (unsigned long)ldf_zero_b1_length);
   zero(ldf_zero_b2_space, (unsigned long)ldf_zero_b2_length);
   zero(ldf_zero_b3_space, (unsigned long)ldf_zero_b3_length);
   zero(ldf_zero_l2_space, (unsigned long)ldf_zero_l2_length);
}

/* end file bss.c */
