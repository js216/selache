// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a8228e8e.c --- cctest case csmith_a8228e8e (csmith seed 2820837006)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf00adc25 */
/* @exp_ticks 0x1762 */
/* @sim_err 16 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <math.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static unsigned int crc32_tab[256];
static unsigned int crc32_context = 0xFFFFFFFFUL;

static void crc32_gentab(void)
{
   int i, j;
   unsigned int crc;
   for (i = 0; i < 256; i++) {
      crc = (unsigned int)i;
      for (j = 0; j < 8; j++)
         crc = (crc & 1U) ? ((crc >> 1) ^ 0xEDB88320UL) : (crc >> 1);
      crc32_tab[i] = crc;
   }
}

static void crc32_byte(unsigned char b)
{
   crc32_context = ((crc32_context >> 8) & 0x00FFFFFFUL) ^
                   crc32_tab[(crc32_context ^ (unsigned int)b) & 0xFFU];
}

static void transparent_crc(unsigned long long val, const char *vname, int flag)
{
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < 8; i++)
      crc32_byte((unsigned char)((val >> (i * 8)) & 0xFFULL));
}

/* csmith emits this instead of transparent_crc for a checksummed
   global whose type is not an integer -- a float global, where the
   value-converting form would be a float-to-uint64 conversion that is
   undefined for a negative or out-of-range value.  Hashing the object
   representation is defined for every value.  csmith's own declaration
   takes char *; `const volatile void *` takes the `&g_n` it passes
   without the qualifier-dropping conversion that would be a
   constraint violation -- cc21k rejects it outright, and the global
   csmith hashes here is often volatile. */
static void transparent_crc_bytes(const volatile void *ptr, int nbytes,
                                  const char *vname, int flag)
{
   const volatile unsigned char *p = (const volatile unsigned char *)ptr;
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < nbytes; i++)
      crc32_byte(p[i]);
}

static void platform_main_begin(void) {}

static int8_t
safe_unary_minus_func_int8_t_s(int8_t si )
{
 
  return
    -si;
}
static int8_t
safe_add_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    (si1 + si2);
}
static int8_t
safe_sub_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    (si1 - si2);
}
static int8_t
safe_mul_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    si1 * si2;
}
static int8_t
safe_mod_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-128)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int8_t
safe_div_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-128)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int8_t
safe_lshift_func_int8_t_s_s(int8_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((127) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int8_t
safe_lshift_func_int8_t_s_u(int8_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((127) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int8_t
safe_rshift_func_int8_t_s_s(int8_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int8_t
safe_rshift_func_int8_t_s_u(int8_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int16_t
safe_unary_minus_func_int16_t_s(int16_t si )
{
 
  return
    -si;
}
static int16_t
safe_add_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    (si1 + si2);
}
static int16_t
safe_sub_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    (si1 - si2);
}
static int16_t
safe_mul_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    si1 * si2;
}
static int16_t
safe_mod_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-32767-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int16_t
safe_div_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-32767-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int16_t
safe_lshift_func_int16_t_s_s(int16_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((32767) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int16_t
safe_lshift_func_int16_t_s_u(int16_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((32767) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int16_t
safe_rshift_func_int16_t_s_s(int16_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int16_t
safe_rshift_func_int16_t_s_u(int16_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int32_t
safe_unary_minus_func_int32_t_s(int32_t si )
{
 
  return
    (si==(-2147483647-1)) ?
    ((si)) :
    -si;
}
static int32_t
safe_add_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1>0) && (si2>0) && (si1 > ((2147483647)-si2))) || ((si1<0) && (si2<0) && (si1 < ((-2147483647-1)-si2)))) ?
    ((si1)) :
    (si1 + si2);
}
static int32_t
safe_sub_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1^si2) & (((si1 ^ ((si1^si2) & (~(2147483647))))-si2)^si2)) < 0) ?
    ((si1)) :
    (si1 - si2);
}
static int32_t
safe_mul_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1 > 0) && (si2 > 0) && (si1 > ((2147483647) / si2))) || ((si1 > 0) && (si2 <= 0) && (si2 < ((-2147483647-1) / si1))) || ((si1 <= 0) && (si2 > 0) && (si1 < ((-2147483647-1) / si2))) || ((si1 <= 0) && (si2 <= 0) && (si1 != 0) && (si2 < ((2147483647) / si1)))) ?
    ((si1)) :
    si1 * si2;
}
static int32_t
safe_mod_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-2147483647-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int32_t
safe_div_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-2147483647-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int32_t
safe_lshift_func_int32_t_s_s(int32_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((2147483647) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int32_t
safe_lshift_func_int32_t_s_u(int32_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((2147483647) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int32_t
safe_rshift_func_int32_t_s_s(int32_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int32_t
safe_rshift_func_int32_t_s_u(int32_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int64_t
safe_unary_minus_func_int64_t_s(int64_t si )
{
 
  return
    (si==(-9223372036854775807L -1)) ?
    ((si)) :
    -si;
}
static int64_t
safe_add_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1>0) && (si2>0) && (si1 > ((9223372036854775807L)-si2))) || ((si1<0) && (si2<0) && (si1 < ((-9223372036854775807L -1)-si2)))) ?
    ((si1)) :
    (si1 + si2);
}
static int64_t
safe_sub_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1^si2) & (((si1 ^ ((si1^si2) & (~(9223372036854775807L))))-si2)^si2)) < 0) ?
    ((si1)) :
    (si1 - si2);
}
static int64_t
safe_mul_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1 > 0) && (si2 > 0) && (si1 > ((9223372036854775807L) / si2))) || ((si1 > 0) && (si2 <= 0) && (si2 < ((-9223372036854775807L -1) / si1))) || ((si1 <= 0) && (si2 > 0) && (si1 < ((-9223372036854775807L -1) / si2))) || ((si1 <= 0) && (si2 <= 0) && (si1 != 0) && (si2 < ((9223372036854775807L) / si1)))) ?
    ((si1)) :
    si1 * si2;
}
static int64_t
safe_mod_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-9223372036854775807L -1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int64_t
safe_div_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-9223372036854775807L -1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int64_t
safe_lshift_func_int64_t_s_s(int64_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((9223372036854775807L) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int64_t
safe_lshift_func_int64_t_s_u(int64_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((9223372036854775807L) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int64_t
safe_rshift_func_int64_t_s_s(int64_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int64_t
safe_rshift_func_int64_t_s_u(int64_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint8_t
safe_unary_minus_func_uint8_t_u(uint8_t ui )
{
 
  return -ui;
}
static uint8_t
safe_add_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ui1 + ui2;
}
static uint8_t
safe_sub_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ui1 - ui2;
}
static uint8_t
safe_mul_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint8_t
safe_mod_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint8_t
safe_div_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint8_t
safe_lshift_func_uint8_t_u_s(uint8_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((255) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint8_t
safe_lshift_func_uint8_t_u_u(uint8_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((255) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint8_t
safe_rshift_func_uint8_t_u_s(uint8_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint8_t
safe_rshift_func_uint8_t_u_u(uint8_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint16_t
safe_unary_minus_func_uint16_t_u(uint16_t ui )
{
 
  return -ui;
}
static uint16_t
safe_add_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ui1 + ui2;
}
static uint16_t
safe_sub_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ui1 - ui2;
}
static uint16_t
safe_mul_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint16_t
safe_mod_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint16_t
safe_div_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint16_t
safe_lshift_func_uint16_t_u_s(uint16_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((65535) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint16_t
safe_lshift_func_uint16_t_u_u(uint16_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((65535) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint16_t
safe_rshift_func_uint16_t_u_s(uint16_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint16_t
safe_rshift_func_uint16_t_u_u(uint16_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint32_t
safe_unary_minus_func_uint32_t_u(uint32_t ui )
{
 
  return -ui;
}
static uint32_t
safe_add_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ui1 + ui2;
}
static uint32_t
safe_sub_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ui1 - ui2;
}
static uint32_t
safe_mul_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint32_t
safe_mod_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint32_t
safe_div_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint32_t
safe_lshift_func_uint32_t_u_s(uint32_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((4294967295U) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint32_t
safe_lshift_func_uint32_t_u_u(uint32_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((4294967295U) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint32_t
safe_rshift_func_uint32_t_u_s(uint32_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint32_t
safe_rshift_func_uint32_t_u_u(uint32_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint64_t
safe_unary_minus_func_uint64_t_u(uint64_t ui )
{
 
  return -ui;
}
static uint64_t
safe_add_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ui1 + ui2;
}
static uint64_t
safe_sub_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ui1 - ui2;
}
static uint64_t
safe_mul_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ((unsigned long long)ui1) * ((unsigned long long)ui2);
}
static uint64_t
safe_mod_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint64_t
safe_div_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint64_t
safe_lshift_func_uint64_t_u_s(uint64_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((18446744073709551615UL) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint64_t
safe_lshift_func_uint64_t_u_u(uint64_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((18446744073709551615UL) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint64_t
safe_rshift_func_uint64_t_u_s(uint64_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint64_t
safe_rshift_func_uint64_t_u_u(uint64_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static float
safe_add_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0.5f * sf1) + (0.5f * sf2)) > (0.5f * FLT_MAX)) ?
    (sf1) :
    (sf1 + sf2);
}
static float
safe_sub_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0.5f * sf1) - (0.5f * sf2)) > (0.5f * FLT_MAX)) ?
    (sf1) :
    (sf1 - sf2);
}
static float
safe_mul_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0x1.0p-100f * sf1) * (0x1.0p-28f * sf2)) > (0x1.0p-100f * (0x1.0p-28f * FLT_MAX))) ?
    (sf1) :
    (sf1 * sf2);
}
static float
safe_div_func_float_f_f(float sf1, float sf2 )
{
 
  return
    ((fabsf(sf2) < 1.0f) && (((sf2 == 0.0f) || (fabsf((0x1.0p-49f * sf1) / (0x1.0p100f * sf2))) > (0x1.0p-100f * (0x1.0p-49f * FLT_MAX))))) ?
    (sf1) :
    (sf1 / sf2);
}
static int32_t
safe_convert_func_float_to_int32_t(float sf1 )
{
 
  return
    ((sf1 <= (-2147483647-1)) || (sf1 >= (2147483647))) ?
    ((2147483647)) :
    ((int32_t)(sf1));
}

// Options:   -s 2820837006 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --no-embedded-assigns --no-divs --no-comma-operators --max-funcs 45 -o /tmp/csmith_gen__cvwwlpk/csmith.c

static long __undefined;


union U2 {
   const int32_t  f0;
   uint64_t  f1;
};


static volatile int32_t g_3 = 0x60D00585L;
static volatile int32_t g_4 = 0x37C04CCBL;
static int32_t g_5 = 0x8E1B8814L;
static volatile int32_t g_9 = (-10L);
static int32_t g_10[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static int32_t g_68 = 0xC78C3D28L;
static union U2 g_80 = {0x6C92F0D9L};
static const uint16_t g_94 = 0x67ADL;
static int64_t g_96 = (-1L);
static uint8_t g_134 = 0x81L;
static int32_t g_144[3][5] = {{0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L}};
static int32_t g_444[4] = {4L,4L,4L,4L};
static uint16_t g_558 = 0x325FL;
static uint8_t g_622 = 0x4FL;
static int32_t g_629 = 0x56C074AFL;
static int64_t g_845 = 3L;
static int64_t g_849 = 0L;
static uint32_t g_958[5][2][2] = {{{0x09F318F1L,0UL},{0UL,0x09F318F1L}},{{0UL,0UL},{0x09F318F1L,0UL}},{{0UL,0x09F318F1L},{0UL,0UL}},{{0x09F318F1L,0UL},{0UL,0x09F318F1L}},{{0UL,0UL},{0x09F318F1L,0UL}}};
static int32_t g_1070 = 5L;
static uint16_t g_1105[4][3][3] = {{{0x8614L,7UL,0x23E0L},{0xC246L,0x5CB9L,9UL},{0x4DA8L,0x23E0L,0xB23AL}},{{65532UL,0x5CB9L,0x5CB9L},{1UL,0x23E0L,1UL},{1UL,0x5CB9L,65531UL}},{{7UL,0x23E0L,0x23E0L},{0xC246L,0x5CB9L,9UL},{0x4DA8L,0x23E0L,0xB23AL}},{{65532UL,0x5CB9L,0x5CB9L},{1UL,0x23E0L,1UL},{1UL,0x5CB9L,65531UL}}};
static uint64_t g_1108 = 0x3F01F052CD197813LL;
static const uint8_t g_1142 = 0xE5L;
static int32_t g_1180[2] = {0xD27F0C8CL,0xD27F0C8CL};
static uint16_t g_1235[3] = {1UL,1UL,1UL};
static uint64_t g_1297 = 8UL;
static int8_t g_1733 = (-4L);
static int32_t g_1745 = 6L;
static int16_t g_2064 = 0xA418L;
static uint32_t g_2180 = 9UL;
static uint8_t g_2205 = 255UL;
static uint8_t g_2322 = 0xD2L;
static int8_t g_2402 = 7L;
static int8_t g_2468 = 0xA6L;



static int16_t  func_1(void);
static int16_t  func_13(int64_t  p_14, uint32_t  p_15, int64_t  p_16, const uint32_t  p_17, const uint32_t  p_18);
static uint8_t  func_30(uint8_t  p_31, const int16_t  p_32, uint64_t  p_33, uint8_t  p_34, int16_t  p_35);
static int32_t  func_36(uint64_t  p_37, int64_t  p_38, uint32_t  p_39, int8_t  p_40, int8_t  p_41);
static uint8_t  func_74(uint16_t  p_75, uint8_t  p_76, uint16_t  p_77, union U2  p_78, union U2  p_79);
static uint8_t  func_88(int64_t  p_89);
static int32_t  func_120(const int8_t  p_121, uint8_t  p_122, uint32_t  p_123, int64_t  p_124, uint64_t  p_125);
static uint32_t  func_132(uint64_t  p_133);
static int16_t  func_159(int8_t  p_160, int8_t  p_161);
static uint64_t  func_163(int16_t  p_164, union U2  p_165, int16_t  p_166, int64_t  p_167, uint8_t  p_168);
static int16_t  func_169(int32_t  p_170, int32_t  p_171, int8_t  p_172, uint32_t  p_173);
static int16_t  func_180(union U2  p_181);
static union U2  func_182(int32_t  p_183, uint8_t  p_184, uint64_t  p_185, const uint32_t  p_186);
static int8_t  func_193(int32_t  p_194, uint64_t  p_195);
static const int32_t  func_196(uint32_t  p_197);
static uint8_t  func_201(uint8_t  p_202, uint16_t  p_203, uint16_t  p_204, uint16_t  p_205);
static int8_t  func_227(union U2  p_228, int16_t  p_229, const int64_t  p_230, int8_t  p_231, uint32_t  p_232);
static int16_t  func_238(int16_t  p_239);
static uint32_t  func_243(uint32_t  p_244);
static const int32_t  func_251(union U2  p_252);
static int32_t  func_290(int16_t  p_291, uint16_t  p_292, const uint16_t  p_293);
static const int32_t  func_303(union U2  p_304);
static const int64_t  func_308(union U2  p_309, int32_t  p_310, uint8_t  p_311);
static int32_t  func_312(int64_t  p_313, union U2  p_314, uint32_t  p_315, int16_t  p_316);
static int16_t  func_331(uint16_t  p_332, uint8_t  p_333, const int8_t  p_334);
static int16_t  func_342(int32_t  p_343, uint16_t  p_344, uint32_t  p_345, const union U2  p_346);
static int16_t  func_373(uint16_t  p_374, union U2  p_375, const int8_t  p_376, uint8_t  p_377);
static int8_t  func_378(int8_t  p_379, uint32_t  p_380, uint16_t  p_381, uint32_t  p_382);
static uint32_t  func_387(uint32_t  p_388, uint32_t  p_389);
static int64_t  func_396(uint8_t  p_397, const uint8_t  p_398, const int8_t  p_399, uint32_t  p_400);
static int8_t  func_419(const int16_t  p_420, const int16_t  p_421, int8_t  p_422, int32_t  p_423);
static uint8_t  func_430(uint64_t  p_431, uint32_t  p_432, int64_t  p_433, int32_t  p_434);
static int16_t  func_441(int32_t  p_442);
static int32_t  func_445(int32_t  p_446, int32_t  p_447, uint16_t  p_448);
static const int64_t  func_463(union U2  p_464, union U2  p_465, int16_t  p_466, int32_t  p_467, int32_t  p_468);
static int32_t  func_474(int32_t  p_475, int64_t  p_476, int64_t  p_477, int8_t  p_478, int32_t  p_479);
static int32_t  func_480(uint32_t  p_481, int32_t  p_482, uint32_t  p_483);
static union U2  func_505(int32_t  p_506, uint16_t  p_507, uint64_t  p_508);
static int8_t  func_510(uint32_t  p_511, int16_t  p_512);
static int8_t  func_516(int8_t  p_517, uint8_t  p_518);
static int8_t  func_523(const int8_t  p_524, union U2  p_525, int64_t  p_526);
static uint16_t  func_534(int8_t  p_535, uint8_t  p_536, int64_t  p_537, uint16_t  p_538);
static int64_t  func_559(int32_t  p_560);
static int8_t  func_568(union U2  p_569, uint64_t  p_570);
static int32_t  func_575(const uint8_t  p_576, uint16_t  p_577);




static int16_t  func_1(void)
{ 
    int32_t l_2[5][2][2] = {{{0xED15DE05L,(-9L)},{0xED15DE05L,(-9L)}},{{0xED15DE05L,(-9L)},{0xED15DE05L,(-9L)}},{{0xED15DE05L,(-9L)},{0xED15DE05L,(-9L)}},{{0xED15DE05L,(-9L)},{0xED15DE05L,(-9L)}},{{0xED15DE05L,(-9L)},{0xED15DE05L,(-9L)}}};
    int i, j, k;
    for (g_5 = 1; (g_5 >= 0); g_5 -= 1)
    { 
        int16_t l_29 = 1L;
        int32_t l_2545[2][4][2] = {{{0xB3A62EC6L,0x795E7047L},{0x795E7047L,0xB3A62EC6L},{0x795E7047L,0x795E7047L},{0xB3A62EC6L,0x795E7047L}},{{0x795E7047L,0xB3A62EC6L},{0x795E7047L,0x795E7047L},{0xB3A62EC6L,0x795E7047L},{0x795E7047L,0xB3A62EC6L}}};
        uint64_t l_2558 = 0x23206B9A8FC05661LL;
        uint64_t l_2560 = 0xFFFEF120E4E25644LL;
        int i, j, k;
        l_2[1][1][0] = (safe_unary_minus_func_uint8_t_u((safe_add_func_uint8_t_u_u(l_2[4][1][1], g_5))));
        for (g_10[0] = 0; (g_10[0] <= 1); g_10[0] += 1)
        { 
            int64_t l_21 = 0xF126C7F05F432603LL;
            int32_t l_26[1][4][4] = {{{0xE4DE5A82L,0xDCD6A9B0L,0x6552DED1L,0xDCD6A9B0L},{0xDCD6A9B0L,0x56B8642EL,0x6552DED1L,0x6552DED1L},{0xE4DE5A82L,0xE4DE5A82L,0xDCD6A9B0L,0x6552DED1L},{(-1L),0x56B8642EL,(-1L),0xDCD6A9B0L}}};
            int i, j, k;
            l_26[0][3][0] = (safe_rshift_func_int16_t_s_u(func_13(((l_2[0][1][0] && (l_21 != (-5L))) <= ((safe_rshift_func_int16_t_s_u(g_5, g_4)) & 1UL)), g_5, l_21, g_10[1], l_21), 2));
            l_2545[0][1][1] = (safe_mul_func_uint8_t_u_u(l_29, func_30(g_10[2], g_9, func_13((func_36(l_2[4][1][0], l_29, g_5, g_10[3], l_29) | g_10[1]), l_26[0][3][0], l_26[0][3][0], g_5, l_26[0][3][0]), g_10[3], l_2[4][0][0])));
            if (g_2468)
                break;
            for (g_80.f1 = 0; (g_80.f1 <= 1); g_80.f1 += 1)
            { 
                int i, j, k;
                l_26[0][3][0] &= (l_2[(g_80.f1 + 1)][g_80.f1][g_5] && (-6L));
            }
        }
        for (g_2180 = 0; (g_2180 <= 1); g_2180 += 1)
        { 
            int8_t l_2557[1];
            int32_t l_2559[2];
            int i;
            for (i = 0; i < 1; i++)
                l_2557[i] = 0x07L;
            for (i = 0; i < 2; i++)
                l_2559[i] = (-1L);
            l_2559[1] &= ((+(!(~(safe_mul_func_int16_t_s_s(((safe_mod_func_int64_t_s_s((!g_849), (((((((((safe_mul_func_int16_t_s_s((!((l_2545[0][1][1] | l_2557[0]) >= (0x79DB1A9E8EB67F09LL | g_68))), g_958[2][0][1])) ^ 0L) | l_2545[1][3][0]) < 0x431DE22EA311723BLL) <= l_2557[0]) && l_2[0][0][0]) >= g_10[1]) | l_2558) & 65535UL))) != g_622), g_622))))) & g_849);
            l_2[3][0][0] = 1L;
            for (g_622 = 0; (g_622 <= 1); g_622 += 1)
            { 
                int i, j, k;
                l_2[(g_622 + 1)][g_622][g_5] = (-1L);
                ++l_2560;
            }
        }
    }
    return g_2205;
}



static int16_t  func_13(int64_t  p_14, uint32_t  p_15, int64_t  p_16, const uint32_t  p_17, const uint32_t  p_18)
{ 
    uint8_t l_25 = 0x90L;
    l_25 &= (+(0x5AL | ((0x5F992DB7L < 3L) || p_15)));
    return g_10[3];
}



static uint8_t  func_30(uint8_t  p_31, const int16_t  p_32, uint64_t  p_33, uint8_t  p_34, int16_t  p_35)
{ 
    const int8_t l_49 = 3L;
    int32_t l_50 = 0L;
    int16_t l_60 = 0xE3B6L;
    int16_t l_61 = 5L;
    int16_t l_62[4][1][5] = {{{0xD624L,0x2253L,0x2253L,0xD624L,0x9455L}},{{(-5L),0xB7CBL,0xB7CBL,(-5L),(-1L)}},{{0xD624L,0x2253L,0x2253L,0xD624L,0x9455L}},{{(-5L),0xB7CBL,0xB7CBL,(-5L),(-1L)}}};
    uint32_t l_65 = 18446744073709551606UL;
    int i, j, k;
    l_50 = func_36(g_10[3], p_34, func_13(func_36(p_33, (g_3 == 0x9EL), g_10[0], p_33, p_33), g_10[0], g_10[0], p_34, l_49), l_49, l_49);
    l_61 = (safe_sub_func_uint64_t_u_u(func_36(((safe_mod_func_int8_t_s_s(l_49, ((+(safe_rshift_func_int8_t_s_u(p_32, l_49))) ^ (safe_add_func_int8_t_s_s(func_36(p_33, g_5, l_50, p_33, g_4), g_10[0]))))) ^ 0xE4B24D3EL), l_49, l_60, p_34, g_10[0]), g_10[1]));
    for (p_34 = 0; (p_34 <= 0); p_34 += 1)
    { 
        l_65 ^= (safe_lshift_func_uint16_t_u_s(l_61, 14));
        g_4 = func_36(p_33, l_62[1][0][2], (safe_add_func_int64_t_s_s((g_3 != (g_5 || 0x6EL)), g_10[0])), p_31, g_10[1]);
        for (p_31 = 0; (p_31 <= 0); p_31 += 1)
        { 
            const int32_t l_73 = 4L;
            int32_t l_2544 = 0x8F5AE5ADL;
            g_68 |= (((g_9 || 9UL) ^ p_34) < l_60);
            for (l_65 = 0; (l_65 <= 0); l_65 += 1)
            { 
                uint32_t l_2543 = 0UL;
                l_2544 = (g_5 & (safe_rshift_func_uint16_t_u_u((g_4 < ((safe_mul_func_uint8_t_u_u(l_73, func_74(g_68, p_32, g_10[0], g_80, g_80))) != 0x1C7FC391L)), l_2543)));
            }
        }
    }
    return l_49;
}



static int32_t  func_36(uint64_t  p_37, int64_t  p_38, uint32_t  p_39, int8_t  p_40, int8_t  p_41)
{ 
    int8_t l_46[5][4][5] = {{{(-7L),1L,0xDEL,0xC3L,(-7L)},{0x69L,0L,(-3L),(-3L),0L},{0x84L,0x3BL,1L,0xC3L,0L},{0L,0xF4L,0L,0L,(-2L)}},{{(-9L),0xC3L,(-9L),0xB4L,(-7L)},{0L,1L,0xE1L,0xF4L,0x69L},{0x84L,1L,0xCCL,1L,0x84L},{0x69L,0xF4L,0xE1L,1L,0L}},{{(-7L),0xB4L,(-9L),0xC3L,(-9L)},{(-2L),0L,0L,0xF4L,0L},{0L,0xC3L,1L,0x3BL,0x84L},{0L,(-3L),(-3L),0L,0x69L}},{{(-7L),0xC3L,0xDEL,1L,(-7L)},{1L,0L,0xE1L,(-3L),(-2L)},{0x84L,0xB4L,1L,1L,0L},{(-2L),0xF4L,1L,0L,0L}},{{0xDEL,0xB4L,0xDEL,0x7CL,(-9L)},{0x69L,0xCFL,0L,(-3L),0xCFL},{0L,0x3BL,0L,0x3BL,0L},{0xCFL,(-3L),0L,0xCFL,0x69L}}};
    int32_t l_47 = (-7L);
    int32_t l_48 = (-1L);
    int i, j, k;
    l_47 &= (safe_sub_func_int8_t_s_s(p_39, (l_46[3][0][2] || (p_40 == 0xD1L))));
    l_47 &= 0x17913DA5L;
    return l_48;
}



static uint8_t  func_74(uint16_t  p_75, uint8_t  p_76, uint16_t  p_77, union U2  p_78, union U2  p_79)
{ 
    uint16_t l_87 = 0xAE2AL;
    int32_t l_2531 = 0x8D136137L;
    int32_t l_2542[5][5][2] = {{{(-2L),(-1L)},{(-2L),0x0E0C5590L},{4L,0x0E0C5590L},{(-2L),(-1L)},{(-2L),0x0E0C5590L}},{{4L,0x0E0C5590L},{(-2L),(-1L)},{(-2L),0x0E0C5590L},{4L,0x0E0C5590L},{(-2L),(-1L)}},{{(-2L),0x0E0C5590L},{4L,0x0E0C5590L},{(-2L),(-1L)},{(-2L),0x0E0C5590L},{4L,0x0E0C5590L}},{{(-2L),(-1L)},{(-2L),0x0E0C5590L},{4L,0x0E0C5590L},{(-2L),(-1L)},{(-2L),0x0E0C5590L}},{{4L,0x0E0C5590L},{(-2L),(-1L)},{(-2L),0x0E0C5590L},{4L,0x0E0C5590L},{(-2L),(-1L)}}};
    int i, j, k;
    l_2531 = (safe_lshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_u((g_5 == (safe_rshift_func_uint16_t_u_s(l_87, (((func_88((255UL && g_10[0])) < 0xA9L) < 0x45L) && g_2064)))), 7)), 5));
    l_2542[2][0][0] &= (((safe_sub_func_uint32_t_u_u(((l_87 > (safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(l_2531, (safe_sub_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(l_87, l_2531)), l_87)))), l_87))) == 0xA461L), l_87)) == g_94) || g_1070);
    return l_2542[2][0][0];
}



static uint8_t  func_88(int64_t  p_89)
{ 
    uint16_t l_92 = 0x8BCDL;
    int8_t l_93 = 0xE2L;
    int8_t l_95 = (-1L);
    int32_t l_150[2];
    int64_t l_152 = 0xE0314B3E7E0054F3LL;
    union U2 l_176 = {0L};
    int i;
    for (i = 0; i < 2; i++)
        l_150[i] = (-10L);
lbl_145:
    l_95 ^= (safe_mul_func_uint8_t_u_u(((((p_89 || (((p_89 & func_36(l_92, g_68, p_89, l_93, g_10[0])) | l_93) | g_10[0])) == p_89) ^ l_93) >= l_93), g_94));
    if (((0xD74ACFC83C047C65LL >= (0xCB25977850406789LL < g_80.f0)) > (0x9BDABD65L > l_93)))
    { 
        uint64_t l_104 = 0UL;
        int16_t l_105 = 0x56C0L;
        int32_t l_126[5] = {0L,0L,0L,0L,0L};
        int i;
lbl_119:
        g_96 |= g_5;
        if (((safe_rshift_func_int16_t_s_s((((l_92 & (~(safe_lshift_func_uint16_t_u_u(l_93, (((safe_lshift_func_int16_t_s_u(p_89, (((g_94 <= 0x34L) != 253UL) && l_104))) < (-5L)) & g_5))))) != l_104) != l_105), g_10[4])) < l_104))
        { 
            const int8_t l_129 = 0x7FL;
            uint32_t l_130 = 18446744073709551615UL;
            for (p_89 = (-14); (p_89 < 14); p_89 = safe_add_func_int8_t_s_s(p_89, 1))
            { 
                return p_89;
            }
            for (l_93 = (-29); (l_93 != 25); ++l_93)
            { 
                int8_t l_118[3][1][3] = {{{(-1L),0x33L,(-1L)}},{{(-1L),0x33L,(-1L)}},{{(-1L),0x33L,(-1L)}}};
                int i, j, k;
                l_118[1][0][0] ^= ((safe_lshift_func_uint16_t_u_s(p_89, (safe_rshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u((0L > (g_94 || ((safe_mod_func_int32_t_s_s((p_89 != (-4L)), l_93)) > 254UL))), g_5)), p_89)))) & g_96);
                if (g_96)
                    goto lbl_119;
            }
            if (func_120(g_10[2], g_94, l_126[2], (safe_rshift_func_uint16_t_u_u(func_13(func_36(func_13(p_89, l_126[4], g_94, l_93, l_129), l_92, g_10[0], l_126[2], g_94), l_130, p_89, g_10[1], p_89), g_5)), p_89))
            { 
                if (l_130)
                    goto lbl_145;
            }
            else
            { 
                g_144[1][0] = (safe_rshift_func_int8_t_s_s(0x8AL, p_89));
                return l_105;
            }
        }
        else
        { 
            int64_t l_148 = 0x58CD6ACD93D51DFDLL;
            int32_t l_149 = 0x90890113L;
            int32_t l_151[2][1];
            uint32_t l_153 = 0UL;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_151[i][j] = 0xF553DE48L;
            }
            l_153--;
            g_144[2][4] ^= (-7L);
            g_144[2][3] = l_151[0][0];
        }
    }
    else
    { 
        int64_t l_162 = 0xDE4361DA5A7FF29FLL;
        l_150[0] = (!(safe_mod_func_int16_t_s_s(g_5, func_159(l_162, ((func_163(func_169(g_94, (safe_rshift_func_int16_t_s_s(0x58F5L, l_162)), g_144[2][3], p_89), l_176, p_89, p_89, p_89) || 1UL) <= g_2322)))));
        for (g_2064 = 12; (g_2064 > (-20)); --g_2064)
        { 
            if (l_150[0])
                break;
        }
    }
    return p_89;
}



static int32_t  func_120(const int8_t  p_121, uint8_t  p_122, uint32_t  p_123, int64_t  p_124, uint64_t  p_125)
{ 
    int8_t l_137[3][2][1] = {{{1L},{1L}},{{1L},{1L}},{{1L},{1L}}};
    int i, j, k;
    l_137[0][0][0] &= (safe_unary_minus_func_uint32_t_u(func_132(p_122)));
    for (g_96 = 0; (g_96 == (-20)); g_96 = safe_sub_func_uint64_t_u_u(g_96, 5))
    { 
        for (g_134 = 0; (g_134 >= 18); g_134 = safe_add_func_int32_t_s_s(g_134, 1))
        { 
            for (p_124 = 0; p_124 < 3; p_124 += 1)
            {
                for (g_80.f1 = 0; g_80.f1 < 2; g_80.f1 += 1)
                {
                    for (g_68 = 0; g_68 < 1; g_68 += 1)
                    {
                        l_137[p_124][g_80.f1][g_68] = 0L;
                    }
                }
            }
            g_144[2][3] = (safe_rshift_func_int16_t_s_s(0xB9F2L, 14));
            if (g_10[0])
                break;
        }
    }
    return l_137[0][0][0];
}



static uint32_t  func_132(uint64_t  p_133)
{ 
    g_134++;
    return p_133;
}



static int16_t  func_159(int8_t  p_160, int8_t  p_161)
{ 
    int32_t l_2472 = 0x3ADF76B7L;
    int32_t l_2473 = (-8L);
    int32_t l_2474 = 0xADA97BB1L;
    int32_t l_2475 = 0xF722E200L;
    int32_t l_2476 = 5L;
    int32_t l_2477 = 0L;
    int32_t l_2478 = 0xC7E5BB14L;
    int32_t l_2479[1];
    int32_t l_2480 = 0x4714418DL;
    int64_t l_2481 = 6L;
    uint32_t l_2482 = 18446744073709551614UL;
    int64_t l_2491[2];
    int i;
    for (i = 0; i < 1; i++)
        l_2479[i] = (-9L);
    for (i = 0; i < 2; i++)
        l_2491[i] = 0x4469F2C58EBC0E54LL;
    --l_2482;
    if (((safe_add_func_int16_t_s_s((((safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((l_2472 <= ((g_1180[1] == l_2479[0]) ^ l_2491[1])), p_161)), 1UL)) < 0xFAF1L) == p_161), l_2482)) > 0x510AD477L))
    { 
        return l_2476;
    }
    else
    { 
        uint32_t l_2492 = 0xEB5CF187L;
        int32_t l_2507 = 0xAB2AA2A9L;
        int32_t l_2508[3];
        uint32_t l_2516 = 18446744073709551615UL;
        int32_t l_2522[5][1] = {{0x721194AFL},{1L},{0x721194AFL},{1L},{0x721194AFL}};
        int i, j;
        for (i = 0; i < 3; i++)
            l_2508[i] = 0xD8F3A3CCL;
        l_2492 &= p_160;
        if ((((safe_add_func_int32_t_s_s(((safe_sub_func_uint16_t_u_u((+((((l_2492 | (g_68 != (1L > ((((0x88A70D96D340E665LL != g_144[2][3]) > p_161) & l_2491[0]) && p_160)))) > g_1105[3][2][1]) && 0x5412L) >= l_2480)), l_2492)) >= p_161), g_1142)) == g_1105[0][0][1]) ^ p_160))
        { 
            int32_t l_2504 = 0xA860B284L;
            int32_t l_2505 = (-1L);
            int32_t l_2506[5] = {0L,0L,0L,0L,0L};
            int64_t l_2510 = 1L;
            uint32_t l_2512 = 2UL;
            int i;
            for (g_622 = 0; (g_622 == 8); g_622 = safe_add_func_uint8_t_u_u(g_622, 9))
            { 
                return p_161;
            }
            for (l_2482 = 25; (l_2482 <= 5); --l_2482)
            { 
                if (p_161)
                    break;
                l_2475 = (safe_sub_func_uint64_t_u_u(0x4BE658D8552E64FFLL, l_2492));
                l_2504 = g_134;
            }
            for (g_2402 = 2; (g_2402 >= 0); g_2402 -= 1)
            { 
                int64_t l_2509 = 0x4F72796920A0E050LL;
                int32_t l_2511 = (-2L);
                int32_t l_2515 = 0x9375DF55L;
                --l_2512;
                l_2516--;
            }
        }
        else
        { 
            int32_t l_2524 = 1L;
            l_2475 |= (p_160 || ((safe_lshift_func_uint8_t_u_s((+l_2522[1][0]), (safe_unary_minus_func_int64_t_s(p_160)))) && (((0xFF06L > g_1235[1]) > 65535UL) > l_2480)));
            return l_2524;
        }
    }
    l_2477 = ((safe_mod_func_int32_t_s_s((safe_sub_func_uint64_t_u_u(18446744073709551615UL, (((((l_2477 ^ (g_144[1][4] < l_2477)) < g_10[0]) <= 0xA15C2CDDL) | p_161) <= g_558))), l_2477)) != p_161);
    return p_160;
}



static uint64_t  func_163(int16_t  p_164, union U2  p_165, int16_t  p_166, int64_t  p_167, uint8_t  p_168)
{ 
    uint32_t l_177 = 0UL;
    int32_t l_178[1];
    uint64_t l_2437 = 0xB077E01F40C4227CLL;
    int32_t l_2467 = 0L;
    uint64_t l_2469 = 18446744073709551615UL;
    int i;
    for (i = 0; i < 1; i++)
        l_178[i] = (-4L);
    l_178[0] ^= l_177;
    for (g_96 = 0; (g_96 <= 2); g_96 += 1)
    { 
        uint8_t l_187[4][4][4] = {{{7UL,254UL,254UL,7UL},{255UL,0x3BL,0UL,0UL},{1UL,7UL,0xA2L,0xBEL},{0x68L,8UL,0xD2L,0xBEL}},{{0xEEL,7UL,7UL,0UL},{1UL,0x3BL,1UL,7UL},{8UL,254UL,248UL,254UL},{1UL,0xC8L,0xAEL,0UL}},{{246UL,8UL,0x3BL,0xA2L},{0UL,1UL,7UL,0xD2L},{0UL,0UL,0x3BL,7UL},{246UL,0xD2L,0xAEL,1UL}},{{1UL,3UL,248UL,248UL},{8UL,8UL,1UL,0xAEL},{1UL,0x32L,7UL,0x3BL},{0xEEL,1UL,0xD2L,7UL}}};
        int32_t l_2457 = 1L;
        int32_t l_2462 = 0L;
        int32_t l_2463 = 0x6342A58DL;
        int32_t l_2464[5][2][4] = {{{0L,0x83329823L,0L,(-1L)},{0L,(-1L),2L,(-1L)}},{{0xA43B5E60L,0x83329823L,0x272AAE83L,0L},{(-1L),0x62EBAED6L,(-1L),0xB773451FL}},{{0x272AAE83L,0xA43B5E60L,0xF5E0CA50L,0xF5E0CA50L},{0x272AAE83L,0x272AAE83L,(-1L),0x64E6A50DL}},{{(-1L),0xF5E0CA50L,(-1L),0x83329823L},{0xB773451FL,0x64E6A50DL,(-1L),(-1L)}},{{0xF5E0CA50L,0x64E6A50DL,0xF5E0CA50L,0x83329823L},{0x64E6A50DL,0xA43B5E60L,2L,0x62EBAED6L}}};
        int64_t l_2465 = 1L;
        int64_t l_2466 = 1L;
        int i, j, k;
        g_144[2][3] = (((+((func_169(g_134, (((func_180(func_182(func_36(l_178[0], l_187[1][0][2], l_187[2][0][0], l_178[0], l_177), l_177, p_167, p_166)) ^ g_134) | l_177) | l_177), l_178[0], g_96) ^ l_178[0]) | 9UL)) & l_177) < 0x03L);
        for (p_164 = 2; (p_164 >= 0); p_164 -= 1)
        { 
            uint8_t l_2451 = 0UL;
            int32_t l_2458 = 0x65F9059FL;
            int32_t l_2459 = 1L;
            int32_t l_2460 = 0x19A78D48L;
            int32_t l_2461[2];
            int i;
            for (i = 0; i < 2; i++)
                l_2461[i] = 0xC5595B64L;
            if (l_2437)
            { 
                int i, j;
                if (l_187[3][1][0])
                    break;
                g_144[g_96][(g_96 + 2)] ^= (((g_1745 & (p_168 <= (l_177 == (0x5A1EC69E2003B940LL || 0xB9CA230DDCA6054CLL)))) > g_1180[1]) >= p_167);
            }
            else
            { 
                const uint32_t l_2452 = 0x54B47B09L;
                g_144[2][3] = (safe_rshift_func_int16_t_s_u(0x0561L, (0x3E4AA54178E0EFDFLL & ((safe_mul_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_u((!g_1235[1]), 5)) > (safe_rshift_func_int16_t_s_u((safe_add_func_int16_t_s_s(l_2451, l_2451)), 9))) < l_2452), l_2451)), 0x6DDDL)) && p_166))));
                l_2457 = (((g_96 <= ((safe_rshift_func_uint16_t_u_u(g_958[2][1][0], 8)) == (safe_mul_func_int8_t_s_s(0xDDL, (l_177 || g_1235[2]))))) & 8L) == l_187[1][0][2]);
            }
            for (g_622 = 0; (g_622 <= 0); g_622 += 1)
            { 
                int i;
                l_178[g_622] = l_178[g_622];
            }
            ++l_2469;
        }
    }
    l_178[0] |= (-1L);
    return g_2402;
}



static int16_t  func_169(int32_t  p_170, int32_t  p_171, int8_t  p_172, uint32_t  p_173)
{ 
    return p_171;
}



static int16_t  func_180(union U2  p_181)
{ 
    uint32_t l_2371 = 0xEB379E50L;
    int32_t l_2372 = (-9L);
    int32_t l_2404[1];
    int i;
    for (i = 0; i < 1; i++)
        l_2404[i] = 0L;
    l_2372 &= l_2371;
    for (g_2205 = (-29); (g_2205 < 41); ++g_2205)
    { 
        int64_t l_2394 = (-1L);
        int32_t l_2411 = 3L;
        int32_t l_2414 = 9L;
        int32_t l_2417 = 4L;
        uint64_t l_2419 = 1UL;
        for (g_622 = 0; (g_622 <= 3); g_622 += 1)
        { 
            uint8_t l_2375 = 0xF9L;
            for (g_1297 = 0; (g_1297 <= 1); g_1297 += 1)
            { 
                g_444[2] = 0x8C1CBA97L;
                --l_2375;
            }
            for (l_2375 = 0; (l_2375 <= 1); l_2375 += 1)
            { 
                int i, j, k;
                g_144[0][0] = (safe_add_func_uint16_t_u_u(g_958[g_622][l_2375][l_2375], g_444[g_622]));
            }
        }
        if (((safe_add_func_int16_t_s_s(l_2371, ((((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint64_t_u_u(((safe_add_func_uint16_t_u_u(p_181.f0, (safe_mod_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((-1L), ((safe_lshift_func_int16_t_s_u((p_181.f0 && l_2394), 10)) & 0xDE81EFBCL))), g_849)))) && 0xB1L), l_2372)), 0)) > 0x8DA8E345F398C528LL) == l_2394) > g_134))) == l_2394))
        { 
            int64_t l_2401[1];
            int8_t l_2405 = 0xF9L;
            int32_t l_2408 = (-1L);
            int32_t l_2409 = 7L;
            int32_t l_2416 = 0x5E42A73FL;
            int32_t l_2418 = 0xFC38F46FL;
            int i;
            for (i = 0; i < 1; i++)
                l_2401[i] = 8L;
            l_2401[0] = (safe_mul_func_int8_t_s_s((p_181.f0 < 0x1F74DF9CL), (safe_mod_func_int32_t_s_s((safe_add_func_int16_t_s_s((p_181.f0 <= (g_629 < g_144[0][1])), 0xAD1DL)), l_2371))));
            for (g_68 = 2; (g_68 >= 0); g_68 -= 1)
            { 
                int16_t l_2403[2];
                int32_t l_2406 = (-6L);
                int32_t l_2407 = 0x4F323905L;
                int32_t l_2410 = 0L;
                int32_t l_2412 = 1L;
                int32_t l_2413 = 0xC272610DL;
                int32_t l_2415 = 0x3927DA57L;
                int i;
                for (i = 0; i < 2; i++)
                    l_2403[i] = 0xC3E5L;
                g_144[2][3] = g_1070;
                if (g_144[2][1])
                    continue;
                l_2419++;
            }
            if (l_2416)
            { 
                g_444[2] = (8UL | ((safe_add_func_int8_t_s_s(g_845, (0UL | ((p_181.f0 & p_181.f0) != g_1180[1])))) <= g_444[2]));
                if (l_2372)
                    continue;
            }
            else
            { 
                uint16_t l_2426 = 0x2838L;
                int64_t l_2431 = 0x9090ECAC5497FB7ELL;
                l_2431 = (safe_mul_func_int8_t_s_s(((l_2426 & g_94) != 0x7CL), (safe_sub_func_int32_t_s_s(((((((safe_mul_func_int8_t_s_s((p_181.f0 < 0xC1DD1F13A3E3E318LL), g_622)) >= g_68) || 0xD1L) | g_849) & p_181.f0) >= p_181.f0), 1L))));
                if (l_2401[0])
                    break;
                l_2404[0] &= g_2064;
            }
        }
        else
        { 
            for (g_622 = 28; (g_622 > 47); g_622++)
            { 
                uint64_t l_2436 = 0xA55C62FB580983A1LL;
                l_2404[0] ^= (((safe_mod_func_uint16_t_u_u(0x60C8L, ((-7L) & 0x74D2D71045943E36LL))) == l_2436) && g_10[4]);
                if (g_1745)
                    break;
            }
        }
        l_2417 = (g_2402 != 1L);
    }
    return p_181.f0;
}



static union U2  func_182(int32_t  p_183, uint8_t  p_184, uint64_t  p_185, const uint32_t  p_186)
{ 
    int32_t l_190 = 0L;
    int64_t l_2359[3][3][4] = {{{0L,0xA30BC93841E65E85LL,0x10C286C3A2CB3D84LL,(-1L)},{0x0756ED3AA5362629LL,0x10C286C3A2CB3D84LL,0x10C286C3A2CB3D84LL,0x0756ED3AA5362629LL},{0L,0xFDFA8944754D2AE9LL,(-1L),0xFBC821E01F192707LL}},{{0x5A9388B117DCAFBFLL,3L,0xFBC821E01F192707LL,1L},{0xFBC821E01F192707LL,1L,0x41B5C1C34705037DLL,1L},{0x10C286C3A2CB3D84LL,3L,0xA30BC93841E65E85LL,0xFBC821E01F192707LL}},{{(-8L),0xFDFA8944754D2AE9LL,1L,0x0756ED3AA5362629LL},{0xA30BC93841E65E85LL,0x10C286C3A2CB3D84LL,(-1L),(-1L)},{0xA30BC93841E65E85LL,0xA30BC93841E65E85LL,1L,0L}}};
    union U2 l_2370 = {0xF8B44E16L};
    int i, j, k;
    for (p_185 = 0; (p_185 == 30); p_185 = safe_add_func_int16_t_s_s(p_185, 2))
    { 
        int64_t l_2319 = 0xA8609B2AE824D551LL;
        int64_t l_2348 = 0xF0DE1C932EA9324ALL;
        int32_t l_2349 = 0xFD18C9BAL;
        l_190 = ((l_190 | (safe_lshift_func_int8_t_s_u(func_193(l_190, g_68), p_186))) || 5UL);
        l_2319 &= g_68;
        for (g_80.f1 = 0; (g_80.f1 >= 26); g_80.f1 = safe_add_func_int32_t_s_s(g_80.f1, 1))
        { 
            uint32_t l_2323 = 4294967286UL;
            l_2323 &= ((0x7CDB006BL & 4294967295UL) <= g_2322);
            l_2349 = (0x9EL == (safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s(0xB2L, (safe_sub_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u(((((safe_mul_func_int8_t_s_s(l_190, (safe_sub_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((!(!(g_144[2][3] < g_629))), l_190)), 0xC106L)))) & l_190) > p_183) < g_2180), g_558)), p_185)))), 13)), 0xE0L)), g_2205)) > l_2348), 1)), 11)));
            l_2359[2][2][2] = (safe_mod_func_int8_t_s_s((safe_mod_func_int8_t_s_s(((((safe_add_func_int32_t_s_s((safe_add_func_int16_t_s_s(l_2323, ((+2L) != p_183))), 0x7C1D9749L)) ^ 0x6515E3CDL) ^ p_185) | p_184), l_2349)), g_1070));
        }
    }
    for (g_845 = 0; (g_845 < (-18)); g_845 = safe_sub_func_int8_t_s_s(g_845, 2))
    { 
        uint64_t l_2364 = 18446744073709551613UL;
        int32_t l_2369 = 8L;
        l_2369 &= (safe_sub_func_int8_t_s_s((l_2359[2][1][1] <= l_2364), (safe_rshift_func_int8_t_s_s(0xDEL, (safe_mod_func_int32_t_s_s(((-1L) < g_1733), p_185))))));
    }
    return l_2370;
}



static int8_t  func_193(int32_t  p_194, uint64_t  p_195)
{ 
    const int16_t l_198 = 0xDA43L;
    int32_t l_2285[5];
    int i;
    for (i = 0; i < 5; i++)
        l_2285[i] = (-3L);
    g_144[2][3] = func_196(((l_198 | g_68) >= (safe_add_func_int8_t_s_s(((func_201(g_94, (safe_mod_func_uint64_t_u_u((safe_add_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(255UL, l_198)), 65531UL)), p_195)), p_194, g_96) > 0xBBL) && p_194), g_96))));
    p_194 = (safe_mul_func_int16_t_s_s((p_194 | 1UL), (safe_lshift_func_int16_t_s_u(1L, 10))));
    for (g_2205 = 12; (g_2205 <= 26); g_2205 = safe_add_func_uint32_t_u_u(g_2205, 4))
    { 
        uint32_t l_2265 = 18446744073709551606UL;
        uint64_t l_2277[2][2][2];
        int32_t l_2278 = (-1L);
        int32_t l_2279 = 0x7EFF3103L;
        int32_t l_2286 = 5L;
        int32_t l_2287 = 0x3F06E407L;
        int32_t l_2289 = 0x0DC9C44DL;
        int32_t l_2290 = 1L;
        int32_t l_2291 = 0xA6BBA521L;
        int32_t l_2294[4] = {9L,9L,9L,9L};
        uint32_t l_2299 = 2UL;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 2; k++)
                    l_2277[i][j][k] = 4UL;
            }
        }
        if (l_2265)
        { 
            uint8_t l_2275 = 0UL;
            g_144[2][3] |= (safe_lshift_func_int16_t_s_u(((p_194 && ((safe_lshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(p_195, (!((((safe_add_func_int16_t_s_s((l_2275 | (((!g_2205) < (-1L)) != l_2277[0][0][0])), 5L)) < g_849) <= l_2265) > p_195)))), p_195)) < 6UL)) ^ 0xDD9B2C86L), p_194));
            g_444[2] = p_195;
        }
        else
        { 
            uint64_t l_2280[3][5] = {{0xE90B2420A23AE29FLL,0xE90B2420A23AE29FLL,0xE90B2420A23AE29FLL,0xE90B2420A23AE29FLL,0xE90B2420A23AE29FLL},{0xF8C75C4E74812919LL,0xF8C75C4E74812919LL,0xF8C75C4E74812919LL,0xF8C75C4E74812919LL,0xF8C75C4E74812919LL},{0xE90B2420A23AE29FLL,0xE90B2420A23AE29FLL,0xE90B2420A23AE29FLL,0xE90B2420A23AE29FLL,0xE90B2420A23AE29FLL}};
            int32_t l_2284 = 0xAE235AFCL;
            int32_t l_2292 = 0xE07DD295L;
            int32_t l_2296 = 4L;
            int32_t l_2297[2][2][5] = {{{1L,(-1L),0xF6F35443L,(-1L),1L},{0L,(-1L),0x86E19A57L,1L,0x86E19A57L}},{{0x86E19A57L,0x86E19A57L,0xF6F35443L,1L,0x829CBAB6L},{(-1L),0L,0L,(-1L),0x86E19A57L}}};
            int i, j, k;
            --l_2280[0][2];
            for (g_68 = 0; (g_68 <= 1); g_68 += 1)
            { 
                int64_t l_2283 = 1L;
                int32_t l_2288 = 0x72819E3AL;
                int16_t l_2293[1][1];
                int32_t l_2295 = (-8L);
                int32_t l_2298 = 0xC864B5F8L;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_2293[i][j] = 0x42DFL;
                }
                ++l_2299;
            }
            for (g_2180 = 0; (g_2180 <= 3); g_2180 += 1)
            { 
                int i;
                l_2294[g_2180] = 0x37FB5C11L;
            }
        }
        if (((p_195 ^ ((safe_lshift_func_uint16_t_u_s(p_194, 10)) < ((safe_add_func_int32_t_s_s(l_2286, (safe_mod_func_uint8_t_u_u(p_195, (-4L))))) ^ 0xEC792FADL))) == l_2285[1]))
        { 
            int8_t l_2317[2][1];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_2317[i][j] = 0xC4L;
            }
            l_2285[0] = (((((((safe_mod_func_int64_t_s_s((safe_rshift_func_int8_t_s_u(g_10[0], 2)), ((safe_mod_func_uint32_t_u_u((((+((p_194 < (0x1BL && (((safe_add_func_int64_t_s_s((0xEFDD6C3EL | p_195), l_2265)) || g_1297) || 3UL))) ^ p_194)) && l_2317[1][0]) && g_2205), l_2317[1][0])) || 1L))) ^ 0UL) >= p_195) > l_198) && p_194) >= l_2317[1][0]) != 0x1CL);
        }
        else
        { 
            int8_t l_2318[2][2];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_2318[i][j] = 0xFCL;
            }
            g_444[1] = l_2318[0][1];
        }
    }
    return l_2285[3];
}



static const int32_t  func_196(uint32_t  p_197)
{ 
    uint8_t l_2135 = 255UL;
    uint32_t l_2188[4][2];
    int32_t l_2220 = 0L;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_2188[i][j] = 0x52A812DCL;
    }
    if ((safe_lshift_func_int16_t_s_s(((((l_2135 && (safe_add_func_uint16_t_u_u(p_197, (((0xCB04D3CEL <= p_197) | 0x92EEE838CB7B021DLL) > 1UL)))) == g_2064) > g_1733) | p_197), g_94)))
    { 
        uint32_t l_2147 = 0xD11C8790L;
        int32_t l_2148 = (-10L);
        l_2148 = (safe_mul_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u(((!p_197) == g_96), (safe_rshift_func_int8_t_s_u(((safe_mod_func_uint64_t_u_u(l_2147, p_197)) && g_444[2]), g_444[0])))) >= g_10[1]), l_2147));
        g_144[0][3] &= (((l_2147 == p_197) < (((safe_mul_func_int8_t_s_s((((safe_mul_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_u(((((safe_mul_func_int16_t_s_s(p_197, (safe_mul_func_uint8_t_u_u(((((safe_add_func_int8_t_s_s(((safe_add_func_int64_t_s_s(p_197, 18446744073709551615UL)) >= 6L), 0x24L)) >= 65535UL) >= 1L) > l_2135), l_2135)))) != l_2135) || g_68) | l_2135), 4)) ^ 0x403B792BL) > p_197), p_197)) | 255UL) <= 1L), 0UL)) >= l_2135) == g_849)) > g_1180[1]);
        g_144[2][0] = l_2147;
    }
    else
    { 
        uint8_t l_2174 = 0x0AL;
        const int8_t l_2187 = (-2L);
        uint8_t l_2246 = 0x02L;
        int32_t l_2258 = (-9L);
        if ((18446744073709551613UL && (safe_rshift_func_int16_t_s_u(((safe_sub_func_uint32_t_u_u(((((safe_mod_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((safe_add_func_int64_t_s_s(((+(g_444[2] == l_2174)) <= ((safe_add_func_uint32_t_u_u(((!(safe_add_func_uint8_t_u_u(g_2180, (-7L)))) < 6UL), g_1235[1])) <= 7UL)), g_444[2])), 0x2717AB30L)), p_197)) || 0x69840CB9B610B9C9LL) == g_1733) != g_629), g_845)) > g_845), p_197))))
        { 
            int16_t l_2189 = 1L;
            int32_t l_2190[5][5][1] = {{{0x15C2E22CL},{(-4L)},{(-1L)},{3L},{(-1L)}},{{(-4L)},{0x15C2E22CL},{(-4L)},{(-1L)},{3L}},{{(-1L)},{(-4L)},{0x15C2E22CL},{(-4L)},{(-1L)}},{{3L},{(-1L)},{(-4L)},{0x15C2E22CL},{(-4L)}},{{(-1L)},{3L},{(-1L)},{(-4L)},{0x15C2E22CL}}};
            int i, j, k;
            l_2190[3][4][0] ^= (((((safe_sub_func_int64_t_s_s((safe_add_func_int32_t_s_s(g_1108, p_197)), 0xA4E8B79EB25B2AE6LL)) && ((((safe_mul_func_uint8_t_u_u(g_1105[0][0][1], 1L)) | 0xD500L) <= l_2187) != p_197)) > p_197) | l_2188[2][1]) == l_2189);
            return l_2190[2][1][0];
        }
        else
        { 
            uint16_t l_2193 = 0x59C8L;
            int32_t l_2194 = 0x04363513L;
            uint32_t l_2204 = 0xA62EA267L;
            int32_t l_2206 = 0x6F949E16L;
            l_2194 = (safe_sub_func_uint64_t_u_u(l_2193, p_197));
            if (((safe_mod_func_uint8_t_u_u((!(0xBF34L & ((safe_sub_func_uint32_t_u_u(((safe_mod_func_uint32_t_u_u((((g_1105[2][1][2] && ((safe_mul_func_int8_t_s_s(((1UL | ((g_849 == g_1180[0]) != 0x2CCD459BCD28C3B5LL)) ^ l_2194), g_1297)) ^ p_197)) >= l_2174) <= p_197), l_2204)) > g_2205), (-1L))) | l_2206))), 0x89L)) | l_2193))
            { 
                const uint16_t l_2227 = 65527UL;
                g_444[3] = 1L;
                l_2220 = (safe_add_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u(p_197, p_197)) == ((safe_mod_func_uint32_t_u_u(((((((safe_lshift_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((~p_197), 0)), (p_197 || g_958[4][1][0]))), 8)) > 0xC441L) <= p_197) && p_197) && g_10[0]) && p_197), 0xA7D77D3AL)) == g_558)), g_629));
                g_444[3] ^= ((safe_add_func_int8_t_s_s((p_197 < ((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(l_2227, 4)), (safe_mod_func_uint16_t_u_u(((l_2187 > (((safe_lshift_func_uint8_t_u_s(1UL, 6)) > 0x40E0L) == p_197)) < l_2174), l_2187)))) >= g_134)), p_197)) != g_1745);
            }
            else
            { 
                uint32_t l_2245 = 0UL;
                l_2220 ^= (safe_mul_func_int16_t_s_s(((((safe_rshift_func_int8_t_s_s(((safe_mod_func_int16_t_s_s(3L, p_197)) & (safe_add_func_int64_t_s_s(5L, ((safe_rshift_func_int8_t_s_u((!(((safe_mul_func_int16_t_s_s(g_1733, p_197)) < 4294967295UL) | p_197)), 4)) || 0x64DB111A2D1A7DEDLL)))), g_1180[0])) <= l_2245) || l_2245) <= 0x4AL), 0x3857L));
            }
        }
        --l_2246;
        l_2258 = (safe_add_func_int8_t_s_s(p_197, (safe_rshift_func_int8_t_s_s(l_2187, (((+((safe_lshift_func_int16_t_s_s(l_2220, 13)) | ((((safe_mod_func_int16_t_s_s((g_622 < p_197), g_2064)) | 0xE670A14CL) >= 18446744073709551615UL) >= p_197))) | 0x876A43AA693BA52CLL) ^ l_2220)))));
    }
    return g_144[2][3];
}



static uint8_t  func_201(uint8_t  p_202, uint16_t  p_203, uint16_t  p_204, uint16_t  p_205)
{ 
    uint8_t l_212 = 0xA8L;
    union U2 l_233 = {0x42F718E4L};
    int32_t l_2111 = 0x55403071L;
    int8_t l_2132 = 0L;
    for (p_203 = 0; (p_203 <= 2); p_203 += 1)
    { 
        const uint32_t l_234 = 18446744073709551615UL;
        int32_t l_2124 = 6L;
        for (g_80.f1 = 0; (g_80.f1 <= 2); g_80.f1 += 1)
        { 
            uint32_t l_235 = 0UL;
            int i, j;
            l_212--;
            if ((safe_mul_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u((((g_144[p_203][(g_80.f1 + 2)] && g_68) ^ g_68) < (!(~((safe_lshift_func_int16_t_s_s((safe_add_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u(func_227(l_233, p_205, l_234, g_96, l_235), g_80.f1)), g_80.f1)), 4)) ^ p_202)))), (-1L))) < 0x142FL), p_202)))
            { 
                l_2111 = ((((safe_lshift_func_int16_t_s_s(func_238((g_144[p_203][(g_80.f1 + 2)] || (safe_mod_func_int64_t_s_s((+func_243(g_68)), (safe_sub_func_int64_t_s_s(((safe_mod_func_int32_t_s_s((safe_add_func_uint64_t_u_u(((g_10[0] <= g_1142) >= 0xEAEABB1EC85C9545LL), 0UL)), 0x8DB477FBL)) ^ l_234), g_94)))))), 11)) <= p_204) | p_202) < g_1733);
                return l_234;
            }
            else
            { 
                int8_t l_2123[1][4] = {{0x21L,0x21L,0x21L,0x21L}};
                int i, j;
                l_2124 = ((safe_rshift_func_uint8_t_u_s(g_144[p_203][g_80.f1], p_203)) >= (((safe_lshift_func_uint16_t_u_s((p_202 & (safe_rshift_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(((((safe_rshift_func_int8_t_s_s((((!g_1235[1]) >= 1UL) >= g_849), 5)) != p_202) || p_205) == l_234), l_2123[0][2])), g_958[2][1][0]))), g_849)) == p_204) | g_94));
            }
            return g_1105[0][0][1];
        }
    }
    l_2132 |= (safe_unary_minus_func_int64_t_s(((l_2111 <= ((safe_rshift_func_uint8_t_u_u(0x7AL, 2)) <= (((0x08A7DDE3L > ((safe_sub_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((1UL <= g_1180[1]), 11)), 4294967287UL)) <= g_96)) != l_212) != 0xC5L))) ^ g_958[3][1][1])));
    return p_205;
}



static int8_t  func_227(union U2  p_228, int16_t  p_229, const int64_t  p_230, int8_t  p_231, uint32_t  p_232)
{ 
    return g_80.f0;
}



static int16_t  func_238(int16_t  p_239)
{ 
    uint8_t l_1900 = 4UL;
    int32_t l_1905[4];
    int16_t l_1932[5][4] = {{0L,0x6837L,0L,0x6837L},{0L,0x6837L,0L,0x6837L},{0L,0x6837L,0L,0x6837L},{0L,0x6837L,0L,0x6837L},{0L,0x6837L,0L,0x6837L}};
    uint32_t l_2012[4][5] = {{0x4954B7C6L,0x4954B7C6L,0x243B4A8CL,0x4954B7C6L,0x4954B7C6L},{4UL,18446744073709551615UL,4UL,4UL,18446744073709551615UL},{0x4954B7C6L,18446744073709551613UL,18446744073709551613UL,0x4954B7C6L,18446744073709551613UL},{18446744073709551615UL,18446744073709551615UL,1UL,18446744073709551615UL,18446744073709551615UL}};
    int i, j;
    for (i = 0; i < 4; i++)
        l_1905[i] = (-1L);
lbl_2069:
    for (g_1070 = 1; (g_1070 < 6); g_1070++)
    { 
        uint16_t l_1896 = 6UL;
        int32_t l_1901 = (-1L);
        int8_t l_1902 = (-1L);
        int32_t l_1903 = 0xB6FC4EC1L;
        int32_t l_1904 = 0xA800FDDBL;
        int32_t l_1906 = 0xAF01E75BL;
        uint32_t l_1937 = 0xA92422F1L;
        if (l_1896)
            break;
        if (p_239)
            break;
        if ((safe_mod_func_uint16_t_u_u((((0x5C37L && (+l_1896)) && 0x446051FBL) ^ ((l_1896 ^ g_80.f0) || 18446744073709551613UL)), p_239)))
        { 
            uint32_t l_1907[5][2][2];
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_1907[i][j][k] = 0xA36A6FBAL;
                }
            }
            g_144[1][0] = l_1900;
            ++l_1907[4][0][0];
            if ((g_1070 >= (0x45E0F0A5L && (0x56B2L ^ ((safe_mul_func_int16_t_s_s(p_239, p_239)) >= 0x5CEEL)))))
            { 
                int32_t l_1914 = (-6L);
                if (g_1745)
                    break;
                l_1914 = (p_239 | (safe_mod_func_uint8_t_u_u(g_444[0], l_1907[4][0][0])));
                if (l_1904)
                    break;
            }
            else
            { 
                l_1905[2] &= p_239;
                g_444[3] |= 0xC146C257L;
                if (l_1905[2])
                    break;
            }
        }
        else
        { 
            uint32_t l_1939 = 2UL;
            for (l_1904 = 12; (l_1904 > 28); ++l_1904)
            { 
                uint16_t l_1938[3][5] = {{0x4B09L,0x1C31L,0x4B09L,0x1C31L,0x4B09L},{0x2682L,0x2682L,0x2682L,0x2682L,0x2682L},{0x4B09L,0x1C31L,0x4B09L,0x1C31L,0x4B09L}};
                int i, j;
                g_629 = (safe_lshift_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(18446744073709551606UL, (safe_mod_func_int64_t_s_s(g_1108, 6UL)))), (safe_unary_minus_func_int32_t_s((p_239 > 0xC1E08567L)))));
                if (g_1180[1])
                    continue;
                l_1905[2] = (safe_mod_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((l_1904 && (l_1932[2][2] >= (g_5 || (safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(0x6AEDL, 65535UL)), l_1937))))) >= 0UL), 0x6FC3L)), l_1938[2][3])), l_1932[2][2]));
            }
            if ((p_239 <= (0x396FC8D03284B8E9LL == g_958[2][1][0])))
            { 
                l_1904 &= (1L && g_444[1]);
                l_1939 = p_239;
            }
            else
            { 
                if (g_1105[0][0][1])
                    break;
            }
        }
    }
    if (((g_958[3][0][1] > (safe_mul_func_uint16_t_u_u(l_1905[0], (-2L)))) | p_239))
    { 
        int32_t l_1945 = 0x6A01207CL;
        int32_t l_1977[2][2][5] = {{{1L,0xFB48BDDFL,8L,8L,0xFB48BDDFL},{1L,0xFB48BDDFL,8L,8L,0xFB48BDDFL}},{{1L,0xFB48BDDFL,8L,8L,0xFB48BDDFL},{1L,0xFB48BDDFL,8L,0xFB48BDDFL,0L}}};
        int32_t l_1982 = 0x496BBD2DL;
        uint32_t l_1983[3][3][5] = {{{0xB49A283FL,1UL,0xB49A283FL,1UL,0xF2603276L},{4294967287UL,0x02DA61C4L,0x5404F25FL,1UL,0x9D0E1107L},{0xB6F17A7DL,0xCF62E144L,0xCF62E144L,0xB6F17A7DL,0xB49A283FL}},{{0xF63467EBL,4294967295UL,0x5404F25FL,0x9D0E1107L,0x02DA61C4L},{0xB033D856L,0x220F94B9L,0xB49A283FL,0x220F94B9L,0xB033D856L},{4294967295UL,1UL,4294967287UL,0x9D0E1107L,0UL}},{{0xDFA28FB8L,0x46F8DCC1L,0xB6F17A7DL,0xB6F17A7DL,0x46F8DCC1L},{0x3A5C5DC4L,0x5404F25FL,0xF63467EBL,1UL,0UL},{0x220F94B9L,0xB6F17A7DL,0xB033D856L,1UL,0xB033D856L}}};
        int32_t l_2006[1][3];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_2006[i][j] = 2L;
        }
        l_1905[1] = g_1235[1];
lbl_1959:
        for (g_1108 = 0; (g_1108 != 36); g_1108++)
        { 
            int64_t l_1944 = 0xF269267720C34D71LL;
            l_1944 &= 5L;
            l_1945 = (p_239 != l_1944);
        }
        for (g_849 = 0; (g_849 < (-11)); g_849 = safe_sub_func_int64_t_s_s(g_849, 1))
        { 
            uint64_t l_1952 = 0xA448A3ED76014537LL;
            int32_t l_1960 = 0xC2C7113AL;
            int32_t l_1978 = 0xFE79503CL;
            int32_t l_1979 = 0L;
            int32_t l_1980 = 0x7818013DL;
            int32_t l_1981 = 0x1C30D220L;
            if ((((safe_sub_func_uint32_t_u_u(((safe_add_func_int64_t_s_s(p_239, (((18446744073709551615UL < (l_1952 | ((safe_sub_func_int32_t_s_s(((safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(l_1952, p_239)), 0UL)) ^ 0x11CBL), 0x94EDB50DL)) == p_239))) < (-5L)) < 0x0E161503L))) > 1L), 4L)) > l_1900) < g_1733))
            { 
                const uint16_t l_1965 = 5UL;
                if (g_1745)
                    goto lbl_1959;
                l_1960 &= p_239;
                l_1905[1] = (p_239 & ((0x1699FE7883239036LL >= ((safe_mod_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s((l_1900 != (((g_1142 == g_845) ^ g_94) || l_1965)), 6)), p_239)) == p_239)) != 1UL));
            }
            else
            { 
                g_629 = (((p_239 == ((p_239 == (safe_rshift_func_int16_t_s_s(l_1945, 12))) | (safe_add_func_uint32_t_u_u(l_1952, p_239)))) == l_1945) <= p_239);
                g_629 ^= (safe_sub_func_int64_t_s_s((((g_134 >= l_1900) | (safe_unary_minus_func_uint32_t_u((safe_rshift_func_uint8_t_u_s((safe_sub_func_int32_t_s_s(p_239, 0L)), 2))))) <= p_239), g_1235[1]));
                l_1905[0] = 1L;
            }
            ++l_1983[1][0][4];
            g_629 |= ((~(l_1905[2] ^ (safe_mod_func_uint64_t_u_u((((safe_mod_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s(((((safe_mod_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((l_1905[2] != (safe_add_func_uint16_t_u_u((0xCDL != ((!(safe_sub_func_uint64_t_u_u((((2UL | (-10L)) ^ g_144[2][3]) | g_80.f1), 0x1F47DC6B07EE8C61LL))) | 0L)), 8L))) ^ g_1070), 0x69L)), l_1978)), l_1900)), g_845)) || p_239) || 0x96B9L) != 0xEF39A8B1L), 5)), l_1983[1][0][4])) < p_239) > p_239), l_1983[1][2][4])))) && l_2006[0][0]);
        }
    }
    else
    { 
        const int32_t l_2007 = (-9L);
        int32_t l_2098 = 0L;
        if (((p_239 ^ l_2007) || (((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((((((l_2007 ^ (l_1900 ^ l_2007)) > l_2007) | l_2012[3][1]) != 0x82L) < p_239), l_2007)), 0x73C8L)) && l_1932[2][2]) == l_2007)))
        { 
            int32_t l_2025 = 0xAD5B502BL;
            int32_t l_2054 = 0x9FF03D79L;
            for (g_622 = (-18); (g_622 >= 38); ++g_622)
            { 
                int32_t l_2028 = (-8L);
                l_1905[2] = ((safe_mul_func_uint16_t_u_u((((0xFF290239FF397841LL <= ((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((g_134 > ((safe_mod_func_uint8_t_u_u(l_2025, (safe_lshift_func_int8_t_s_s((g_1105[0][1][0] > g_96), 6)))) ^ l_2028)), p_239)), 0)) != 1L)) < 1L) ^ p_239), l_2025)) & 0x9B611415L);
                if (g_144[2][1])
                    break;
            }
            for (l_2025 = 0; (l_2025 <= 3); l_2025 += 1)
            { 
                int i;
                l_1905[l_2025] = (l_1905[l_2025] | l_1905[l_2025]);
                g_144[0][4] |= (+(safe_mul_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(l_2012[3][1], (l_2025 & (((safe_sub_func_int64_t_s_s((6UL <= 0UL), g_80.f1)) == l_2025) | 0xBBL)))), g_558)));
            }
            if ((safe_unary_minus_func_int8_t_s(l_2007)))
            { 
                uint64_t l_2053[1];
                int16_t l_2055 = 0x1A07L;
                int32_t l_2060[4];
                int i;
                for (i = 0; i < 1; i++)
                    l_2053[i] = 0x88F427FB0E2A998ALL;
                for (i = 0; i < 4; i++)
                    l_2060[i] = 9L;
                l_2055 = ((safe_sub_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((l_2007 & (safe_add_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(p_239, (((safe_rshift_func_uint8_t_u_u(((l_1905[3] == (((safe_unary_minus_func_int32_t_s((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(((!l_2025) == l_2025), l_2025)), g_134)))) & 0UL) >= 4UL)) >= p_239), 6)) <= l_2007) >= l_2053[0]))), l_2054))), l_2054)), g_94)) <= g_134);
                l_2060[1] = (safe_sub_func_int8_t_s_s(g_144[0][2], (((p_239 < (safe_add_func_int16_t_s_s(((1UL >= 3UL) & p_239), 65532UL))) < l_2055) >= g_444[2])));
            }
            else
            { 
                g_444[0] = (l_2007 > (safe_unary_minus_func_int16_t_s((safe_lshift_func_int8_t_s_s((0x85L == ((((g_2064 != ((safe_sub_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_s(g_10[3], l_1905[3])) >= p_239), g_68)) & p_239)) != g_68) >= g_144[2][3]) && p_239)), 5)))));
                if (l_2054)
                    goto lbl_2069;
            }
        }
        else
        { 
            int32_t l_2087 = 0xC94C3FD2L;
            int64_t l_2088 = 0xF863D9252581D1F3LL;
            int32_t l_2089 = 0x9B22B117L;
lbl_2090:
            l_2089 &= (safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_int64_t_s((0x6EL ^ ((safe_lshift_func_int8_t_s_u(((((g_1235[1] & (safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(((((((safe_lshift_func_int8_t_s_s(g_1105[0][0][1], 2)) == (((((safe_add_func_int64_t_s_s((0x11DDCBFE58184173LL && 0L), p_239)) || l_2087) != (-1L)) > g_1235[1]) && 1UL)) == l_1905[1]) == 0UL) <= p_239) | 0xACD3FB550DF7EFC4LL), l_2007)), l_2088)), p_239))) >= 0x13E7D3D7L) <= g_1297) < l_1932[4][1]), 2)) > g_958[3][1][0])))), l_2087)), l_2007));
            for (l_1900 = 0; (l_1900 <= 2); l_1900 += 1)
            { 
                g_144[0][2] = l_2007;
            }
            if (g_1142)
                goto lbl_2090;
        }
        for (g_629 = 0; (g_629 <= 2); g_629 += 1)
        { 
            int i;
            l_2098 |= (((safe_mul_func_int16_t_s_s(((~(((255UL <= (((safe_sub_func_int16_t_s_s((safe_mod_func_int32_t_s_s(g_1235[g_629], 0x95F8709CL)), (g_1235[g_629] == g_1235[g_629]))) <= g_1745) > g_1105[0][0][1])) == 0xE51616C8L) == 0x4595L)) || l_1905[1]), p_239)) || l_1932[4][3]) || 1L);
            return g_10[3];
        }
        for (g_558 = 0; (g_558 <= 3); g_558 += 1)
        { 
            int i;
            g_444[g_558] = ((0x2889L < (((safe_sub_func_int64_t_s_s((safe_add_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u(g_444[g_558], (safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(l_2007, ((safe_sub_func_int16_t_s_s((0x89L >= g_444[g_558]), l_2098)) > 0x55E2L))), 1)))), l_1900)), g_444[g_558])) && p_239) & p_239)) >= 0x7B87L);
            for (g_622 = 0; (g_622 <= 3); g_622 += 1)
            { 
                l_2098 ^= 0x815DA5CBL;
                return p_239;
            }
        }
    }
    return l_1900;
}



static uint32_t  func_243(uint32_t  p_244)
{ 
    union U2 l_253[1] = {{-1L}};
    int32_t l_265[3][5] = {{0L,0L,0L,0L,0L},{1L,3L,1L,3L,1L},{0L,0L,0L,0L,0L}};
    uint32_t l_277 = 18446744073709551615UL;
    int8_t l_1879 = 0L;
    uint8_t l_1880 = 5UL;
    int i, j;
lbl_1887:
    for (p_244 = 0; (p_244 <= 2); p_244 += 1)
    { 
        uint32_t l_246 = 1UL;
        const int64_t l_249 = 0x28C4DABF86FAEEADLL;
        int32_t l_261 = 0xB76B94E3L;
        int32_t l_269[2];
        int8_t l_272[4] = {0x6DL,0x6DL,0x6DL,0x6DL};
        union U2 l_282[2] = {{0x05C9A852L},{0x05C9A852L}};
        int32_t l_1878 = 0xAC4D4A25L;
        int i;
        for (i = 0; i < 2; i++)
            l_269[i] = 0L;
        if ((~(l_246 != (safe_mul_func_int8_t_s_s(func_36(p_244, p_244, l_246, p_244, p_244), 0x2BL)))))
        { 
            int16_t l_267[5][3] = {{0x6B34L,0L,0L},{0L,(-1L),0x1F17L},{0x6B34L,(-1L),0x6B34L},{0L,0L,0x1F17L},{0L,0L,0L}};
            int8_t l_268 = 0xA1L;
            int32_t l_270 = 0x0C610735L;
            int32_t l_271 = 0L;
            int16_t l_274 = 0x9F06L;
            int32_t l_275 = (-5L);
            int32_t l_276[4];
            int i, j;
            for (i = 0; i < 4; i++)
                l_276[i] = (-1L);
            if (p_244)
            { 
                int64_t l_250 = 0xD4906CFE17A9C682LL;
                if (l_249)
                    break;
                l_250 ^= g_10[2];
                l_261 ^= func_251(l_253[0]);
            }
            else
            { 
                int16_t l_264[1];
                int32_t l_266 = 0xD3D46EF5L;
                int32_t l_273 = (-1L);
                int i;
                for (i = 0; i < 1; i++)
                    l_264[i] = 0xDD5DL;
                g_144[2][3] &= ((((safe_mod_func_uint16_t_u_u(p_244, ((1L == l_246) & (((0xA1ADF4364D310EF4LL == g_94) | p_244) >= l_264[0])))) && 0x91L) ^ l_246) >= 0xFCL);
                l_277--;
            }
        }
        else
        { 
            uint32_t l_294 = 3UL;
            for (l_261 = 0; (l_261 <= 2); l_261 += 1)
            { 
                int i, j;
                g_144[2][3] = ((safe_sub_func_int8_t_s_s((0xDC16L && (((g_144[l_261][(l_261 + 1)] & func_251(l_282[1])) == 0x5512604FD5BABCDBLL) >= 0UL)), p_244)) < g_96);
                l_265[1][1] = (l_261 >= ((+(safe_sub_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(0x2CL, 3)), g_80.f1)) & l_261), g_68))) > g_10[3]));
            }
            for (l_246 = 0; (l_246 <= 1); l_246 += 1)
            { 
                int32_t l_1874 = 0L;
                int i;
                if (l_269[l_246])
                    break;
                l_1874 ^= func_290(l_269[l_246], l_294, p_244);
            }
            return l_272[0];
        }
        for (g_1108 = 0; (g_1108 < 38); g_1108++)
        { 
            int32_t l_1877 = 9L;
            for (g_1297 = 0; (g_1297 <= 1); g_1297 += 1)
            { 
                int i;
                if (g_1180[g_1297])
                    break;
                l_1877 = g_80.f0;
                return g_1180[1];
            }
        }
        --l_1880;
    }
    for (p_244 = 0; (p_244 > 42); p_244++)
    { 
        for (g_849 = (-30); (g_849 <= 9); g_849++)
        { 
            if (g_134)
                goto lbl_1887;
        }
    }
    return g_10[0];
}



static const int32_t  func_251(union U2  p_252)
{ 
    uint16_t l_259 = 0xC9E5L;
    int32_t l_260[2][5] = {{(-10L),0x3CD3FB4FL,(-10L),(-10L),0x3CD3FB4FL},{0x3CD3FB4FL,(-10L),(-10L),0x3CD3FB4FL,(-10L)}};
    int i, j;
    l_260[1][0] = (safe_mul_func_uint16_t_u_u(((safe_unary_minus_func_uint32_t_u((g_80.f0 ^ (0xF1EE3AC004CCE653LL && ((0x7C546D17D0ED01F5LL & (safe_mul_func_int16_t_s_s(func_13((((0L && 0xEFBE5DABCDB2E776LL) | 0L) > g_10[0]), p_252.f0, p_252.f0, p_252.f0, g_68), 0x84D3L))) | l_259))))) & g_68), l_259));
    return p_252.f0;
}



static int32_t  func_290(int16_t  p_291, uint16_t  p_292, const uint16_t  p_293)
{ 
    union U2 l_297 = {-1L};
    uint8_t l_298 = 6UL;
    int32_t l_1818 = 0L;
    int16_t l_1861 = 0x45AFL;
    int16_t l_1872[5][2];
    int16_t l_1873[3][4] = {{8L,8L,8L,8L},{8L,8L,8L,8L},{8L,8L,8L,8L}};
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
            l_1872[i][j] = 0L;
    }
    for (p_292 = 0; (p_292 != 40); p_292++)
    { 
        uint8_t l_299[1];
        int8_t l_1820 = 0L;
        int32_t l_1822[4][5] = {{3L,3L,0x7196CD4FL,2L,0x7196CD4FL},{0xEB07D1C5L,0xEB07D1C5L,0L,0x6CC5C776L,0L},{3L,3L,0x7196CD4FL,2L,0x7196CD4FL},{0xEB07D1C5L,0xEB07D1C5L,0L,0x6CC5C776L,0L}};
        int i, j;
        for (i = 0; i < 1; i++)
            l_299[i] = 9UL;
        g_144[0][2] |= (((func_227(l_297, g_80.f0, g_94, l_298, p_293) <= l_299[0]) <= p_293) < g_5);
        for (p_291 = 0; (p_291 <= (-14)); p_291--)
        { 
            uint32_t l_302 = 4294967287UL;
            union U2 l_305 = {0L};
            int32_t l_1819 = (-1L);
            int32_t l_1821[4] = {(-1L),(-1L),(-1L),(-1L)};
            uint32_t l_1845 = 0x0CE67198L;
            int i;
            if (func_13(g_68, g_96, l_302, g_144[1][2], p_291))
            { 
                uint8_t l_1823 = 0xACL;
                l_1818 = func_303(l_305);
                l_1823++;
                g_144[0][2] |= (((((1UL && l_1819) == (safe_mul_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(((((~l_1820) & (((safe_rshift_func_uint16_t_u_u(0UL, p_293)) == l_305.f0) < l_1823)) & p_292) && g_958[2][1][0]), p_291)), 0UL)) >= g_845), l_1823))) > g_1105[0][0][1]) | g_849) != p_292);
            }
            else
            { 
                return l_298;
            }
            l_1845 &= (safe_rshift_func_int8_t_s_u((+(safe_rshift_func_uint8_t_u_u(((0x7816FCDC8E0DF8D1LL >= ((+((((((safe_lshift_func_uint16_t_u_u(g_444[2], (((0x649EL < ((safe_sub_func_int64_t_s_s(g_622, l_1822[2][1])) != 1UL)) && g_622) >= l_299[0]))) & p_291) != p_291) && g_1105[0][0][1]) || g_80.f0) != 0UL)) < g_622)) ^ g_1105[2][2][0]), p_292))), g_958[2][1][0]));
            for (l_297.f1 = 0; (l_297.f1 != 8); l_297.f1 = safe_add_func_uint64_t_u_u(l_297.f1, 2))
            { 
                uint16_t l_1848 = 65534UL;
                l_1848++;
                g_144[0][3] ^= ((p_291 != ((g_845 && (safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((p_292 & 4UL), p_292)), 5))) >= 1L)) && l_1848);
            }
        }
        l_1822[2][1] = (safe_lshift_func_uint8_t_u_s((p_291 || p_293), 1));
    }
    g_144[2][2] = (((safe_lshift_func_uint16_t_u_u(g_94, 13)) <= (safe_mul_func_uint16_t_u_u(l_1861, (safe_rshift_func_int8_t_s_s(((((0x38L | ((safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(0x5197L, 0)), 65533UL)), l_1872[2][0])), l_297.f0)) ^ l_1861)) & 0x75CCL) <= 0x5BA41925L) | g_558), 4))))) ^ (-1L));
    return l_1873[1][2];
}



static const int32_t  func_303(union U2  p_304)
{ 
    uint32_t l_321 = 0x95DCFA39L;
    int32_t l_1805 = (-10L);
    int32_t l_1807 = 0x380A5DDFL;
    int16_t l_1808 = 0x54D9L;
    int32_t l_1810 = 6L;
    int32_t l_1814 = 0x4B7B6EC2L;
    for (p_304.f1 = (-12); (p_304.f1 == 16); ++p_304.f1)
    { 
        uint32_t l_322 = 18446744073709551613UL;
        int32_t l_1809 = 1L;
        int32_t l_1811 = 0x262B67ECL;
        int32_t l_1812 = 0xBB196E3CL;
        int32_t l_1813[5][5][4] = {{{0xCE413621L,0x6E198F28L,0xF845A274L,(-1L)},{0xB011A0C1L,0xF845A274L,1L,(-1L)},{(-1L),0x6E198F28L,0x6E198F28L,(-1L)},{0x04366538L,0xF845A274L,0xB50C0F07L,(-1L)},{0xCE413621L,0x6E198F28L,0xF845A274L,(-1L)}},{{0xB011A0C1L,0xF845A274L,1L,(-1L)},{(-1L),0x6E198F28L,0x6E198F28L,(-1L)},{0x04366538L,0xF845A274L,0xB50C0F07L,(-1L)},{0xCE413621L,0x6E198F28L,0xF845A274L,(-1L)},{0xB011A0C1L,0xF845A274L,1L,(-1L)}},{{(-1L),0x6E198F28L,0x6E198F28L,(-1L)},{0x04366538L,0xF845A274L,0xB50C0F07L,(-1L)},{0xCE413621L,0x6E198F28L,0xF845A274L,(-1L)},{0xB011A0C1L,0xF845A274L,1L,(-1L)},{(-1L),0x6E198F28L,0x6E198F28L,(-1L)}},{{0x04366538L,0xF845A274L,0xB50C0F07L,(-1L)},{0xCE413621L,0x6E198F28L,0xF845A274L,(-1L)},{0xB011A0C1L,0xF845A274L,1L,(-1L)},{(-1L),0x6E198F28L,0x6E198F28L,(-1L)},{0x04366538L,0xF845A274L,0xB50C0F07L,(-1L)}},{{0xCE413621L,0x6E198F28L,0xF845A274L,(-1L)},{0xB011A0C1L,0xF845A274L,1L,(-1L)},{(-1L),0x6E198F28L,0x6E198F28L,(-1L)},{0x04366538L,0xF845A274L,0xB50C0F07L,(-1L)},{0xCE413621L,0x6E198F28L,0xF845A274L,(-1L)}}};
        uint32_t l_1815 = 0xF4F52B82L;
        int i, j, k;
        g_144[2][3] = (func_308(g_80, func_312(((8L && (func_36((safe_add_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((((((l_321 >= func_227(p_304, l_322, p_304.f1, l_322, p_304.f1)) < 0L) || l_321) == g_10[0]) <= 0xA76EE4DCE94A6969LL), g_94)), p_304.f1)), l_322, p_304.f1, p_304.f1, l_322) == g_134)) <= l_321), p_304, p_304.f0, p_304.f0), g_5) && 0xF2AA7B9FB4BBB7E5LL);
        for (g_629 = 0; (g_629 <= 18); g_629++)
        { 
            uint32_t l_1801 = 9UL;
            int32_t l_1804 = 1L;
            int32_t l_1806[2][1][4] = {{{0L,0L,0L,0L}},{{0L,0L,0L,0L}}};
            int i, j, k;
            for (g_1108 = 0; (g_1108 <= 2); g_1108 += 1)
            { 
                int i;
                g_444[g_1108] = ((~g_444[g_1108]) >= 0xA951L);
                g_444[g_1108] = (g_1297 && (safe_rshift_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((safe_unary_minus_func_int32_t_s(p_304.f0)), ((safe_sub_func_uint64_t_u_u(18446744073709551611UL, (safe_mod_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(l_1801, (-1L))), p_304.f0)))) || g_558))) != 0xD5L), 13)));
                g_444[2] = (safe_mul_func_uint8_t_u_u(p_304.f1, p_304.f1));
            }
            l_1804 &= p_304.f0;
            l_1815++;
        }
    }
    l_1810 = ((l_1808 ^ l_1810) > (l_1810 & (4294967295UL <= l_1810)));
    return g_96;
}



static const int64_t  func_308(union U2  p_309, int32_t  p_310, uint8_t  p_311)
{ 
    int8_t l_1756 = 0L;
    int32_t l_1765 = 0xD227C92FL;
    uint8_t l_1786 = 255UL;
    for (g_629 = 0; (g_629 <= 1); g_629 += 1)
    { 
        int32_t l_1755 = 0x86651FFAL;
        int32_t l_1766[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1766[i] = 0xB5131B10L;
        for (g_1745 = 1; (g_1745 >= 0); g_1745 -= 1)
        { 
            int16_t l_1757 = 1L;
            if ((252UL || (safe_add_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((((safe_add_func_int8_t_s_s(l_1755, l_1756)) != ((0x35L ^ l_1756) | p_309.f0)) >= l_1755), l_1757)), p_309.f1))))
            { 
                uint32_t l_1764 = 0UL;
                l_1765 ^= ((safe_mod_func_uint16_t_u_u((~(safe_mul_func_int8_t_s_s((0xEAF03ED606A2680ELL < (!(g_1105[0][0][1] != g_10[0]))), l_1764))), 0xC603L)) >= g_94);
            }
            else
            { 
                l_1766[0] = p_311;
            }
            l_1766[2] &= ((safe_add_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u(l_1765, (((safe_rshift_func_int8_t_s_s(((8L == (((g_1105[0][0][1] == ((-10L) | 1UL)) || 0UL) < p_309.f0)) || (-6L)), 6)) | l_1757) && p_310))), p_311)) != 0UL);
            l_1786 = ((!(safe_rshift_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((safe_mul_func_uint16_t_u_u(p_309.f0, (((safe_add_func_int32_t_s_s((safe_add_func_int16_t_s_s(0xA49DL, p_309.f1)), (safe_mul_func_uint8_t_u_u((g_1235[0] ^ (-1L)), p_309.f1)))) | g_558) < 0x4B503CDDE80B54A1LL))) && g_134), p_309.f1)), 6))) || l_1756);
            for (p_310 = 1; (p_310 >= 0); p_310 -= 1)
            { 
                int i, j, k;
                g_444[2] ^= g_958[(g_1745 + 2)][g_1745][g_1745];
            }
        }
    }
    return p_309.f1;
}



static int32_t  func_312(int64_t  p_313, union U2  p_314, uint32_t  p_315, int16_t  p_316)
{ 
    int32_t l_325 = (-1L);
    const uint32_t l_326 = 0xC745326BL;
    int32_t l_1623 = 0x1F3D847AL;
    int32_t l_1704 = 0x8B04441CL;
    if ((safe_sub_func_int32_t_s_s(l_325, (func_13(g_10[2], g_80.f1, g_10[0], l_326, l_326) && 0x6503L))))
    { 
        int64_t l_335 = 0x5821054FCF9FC426LL;
        int32_t l_1640 = 0x33E4CD4FL;
        int32_t l_1643[4][4][3];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 4; j++)
            {
                for (k = 0; k < 3; k++)
                    l_1643[i][j][k] = 0L;
            }
        }
        l_1623 = (safe_add_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u(func_331((p_316 != p_313), l_335, (0x8F55FF8DL > g_80.f1)), l_335)), l_326));
        for (p_316 = 20; (p_316 == (-29)); p_316 = safe_sub_func_int32_t_s_s(p_316, 1))
        { 
            return p_316;
        }
        if (g_629)
        { 
            int32_t l_1641 = 0x6165A8E4L;
            int32_t l_1642 = 0L;
            int32_t l_1644 = (-1L);
            int32_t l_1645 = 1L;
            int32_t l_1646 = (-1L);
            int32_t l_1647 = 0x87547CC2L;
            uint8_t l_1648[4] = {1UL,1UL,1UL,1UL};
            int i;
            if (g_845)
            { 
                uint32_t l_1636 = 0xF54B849CL;
                int32_t l_1639[3][2] = {{0xE128845CL,0x04C2D065L},{0xE128845CL,0xE128845CL},{0x04C2D065L,0xE128845CL}};
                int i, j;
                g_144[2][3] = (safe_add_func_uint16_t_u_u(l_325, (safe_lshift_func_uint16_t_u_s((safe_sub_func_uint8_t_u_u((((safe_sub_func_int64_t_s_s(p_313, (safe_lshift_func_uint16_t_u_s(l_1636, 6)))) != (safe_sub_func_int16_t_s_s(p_316, l_335))) >= 7UL), p_315)), 11))));
                l_1639[0][0] = l_326;
                ++l_1648[3];
            }
            else
            { 
                uint32_t l_1656 = 0x92E03680L;
                l_1623 = ((safe_add_func_int64_t_s_s(p_313, ((+(((((l_1642 < p_314.f1) >= ((safe_mod_func_int16_t_s_s((((((g_1180[1] || g_144[2][3]) >= g_144[1][2]) > g_849) & 9UL) != g_1142), 0x44CBL)) <= l_326)) == g_80.f0) && l_1656) && g_80.f0)) >= 1L))) == l_1640);
                l_1643[3][0][2] = (safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(p_316, (l_1656 > (safe_mod_func_int16_t_s_s(g_10[1], 0x1468L))))), g_1070));
                g_144[0][4] ^= ((safe_add_func_int64_t_s_s((l_1656 | g_1105[3][0][2]), (safe_add_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s(((((l_326 != (l_1643[3][0][2] > 0xC41097AEA5AAE23DLL)) || l_1623) == g_1235[2]) != 0UL), p_314.f1)) != g_10[4]), l_1623)))) && p_314.f1);
            }
            l_1640 &= (((l_325 == l_1643[0][1][0]) || l_1648[3]) > ((safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_s(g_134, 4)), 2)) ^ 0x9D8A7CAB1BDDA8DBLL));
            for (p_315 = 0; (p_315 != 35); p_315 = safe_add_func_uint16_t_u_u(p_315, 7))
            { 
                const uint32_t l_1684 = 0x6986BF72L;
                int32_t l_1685 = 0x4692D724L;
                l_1646 = (l_335 ^ (~(safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((1UL || (safe_sub_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_u((((0x1CC6L ^ l_1684) >= l_326) != 0xD408L), g_80.f0)) != 0xB2L) || l_1643[2][1][0]), p_314.f0))) > p_315), l_1685)), g_558))));
            }
        }
        else
        { 
            uint8_t l_1703 = 0x26L;
            g_144[2][3] = (p_314.f1 != (safe_rshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s((0L < g_558), 0UL)), 2)) && l_326), l_335)));
            l_1704 ^= (safe_mul_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(g_1235[0], ((((~(safe_add_func_uint32_t_u_u(((0x071B61F0L || (p_315 | ((((-1L) >= l_1703) & l_1623) || 18446744073709551615UL))) == 0xD9L), 0x945EC853L))) || l_335) | l_1643[3][3][2]) <= l_1703))), 4)), p_313)) < p_314.f0), l_325));
            if ((p_314.f0 >= ((safe_mod_func_uint64_t_u_u((safe_unary_minus_func_int32_t_s(((p_316 ^ ((safe_add_func_uint64_t_u_u(g_849, (l_1623 & l_1704))) > g_1235[1])) >= 5UL))), 0x5426A198A198BEC1LL)) <= 0x4EL)))
            { 
                g_629 = (safe_rshift_func_int16_t_s_u((safe_mod_func_int32_t_s_s(p_315, (safe_add_func_uint64_t_u_u((((safe_sub_func_int64_t_s_s(0xFDF801E2A6D870F5LL, (safe_lshift_func_int8_t_s_s(p_316, (safe_lshift_func_uint8_t_u_s((~(65535UL != 0L)), l_1703)))))) > 0xAC34L) < 0x85L), p_314.f1)))), l_1703));
            }
            else
            { 
                uint16_t l_1732[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1732[i] = 0x9673L;
                l_1643[0][1][0] = (((((1L && ((safe_mul_func_int8_t_s_s(l_1704, (((safe_add_func_int32_t_s_s((((~(((safe_lshift_func_uint8_t_u_u((p_313 >= ((((l_326 < 0x80L) < 1L) == p_315) == 65529UL)), 2)) || l_1732[0]) == g_94)) || 0x1DD3CA9946010292LL) & g_1180[1]), g_94)) > g_80.f0) ^ g_1733))) > g_68)) <= 0xC7383A3DL) <= 1L) || l_1643[3][0][2]) != 0xFFL);
            }
        }
    }
    else
    { 
        uint16_t l_1740 = 0x5B02L;
        int32_t l_1746 = (-5L);
        l_1623 ^= (-1L);
        for (l_1704 = 0; (l_1704 >= (-29)); l_1704 = safe_sub_func_uint64_t_u_u(l_1704, 1))
        { 
            uint32_t l_1743 = 0xDCE99D85L;
            g_444[2] = (((p_313 < (safe_lshift_func_int16_t_s_u(p_316, 7))) || (((safe_mod_func_uint64_t_u_u(0x81FFCC1DF30F6CD4LL, l_1740)) & p_314.f1) || (-1L))) ^ g_1108);
            l_1623 |= ((((0x901DFE1DCB9E60AALL != (safe_sub_func_uint32_t_u_u((((l_1743 ^ 0x1AF8EBDAL) == ((safe_unary_minus_func_int64_t_s(g_1745)) && p_314.f1)) | l_1740), 0x79F3B91EL))) <= g_1105[0][0][1]) == g_1745) & p_314.f0);
            l_1746 = p_316;
        }
        g_444[0] &= ((safe_add_func_int16_t_s_s(l_1746, ((l_1704 < g_1070) > p_315))) | (-6L));
    }
    return g_144[2][3];
}



static int16_t  func_331(uint16_t  p_332, uint8_t  p_333, const int8_t  p_334)
{ 
    uint32_t l_338 = 1UL;
    int32_t l_339 = 0x90FAD0A5L;
    int32_t l_353[3];
    int64_t l_358[5];
    int8_t l_363 = (-3L);
    int16_t l_1306 = 0xDB2BL;
    int64_t l_1516 = 0xF8503B8305BD5F69LL;
    uint16_t l_1570[4] = {6UL,6UL,6UL,6UL};
    int8_t l_1615[3];
    int32_t l_1622[3];
    int i;
    for (i = 0; i < 3; i++)
        l_353[i] = (-1L);
    for (i = 0; i < 5; i++)
        l_358[i] = 1L;
    for (i = 0; i < 3; i++)
        l_1615[i] = 0L;
    for (i = 0; i < 3; i++)
        l_1622[i] = (-1L);
    if ((((safe_sub_func_int16_t_s_s(func_36(l_338, g_5, l_338, g_94, l_338), g_5)) > l_339) >= 0L))
    { 
        int32_t l_347 = 0x1A1B9127L;
        const union U2 l_348 = {0x4646C511L};
        for (p_332 = (-11); (p_332 <= 13); p_332++)
        { 
            uint32_t l_352 = 4294967295UL;
            l_353[0] = (p_332 != func_227(g_80, p_334, ((func_342(g_68, g_134, l_347, l_348) ^ 0x46E7L) ^ g_5), p_332, l_352));
        }
        for (p_332 = 0; (p_332 >= 8); p_332 = safe_add_func_int8_t_s_s(p_332, 2))
        { 
            for (l_339 = 0; (l_339 == 5); ++l_339)
            { 
                if (l_358[4])
                    break;
            }
        }
        g_144[1][2] ^= p_334;
    }
    else
    { 
        int32_t l_359 = 0xAB18FCEAL;
        union U2 l_362 = {0x4FB6539BL};
        int8_t l_1307 = 0x2DL;
        int32_t l_1449 = 4L;
        l_359 = p_332;
        if (g_68)
            goto lbl_364;
lbl_364:
        l_363 = (safe_rshift_func_int8_t_s_u((func_251(l_362) && g_68), (p_334 || 0x9AL)));
        if (((safe_rshift_func_int16_t_s_s((0x6BL < (((safe_mod_func_int16_t_s_s(g_10[2], (safe_mod_func_int16_t_s_s((((safe_sub_func_int16_t_s_s(((func_373((((((p_332 ^ func_378((safe_lshift_func_int16_t_s_u((safe_mod_func_int16_t_s_s((func_387(((0L < 0L) ^ 5L), g_144[1][1]) || p_334), l_1306)), p_333)), p_334, l_1307, p_334)) != 0UL) != p_333) >= p_333) >= (-8L)), l_362, l_1307, l_362.f0) || g_1235[2]) & 0xA3L), l_359)) > g_68) | 0xCAA1L), 0xC7E1L)))) < p_334) || l_339)), 0)) ^ p_333))
        { 
            l_359 = p_334;
            l_353[0] = g_1105[3][0][2];
        }
        else
        { 
            uint32_t l_1450 = 0x4681E8C6L;
            l_1450++;
        }
    }
    for (p_332 = 0; (p_332 <= 1); p_332 += 1)
    { 
        int16_t l_1465[1][4][2];
        uint32_t l_1480 = 0xAF666C7DL;
        int32_t l_1482 = (-10L);
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
            {
                for (k = 0; k < 2; k++)
                    l_1465[i][j][k] = 1L;
            }
        }
        g_144[0][3] = (safe_mul_func_uint16_t_u_u((((safe_mod_func_int64_t_s_s((safe_sub_func_uint32_t_u_u((safe_mod_func_int64_t_s_s(0xD86A9ACED51EA960LL, 0xBC81C0B9B40B6847LL)), (((safe_mod_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u(l_353[0], g_5)) != g_1297) ^ g_10[0]), p_334)) ^ l_1465[0][1][1]) != l_353[0]))), p_334)) > g_144[2][3]) <= 6L), l_358[4]));
        for (l_363 = 1; (l_363 >= 0); l_363 -= 1)
        { 
            uint16_t l_1481 = 1UL;
            for (p_333 = 0; (p_333 <= 1); p_333 += 1)
            { 
                int i, j, k;
                if (g_958[(p_333 + 3)][p_333][l_363])
                    break;
            }
            g_444[1] &= ((safe_mod_func_uint16_t_u_u((((((((safe_lshift_func_int16_t_s_s((safe_add_func_int32_t_s_s((0L | ((+4L) != ((safe_lshift_func_int16_t_s_s(((0x038450A7L != ((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(((!(l_1480 || 1UL)) >= 0x13L), p_333)), 0L)) | l_1481)) >= 0xD8BD37BB3AE9F860LL), 14)) != p_333))), g_144[2][4])), p_332)) ^ 0xE82A09B89852D66ELL) <= l_1480) < l_1465[0][1][1]) & 0x5104L) & g_1142) == 0xC8L), l_1481)) <= l_1481);
            l_1482 ^= p_333;
            for (l_1480 = 0; (l_1480 <= 1); l_1480 += 1)
            { 
                int i, j, k;
                g_144[2][3] &= g_958[(l_363 + 2)][l_363][p_332];
                g_144[0][2] = ((safe_mul_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_s(0xEEL, 4)) > 4L) & 0L), (0UL == g_1180[1]))) != p_334);
                return p_334;
            }
        }
        for (g_849 = 0; (g_849 <= 1); g_849 += 1)
        { 
            const uint8_t l_1490 = 1UL;
            uint8_t l_1514[5][1][4] = {{{0x03L,0x03L,251UL,0xF1L}},{{0xF1L,0x7BL,251UL,0x7BL}},{{0x03L,0UL,0UL,251UL}},{{0x7BL,0UL,0UL,0x7BL}},{{0UL,0x7BL,0x03L,0xF1L}}};
            int32_t l_1515 = 0L;
            int i, j, k;
            for (g_1108 = 0; (g_1108 <= 1); g_1108 += 1)
            { 
                int i, j;
                g_144[(g_1108 + 1)][(p_332 + 1)] = 3L;
            }
            if (p_334)
                break;
            for (l_338 = 0; (l_338 <= 1); l_338 += 1)
            { 
                uint32_t l_1487 = 18446744073709551615UL;
                uint32_t l_1513 = 0x4ADD8560L;
                ++l_1487;
                g_444[0] = l_1490;
                g_144[1][1] = (safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((((safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s((0xD230E877D12CCB0DLL < (((((0x746F1F5034C8C3F4LL == (((safe_mul_func_int16_t_s_s(((+((((safe_add_func_uint32_t_u_u((((safe_lshift_func_uint16_t_u_u(g_845, (+((p_334 ^ 0x0550L) | 250UL)))) || l_1513) | l_1465[0][0][0]), l_1514[3][0][1])) != g_444[2]) | l_353[0]) == 9UL)) >= p_332), 0x25CCL)) <= g_144[0][1]) || p_333)) == l_1514[1][0][0]) >= 0x1C89L) < g_1105[0][1][2]) || l_1515)), l_1516)), p_334)), 13)) | p_333), 7)), 1L)) <= g_1142) || l_1482), p_333)), 0x4376L));
            }
            for (g_845 = 0; (g_845 <= 1); g_845 += 1)
            { 
                uint8_t l_1529 = 0x7DL;
                int32_t l_1530 = (-1L);
                l_1530 = (safe_add_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(g_134, 7)), g_10[0])), ((p_332 & (safe_lshift_func_uint8_t_u_s(((safe_lshift_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s(((((0UL == g_958[0][1][0]) >= g_1070) > 2UL) == (-1L)), g_94)) != 1UL), l_1465[0][2][0])) >= l_1465[0][3][1]), 5))) >= l_1529)));
                g_629 = (p_332 || (((safe_rshift_func_uint16_t_u_s(((safe_add_func_uint8_t_u_u(l_1482, ((safe_sub_func_uint8_t_u_u((0x479C91BAL == (0UL | g_1142)), l_1465[0][1][1])) > p_332))) >= p_334), g_1105[0][0][1])) & p_332) >= l_1530));
                l_1515 |= ((safe_mul_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s((l_1480 & l_353[0]), (0xE9L | g_80.f1))) >= g_134), (-9L))) && 1L);
            }
        }
    }
    for (g_1108 = 0; (g_1108 >= 33); g_1108++)
    { 
        int32_t l_1563 = 0x85216784L;
        int32_t l_1565 = 4L;
        int32_t l_1566[3][1];
        int32_t l_1589 = (-10L);
        int64_t l_1613 = (-1L);
        uint64_t l_1621 = 0x8454BCFE1F75BF61LL;
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_1566[i][j] = 0x8F3E7C73L;
        }
        if (((safe_mod_func_int64_t_s_s((0x7C30L | ((safe_sub_func_uint16_t_u_u(((!(l_353[0] == (~(-5L)))) | (safe_mul_func_uint8_t_u_u(p_333, 0xAEL))), 0L)) <= g_849)), 5UL)) != g_1180[1]))
        { 
            int32_t l_1567 = 0x9E047EC2L;
            if (((safe_sub_func_uint64_t_u_u((254UL && l_353[0]), ((safe_rshift_func_uint8_t_u_s(p_333, 5)) <= 1L))) | 1UL))
            { 
                int32_t l_1557 = 0xD5290208L;
                int32_t l_1564 = (-1L);
                int32_t l_1568 = 0xF7F31737L;
                int32_t l_1569 = 0L;
                l_1564 &= (safe_add_func_uint8_t_u_u(l_1557, ((2L & (safe_sub_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((-3L), ((safe_unary_minus_func_uint32_t_u(0xF343E200L)) == 65528UL))), p_333))) <= l_1563)));
                --l_1570[2];
                g_144[0][1] &= (l_353[0] >= g_80.f1);
            }
            else
            { 
                int16_t l_1577 = 0x5319L;
                if (l_1566[0][0])
                    break;
                g_144[0][1] = (safe_add_func_uint64_t_u_u((safe_add_func_uint32_t_u_u((l_1577 < (safe_mul_func_uint16_t_u_u((((l_338 < (safe_mul_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(0x5AD9L, (safe_unary_minus_func_uint64_t_u((safe_mod_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(p_334, 0x5EL)), g_629)))))), 0xF2B9L))) & p_334) && l_1589), l_1577))), l_339)), g_1235[1]));
                if (g_1142)
                    continue;
            }
            if (l_353[0])
                continue;
        }
        else
        { 
            const int64_t l_1596 = 3L;
            l_1566[2][0] = (safe_rshift_func_int8_t_s_u((safe_sub_func_int64_t_s_s((-9L), p_334)), (p_334 || (safe_mul_func_uint16_t_u_u((((-1L) > g_10[0]) >= 0xB1B3L), g_1108)))));
            if (p_334)
            { 
                uint32_t l_1597 = 1UL;
                l_1597 = l_1596;
                if (l_1570[2])
                    continue;
                l_1563 |= (safe_mod_func_uint16_t_u_u((1L & (safe_add_func_uint32_t_u_u((p_333 & (((safe_rshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s(0xFDL, ((safe_sub_func_uint64_t_u_u(((~((+((((((safe_mul_func_int16_t_s_s((!(((0L < p_333) <= p_332) < l_1613)), p_333)) || 0xB9L) ^ p_334) & g_144[2][3]) | 0x7ACEL) | l_1597)) == 0x378DL)) >= l_1566[0][0]), p_333)) != (-9L)))), 1)) && l_1597) || 0x8294658C82FE4D4BLL)), 1L))), p_332));
            }
            else
            { 
                uint32_t l_1616[2][3] = {{0UL,1UL,1UL},{0UL,1UL,1UL}};
                int i, j;
                l_1565 ^= (~0x0077L);
                l_353[0] = ((l_1596 || l_1563) < p_332);
                --l_1616[0][2];
            }
        }
        l_1622[2] = (((l_1565 & (safe_mod_func_uint16_t_u_u((l_1621 == (g_96 >= p_333)), 0xFA26L))) != 1L) == 4L);
        g_629 = g_96;
    }
    return p_332;
}



static int16_t  func_342(int32_t  p_343, uint16_t  p_344, uint32_t  p_345, const union U2  p_346)
{ 
    uint32_t l_349 = 0x164327F8L;
    --l_349;
    return p_345;
}



static int16_t  func_373(uint16_t  p_374, union U2  p_375, const int8_t  p_376, uint8_t  p_377)
{ 
    uint16_t l_1444 = 0x11EFL;
    int32_t l_1445 = 0x4597908DL;
    uint32_t l_1446 = 0x673714D7L;
    l_1445 = (4UL > (((g_444[2] <= (safe_mod_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_u((((safe_mul_func_uint8_t_u_u((p_374 && 0xAFAEL), g_80.f0)) && p_377) <= (-9L)), l_1444)) < g_958[3][0][0]), p_376))) < (-1L)) && g_1235[1]));
    --l_1446;
    return l_1446;
}



static int8_t  func_378(int8_t  p_379, uint32_t  p_380, uint16_t  p_381, uint32_t  p_382)
{ 
    uint16_t l_1317[2][4][4] = {{{0UL,0x5C55L,0x5C55L,0UL},{0x5C55L,0UL,0x5C55L,0x5C55L},{0UL,0UL,7UL,0UL},{0UL,0x5C55L,0x5C55L,0UL}},{{0x5C55L,0UL,0x5C55L,0x5C55L},{0UL,0UL,7UL,0UL},{0UL,0x5C55L,0x5C55L,0UL},{0x5C55L,0UL,0x5C55L,0x5C55L}}};
    uint32_t l_1331 = 0x75154581L;
    int32_t l_1408 = (-2L);
    int32_t l_1417 = (-9L);
    int32_t l_1422[1][1];
    uint16_t l_1423 = 6UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_1422[i][j] = (-7L);
    }
    if ((safe_mul_func_uint16_t_u_u((safe_add_func_int16_t_s_s((safe_add_func_int16_t_s_s(((((((safe_lshift_func_int16_t_s_u(p_379, 6)) || (safe_unary_minus_func_int16_t_s(0x217DL))) && (g_1070 >= p_382)) >= p_380) <= 255UL) || 0L), 0xDECCL)), l_1317[0][3][1])), p_381)))
    { 
        uint16_t l_1318 = 7UL;
        g_444[2] = (((l_1318 ^ 0x8D4BL) != ((l_1317[1][2][1] >= p_379) < l_1318)) < p_382);
    }
    else
    { 
        for (g_1108 = (-28); (g_1108 != 11); g_1108++)
        { 
            return l_1317[1][1][1];
        }
        for (g_629 = 22; (g_629 != (-17)); g_629--)
        { 
            return g_1235[2];
        }
    }
    g_444[0] = ((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint8_t_u_u((((safe_add_func_uint8_t_u_u(255UL, (g_10[0] && p_381))) & ((safe_add_func_int64_t_s_s(g_958[2][1][0], l_1317[0][3][1])) | l_1331)) & 0L), l_1317[0][3][2])), 4)) ^ p_379);
    if ((safe_mod_func_uint32_t_u_u((((((((((!(safe_add_func_int32_t_s_s(0xBEDD7D6DL, (((safe_lshift_func_uint8_t_u_u(0UL, p_381)) ^ ((safe_mod_func_uint16_t_u_u((0UL == 0xB35A64845F9F3245LL), 1L)) ^ p_382)) >= p_382)))) || g_68) || 3L) > l_1331) | 0x7396FFC6498AEE5CLL) != 0x0F2E40EDL) > 0xE8FA42B4L) > g_144[2][3]) != 18446744073709551610UL), 0x7A7FD4A9L)))
    { 
        int32_t l_1342 = 0x86CA8E6AL;
        int32_t l_1418 = 0x9D3327A3L;
        int32_t l_1420 = (-1L);
        if ((~(0x18B3L != l_1342)))
        { 
            int32_t l_1350 = 1L;
            l_1342 = ((-2L) && 0xFFL);
            for (p_382 = (-5); (p_382 > 21); p_382++)
            { 
                g_444[2] = (~(-1L));
                if (p_381)
                    break;
                l_1350 |= (l_1317[0][3][1] != (safe_mul_func_int8_t_s_s(((((g_958[2][1][0] | g_94) || ((safe_lshift_func_uint8_t_u_u((l_1342 <= g_958[0][0][0]), 1)) ^ g_1105[0][0][1])) | (-3L)) != 0xAEEEACB4L), g_958[0][0][1])));
            }
            for (g_622 = 0; (g_622 <= 2); g_622 += 1)
            { 
                int64_t l_1356[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1356[i] = (-1L);
                if (g_68)
                    break;
                g_444[0] |= ((p_382 || (safe_sub_func_uint16_t_u_u(l_1317[1][1][1], ((0xE6D001D0B6D3BFD4LL & (~(safe_add_func_int16_t_s_s(0xCE13L, g_134)))) != p_380)))) ^ l_1356[1]);
                if (g_10[0])
                    break;
            }
        }
        else
        { 
            uint16_t l_1373[2];
            uint32_t l_1406 = 18446744073709551611UL;
            int i;
            for (i = 0; i < 2; i++)
                l_1373[i] = 65532UL;
            if ((safe_sub_func_uint8_t_u_u(l_1342, ((safe_sub_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s((18446744073709551615UL != (((safe_add_func_uint64_t_u_u((0xD211D566C443B874LL && ((+(~((safe_sub_func_uint64_t_u_u((((0x3C67B0DB51E4848ELL && 0x35A934D2AB6F8CEBLL) > p_381) >= g_1180[1]), p_382)) | l_1331))) < 0UL)), g_1235[1])) <= l_1373[1]) | 0x7FB72D3FL)), l_1373[1])), 1)) & g_10[0]), 1UL)), 0xD457L)) > 0x04D6940EBF9B19F9LL))))
            { 
                uint64_t l_1374 = 0x861DF1E400E7D33BLL;
                g_144[0][4] = l_1374;
                l_1342 = (safe_rshift_func_int8_t_s_u(l_1342, ((safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s((((safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s(g_849, (safe_rshift_func_int8_t_s_u(g_1105[1][1][1], 2)))), ((-9L) || g_80.f0))) <= l_1374) | g_849), g_1070)), l_1374)) & g_958[0][0][1])));
            }
            else
            { 
                uint8_t l_1405 = 8UL;
                int32_t l_1407 = 1L;
                l_1407 |= (safe_mod_func_int32_t_s_s((safe_add_func_int32_t_s_s((safe_sub_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_u(((safe_mul_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u((((safe_rshift_func_uint16_t_u_s((p_380 || ((safe_mul_func_int8_t_s_s((l_1373[1] & g_144[0][1]), (safe_mod_func_int16_t_s_s(l_1405, p_379)))) != g_68)), l_1405)) || g_1142) <= g_1180[1]), 0xA9585678L)) && l_1406), g_622)) > p_380), 11)) >= 0x0A1024DFL), 18446744073709551615UL)), p_381)), 0xAD2AFB8AL));
            }
        }
        l_1408 = l_1331;
        for (l_1331 = 0; (l_1331 >= 10); l_1331++)
        { 
            int16_t l_1419 = 0x9A52L;
            int32_t l_1421[2];
            int i;
            for (i = 0; i < 2; i++)
                l_1421[i] = 0xEB64114AL;
            for (g_558 = 0; (g_558 > 1); ++g_558)
            { 
                l_1342 = (g_1235[1] > (safe_unary_minus_func_uint32_t_u((p_381 > 0x8DL))));
            }
            g_444[2] &= (safe_sub_func_int64_t_s_s(p_379, ((-1L) > (1L ^ (+p_379)))));
            --l_1423;
        }
    }
    else
    { 
        int32_t l_1426 = 0x6218CCC6L;
        int32_t l_1427 = (-1L);
        int32_t l_1428 = (-1L);
        int32_t l_1429 = 0x7261272FL;
        int32_t l_1430 = (-3L);
        int32_t l_1431 = 0xF46C7562L;
        int32_t l_1432 = 1L;
        int32_t l_1433 = 0x617FA8FAL;
        int32_t l_1434 = (-1L);
        uint64_t l_1435 = 8UL;
        l_1435++;
        l_1426 ^= 1L;
    }
    return p_380;
}



static uint32_t  func_387(uint32_t  p_388, uint32_t  p_389)
{ 
    int32_t l_401[1];
    int32_t l_1118 = 0L;
    int32_t l_1119 = (-5L);
    int64_t l_1141[1];
    uint32_t l_1211 = 0x236EB175L;
    int32_t l_1229 = 1L;
    int32_t l_1231 = 0x24E39C0CL;
    int32_t l_1234 = 0L;
    int16_t l_1274 = (-5L);
    uint64_t l_1296 = 8UL;
    int i;
    for (i = 0; i < 1; i++)
        l_401[i] = 0xB698C00AL;
    for (i = 0; i < 1; i++)
        l_1141[i] = 0xD33B17BF8BBF2BD1LL;
    if (((-7L) != (func_169(g_5, (safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((((func_13(func_396(l_401[0], (safe_add_func_uint16_t_u_u((l_401[0] != p_389), 9L)), p_389, g_80.f1), p_388, g_10[0], p_389, p_389) & l_401[0]) || g_558) != 0x947DB40ABE1ED885LL), p_388)), 0xA9CEL)), p_389, l_401[0]) > g_1108)))
    { 
        uint16_t l_1120 = 0x2227L;
        for (g_622 = 0; (g_622 <= 2); g_622 += 1)
        { 
            int16_t l_1117 = 0x50B8L;
            for (g_558 = 0; (g_558 <= 2); g_558 += 1)
            { 
                return l_1117;
            }
            if (l_1117)
                continue;
            return g_5;
        }
        ++l_1120;
        for (g_845 = 0; (g_845 != (-14)); g_845 = safe_sub_func_int64_t_s_s(g_845, 2))
        { 
            uint16_t l_1125 = 0xDA21L;
            return l_1125;
        }
    }
    else
    { 
        int16_t l_1129 = (-7L);
        int16_t l_1143 = 0L;
        int32_t l_1144[5][1][4] = {{{1L,1L,1L,1L}},{{1L,1L,1L,1L}},{{1L,1L,1L,1L}},{{1L,1L,1L,1L}},{{1L,1L,1L,1L}}};
        uint32_t l_1165 = 18446744073709551609UL;
        uint16_t l_1199 = 65535UL;
        int i, j, k;
        for (g_622 = 6; (g_622 <= 18); ++g_622)
        { 
            uint16_t l_1128 = 1UL;
            l_1128 = g_622;
            if (g_1070)
                break;
            l_1129 ^= l_1118;
        }
        for (l_1129 = 0; (l_1129 <= 1); l_1129 += 1)
        { 
            int i;
            if ((safe_sub_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((((safe_mod_func_int64_t_s_s(((g_444[(l_1129 + 2)] | (0x8DEDL >= (safe_add_func_uint8_t_u_u((0UL == ((safe_add_func_int32_t_s_s((((((((!g_1105[0][0][1]) == 0x3A0D40E97CED318ELL) | l_1141[0]) < g_10[0]) > g_68) != g_1142) | 0x4B3498F4L), (-5L))) != g_134)), 255UL)))) ^ 0xF102L), g_444[(l_1129 + 2)])) < 1L) | l_1143), g_444[(l_1129 + 2)])), 0xEA82374DL)))
            { 
                l_1144[0][0][1] = (g_849 > ((l_1129 > ((p_388 >= 0xC50E83AEL) & p_389)) > 0x3A850DD52253D6B6LL));
            }
            else
            { 
                uint32_t l_1158 = 0xF3B5EB84L;
                g_144[2][3] = (((!((safe_add_func_int32_t_s_s(g_444[2], (safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s((safe_add_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(p_389, p_389)), (safe_lshift_func_uint8_t_u_u(((l_1158 | 0xA9L) | p_389), 3)))), g_444[(l_1129 + 2)])), 255UL)))) || 0x94832DE9L)) <= 0x539DC0F7F84BF1AALL) | g_80.f1);
            }
            g_444[1] &= g_1105[0][0][1];
            if ((safe_rshift_func_uint8_t_u_s(((0x8E4CB567B907495BLL && (-5L)) > (((safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_int32_t_s(0x1989146FL)), p_389)) <= 0L) == g_849)), g_144[2][2])))
            { 
                int32_t l_1164 = 0x01F782C7L;
                l_1164 = g_845;
                return g_94;
            }
            else
            { 
                g_444[(l_1129 + 2)] = p_389;
                l_1144[0][0][1] = l_1165;
                l_1119 = (safe_lshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((-1L), 0)), 1));
            }
            for (g_845 = 1; (g_845 >= 0); g_845 -= 1)
            { 
                int32_t l_1181 = 4L;
                l_1181 = ((safe_add_func_int32_t_s_s((((p_388 < ((g_1070 & (+(+(((((safe_lshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_add_func_uint16_t_u_u(p_389, 0xB7EBL)), l_401[0])), 1)) != g_1142) < g_80.f0) && p_388) || 0x3C556A71L)))) | l_1144[2][0][3])) <= g_1105[0][0][1]) & p_389), g_1180[1])) | l_1165);
                return l_1144[0][0][1];
            }
        }
        if ((p_389 >= (safe_rshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((((1UL & (safe_mod_func_int8_t_s_s(l_1144[4][0][3], (safe_mul_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((safe_mod_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_s((g_5 & 248UL), 2)) < g_849), l_1165)))), l_1144[0][0][2]))))) <= l_1144[2][0][2]) || g_1070), 7)), 2))))
        { 
            return p_389;
        }
        else
        { 
            int32_t l_1206 = 2L;
            int32_t l_1212 = 0x0B62B480L;
            uint8_t l_1226 = 0UL;
            int32_t l_1228 = 0x775585D8L;
            int32_t l_1230 = (-8L);
            int32_t l_1232 = 0xC3B68CC0L;
            int32_t l_1233 = 0x41529E05L;
lbl_1227:
            if (((((safe_add_func_uint8_t_u_u((safe_add_func_int8_t_s_s(l_1199, 0xB1L)), ((((safe_rshift_func_int8_t_s_s((g_5 && (safe_sub_func_int8_t_s_s((((safe_add_func_int32_t_s_s((g_1142 < l_1206), 0x7E7D80D3L)) && p_389) & p_389), (-10L)))), g_444[2])) != g_134) | (-6L)) & p_388))) & l_1129) | 0xD2L) ^ l_1206))
            { 
                int32_t l_1210 = 0x970602B9L;
                g_144[2][3] ^= ((safe_mod_func_uint8_t_u_u((g_444[3] != (!((l_1210 > l_401[0]) < 4294967286UL))), l_1118)) ^ 0xE704B0B9722A4EA1LL);
            }
            else
            { 
                uint64_t l_1213 = 18446744073709551606UL;
                l_1211 ^= l_1206;
                l_1212 |= p_388;
                l_1213 = 0xBCBE440EL;
            }
            for (l_1165 = 0; (l_1165 <= 0); l_1165 += 1)
            { 
                uint8_t l_1225 = 254UL;
                int i;
                l_1226 = ((safe_rshift_func_int8_t_s_u((g_1180[(l_1165 + 1)] < g_849), 7)) || (safe_add_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u((!((safe_mul_func_uint16_t_u_u((((g_80.f1 | (safe_rshift_func_int16_t_s_u((g_5 & 0L), 12))) == g_845) == p_388), l_1225)) == 0x14C4FF02L)), 0)), g_849)));
                if (l_1165)
                    goto lbl_1227;
                if (l_401[0])
                    continue;
            }
            --g_1235[1];
        }
    }
    l_1229 &= (safe_sub_func_int32_t_s_s(g_444[2], 0x19CE6A30L));
    if (l_1234)
    { 
        int8_t l_1269 = 0x9BL;
        for (l_1231 = 23; (l_1231 != 23); l_1231 = safe_add_func_uint64_t_u_u(l_1231, 6))
        { 
            uint16_t l_1242 = 0x02E3L;
            l_1242--;
            for (g_629 = 16; (g_629 != 9); g_629--)
            { 
                g_144[2][3] = (((safe_mod_func_int64_t_s_s((p_388 & (((7L >= 0x27L) > 0L) > p_389)), p_388)) || 0UL) <= g_629);
                if (g_444[1])
                    continue;
                if (l_1229)
                    break;
            }
        }
        for (g_1070 = 0; (g_1070 <= 14); g_1070++)
        { 
            uint8_t l_1268 = 0UL;
            for (g_1108 = 0; (g_1108 > 2); ++g_1108)
            { 
                const int64_t l_1253[3][5][5] = {{{(-5L),8L,(-10L),8L,(-5L)},{5L,(-9L),8L,0xA5C9584F2E6B485FLL,0x2D734A3BFB7254D2LL},{(-7L),0x7D75627FE6B4C3B0LL,(-1L),(-1L),0x7D75627FE6B4C3B0LL},{0x92F7ED2D162262A5LL,0x3D59E65326CD0D5DLL,0L,(-9L),0x2D734A3BFB7254D2LL},{8L,(-1L),(-5L),0x0101A586E5A83803LL,(-5L)}},{{0x2D734A3BFB7254D2LL,0x2D734A3BFB7254D2LL,5L,0x92F7ED2D162262A5LL,(-8L)},{8L,1L,(-7L),(-10L),(-10L)},{0x92F7ED2D162262A5LL,1L,0x92F7ED2D162262A5LL,0x6E467B212E690012LL,0xA5C9584F2E6B485FLL},{(-7L),1L,8L,0x7D75627FE6B4C3B0LL,(-1L)},{5L,0x2D734A3BFB7254D2LL,0x2D734A3BFB7254D2LL,5L,0x92F7ED2D162262A5LL}},{{(-5L),(-1L),(-1L),1L,(-5L)},{8L,1L,(-9L),1L,8L},{9L,(-1L),(-10L),1L,0x0101A586E5A83803LL},{0x92F7ED2D162262A5LL,5L,0x2D734A3BFB7254D2LL,0x2D734A3BFB7254D2LL,5L},{0x7D75627FE6B4C3B0LL,(-1L),(-7L),(-1L),0x0101A586E5A83803LL}}};
                int32_t l_1254 = 1L;
                int i, j, k;
                l_1254 |= l_1253[2][2][1];
                if (p_388)
                    break;
            }
            for (g_622 = 0; (g_622 <= 3); g_622 += 1)
            { 
                int i;
                g_144[2][3] = g_444[g_622];
                l_1269 |= (0x7072F186L <= (safe_lshift_func_int8_t_s_u((safe_add_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u(p_388, (safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(g_10[3], 6)), 6)))) >= (safe_rshift_func_int16_t_s_s((~((((g_622 & p_389) != 0xCF86L) > 1L) != l_1268)), 14))), p_388)), g_958[2][1][0])));
            }
            if (p_388)
            { 
                return p_388;
            }
            else
            { 
                g_144[2][3] = l_1211;
            }
        }
        for (l_1234 = 3; (l_1234 >= 0); l_1234 -= 1)
        { 
            int64_t l_1275 = 0x7BB3F872D41921DDLL;
            uint32_t l_1277 = 18446744073709551610UL;
            int i;
            g_444[l_1234] = (g_1180[1] || ((safe_mod_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u(l_1274, ((l_1275 < (!((((0x3ADDL == 1UL) && g_558) && g_958[2][1][0]) == l_1275))) | 0x2B9F84E77A6BD1FDLL))) && l_1269), 1L)) > l_1275));
            l_1277++;
        }
    }
    else
    { 
        int32_t l_1305[4][2][1] = {{{0x1A65DEA5L},{(-5L)}},{{0x1A65DEA5L},{(-5L)}},{{0x1A65DEA5L},{(-5L)}},{{0x1A65DEA5L},{(-5L)}}};
        int i, j, k;
        if (p_389)
        { 
            uint32_t l_1280 = 0xA991B84DL;
lbl_1285:
            --l_1280;
            for (l_1280 = 0; (l_1280 < 35); l_1280 = safe_add_func_int16_t_s_s(l_1280, 3))
            { 
                return p_389;
            }
            if (l_1280)
                goto lbl_1285;
        }
        else
        { 
            return g_5;
        }
        if ((g_1235[0] && (0x5D6648ECD4285731LL & ((safe_add_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((p_389 || (((safe_mul_func_int16_t_s_s((!(safe_sub_func_uint32_t_u_u((!l_1296), p_388))), 0xF070L)) | p_389) != p_388)), g_94)), 0L)) || 6UL))))
        { 
            uint32_t l_1300 = 18446744073709551615UL;
            g_1297 = 0xA786B324L;
            for (l_1231 = 14; (l_1231 <= 1); l_1231 = safe_sub_func_int32_t_s_s(l_1231, 3))
            { 
                ++l_1300;
            }
            for (p_388 = 0; (p_388 > 37); ++p_388)
            { 
                g_444[2] = 0x8B1CAE15L;
            }
        }
        else
        { 
            l_1305[0][0][0] ^= (p_388 < (0L == (g_10[0] || ((0UL != p_389) >= g_94))));
        }
        return l_1234;
    }
    return l_1141[0];
}



static int64_t  func_396(uint8_t  p_397, const uint8_t  p_398, const int8_t  p_399, uint32_t  p_400)
{ 
    int16_t l_406 = 0xF6BFL;
    int32_t l_411 = 1L;
    int32_t l_412 = 0x6DBC2BB8L;
    uint8_t l_414 = 0x58L;
    for (p_400 = 0; (p_400 != 4); p_400 = safe_add_func_int8_t_s_s(p_400, 4))
    { 
        int64_t l_408 = (-10L);
        uint32_t l_1116 = 18446744073709551609UL;
        for (p_397 = 0; (p_397 <= 2); p_397 += 1)
        { 
            int32_t l_407 = 0x1DDFA2F9L;
            int32_t l_409 = 0x72552A63L;
            int32_t l_410 = 0x0858C524L;
            int32_t l_413[5][4][5] = {{{0xBDA2F7A7L,1L,(-2L),0xF487100CL,0L},{(-7L),(-1L),0xBDA2F7A7L,0xBDA2F7A7L,(-1L)},{4L,0x10EAAE94L,0x3C66BB17L,(-3L),(-1L)},{1L,0x81D80BF7L,0xD6ADBE68L,(-1L),0L}},{{0x10EAAE94L,(-1L),0x308F0AD8L,(-10L),(-10L)},{1L,0x3C66BB17L,1L,0x308F0AD8L,0x8A6AAD28L},{4L,0x3C66BB17L,0xF487100CL,0x10EAAE94L,0x81D80BF7L},{(-7L),(-1L),(-10L),0xD6ADBE68L,4L}},{{0xBDA2F7A7L,0x81D80BF7L,0xF487100CL,0x81D80BF7L,0xBDA2F7A7L},{(-1L),0x10EAAE94L,1L,0x81D80BF7L,0xD6ADBE68L},{(-3L),(-1L),0x308F0AD8L,0xD6ADBE68L,(-2L)},{0xF487100CL,1L,0xD6ADBE68L,0x10EAAE94L,0xD6ADBE68L}},{{0xD6ADBE68L,0xD6ADBE68L,0x3C66BB17L,0x308F0AD8L,0xBDA2F7A7L},{0xD6ADBE68L,0L,0xBDA2F7A7L,(-10L),4L},{0xF487100CL,(-7L),(-2L),(-1L),0x81D80BF7L},{(-3L),0L,0L,(-3L),0x8A6AAD28L}},{{(-1L),0xD6ADBE68L,0L,0xBDA2F7A7L,(-10L)},{0xBDA2F7A7L,1L,(-2L),0xF487100CL,0L},{(-7L),(-1L),0xBDA2F7A7L,0xBDA2F7A7L,(-1L)},{4L,0x10EAAE94L,0x3C66BB17L,(-3L),(-1L)}}};
            int i, j, k;
            ++l_414;
        }
        l_411 = (safe_sub_func_uint8_t_u_u((func_36(((l_411 > (func_419(func_36(p_400, (safe_mul_func_int16_t_s_s(func_36(g_96, g_68, l_414, p_397, p_399), 0x5139L)), l_408, p_399, g_80.f0), p_398, p_397, g_134) && p_397)) ^ l_408), l_406, g_80.f0, g_96, l_414) | (-10L)), l_406));
        l_411 = (safe_mul_func_int8_t_s_s(g_958[3][0][1], ((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s((g_68 != (((p_399 & (l_1116 > p_398)) < 7UL) | g_5)), 0x6DL)), l_412)) >= 0x14543AF223E2B4DBLL)));
    }
    return g_1070;
}



static int8_t  func_419(const int16_t  p_420, const int16_t  p_421, int8_t  p_422, int32_t  p_423)
{ 
    uint8_t l_435 = 0xC0L;
    int32_t l_1109 = 1L;
    g_144[0][3] = (safe_mod_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s((func_430(func_169(p_420, l_435, (((safe_sub_func_int32_t_s_s((l_435 == 1UL), l_435)) >= g_96) >= g_68), l_435), p_421, l_435, l_435) < l_435), 5)) | g_134), g_94));
    l_1109 = (safe_add_func_uint32_t_u_u(((p_423 && p_421) || ((l_435 < (0x62L ^ g_1108)) ^ 0x57L)), 2UL));
    return p_421;
}



static uint8_t  func_430(uint64_t  p_431, uint32_t  p_432, int64_t  p_433, int32_t  p_434)
{ 
    int8_t l_438 = 0L;
    int64_t l_443 = 0x5F21C82D8CDE25A6LL;
    const union U2 l_1104[4][2] = {{{2L},{0L}},{{0L},{2L}},{{0L},{0L}},{{2L},{0L}}};
    int i, j;
    g_1105[0][0][1] |= func_342(func_342(l_438, func_36((safe_sub_func_int16_t_s_s(func_441(l_443), g_10[0])), l_443, g_10[4], l_438, l_443), g_845, g_80), l_438, g_5, l_1104[1][0]);
    return p_431;
}



static int16_t  func_441(int32_t  p_442)
{ 
    const int64_t l_1073 = (-1L);
    int32_t l_1078 = (-1L);
    for (p_442 = 0; (p_442 <= 2); p_442 += 1)
    { 
        int8_t l_1071 = 0x03L;
        int32_t l_1095[2][4] = {{1L,0L,0L,1L},{0L,1L,0L,0L}};
        int i, j;
        for (g_444[2] = 0; (g_444[2] <= 2); g_444[2] += 1)
        { 
            int8_t l_1072 = 0xB0L;
            int i, j;
            if (g_144[g_444[2]][p_442])
            { 
                union U2 l_449 = {0L};
                int i, j;
                g_1070 ^= func_445(g_144[g_444[2]][p_442], ((-1L) >= (func_251(l_449) >= g_444[0])), l_449.f0);
                l_1071 = g_68;
                if (l_1072)
                    break;
            }
            else
            { 
                g_144[2][3] = 0L;
            }
        }
        g_144[2][3] = l_1073;
        for (g_629 = 7; (g_629 <= (-26)); g_629 = safe_sub_func_uint32_t_u_u(g_629, 1))
        { 
            uint64_t l_1094 = 0x370A7439CDCCFB36LL;
            int32_t l_1096 = 0x360A8F52L;
            int32_t l_1097 = 0x80A9850BL;
            const uint32_t l_1103 = 0x0DD31004L;
            for (g_849 = 25; (g_849 > 19); g_849--)
            { 
                l_1078 = g_94;
            }
            if ((safe_add_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_s((~(p_442 < (+(safe_add_func_int8_t_s_s(9L, (safe_lshift_func_uint16_t_u_s(((safe_unary_minus_func_uint8_t_u(((((((safe_rshift_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u(l_1094, l_1071)) ^ 0x3A029B0CA7438C43LL), l_1071)) > 0x26A4L) == g_958[2][1][0]) & g_5) || 0xFA90L) | 0xB8B4L))) == 0xD6AEL), 13))))))), l_1071)) >= 0UL), l_1094)))
            { 
                uint16_t l_1098[5][5] = {{0x3B34L,0x3B34L,0xD07FL,0x3B34L,0x3B34L},{0x59CCL,65531UL,0x59CCL,0x59CCL,65531UL},{0x3B34L,1UL,1UL,0x3B34L,1UL},{65531UL,65531UL,0x93ECL,65531UL,65531UL},{1UL,0x3B34L,1UL,1UL,0x3B34L}};
                int i, j;
                l_1098[0][3]++;
            }
            else
            { 
                int32_t l_1101 = (-2L);
                int32_t l_1102 = 0L;
                l_1102 = l_1101;
                if (l_1103)
                    break;
            }
            if (p_442)
                continue;
        }
    }
    return l_1073;
}



static int32_t  func_445(int32_t  p_446, int32_t  p_447, uint16_t  p_448)
{ 
    union U2 l_469[5][4][5] = {{{{0L},{-4L},{0xB106D184L},{-1L},{-1L}},{{0x3E3E7ED8L},{0x28C04C17L},{0xCAE9CAECL},{-1L},{0xCAE9CAECL}},{{9L},{9L},{-1L},{0x3E3E7ED8L},{-1L}},{{0xB106D184L},{2L},{-1L},{0x28C04C17L},{-1L}}},{{{2L},{0x7976AB2EL},{-1L},{0xB106D184L},{0x2D46976FL}},{{-1L},{0L},{-1L},{0x42C643EAL},{0x28C04C17L}},{{-1L},{-1L},{2L},{0x737C3F53L},{0xBB84C374L}},{{0xB106D184L},{0x7003CCA9L},{0x1F67E6F3L},{4L},{0xC3AC0D66L}}},{{{0x5A99FCA5L},{0L},{0x434D6C30L},{-1L},{0xC3AC0D66L}},{{0x97D02AEDL},{0xCAE9CAECL},{0x2D46976FL},{0xBB84C374L},{0xBB84C374L}},{{0x7976AB2EL},{0xBB84C374L},{0x7976AB2EL},{0L},{0x28C04C17L}},{{0x737C3F53L},{-1L},{0L},{1L},{0x2D46976FL}}},{{{-1L},{-10L},{1L},{-1L},{-1L}},{{0xA267DB47L},{0x28C04C17L},{0L},{0x2D46976FL},{-10L}},{{0x2D46976FL},{-1L},{0x7976AB2EL},{0L},{9L}},{{0L},{-1L},{0x2D46976FL},{0L},{-1L}}},{{{0x28C04C17L},{0x1F67E6F3L},{0x434D6C30L},{-1L},{0x3E3E7ED8L}},{{0x28C04C17L},{0x2D46976FL},{0x1F67E6F3L},{-4L},{0L}},{{0L},{2L},{2L},{0L},{0x1F67E6F3L}},{{0x2D46976FL},{-1L},{-1L},{-1L},{4L}}}};
    int32_t l_1064 = 0x8FB2D226L;
    int32_t l_1066 = 2L;
    int i, j, k;
    for (p_448 = 0; (p_448 <= 45); p_448 = safe_add_func_uint16_t_u_u(p_448, 1))
    { 
        uint64_t l_1040 = 0x07202FC17848893CLL;
        uint32_t l_1041 = 0x280418B4L;
        int32_t l_1062 = 0L;
        int32_t l_1063 = 1L;
        int32_t l_1065 = (-1L);
        for (p_447 = 0; (p_447 != (-21)); p_447 = safe_sub_func_uint64_t_u_u(p_447, 1))
        { 
            uint32_t l_454 = 0UL;
            ++l_454;
            if ((safe_rshift_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u(g_134, (func_463(l_469[4][1][0], g_80, ((safe_sub_func_uint32_t_u_u((0x1BL & 0x50L), 0L)) | p_448), l_469[4][1][0].f0, l_454) != 0xE615A78FBAC6178CLL))), l_1040)) < 0x83DBL), g_80.f1)))
            { 
                if (l_1040)
                    break;
                g_144[2][3] = l_1040;
            }
            else
            { 
                ++l_1041;
            }
        }
        for (p_447 = 0; (p_447 != 10); p_447 = safe_add_func_uint8_t_u_u(p_447, 5))
        { 
            int64_t l_1052 = 0L;
            int32_t l_1059 = 0xDA014212L;
            g_629 = g_845;
            l_1059 = (safe_mod_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((g_68 && (safe_add_func_int32_t_s_s((l_1052 > ((safe_add_func_int32_t_s_s(((safe_mod_func_uint16_t_u_u(((g_5 != ((!(+((((1L == l_469[4][1][0].f0) && g_629) || l_469[4][1][0].f0) || p_446))) > p_448)) > 1L), 8L)) & p_447), l_469[4][1][0].f0)) <= p_448)), l_469[4][1][0].f0))) ^ 0x91AB34EE707B76EALL), g_958[2][1][0])), 18446744073709551610UL));
            for (l_1052 = 0; (l_1052 != 18); l_1052 = safe_add_func_int32_t_s_s(l_1052, 6))
            { 
                uint16_t l_1067 = 7UL;
                l_1067++;
                g_629 = (-1L);
            }
        }
    }
    return p_448;
}



static const int64_t  func_463(union U2  p_464, union U2  p_465, int16_t  p_466, int32_t  p_467, int32_t  p_468)
{ 
    uint64_t l_874[4][5][3] = {{{0x4D772B57E3AB2A21LL,0xF949D494F4866323LL,0xF949D494F4866323LL},{1UL,3UL,18446744073709551608UL},{0x4D772B57E3AB2A21LL,0x51FB7B40A61C01CELL,0x4D772B57E3AB2A21LL},{2UL,18446744073709551615UL,18446744073709551608UL},{0x2C24D1698D6255BFLL,0x2C24D1698D6255BFLL,0xF949D494F4866323LL}},{{0xBA35AA076D994CA1LL,18446744073709551615UL,1UL},{0xF949D494F4866323LL,0x51FB7B40A61C01CELL,0x85E7BF9CD476FAEDLL},{0xBA35AA076D994CA1LL,3UL,0xBA35AA076D994CA1LL},{0x2C24D1698D6255BFLL,0xF949D494F4866323LL,0x85E7BF9CD476FAEDLL},{2UL,0xA36C1B38F85FED94LL,1UL}},{{0x4D772B57E3AB2A21LL,0xF949D494F4866323LL,0xF949D494F4866323LL},{1UL,3UL,18446744073709551608UL},{0x4D772B57E3AB2A21LL,0x51FB7B40A61C01CELL,0x4D772B57E3AB2A21LL},{2UL,18446744073709551615UL,18446744073709551608UL},{0x2C24D1698D6255BFLL,0x2C24D1698D6255BFLL,0xF949D494F4866323LL}},{{0xBA35AA076D994CA1LL,18446744073709551615UL,1UL},{0xF949D494F4866323LL,0x51FB7B40A61C01CELL,0x85E7BF9CD476FAEDLL},{0xBA35AA076D994CA1LL,3UL,0xBA35AA076D994CA1LL},{0x2C24D1698D6255BFLL,0xF949D494F4866323LL,0x85E7BF9CD476FAEDLL},{2UL,0xA36C1B38F85FED94LL,1UL}}};
    int32_t l_1015 = (-9L);
    int i, j, k;
lbl_1029:
    for (p_467 = 2; (p_467 >= 0); p_467 -= 1)
    { 
        int16_t l_1024 = 0xC494L;
        l_1015 = (safe_rshift_func_int16_t_s_s((func_474(func_480((0x07L > (p_466 & g_96)), p_464.f0, p_466), p_466, l_874[1][0][0], g_444[2], p_464.f0) >= g_444[0]), 0));
        g_144[2][3] = (safe_mod_func_int32_t_s_s(g_845, (safe_add_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_s((0UL ^ (((l_874[3][4][1] | ((l_874[3][4][0] && 1L) == l_1024)) | 0x137AF4BCL) != g_622)), p_465.f0)), 7)), 0L))));
        if (p_465.f1)
            break;
        for (g_849 = 0; (g_849 <= 2); g_849 += 1)
        { 
            int i, j;
            return g_144[g_849][(p_467 + 1)];
        }
    }
    for (p_465.f1 = 0; (p_465.f1 <= 60); p_465.f1 = safe_add_func_int16_t_s_s(p_465.f1, 4))
    { 
        int32_t l_1031 = 0x8509C9ACL;
        for (l_1015 = 0; (l_1015 != 5); l_1015 = safe_add_func_uint16_t_u_u(l_1015, 1))
        { 
            int32_t l_1030 = 0L;
            if (g_80.f1)
                goto lbl_1029;
            l_1030 = p_468;
            return p_465.f0;
        }
        l_1015 = g_10[4];
        if (l_1031)
            continue;
    }
    g_144[1][2] = ((safe_lshift_func_int16_t_s_u((l_1015 == (safe_lshift_func_int8_t_s_u(l_874[2][1][2], 4))), 2)) & (safe_rshift_func_uint8_t_u_s(((safe_rshift_func_uint8_t_u_s((((g_134 | (0x4FD7D1C5B83D400CLL ^ 0UL)) < p_465.f1) | l_1015), g_68)) && p_465.f0), p_465.f0)));
    return p_468;
}



static int32_t  func_474(int32_t  p_475, int64_t  p_476, int64_t  p_477, int8_t  p_478, int32_t  p_479)
{ 
    int32_t l_879[2][4][5] = {{{0x8D91A257L,0L,1L,0L,0xFDE12659L},{0xFDE12659L,1L,1L,2L,0x879CE2B2L},{0xF9C7286FL,0L,0L,0xF9C7286FL,1L},{0x879CE2B2L,0L,(-5L),(-6L),0xF9C7286FL}},{{2L,1L,0x879CE2B2L,0xDB137CCDL,(-9L)},{(-5L),0L,(-1L),(-6L),(-6L)},{0L,2L,0L,0xF9C7286FL,0xC9266996L},{0L,0L,0xDB137CCDL,2L,1L}}};
    int8_t l_941 = (-2L);
    const uint32_t l_1002[3][4] = {{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}};
    int i, j, k;
lbl_962:
    for (p_476 = (-4); (p_476 <= 17); p_476++)
    { 
        uint8_t l_884 = 0x17L;
        int32_t l_889 = 0xFD9DE76CL;
        int32_t l_890 = 0x96B98F73L;
        int32_t l_891[2][4][3] = {{{(-1L),0xF87F1B01L,(-4L)},{(-1L),0x2203BE59L,0x56B03BFCL},{0x351BF10AL,(-1L),0x351BF10AL},{0x56B03BFCL,0x2203BE59L,(-1L)}},{{(-4L),0xF87F1B01L,(-1L)},{1L,(-4L),0x351BF10AL},{0L,0L,0x56B03BFCL},{1L,0x56B03BFCL,(-4L)}}};
        int8_t l_892 = 0x22L;
        uint64_t l_919 = 0xD77D5D12417D94E8LL;
        int i, j, k;
        for (p_478 = 0; (p_478 != (-10)); p_478 = safe_sub_func_int32_t_s_s(p_478, 1))
        { 
            int16_t l_880 = 6L;
            int32_t l_881 = (-1L);
            int32_t l_893 = 0x7157C142L;
            int32_t l_894 = (-9L);
            int16_t l_917 = (-1L);
            int64_t l_918 = 0xE2ABD0E566EECFE3LL;
            if (((((l_879[0][0][1] && (((g_144[2][0] != (-1L)) > 0xC3240EF5F0B398D1LL) != 0x3EL)) || g_96) & l_880) == p_475))
            { 
                int64_t l_882 = 0x639B09039198FAC4LL;
                int32_t l_883 = (-9L);
                int32_t l_887 = 0L;
                int32_t l_888 = 5L;
                int32_t l_895 = 0x56FEF20BL;
                int32_t l_896 = 0x4C27ECAAL;
                uint16_t l_897 = 6UL;
                l_884--;
                l_897--;
                l_888 = ((safe_add_func_int16_t_s_s(g_444[1], (((4UL || g_10[4]) <= g_134) == 0x74CDFE70787FECBALL))) & p_478);
            }
            else
            { 
                uint32_t l_909[5][2] = {{4294967295UL,4294967295UL},{4294967295UL,4294967295UL},{4294967295UL,4294967295UL},{4294967295UL,4294967295UL},{4294967295UL,4294967295UL}};
                int32_t l_920 = (-8L);
                int i, j;
                l_920 = (((((((0x4F68D259L | ((safe_sub_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((((p_479 & ((safe_sub_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(l_909[4][1], (~((((safe_mod_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s(((safe_sub_func_int8_t_s_s(l_879[0][0][1], l_917)) > 0xEBL), g_845)), l_892)) ^ p_475) ^ 0xF9L) ^ l_891[1][1][1])))), 0x99516115L)) ^ 18446744073709551615UL)) ^ 9UL) | 0x93D7B2C9D11ACFE8LL))), l_918)) != p_477)) && p_475) && l_919) != 0x99L) > g_629) && l_879[0][1][2]) <= g_629);
                return p_479;
            }
        }
    }
    for (g_629 = (-28); (g_629 < (-8)); g_629++)
    { 
        int8_t l_945 = 0x16L;
        int8_t l_957 = 6L;
        g_144[0][3] = g_80.f0;
        g_144[2][3] = (+((~((safe_rshift_func_int16_t_s_s((p_479 != g_80.f1), l_879[1][0][0])) && 0x4FL)) == p_478));
        if ((safe_lshift_func_int8_t_s_u(0x73L, ((((p_478 | (((((l_879[1][2][4] <= (4294967287UL > g_849)) ^ 0x18FCL) && 18446744073709551615UL) < 65530UL) | 0xFAFCL)) ^ p_479) > p_478) >= 1L))))
        { 
            uint32_t l_946[3];
            int32_t l_956 = 0L;
            int i;
            for (i = 0; i < 3; i++)
                l_946[i] = 1UL;
            l_879[1][1][2] = (((safe_lshift_func_int16_t_s_u((1L ^ (safe_mod_func_uint8_t_u_u(0x1EL, (~((+g_80.f0) ^ ((safe_sub_func_uint64_t_u_u((0xF340DEBF5B9B8835LL >= 0UL), 18446744073709551615UL)) > 0xD7A1594CD33D6697LL)))))), 14)) > 249UL) <= g_849);
            for (g_849 = 1; (g_849 >= 0); g_849 -= 1)
            { 
                l_941 = (safe_mod_func_int32_t_s_s((l_879[1][3][1] ^ (((g_558 || p_476) > ((safe_add_func_int32_t_s_s(g_845, p_478)) & g_10[0])) <= p_477)), p_476));
            }
            for (g_558 = 0; (g_558 <= 2); g_558 += 1)
            { 
                int32_t l_942 = (-1L);
                int32_t l_943 = 0xCF63F080L;
                int32_t l_944 = 0L;
                int i, j;
                ++l_946[2];
                g_958[2][1][0] ^= (0x6B6752C0L | (safe_lshift_func_int16_t_s_s(g_144[g_558][(g_558 + 2)], (g_144[g_558][g_558] | ((safe_mod_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((+l_956), 0x1BD2AA7CL)), g_5)) == l_957)))));
            }
        }
        else
        { 
            int32_t l_961 = 0x382295E0L;
            int8_t l_973 = 0xB0L;
            int64_t l_1003 = 1L;
            if (((safe_mod_func_int64_t_s_s(((((g_958[0][0][1] && (l_957 > l_957)) > ((g_958[4][1][0] > l_941) > 0UL)) <= l_879[1][3][4]) & g_558), l_945)) >= l_961))
            { 
                if (p_479)
                    goto lbl_962;
                return p_475;
            }
            else
            { 
                int32_t l_978 = 4L;
                l_973 &= (safe_lshift_func_uint8_t_u_s((safe_lshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((l_945 <= (0x47L == (safe_lshift_func_uint8_t_u_u(l_961, 0)))), 0x6DL)), p_478)), 5)), 2));
                l_961 ^= (safe_sub_func_int64_t_s_s((((l_978 != ((safe_lshift_func_uint16_t_u_u(65528UL, 5)) || p_476)) ^ ((safe_mod_func_int16_t_s_s((((((p_475 > (-5L)) == 0xF90C362D8BFE600ALL) < 0xE3L) != l_957) <= p_476), (-1L))) && l_978)) == p_479), g_558));
                g_144[2][3] ^= (safe_mod_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((((((p_479 == (safe_sub_func_int16_t_s_s((((safe_rshift_func_int8_t_s_s(0xAFL, 3)) & 5UL) | (safe_rshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s((+((safe_lshift_func_uint16_t_u_s((safe_add_func_int32_t_s_s(g_96, l_941)), 3)) & 4294967295UL)), 1UL)) < g_849), p_477))), g_622))) | g_96) != l_1002[2][2]) == l_978) ^ p_477) > l_961), p_476)), g_849)), p_477));
            }
            g_144[1][3] = (p_478 < (((l_1003 == (-5L)) == (p_476 != 247UL)) && 0xC2L));
            for (l_1003 = (-19); (l_1003 > (-10)); l_1003 = safe_add_func_int8_t_s_s(l_1003, 1))
            { 
                uint32_t l_1012 = 0xC06F564DL;
                p_475 = ((((safe_mul_func_int8_t_s_s((((-1L) > ((safe_lshift_func_int16_t_s_u((safe_add_func_int8_t_s_s(p_478, 0L)), (g_96 & g_845))) <= l_957)) & 1L), l_941)) && g_96) == 0x3E9EL) < 0x7CL);
                --l_1012;
            }
        }
    }
    return p_476;
}



static int32_t  func_480(uint32_t  p_481, int32_t  p_482, uint32_t  p_483)
{ 
    uint32_t l_490 = 0xA63558F2L;
    int32_t l_823 = (-1L);
    int64_t l_827 = 0xE8D427025939D6A1LL;
    int32_t l_830 = 0L;
    int32_t l_835 = (-1L);
    uint8_t l_838 = 0x1FL;
    int32_t l_851 = 0x3C3AC1C0L;
    int32_t l_853 = (-1L);
    int32_t l_856 = 0xE7917779L;
    int32_t l_864 = (-6L);
    int32_t l_865 = 0xC2B94357L;
    int32_t l_869[3][1][3] = {{{1L,0L,0L}},{{1L,0L,0L}},{{1L,0L,0L}}};
    uint64_t l_871[3][2][4] = {{{0x4360E00C000C0CB3LL,0UL,0UL,0x4360E00C000C0CB3LL},{1UL,0UL,0x02E2CD28AE6E0694LL,0UL}},{{0UL,1UL,0x02E2CD28AE6E0694LL,0x02E2CD28AE6E0694LL},{1UL,1UL,0UL,0x02E2CD28AE6E0694LL}},{{0x4360E00C000C0CB3LL,1UL,0x4360E00C000C0CB3LL,0UL},{0x4360E00C000C0CB3LL,0UL,0UL,0x4360E00C000C0CB3LL}}};
    int i, j, k;
    for (p_481 = (-19); (p_481 > 11); ++p_481)
    { 
        int32_t l_504 = (-10L);
        int32_t l_831 = 0x537C8550L;
        int32_t l_841 = 0xA985FDB9L;
        int32_t l_842 = 0x9B398217L;
        int32_t l_843[1];
        int i;
        for (i = 0; i < 1; i++)
            l_843[i] = 0x61871A10L;
        for (p_483 = (-12); (p_483 == 8); p_483++)
        { 
            uint32_t l_497 = 0UL;
            int32_t l_499[3][2] = {{0x99B5AA44L,0x3B88D473L},{0x99B5AA44L,0x99B5AA44L},{0x3B88D473L,0x99B5AA44L}};
            int i, j;
            for (p_482 = 6; (p_482 > 24); p_482 = safe_add_func_uint32_t_u_u(p_482, 7))
            { 
                l_490++;
            }
            l_499[0][0] ^= ((((safe_lshift_func_int16_t_s_u((func_227(g_80, p_482, (safe_lshift_func_uint8_t_u_s(l_497, (+g_10[2]))), g_10[0], p_481) ^ (-4L)), 13)) > l_490) | g_444[2]) > l_497);
        }
        for (p_483 = 0; (p_483 != 58); ++p_483)
        { 
            uint16_t l_509[4];
            int32_t l_828 = 7L;
            int32_t l_829 = 0x6117C123L;
            int32_t l_832 = 0x3538C349L;
            int32_t l_837 = 1L;
            int32_t l_857 = 0L;
            int32_t l_858 = 9L;
            int32_t l_859 = 4L;
            int32_t l_860 = (-4L);
            int32_t l_863[3][4] = {{0x10C9E63EL,(-10L),(-10L),0x10C9E63EL},{0L,(-10L),(-5L),(-10L)},{(-10L),0x6807B422L,(-5L),(-5L)}};
            int i, j;
            for (i = 0; i < 4; i++)
                l_509[i] = 0xDD40L;
            if (((p_481 || (safe_sub_func_uint16_t_u_u((l_504 == func_169(func_227(func_505((g_10[0] && p_481), l_509[0], p_483), p_482, g_444[0], p_482, l_504), l_490, g_444[2], g_80.f1)), 0L))) ^ p_481))
            { 
                uint32_t l_824 = 1UL;
                int32_t l_833 = 0x3FBAD669L;
                int32_t l_834 = 0L;
                int32_t l_836 = (-1L);
                int32_t l_844 = 1L;
                int32_t l_846 = 0x8EC3341CL;
                int32_t l_847 = 0x36B887A2L;
                int32_t l_848 = 0xAAD85478L;
                int32_t l_850 = 1L;
                int32_t l_852 = 0x3FFB6A3BL;
                int32_t l_854 = (-6L);
                int32_t l_855 = 0x76BFC4CFL;
                int32_t l_861 = 0x857B20CBL;
                int16_t l_862 = (-4L);
                int32_t l_866 = (-1L);
                int32_t l_867 = 1L;
                int32_t l_868 = 0x8346A6E8L;
                int32_t l_870[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_870[i] = (-1L);
                ++l_824;
                l_838--;
                ++l_871[2][1][2];
            }
            else
            { 
                g_629 = (p_481 ^ ((((l_827 || (g_629 | (p_483 || p_482))) < g_845) & l_853) && g_845));
            }
        }
    }
    return g_849;
}



static union U2  func_505(int32_t  p_506, uint16_t  p_507, uint64_t  p_508)
{ 
    union U2 l_527 = {0x22198808L};
    int16_t l_651 = 0xF966L;
    union U2 l_674 = {-1L};
    uint8_t l_690[3];
    const int64_t l_692[1] = {(-8L)};
    int8_t l_709 = (-5L);
    const uint64_t l_738 = 0x032FCD2DCC7508A6LL;
    int32_t l_739 = 8L;
    int32_t l_744 = 1L;
    int32_t l_745 = 0x6E98B0A6L;
    int32_t l_747 = 0x4D8FAABBL;
    int32_t l_748 = (-1L);
    int32_t l_749 = 8L;
    int32_t l_775 = 9L;
    int32_t l_777 = 0xD372EFE8L;
    int32_t l_779 = 1L;
    int32_t l_780 = 1L;
    int32_t l_782[2][1];
    const uint16_t l_812 = 65530UL;
    int i, j;
    for (i = 0; i < 3; i++)
        l_690[i] = 255UL;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_782[i][j] = 0x81F721F0L;
    }
    if ((p_508 | func_510((safe_unary_minus_func_int64_t_s((safe_sub_func_uint16_t_u_u((func_516(g_144[2][3], (((safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s(func_523(func_227(l_527, (safe_mod_func_uint8_t_u_u(((0x1423176AL == g_80.f1) != p_506), 6L)), l_527.f0, p_506, p_508), g_80, g_80.f0), 0x24L)), 65535UL)) || 0x5E898998L) != l_527.f0)) && l_527.f0), l_651)))), p_507)))
    { 
        uint32_t l_691 = 4294967287UL;
        int32_t l_712[2];
        int i;
        for (i = 0; i < 2; i++)
            l_712[i] = 0xBB6677C5L;
        for (g_622 = 0; (g_622 == 34); ++g_622)
        { 
            uint32_t l_694 = 3UL;
            if (g_144[2][3])
            { 
                return l_674;
            }
            else
            { 
                uint32_t l_693[1][5] = {{4294967291UL,4294967291UL,4294967291UL,4294967291UL,4294967291UL}};
                int i, j;
                l_694 = (safe_sub_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_add_func_uint8_t_u_u((!l_651), (safe_mod_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((((((l_674.f0 == (((((safe_add_func_int8_t_s_s((((((0UL == (((safe_rshift_func_uint16_t_u_s(l_690[0], g_80.f1)) == p_507) <= p_507)) ^ l_691) || g_144[2][3]) & l_692[0]) <= l_691), l_693[0][2])) > l_693[0][2]) == l_692[0]) & 0x5B26937EL) || p_508)) < p_506) != 1UL) < g_622) | 0UL), p_508)) && 0xA0L), 0x66E8L)))), l_674.f0)) != p_507), p_508));
            }
        }
        g_144[0][1] = (safe_add_func_int64_t_s_s((g_80.f1 == ((((safe_rshift_func_int16_t_s_u(((4294967290UL < ((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((4294967295UL >= (safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_lshift_func_int8_t_s_s(((l_709 && 0UL) && l_692[0]), p_506)), 1)), 0xA7L))) >= p_507), 7)), 0)) >= 0L)) & 0xD1CEL), 5)) <= 0UL) || 0x953533F1D312E550LL) < p_506)), p_506));
        l_712[1] = (l_690[1] | ((safe_mod_func_uint64_t_u_u(((0x3EFBL || (g_5 >= l_691)) && l_691), l_691)) == l_690[0]));
    }
    else
    { 
        int16_t l_715[1];
        uint8_t l_720[5][3] = {{9UL,0x13L,0x13L},{9UL,0x13L,0x13L},{9UL,0x13L,0x13L},{9UL,0x13L,0x13L},{9UL,0x13L,0x13L}};
        int i, j;
        for (i = 0; i < 1; i++)
            l_715[i] = 0L;
        l_720[3][1] |= (((safe_lshift_func_uint8_t_u_u(p_508, (l_715[0] & ((safe_rshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(0x3EL, l_715[0])), p_507)) != 0x926B2C2969481F5BLL)))) ^ 1UL) != p_507);
        g_144[2][3] ^= (((g_96 > ((-5L) > (!(safe_sub_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u(g_80.f1, (safe_mod_func_uint32_t_u_u((1L > 0UL), g_444[0])))), g_134))))) >= p_507) > l_715[0]);
    }
    if ((p_507 ^ (safe_add_func_uint64_t_u_u((((safe_mul_func_uint16_t_u_u((((!(safe_rshift_func_uint16_t_u_u((g_10[3] < ((+(safe_mul_func_int8_t_s_s((0UL && (l_738 ^ 0xE1E6CCFDL)), l_527.f0))) >= l_674.f0)), 15))) && l_674.f0) >= l_692[0]), l_738)) <= p_507) != 0x41L), 18446744073709551615UL))))
    { 
        int32_t l_740 = 1L;
        int32_t l_741 = 0x4E15540EL;
        int32_t l_742 = 0x863FCE66L;
        int32_t l_743 = 0x3F0B7CD6L;
        int32_t l_746 = 8L;
        uint8_t l_750[2][5] = {{2UL,0x48L,0x48L,2UL,0x48L},{2UL,2UL,9UL,2UL,2UL}};
        int16_t l_761 = (-1L);
        int16_t l_766 = 0xD60EL;
        int32_t l_767 = (-4L);
        int32_t l_768 = (-8L);
        int32_t l_769 = 0x7C589CC4L;
        int32_t l_770 = 1L;
        int32_t l_771 = 0x31BCF7D7L;
        int32_t l_772 = 0xEDA09387L;
        int32_t l_773 = 0xB2B981B5L;
        int32_t l_774 = 0x53B9E6C4L;
        int32_t l_776 = 0x8AA12B7EL;
        int32_t l_778 = 0xEBCCF02EL;
        int32_t l_781 = 0x7BEEA317L;
        int32_t l_783 = (-6L);
        int32_t l_784 = 0x5FF860DDL;
        int i, j;
        l_750[0][0]--;
        for (l_709 = 0; (l_709 >= 28); ++l_709)
        { 
            uint8_t l_759 = 0x13L;
            int32_t l_760 = 0x1D49E02EL;
            int32_t l_764[1][2][3] = {{{0xCDF847F5L,0xCDF847F5L,0xCDF847F5L},{0L,0L,0L}}};
            int i, j, k;
            if (((p_506 && l_742) >= ((g_94 & l_740) != g_80.f1)))
            { 
                g_144[2][3] &= (p_506 > 2L);
            }
            else
            { 
                int8_t l_762 = 1L;
                int32_t l_763 = 5L;
                int32_t l_765[4];
                uint64_t l_785 = 3UL;
                int i;
                for (i = 0; i < 4; i++)
                    l_765[i] = 0xA38E7296L;
                l_760 = ((0x275FL && (((!((((0x075987125CA3995ALL ^ (((safe_sub_func_int8_t_s_s(((+p_508) > 0x7E5CL), p_508)) <= 65535UL) == l_738)) ^ 0x8A6B2575L) ^ 0x767AF3AAL) | g_80.f1)) < 0xB6CD46E54F23389FLL) > l_759)) != l_746);
                --l_785;
            }
            l_764[0][1][2] = (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s(p_507, ((((safe_rshift_func_uint16_t_u_u(g_68, ((l_764[0][0][1] > (0x3836D6917B319BF8LL == g_80.f0)) == p_506))) != g_94) >= l_780) >= g_80.f1))), p_506));
        }
        for (p_507 = 0; (p_507 <= 55); p_507 = safe_add_func_int32_t_s_s(p_507, 8))
        { 
            int8_t l_804 = 5L;
            if ((((safe_lshift_func_int16_t_s_u((-1L), (safe_lshift_func_int16_t_s_u((safe_add_func_int32_t_s_s((safe_sub_func_int16_t_s_s(0x117CL, (p_506 && 0x969AL))), l_740)), 8)))) > (-1L)) <= g_10[0]))
            { 
                int32_t l_809[4][3] = {{(-7L),(-7L),(-7L)},{(-9L),(-9L),(-9L)},{(-7L),(-7L),(-7L)},{(-9L),(-9L),(-9L)}};
                int32_t l_810 = 0x5030865EL;
                int i, j;
                l_804 = 0x52A2233DL;
                l_810 = ((safe_add_func_int32_t_s_s(((-9L) >= ((+((((+(((l_761 || ((((p_508 ^ l_809[3][0]) < g_96) ^ p_508) | (-1L))) < l_766) < g_622)) && 65534UL) ^ p_506) > (-8L))) | 0xC057FAE9L)), l_744)) < l_809[3][0]);
            }
            else
            { 
                int32_t l_821 = 0x2E7CA1BBL;
                l_821 = ((+(g_558 > ((l_812 ^ ((((((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_s(p_507, ((((safe_sub_func_uint16_t_u_u((((safe_rshift_func_int16_t_s_s(g_558, 14)) & 0L) ^ 0x3E72F31FF82C1E35LL), 1L)) <= l_779) < g_94) > 0xD1ED6B7DL))) | 0UL), p_508)) <= l_804) | l_746) | p_506) != g_10[0]) && l_738)) ^ p_506))) >= 0x1BB08323L);
                if (l_738)
                    break;
                if (g_144[2][3])
                    continue;
            }
            l_767 = l_776;
        }
    }
    else
    { 
        uint16_t l_822[4][2][1];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 1; k++)
                    l_822[i][j][k] = 0xDCF8L;
            }
        }
        l_822[2][1][0] |= p_506;
    }
    return l_674;
}



static int8_t  func_510(uint32_t  p_511, int16_t  p_512)
{ 
    uint16_t l_660 = 0x4D57L;
    const int32_t l_670 = 0xB9FBCCDFL;
    int32_t l_671 = 3L;
    g_144[0][4] = (4294967286UL == ((safe_sub_func_int8_t_s_s((0x65F8L <= ((safe_sub_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((p_512 ^ (safe_mod_func_int8_t_s_s(((g_444[2] <= 65530UL) <= (-1L)), 251UL))) == 0xD73BL) < l_660), 0x059FL)), 1L)) >= 7UL)), l_660)) || l_660));
    l_671 = ((p_511 > ((-3L) >= ((safe_rshift_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u(((safe_sub_func_int32_t_s_s((safe_unary_minus_func_int8_t_s(l_660)), (l_670 & 0xD8CC73B85B302C44LL))) < p_511), p_511)) & p_512), l_670)) <= g_80.f1))) == l_670);
    return l_671;
}



static int8_t  func_516(int8_t  p_517, uint8_t  p_518)
{ 
    int16_t l_635 = 0xE6CBL;
    int16_t l_645 = (-4L);
    uint32_t l_646 = 0x3D951D64L;
    int16_t l_649 = 0x6511L;
    int32_t l_650 = 0xCC655CACL;
    l_646 = (safe_mul_func_int16_t_s_s(l_635, (((((((safe_add_func_uint64_t_u_u(0x3BD8DBAC78C2EEBBLL, ((safe_rshift_func_int16_t_s_u(l_635, (safe_mod_func_int8_t_s_s((safe_unary_minus_func_int8_t_s((safe_add_func_uint64_t_u_u(((p_517 == l_645) == g_558), 0x503377F6E0C2E72DLL)))), g_629)))) & 0xC4L))) ^ g_5) >= l_645) ^ l_645) & l_635) == g_629) ^ g_10[0])));
    l_650 = (0xCAABBD9FL < ((p_518 || p_517) & (safe_sub_func_int32_t_s_s((l_649 >= g_68), 0UL))));
    return l_635;
}



static int8_t  func_523(const int8_t  p_524, union U2  p_525, int64_t  p_526)
{ 
    int32_t l_530[2];
    int i;
    for (i = 0; i < 2; i++)
        l_530[i] = (-5L);
    l_530[0] &= (p_526 <= func_169(g_134, g_80.f1, g_144[2][3], p_525.f0));
    l_530[1] = func_342(func_13(func_251(p_525), (~(safe_rshift_func_uint16_t_u_s(func_534((g_80.f0 == 18446744073709551614UL), g_5, l_530[0], p_524), 13))), l_530[0], l_530[0], l_530[1]), l_530[1], g_80.f1, g_80);
    return p_525.f0;
}



static uint16_t  func_534(int8_t  p_535, uint8_t  p_536, int64_t  p_537, uint16_t  p_538)
{ 
    uint8_t l_539 = 0UL;
    const union U2 l_557[5][1] = {{{4L}},{{0xAF36EF52L}},{{4L}},{{0xAF36EF52L}},{{4L}}};
    int32_t l_632 = (-1L);
    int i, j;
    l_539++;
    g_558 = (+((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(func_169(g_144[1][0], g_94, (0x4029A7A9L != ((safe_rshift_func_int8_t_s_u((func_342((safe_add_func_uint64_t_u_u(l_539, g_10[2])), p_536, g_144[0][3], l_557[1][0]) | l_557[1][0].f0), g_444[3])) & (-1L))), g_5), p_538)), 2)), 3)), 8)), p_537)) & l_557[1][0].f0));
    l_632 = ((func_559(g_10[4]) > (safe_sub_func_int8_t_s_s((0x6B0734E1L != (p_537 < l_557[1][0].f0)), 0x59L))) | p_535);
    return g_444[2];
}



static int64_t  func_559(int32_t  p_560)
{ 
    const int16_t l_563[3][5] = {{(-9L),(-9L),(-9L),(-9L),(-9L)},{0x7A92L,0x7A92L,0x7A92L,0x7A92L,0x7A92L},{(-9L),(-9L),(-9L),(-9L),(-9L)}};
    const union U2 l_564 = {0L};
    int32_t l_565 = 0x77EDE555L;
    int i, j;
    l_565 |= (0xEDFFC62433755327LL | (func_342(g_558, (g_144[0][1] == ((safe_sub_func_int64_t_s_s(func_227(g_80, p_560, l_563[2][2], l_563[1][2], l_563[2][2]), 18446744073709551615UL)) | 0xE21AACA1L)), g_94, l_564) < l_564.f0));
    if ((safe_sub_func_int8_t_s_s(func_568(g_80, g_444[2]), (((safe_rshift_func_uint16_t_u_s(((l_564.f0 & p_560) <= 0x29DDL), 0)) != g_144[0][4]) | g_144[2][3]))))
    { 
        uint32_t l_621 = 1UL;
        p_560 = (((0x99A8B86CE1C01A14LL & p_560) ^ (9UL == (safe_lshift_func_uint16_t_u_u(((safe_mod_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((safe_add_func_int64_t_s_s(1L, 0x982E1B5934FF26DDLL)), g_68)), l_621)) < g_144[1][4]), 13)))) > 1L);
    }
    else
    { 
        uint32_t l_625[2];
        int i;
        for (i = 0; i < 2; i++)
            l_625[i] = 0xA30BF8AFL;
        ++g_622;
        for (l_565 = 0; (l_565 <= 1); l_565 += 1)
        { 
            for (p_560 = 0; (p_560 <= 1); p_560 += 1)
            { 
                int32_t l_626[2][4];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_626[i][j] = 0x8C764E47L;
                }
                l_626[0][0] = l_625[l_565];
                if (g_80.f0)
                    break;
                return p_560;
            }
        }
    }
    g_629 = (safe_lshift_func_int16_t_s_s((-9L), 7));
    return l_564.f0;
}



static int8_t  func_568(union U2  p_569, uint64_t  p_570)
{ 
    int32_t l_605 = 0L;
    int32_t l_608 = 0xCF4FF973L;
    uint64_t l_610 = 18446744073709551614UL;
    for (p_569.f1 = 0; (p_569.f1 == 58); p_569.f1 = safe_add_func_uint64_t_u_u(p_569.f1, 1))
    { 
        if ((safe_mul_func_uint8_t_u_u(0x04L, (0xFB836B9AL == func_575((p_569.f0 && (2L > 0xD01D6342A7E818DELL)), g_68)))))
        { 
            l_608 &= (safe_add_func_int64_t_s_s(0x36F620321E013252LL, ((safe_unary_minus_func_int64_t_s((safe_mul_func_uint16_t_u_u(g_80.f1, ((l_605 ^ (safe_lshift_func_int8_t_s_s(p_569.f1, 7))) <= 0xAEL))))) > p_569.f0)));
        }
        else
        { 
            uint64_t l_609 = 0x8ACE73012C856C1CLL;
            if (l_609)
                break;
        }
        if (p_570)
            break;
    }
    return l_610;
}



static int32_t  func_575(const uint8_t  p_576, uint16_t  p_577)
{ 
    int32_t l_580 = 0x9AD62FCBL;
    if ((0x2B3C5BA2L < (p_577 < ((((safe_mod_func_int32_t_s_s(((0x8541L == g_68) == g_80.f1), (-1L))) <= l_580) | l_580) ^ l_580))))
    { 
        uint16_t l_583 = 0UL;
        for (l_580 = 0; (l_580 > 15); l_580++)
        { 
            l_583 |= l_580;
        }
        for (p_577 = 0; (p_577 == 25); p_577 = safe_add_func_int8_t_s_s(p_577, 7))
        { 
            int8_t l_593 = 0xC4L;
            int32_t l_598 = 0x6800087EL;
            l_598 &= ((safe_mod_func_uint32_t_u_u((safe_add_func_uint16_t_u_u((safe_unary_minus_func_uint8_t_u((safe_add_func_int64_t_s_s(p_576, (l_593 < (safe_lshift_func_int16_t_s_s((((p_576 < (safe_mul_func_int8_t_s_s(0L, g_444[3]))) >= p_576) > g_144[2][3]), 4))))))), p_577)), 4294967295UL)) & g_10[0]);
        }
    }
    else
    { 
        int8_t l_599 = 0x42L;
        l_580 &= l_599;
    }
    l_580 ^= 0xB3827801L;
    return p_577;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_10[i], "g_10[i]", print_hash_value);

    }
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_80.f0, "g_80.f0", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_144[i][j], "g_144[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_444[i], "g_444[i]", print_hash_value);

    }
    transparent_crc(g_558, "g_558", print_hash_value);
    transparent_crc(g_622, "g_622", print_hash_value);
    transparent_crc(g_629, "g_629", print_hash_value);
    transparent_crc(g_845, "g_845", print_hash_value);
    transparent_crc(g_849, "g_849", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_958[i][j][k], "g_958[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1070, "g_1070", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1105[i][j][k], "g_1105[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1108, "g_1108", print_hash_value);
    transparent_crc(g_1142, "g_1142", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1180[i], "g_1180[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1235[i], "g_1235[i]", print_hash_value);

    }
    transparent_crc(g_1297, "g_1297", print_hash_value);
    transparent_crc(g_1733, "g_1733", print_hash_value);
    transparent_crc(g_1745, "g_1745", print_hash_value);
    transparent_crc(g_2064, "g_2064", print_hash_value);
    transparent_crc(g_2180, "g_2180", print_hash_value);
    transparent_crc(g_2205, "g_2205", print_hash_value);
    transparent_crc(g_2322, "g_2322", print_hash_value);
    transparent_crc(g_2402, "g_2402", print_hash_value);
    transparent_crc(g_2468, "g_2468", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
