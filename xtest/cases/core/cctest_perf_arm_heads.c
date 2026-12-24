// SPDX-License-Identifier: GPL-3.0
// cctest_perf_arm_heads.c --- an operation both arms start with, made once
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7a450013 */
/* @exp_ticks 0x63e0 */
/* @sim_err 4091 */
/* @max_ticks 217500 */
/* @slow_without arm_heads */

/* Each arm of the if starts with the same shift of crc, each into a
   register of its own once crc32 is inlined into the loop that carries
   crc: made once before the test, the else arm is empty and the if is
   one conditional XOR, not a shift under each condition. */
static volatile unsigned step = 0x9e3779b9u;

static unsigned crc32(unsigned data, unsigned crc)
{
   for (int i = 0; i < 32; i++) {
      if (((crc & 0x80000000u) ^ (data & 0x80000000u)) != 0)
         crc = (crc << 1) ^ 0x04c11db7u;
      else
         crc = crc << 1;
      data <<= 1;
   }
   return crc;
}

static __attribute__((noinline)) unsigned crc32_ref(unsigned data, unsigned crc)
{
   for (int i = 0; i < 32; i++) {
      unsigned top = (crc ^ data) >> 31;
      crc = (crc << 1) ^ (0x04c11db7u & (0u - top));
      data <<= 1;
   }
   return crc;
}

/* crc carried round the loop and compared with a reference each pass,
   as in cctest_gcc_dgt_crc_crc32. */
int test_main(void)
{
   unsigned crc = 0u, k = step;
   for (unsigned i = 0; i < 400; i++) {
      unsigned a = crc32_ref(i * k, crc), b = crc32(i * k, crc);
      if (a != b)
         return -1;
      crc = b;
   }
   return (int)crc;
}
