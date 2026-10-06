// SPDX-License-Identifier: GPL-3.0
// cctest_union_size_align.c --- cctest case union_size_align
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x56 */
/* @exp_ticks 0x42 */
/* @sim_err 5.86 */

/* A union's size is the widest member rounded up to the union's own
 * alignment, so an array of them keeps every element aligned -- the same
 * rule a struct already followed.  selcc stopped at the widest member, so
 * `union { struct packed_9_bytes a; unsigned short b; }` was nine bytes
 * where it is ten, and every element of an array of them after the first
 * sat one byte low.
 *
 * A union's alignment is also capped by `#pragma pack`, which selcc did not
 * apply either. */

#include <stdint.h>

#pragma pack(push)
#pragma pack(1)
struct nine {
   signed char m0;
   int64_t m1[1];
};
#pragma pack(pop)

union mixed {
   struct nine a;
   uint16_t b;
};

#pragma pack(push)
#pragma pack(1)
union packed_mixed {
   struct nine a;
   uint16_t b;
};
#pragma pack(pop)

static union mixed arr[3];
static union packed_mixed parr[3];

int test_main(void)
{
   int i;
   int acc = 0;

   for (i = 0; i < 3; i++) {
      arr[i].a.m0 = (signed char)(i + 1);
      arr[i].a.m1[0] = (int64_t)(i + 1) << 32;
      parr[i].a.m0 = (signed char)(i + 4);
   }
   for (i = 0; i < 3; i++) {
      acc += arr[i].a.m0;
      acc += (int)(arr[i].a.m1[0] >> 32);
      acc += parr[i].a.m0;
   }

   /* 1+2+3 twice, plus 4+5+6 = 27, and the sizes themselves. */
   acc += (int)sizeof(union mixed);          /* 10 */
   acc += (int)sizeof(union packed_mixed);   /*  9 */
   acc += (int)sizeof(arr);                  /* 30 */
   return acc ^ 0x1a;
}
