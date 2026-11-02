// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e346aa80.c --- cctest case csmith_e346aa80 (csmith seed 3813059200)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa523eeec */
/* @exp_ticks 0x1404 */
/* @sim_err 8 */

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

// Options:   -s 3813059200 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --no-comma-operators --max-funcs 35 -o /tmp/csmith_gen_w4tj9kpr/csmith.c

static long __undefined;



static const uint64_t g_12 = 1UL;
static int8_t g_62[2][2][4] = {{{4L,1L,1L,1L},{0L,0L,4L,1L}},{{(-5L),1L,(-5L),4L},{(-5L),4L,4L,(-5L)}}};
static volatile int8_t g_75 = 0x48L;
static uint32_t g_76 = 18446744073709551614UL;
static uint16_t g_77 = 0x71C2L;
static uint64_t g_89 = 1UL;
static volatile uint8_t g_104 = 252UL;
static uint32_t g_147 = 1UL;
static int32_t g_151 = (-4L);
static volatile int64_t g_152[1][1] = {{1L}};
static int8_t g_166[4][4] = {{1L,8L,1L,8L},{1L,8L,1L,8L},{1L,8L,1L,8L},{1L,8L,1L,8L}};
static int32_t g_180[4][3] = {{0x5BEE32CEL,3L,0x5BEE32CEL},{0x5BEE32CEL,3L,0x5BEE32CEL},{0x5BEE32CEL,3L,0x5BEE32CEL},{0x5BEE32CEL,3L,0x5BEE32CEL}};
static int32_t g_263 = (-1L);
static uint8_t g_314 = 3UL;
static uint64_t g_344 = 0x3501AD261E815917LL;
static int8_t g_357 = (-7L);
static uint32_t g_358 = 1UL;
static uint32_t g_373 = 0x6FA7AC4EL;
static uint32_t g_404 = 1UL;
static uint32_t g_405 = 0UL;
static int32_t g_409 = 0x6DCFAA13L;
static uint16_t g_418 = 65531UL;
static int64_t g_422 = 0xFD860E4E38252909LL;
static uint8_t g_462 = 0x23L;
static uint32_t g_486 = 0xD78BCD14L;
static int8_t g_516 = 0x1BL;
static uint16_t g_522 = 0xAA58L;
static int64_t g_550 = (-9L);
static uint32_t g_551 = 0x1FF74C49L;
static int8_t g_562 = (-2L);
static uint16_t g_565 = 0xD0F4L;
static int32_t g_576 = (-7L);
static uint8_t g_680 = 0xE3L;
static int16_t g_750 = 1L;
static uint8_t g_851[3] = {0UL,0UL,0UL};
static int16_t g_925 = (-1L);
static uint32_t g_992 = 9UL;
static int64_t g_1011 = 0L;
static int32_t g_1054 = 0x2ED7B534L;
static uint32_t g_1055 = 1UL;
static int32_t g_1247 = (-1L);
static volatile uint16_t g_1613 = 0x2FE1L;
static uint32_t g_1636 = 0xA92FC0CAL;



static const int16_t  func_1(void);
static uint16_t  func_2(uint32_t  p_3, uint8_t  p_4, uint64_t  p_5, uint64_t  p_6);
static uint32_t  func_7(const int8_t  p_8, int64_t  p_9, int8_t  p_10, int32_t  p_11);
static int64_t  func_15(const uint64_t  p_16, uint8_t  p_17, int8_t  p_18, uint8_t  p_19, uint32_t  p_20);
static uint64_t  func_21(uint16_t  p_22, uint16_t  p_23, const uint8_t  p_24, uint64_t  p_25, uint8_t  p_26);
static int16_t  func_29(uint8_t  p_30, int32_t  p_31, int32_t  p_32);
static uint8_t  func_33(uint32_t  p_34, uint32_t  p_35, int32_t  p_36);
static uint16_t  func_67(int32_t  p_68, uint64_t  p_69, int8_t  p_70);
static int8_t  func_96(int16_t  p_97, int8_t  p_98, uint64_t  p_99, int32_t  p_100);
static int64_t  func_109(int16_t  p_110, int32_t  p_111, int32_t  p_112);
static int32_t  func_113(uint32_t  p_114, int64_t  p_115, int64_t  p_116, uint16_t  p_117, uint64_t  p_118);
static uint32_t  func_119(uint16_t  p_120, uint32_t  p_121, const uint32_t  p_122, const int16_t  p_123);
static uint32_t  func_128(int16_t  p_129, uint64_t  p_130, uint64_t  p_131);
static uint8_t  func_200(int16_t  p_201, int16_t  p_202, int8_t  p_203);
static uint16_t  func_226(const int64_t  p_227, const int8_t  p_228, int32_t  p_229, uint32_t  p_230);
static uint64_t  func_232(uint64_t  p_233, const int32_t  p_234);
static const int32_t  func_235(int64_t  p_236, uint64_t  p_237, int8_t  p_238, uint16_t  p_239, int32_t  p_240);
static int8_t  func_256(uint64_t  p_257);
static int16_t  func_261(int64_t  p_262);
static uint16_t  func_264(int32_t  p_265, int8_t  p_266, uint16_t  p_267);
static int8_t  func_269(const int8_t  p_270);
static int16_t  func_273(uint32_t  p_274, uint64_t  p_275, uint8_t  p_276, int32_t  p_277);
static uint16_t  func_285(int32_t  p_286, uint16_t  p_287, uint8_t  p_288, uint8_t  p_289, const uint32_t  p_290);
static int32_t  func_293(uint32_t  p_294, int64_t  p_295, int32_t  p_296);
static uint32_t  func_311(int32_t  p_312, int64_t  p_313);
static uint32_t  func_321(int8_t  p_322, int32_t  p_323, int32_t  p_324);
static int32_t  func_336(uint64_t  p_337);
static uint32_t  func_345(const int32_t  p_346, uint32_t  p_347, uint32_t  p_348, const uint16_t  p_349, uint64_t  p_350);
static const int32_t  func_351(uint8_t  p_352, int32_t  p_353, const int16_t  p_354);
static const int32_t  func_364(uint32_t  p_365);
static uint32_t  func_366(uint16_t  p_367);
static uint16_t  func_374(uint64_t  p_375, int64_t  p_376, int64_t  p_377);
static int64_t  func_388(int64_t  p_389);
static uint64_t  func_390(int16_t  p_391, int16_t  p_392, uint32_t  p_393);
static int8_t  func_398(uint16_t  p_399, uint64_t  p_400, uint8_t  p_401);




static const int16_t  func_1(void)
{ 
    int8_t l_37[5];
    uint32_t l_1579 = 0x65B65D7BL;
    int32_t l_1679 = 0x13A8CFD2L;
    uint64_t l_1684[2][5][1] = {{{0xAA73B275295ED550LL},{18446744073709551615UL},{0UL},{18446744073709551615UL},{0xAA73B275295ED550LL}},{{0xAA73B275295ED550LL},{18446744073709551615UL},{0UL},{18446744073709551615UL},{0xAA73B275295ED550LL}}};
    int32_t l_1702 = 0x4BFEB742L;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_37[i] = 0xAEL;
    g_180[0][1] = (((((func_2(func_7(g_12, g_12, ((safe_rshift_func_uint16_t_u_u(g_12, 3)) || func_15(func_21(((safe_rshift_func_int8_t_s_u((func_29(func_33(l_37[1], l_37[2], g_12), l_37[2], l_37[1]) & l_37[1]), l_37[4])) & l_37[1]), g_1247, l_37[1], g_12, l_37[2]), g_12, l_37[0], g_1247, g_1247)), l_1579), g_12, l_37[1], l_37[1]) < l_1579) <= 0L) < 0x89AAL) == 0x101F0B1CL) && 0x393C5B532775DBA5LL);
    if ((0xBDE5L >= (0x29L != ((safe_rshift_func_int16_t_s_s((l_1679 &= (-7L)), 14)) ^ ((g_562 = (g_516 = (((safe_mul_func_uint16_t_u_u(g_152[0][0], l_37[1])) || l_37[1]) || l_37[4]))) != l_37[1])))))
    { 
        int32_t l_1685 = (-8L);
        g_180[2][1] = (safe_add_func_uint8_t_u_u((((l_1684[0][4][0] != (l_1685 ^ ((-1L) == g_373))) || l_1685) != g_851[2]), l_1685));
        g_180[3][0] = 9L;
        g_576 |= l_37[1];
    }
    else
    { 
        int8_t l_1688 = 0xA2L;
        int32_t l_1693 = (-1L);
        int32_t l_1700 = 0x2A6A8350L;
        int16_t l_1701 = (-4L);
        l_1702 = (l_1701 &= (safe_rshift_func_uint8_t_u_u((((l_1693 = ((((l_1700 &= ((l_1688 = l_1684[0][0][0]) > (((((safe_rshift_func_int16_t_s_s(((safe_add_func_uint64_t_u_u((--g_344), ((safe_div_func_uint32_t_u_u(0x2AB41C1CL, (l_1679 ^= (safe_mod_func_int32_t_s_s((((0x2E5ECED4L || 0x71EF773AL) != g_522) >= g_1636), 5L))))) <= l_1693))) == l_1693), g_314)) > g_76) | l_1684[1][1][0]) && g_166[3][0]) == 9L))) < g_576) & 0L) & l_1693)) >= g_1636) == g_104), g_314)));
        l_1693 = l_1702;
    }
    g_180[0][1] |= (~(l_1679 = 18446744073709551615UL));
    return l_1702;
}



static uint16_t  func_2(uint32_t  p_3, uint8_t  p_4, uint64_t  p_5, uint64_t  p_6)
{ 
    uint32_t l_1676[4][2] = {{0xDEC1EC9DL,0xDEC1EC9DL},{0xD82D00C6L,0xDEC1EC9DL},{0xDEC1EC9DL,0xD82D00C6L},{0xDEC1EC9DL,0xDEC1EC9DL}};
    int i, j;
    for (p_5 = 0; (p_5 >= 23); p_5++)
    { 
        int8_t l_1663 = (-2L);
        int32_t l_1666 = 1L;
        l_1663 ^= (safe_add_func_int32_t_s_s(0xA4A9AE15L, g_1054));
        for (g_344 = 0; (g_344 != 48); g_344 = safe_add_func_int16_t_s_s(g_344, 2))
        { 
            l_1666 = g_409;
        }
        l_1666 = ((g_357 = (((+((safe_mod_func_int32_t_s_s((((safe_sub_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u(9UL, ((g_77 | (safe_mul_func_int16_t_s_s(l_1666, ((p_3 != p_3) ^ l_1676[1][0])))) && p_3))) && l_1666), 0L)) != 0xC188L) && 248UL), g_405)) ^ 2L)) && 1L) ^ g_851[1])) == 0xADL);
    }
    for (g_516 = 1; (g_516 >= 0); g_516 -= 1)
    { 
        return g_180[0][2];
    }
    return l_1676[1][0];
}



static uint32_t  func_7(const int8_t  p_8, int64_t  p_9, int8_t  p_10, int32_t  p_11)
{ 
    uint64_t l_1580 = 0x9F065190A5DBA17FLL;
    int32_t l_1591 = 1L;
    int32_t l_1604 = 2L;
    int32_t l_1607[5] = {0x07AE2802L,0x07AE2802L,0x07AE2802L,0x07AE2802L,0x07AE2802L};
    int32_t l_1612[5][5][2] = {{{0x9A8EC327L,1L},{1L,0x9A8EC327L},{0x2640804FL,0x25FA5BCDL},{0x2640804FL,0x9A8EC327L},{1L,1L}},{{0x9A8EC327L,0x2640804FL},{0x25FA5BCDL,0x2640804FL},{0x9A8EC327L,1L},{1L,0x9A8EC327L},{0x2640804FL,0x25FA5BCDL}},{{0x2640804FL,0x9A8EC327L},{1L,1L},{0x9A8EC327L,0x2640804FL},{0x25FA5BCDL,0x2640804FL},{0x9A8EC327L,1L}},{{1L,0x9A8EC327L},{0x2640804FL,0x25FA5BCDL},{0x2640804FL,0x9A8EC327L},{1L,1L},{0x9A8EC327L,0x2640804FL}},{{0x25FA5BCDL,0x2640804FL},{0x9A8EC327L,1L},{1L,0x9A8EC327L},{0x2640804FL,0x25FA5BCDL},{0x2640804FL,0x9A8EC327L}}};
    int16_t l_1625 = 0x5421L;
    uint8_t l_1639 = 0xEBL;
    int16_t l_1649[5] = {0x5B15L,0x5B15L,0x5B15L,0x5B15L,0x5B15L};
    uint16_t l_1656 = 0x2E70L;
    int i, j, k;
lbl_1616:
    p_11 = (l_1580 = g_358);
    for (g_551 = 0; (g_551 > 16); g_551++)
    { 
        int32_t l_1592 = 0x4A6E6A02L;
        int32_t l_1600[2][5][1] = {{{(-4L)},{1L},{1L},{(-4L)},{0xBB7FAEE2L}},{{(-4L)},{1L},{1L},{(-4L)},{0xBB7FAEE2L}}};
        int i, j, k;
        l_1591 = ((g_62[0][0][3] != (safe_sub_func_uint32_t_u_u((safe_div_func_uint8_t_u_u(l_1580, 5UL)), (safe_lshift_func_uint8_t_u_s((safe_add_func_int64_t_s_s(p_11, 0x96B19A279B95536BLL)), 1))))) ^ g_152[0][0]);
        if (l_1592)
        { 
            int64_t l_1595 = (-6L);
            int32_t l_1597 = 0xAC6696E7L;
            int32_t l_1602 = 0xF50CEEB1L;
            int32_t l_1603[1][2];
            uint32_t l_1626 = 0x4992FF7AL;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_1603[i][j] = 0x6637EFE2L;
            }
            for (g_77 = 0; (g_77 != 35); g_77 = safe_add_func_uint16_t_u_u(g_77, 7))
            { 
                int8_t l_1596 = 0x55L;
                int32_t l_1598 = (-1L);
                int32_t l_1599 = 0xD16ADF84L;
                int32_t l_1601 = 7L;
                int32_t l_1605 = 0x218B254BL;
                int32_t l_1606 = 0xE3A2E663L;
                int32_t l_1608 = 0x849F7D59L;
                int32_t l_1609 = 0x36C143F9L;
                int32_t l_1610 = 1L;
                int32_t l_1611[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1611[i] = 0x76370244L;
                --g_1613;
                if (g_551)
                    goto lbl_1616;
                l_1626 = ((((~((l_1602 = (p_10 = (p_8 | (safe_add_func_uint16_t_u_u((18446744073709551606UL > (safe_lshift_func_int8_t_s_u((g_104 || ((l_1606 = ((((+(l_1612[1][1][1] = (safe_div_func_int8_t_s_s(g_152[0][0], 0x7AL)))) || p_10) & 0xA6L) | g_166[3][0])) < 251UL)), g_680))), p_9))))) || l_1625)) == l_1592) < g_166[2][1]) & p_8);
            }
        }
        else
        { 
            const uint32_t l_1634 = 18446744073709551615UL;
            g_1636 = ((g_89--) & ((((~(safe_div_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_s((g_851[2] = l_1600[1][1][0]), l_1634)) || ((0x246DL | (!(((l_1634 & g_77) & l_1600[1][1][0]) | 0xABB6L))) >= l_1634)), g_522))) != p_8) & l_1625) ^ g_1011));
            g_1054 |= (safe_rshift_func_uint16_t_u_s(l_1591, 15));
        }
    }
    if (g_925)
    { 
        l_1639--;
    }
    else
    { 
        uint64_t l_1646 = 0UL;
        int32_t l_1650 = (-1L);
        int32_t l_1651 = 0x7751822DL;
        int32_t l_1652 = 0xF5F5850EL;
        int16_t l_1653 = (-8L);
        int32_t l_1654[4][4][5] = {{{(-1L),0x95D35A06L,0x854D99D7L,0xFB1130EEL,(-1L)},{0x4F1DA4E2L,0xADF0DE32L,(-5L),1L,(-1L)},{1L,0x81306E84L,0x582FB5F5L,0x81306E84L,1L},{0x4F1DA4E2L,0x81306E84L,0L,0x721D7265L,(-1L)}},{{(-1L),0xADF0DE32L,0x582FB5F5L,0x721D7265L,1L},{0x670F4E03L,0x95D35A06L,(-5L),0x81306E84L,(-1L)},{0x670F4E03L,0x721D7265L,0x854D99D7L,1L,1L},{(-1L),0x95D35A06L,0x854D99D7L,0xFB1130EEL,(-1L)}},{{0x4F1DA4E2L,0xADF0DE32L,(-5L),1L,(-1L)},{1L,0x81306E84L,0x582FB5F5L,0x81306E84L,1L},{0x4F1DA4E2L,0x81306E84L,0L,0x721D7265L,(-1L)},{(-1L),0xADF0DE32L,0x582FB5F5L,0x721D7265L,1L}},{{0x670F4E03L,0x95D35A06L,(-5L),0x81306E84L,(-1L)},{0x670F4E03L,0x721D7265L,0x854D99D7L,1L,1L},{(-1L),0x95D35A06L,0x854D99D7L,0xFB1130EEL,(-1L)},{0x4F1DA4E2L,0xADF0DE32L,(-5L),1L,(-1L)}}};
        int16_t l_1655 = (-2L);
        int i, j, k;
        l_1591 = (0x656B391BL ^ (safe_lshift_func_int16_t_s_s(((safe_add_func_int8_t_s_s(0xC1L, l_1646)) | (l_1649[2] &= (--g_344))), (((g_418 | 0x9FFCL) ^ p_9) | 0xA4BA6780842BE279LL))));
        --l_1656;
    }
    return p_8;
}



static int64_t  func_15(const uint64_t  p_16, uint8_t  p_17, int8_t  p_18, uint8_t  p_19, uint32_t  p_20)
{ 
    int32_t l_1552 = (-1L);
    int32_t l_1559[5][3] = {{9L,0xDE336D0FL,(-3L)},{9L,9L,0xDE336D0FL},{1L,0xDE336D0FL,0xDE336D0FL},{0xDE336D0FL,9L,(-3L)},{1L,9L,1L}};
    int i, j;
    if ((p_16 <= (safe_div_func_int16_t_s_s(((safe_add_func_int16_t_s_s(0xEB78L, (safe_mul_func_int8_t_s_s((l_1559[1][1] ^= ((safe_sub_func_int32_t_s_s(((safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(l_1552, (safe_div_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((safe_sub_func_uint8_t_u_u(((-9L) ^ (-10L)), 0x75L)) > p_18), 1UL)), l_1552)))), 4294967295UL)) ^ l_1552), 0x34B2DCFBL)) <= 0x47L)), 1L)))) && l_1552), 65535UL))))
    { 
        uint32_t l_1560 = 0x31FAE6F7L;
        ++l_1560;
        return l_1559[1][1];
    }
    else
    { 
        int64_t l_1563[5] = {1L,1L,1L,1L,1L};
        int i;
lbl_1566:
        l_1559[2][0] = l_1563[2];
        for (g_418 = 16; (g_418 == 14); g_418--)
        { 
            if (g_418)
                goto lbl_1566;
        }
        l_1559[1][1] = (((0x0132L ^ g_151) < ((p_16 > ((safe_div_func_int64_t_s_s(g_486, g_1011)) == g_166[3][0])) >= p_16)) < g_516);
    }
    for (p_20 = 0; (p_20 <= 1); p_20 += 1)
    { 
        g_409 = (6UL < ((-10L) && 0xD4L));
        for (g_680 = 0; (g_680 <= 1); g_680 += 1)
        { 
            uint64_t l_1577[3][1];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1577[i][j] = 0x93C14E4D80E54244LL;
            }
            for (g_404 = 0; (g_404 <= 1); g_404 += 1)
            { 
                int i, j, k;
                return g_62[g_404][p_20][p_20];
            }
            if (g_344)
                break;
            for (g_373 = 0; (g_373 <= 1); g_373 += 1)
            { 
                int32_t l_1578 = 0x64DA5E7EL;
                int i, j, k;
                l_1578 = ((safe_add_func_int16_t_s_s(g_344, (((0xBC6A27A17DD9891ELL < 0x4934260D53E7A4FDLL) >= (safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s((g_62[g_680][g_373][(p_20 + 2)] = (0xB7902F7763C247ECLL || l_1577[1][0])), l_1559[1][1])), p_18)), 4))) && p_17))) == g_418);
                g_1054 = g_925;
            }
        }
    }
    return l_1559[1][1];
}



static uint64_t  func_21(uint16_t  p_22, uint16_t  p_23, const uint8_t  p_24, uint64_t  p_25, uint8_t  p_26)
{ 
    int16_t l_1360[1];
    int32_t l_1376 = 0x91696320L;
    int32_t l_1430 = 0x69849E9EL;
    uint32_t l_1432 = 0x267D0020L;
    uint64_t l_1449[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
    uint64_t l_1479 = 0x51BD4E2A9F9E1772LL;
    int8_t l_1484 = 0L;
    int32_t l_1494[2];
    uint64_t l_1503 = 18446744073709551615UL;
    int i;
    for (i = 0; i < 1; i++)
        l_1360[i] = 0xE09EL;
    for (i = 0; i < 2; i++)
        l_1494[i] = 0xA25A26BEL;
lbl_1455:
    for (g_151 = (-11); (g_151 != (-11)); ++g_151)
    { 
        int16_t l_1355 = 4L;
        int16_t l_1362[3][3][5] = {{{0x664BL,0x061EL,0xFCC8L,0x2722L,0x2722L},{0x2722L,(-5L),0x2722L,0x9244L,0L},{0xFCC8L,0x061EL,0x664BL,0xB731L,0L}},{{0xB25EL,1L,1L,0xB25EL,0x2722L},{(-1L),0xB25EL,0x664BL,0L,0x061EL},{(-1L),0x664BL,0x2722L,0x664BL,(-1L)}},{{0xB25EL,0xB731L,0xFCC8L,0L,1L},{0xFCC8L,0xB731L,0xB25EL,0xB25EL,0xB731L},{0x2722L,0x664BL,(-1L),0xB731L,1L}}};
        int32_t l_1378 = 1L;
        int i, j, k;
        g_1054 = ((((safe_lshift_func_uint8_t_u_u(p_24, 2)) | (safe_div_func_uint32_t_u_u((+(safe_unary_minus_func_uint64_t_u((g_344 &= ((safe_mul_func_int8_t_s_s(l_1355, (g_562 = (((safe_mul_func_int8_t_s_s(g_62[0][1][2], ((safe_lshift_func_uint16_t_u_s(l_1360[0], g_750)) && 250UL))) & l_1355) < 1UL)))) == g_75))))), 3L))) < p_25) < l_1355);
        if ((+(-3L)))
        { 
            return l_1362[1][2][2];
        }
        else
        { 
            int32_t l_1375 = 0x819E41BBL;
            g_409 = (safe_rshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(l_1362[2][2][1], p_22)), 6));
            l_1376 = ((p_26 >= (g_89 = (safe_div_func_int32_t_s_s(((safe_mod_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u(l_1360[0], p_22)) != (p_22 < l_1360[0])), p_23)) | g_373), l_1355)))) != l_1375);
            for (p_23 = 0; (p_23 <= 2); p_23 += 1)
            { 
                int16_t l_1377 = 1L;
                g_180[1][1] ^= g_418;
                l_1377 = (-9L);
                l_1378 = l_1375;
            }
        }
    }
    if (((safe_lshift_func_int16_t_s_u(l_1360[0], ((g_522 = 0x91E6L) > ((safe_rshift_func_uint16_t_u_u((l_1360[0] & ((safe_rshift_func_int16_t_s_s(g_166[3][0], 1)) >= 0UL)), l_1360[0])) == (-1L))))) ^ g_152[0][0]))
    { 
        uint64_t l_1393 = 1UL;
        int32_t l_1394 = 0L;
        uint8_t l_1395 = 0x46L;
        int32_t l_1412[4][4] = {{0xD44DA3B6L,0xD44DA3B6L,0xD44DA3B6L,0xD44DA3B6L},{0xD44DA3B6L,0xD44DA3B6L,0xD44DA3B6L,0xD44DA3B6L},{0xD44DA3B6L,0xD44DA3B6L,0xD44DA3B6L,0xD44DA3B6L},{0xD44DA3B6L,0xD44DA3B6L,0xD44DA3B6L,0xD44DA3B6L}};
        uint8_t l_1421 = 0xECL;
        int i, j;
        if ((((((0xED07L < l_1376) >= ((safe_rshift_func_uint16_t_u_s(((safe_div_func_int16_t_s_s((l_1393 &= (g_373 | (((safe_mod_func_uint64_t_u_u((safe_add_func_int16_t_s_s((0x8608EF03A460301DLL && 0x26A9B0E9232915FDLL), 65532UL)), g_486)) > g_344) < 0x6A7FL))), l_1394)) == 0xF2L), g_89)) <= (-9L))) || 0x61EC496AL) || p_24) ^ l_1395))
        { 
            return p_24;
        }
        else
        { 
            uint64_t l_1397 = 1UL;
            for (g_422 = 0; (g_422 <= 1); g_422 += 1)
            { 
                int64_t l_1396 = (-4L);
                l_1397++;
            }
            l_1376 = (((safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((p_22 = ((safe_lshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u(((g_1054 = ((l_1397 & ((((safe_sub_func_int8_t_s_s(((l_1421 = ((p_23 |= ((l_1412[0][3] = p_26) && (safe_lshift_func_int8_t_s_u((p_24 >= ((safe_sub_func_int16_t_s_s((safe_div_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(g_76, 0x02ADL)), l_1397)), g_422)) && l_1360[0])), 7)))) >= g_851[2])) && p_23), l_1397)) >= l_1397) != g_77) <= 0xEDL)) == 0x3DE5B5A3D0C8A7DCLL)) ^ 1L), 1UL)), p_26)) > p_24)), 4)) != 0xBA2D7392L), 4)), 0x3E57L)) | l_1376) || g_76);
        }
        return g_404;
    }
    else
    { 
        int16_t l_1428 = 0x50F7L;
        int32_t l_1429 = 0L;
        int32_t l_1431 = 0xBE104346L;
        int16_t l_1491 = 0x34CAL;
        int32_t l_1493 = 0L;
        int32_t l_1499 = 0xE0537CAAL;
        int32_t l_1500 = 0x4A86113DL;
        int32_t l_1502[1];
        int i;
        for (i = 0; i < 1; i++)
            l_1502[i] = 0x581CE7A0L;
lbl_1539:
        if (((safe_add_func_int64_t_s_s(((g_516 <= ((((l_1431 = (l_1430 = (((safe_lshift_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s(g_357, (l_1376 = (l_1429 = ((g_551 ^ l_1428) && p_25))))) | 0L), 3)) == g_404) <= g_62[0][1][2]))) >= g_151) < l_1428) != g_77)) || g_1247), g_851[2])) >= p_23))
        { 
            int32_t l_1454 = (-1L);
            --l_1432;
            for (g_373 = 0; (g_373 <= 2); g_373 += 1)
            { 
                int32_t l_1439 = 0x1B186723L;
                uint32_t l_1448[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_1448[i] = 0x0491D60DL;
                g_180[3][2] = (g_166[3][0] && (safe_mul_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(l_1439, 0xBC81L)), (safe_lshift_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(l_1428, l_1448[3])), g_1055)) ^ l_1431) ^ p_22), g_486)), p_25)))));
                ++l_1449[4];
                l_1431 = ((-1L) & (safe_mod_func_uint32_t_u_u(p_23, (l_1454 = 0x1FECBED9L))));
            }
        }
        else
        { 
            uint32_t l_1466 = 3UL;
            if (p_25)
                goto lbl_1455;
            for (l_1428 = (-3); (l_1428 < (-2)); l_1428++)
            { 
                uint32_t l_1459 = 4294967287UL;
                int32_t l_1473 = 0x764576F7L;
                int32_t l_1474 = 0xCF29B205L;
                g_576 = ((!(l_1459 = g_562)) || (safe_sub_func_uint32_t_u_u(((0x3DL || l_1459) != (l_1466 |= (((safe_lshift_func_int16_t_s_s((safe_sub_func_int64_t_s_s(0xA56C28672E6A7359LL, 18446744073709551615UL)), g_486)) == l_1428) <= 18446744073709551606UL))), g_486)));
                l_1474 = (((g_551 == (g_486 > l_1459)) != (((safe_rshift_func_int16_t_s_u((safe_add_func_uint64_t_u_u((p_25 = (safe_div_func_int32_t_s_s((l_1473 = g_152[0][0]), 1UL))), p_22)), 0)) || l_1466) && l_1376)) && (-1L));
                l_1431 = g_344;
            }
        }
        if ((((l_1430 = (((safe_mul_func_int8_t_s_s(((g_1011 = (g_550 = (((((g_462 ^ (safe_mod_func_int32_t_s_s(p_23, 0x753769B3L))) | l_1479) != g_180[0][1]) <= l_1429) ^ l_1479))) || l_1430), 6UL)) & l_1431) == g_405)) == p_25) & l_1428))
        { 
            g_180[2][0] &= g_680;
        }
        else
        { 
            int16_t l_1485 = (-1L);
            int32_t l_1487 = (-4L);
            int32_t l_1490 = 0x0D870A84L;
            int32_t l_1492 = 0xDEEC4581L;
            int32_t l_1495 = 0xF081FDA0L;
            int32_t l_1496[4][1][4] = {{{0L,0xFEE7149DL,0L,0xFCAE2FFFL}},{{0L,0L,0xFCAE2FFFL,0xFCAE2FFFL}},{{0xFEE7149DL,0xFEE7149DL,(-9L),0L}},{{0L,0L,(-9L),0L}}};
            int i, j, k;
            for (g_1055 = 3; (g_1055 <= 45); ++g_1055)
            { 
                int16_t l_1482 = 0L;
                int32_t l_1483 = 0xBCE72C27L;
                int32_t l_1486 = (-1L);
                int32_t l_1488 = 1L;
                int32_t l_1489 = 0L;
                int32_t l_1497 = 0x29AD72A6L;
                int32_t l_1498 = 0x45195264L;
                int32_t l_1501 = 1L;
                l_1482 |= 0x0415EEAFL;
                if (l_1431)
                    break;
                l_1503--;
            }
        }
        for (l_1432 = 17; (l_1432 >= 54); l_1432 = safe_add_func_uint64_t_u_u(l_1432, 9))
        { 
            int16_t l_1526 = 1L;
            int32_t l_1531 = (-5L);
            if ((safe_unary_minus_func_uint32_t_u((safe_mod_func_int16_t_s_s((0xB6EFL > (safe_add_func_uint64_t_u_u(g_62[0][1][2], (safe_rshift_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((safe_mod_func_int64_t_s_s((((g_314 || (((safe_mul_func_int16_t_s_s((safe_div_func_int16_t_s_s((l_1531 = (safe_mul_func_int16_t_s_s(((~(l_1376 = (((g_405--) == (safe_mod_func_uint32_t_u_u((g_565 > l_1449[4]), l_1484))) > p_23))) <= g_89), l_1428))), g_851[2])), p_24)) != 0x792DFF20L) | 0xC113CCE0L)) <= 65527UL) < g_409), p_26)), (-1L))), 14))))), g_357)))))
            { 
                l_1494[0] = p_26;
                g_180[0][1] &= (safe_div_func_int64_t_s_s((g_1011 = (!((safe_sub_func_int64_t_s_s((safe_div_func_uint16_t_u_u(g_166[3][0], (-3L))), 0xFCB4760137A253D4LL)) && p_25))), 1UL));
                if (p_25)
                    goto lbl_1539;
            }
            else
            { 
                return g_147;
            }
        }
    }
    return p_26;
}



static int16_t  func_29(uint8_t  p_30, int32_t  p_31, int32_t  p_32)
{ 
    for (g_992 = 0; g_992 < 2; g_992 += 1)
    {
        for (g_486 = 0; g_486 < 2; g_486 += 1)
        {
            for (g_147 = 0; g_147 < 4; g_147 += 1)
            {
                g_62[g_992][g_486][g_147] = 0x40L;
            }
        }
    }
    return g_147;
}



static uint8_t  func_33(uint32_t  p_34, uint32_t  p_35, int32_t  p_36)
{ 
    uint64_t l_53 = 18446744073709551613UL;
    int32_t l_93 = 0x338462C7L;
    uint64_t l_125[1][3];
    int32_t l_193 = 0x1E39FD58L;
    int8_t l_206 = (-10L);
    uint16_t l_207[1][3][5] = {{{0UL,0UL,0UL,0UL,0UL},{9UL,0xA1D7L,9UL,0xA1D7L,9UL},{0UL,0UL,0UL,0UL,0UL}}};
    uint32_t l_1338 = 0x4A9EF14DL;
    int64_t l_1339 = (-5L);
    int32_t l_1340[4] = {0x3BC50D31L,0x3BC50D31L,0x3BC50D31L,0x3BC50D31L};
    int16_t l_1341[4][4][3] = {{{0x6CFBL,(-9L),0x6952L},{(-9L),0x6CFBL,0x6952L},{0x3EB3L,0x3EB3L,0x6952L},{0x6CFBL,(-9L),0x6952L}},{{(-9L),0x6CFBL,0x6952L},{0x3EB3L,0x3EB3L,0x6952L},{0x6CFBL,(-9L),0x6952L},{(-9L),0x6CFBL,0x6952L}},{{0x3EB3L,0x3EB3L,0x6952L},{0x6CFBL,(-9L),0x6952L},{(-9L),0x6CFBL,0x6952L},{0x3EB3L,0x3EB3L,0x6952L}},{{0x6CFBL,(-9L),0x6952L},{(-9L),0x6CFBL,0x6952L},{0x3EB3L,0x3EB3L,0x6952L},{0x6CFBL,(-9L),0x6952L}}};
    uint64_t l_1342[1];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_125[i][j] = 0x0225587BB5B285EFLL;
    }
    for (i = 0; i < 1; i++)
        l_1342[i] = 0x14899931B37007C9LL;
    for (p_34 = 17; (p_34 >= 12); p_34--)
    { 
        const uint32_t l_52 = 18446744073709551609UL;
        int32_t l_56 = 4L;
        uint64_t l_61 = 1UL;
        if ((safe_add_func_int16_t_s_s((safe_add_func_uint32_t_u_u(((p_35 = ((safe_lshift_func_int8_t_s_s(g_12, p_34)) && (safe_sub_func_uint32_t_u_u((((((safe_div_func_uint16_t_u_u((l_53 ^= (safe_div_func_int32_t_s_s(p_34, l_52))), l_52)) != g_12) & g_12) <= 0x90B2811FL) | 4L), p_35)))) & p_34), 0xD0C653DDL)), g_12)))
        { 
            int32_t l_74 = (-4L);
            for (p_36 = (-20); (p_36 != 7); ++p_36)
            { 
                l_56 = p_34;
                l_56 ^= 0x1885A1ECL;
                if (l_52)
                    continue;
            }
            for (p_35 = (-30); (p_35 > 24); p_35 = safe_add_func_uint8_t_u_u(p_35, 1))
            { 
                int16_t l_71 = (-1L);
                g_62[0][1][2] |= (p_36 && (safe_add_func_int32_t_s_s((l_61 = (g_12 || (-10L))), 8L)));
                g_77 |= (safe_div_func_int64_t_s_s(0x42FAFECEB2CFB115LL, (g_76 = (safe_sub_func_uint16_t_u_u(func_67(l_71, g_62[0][1][2], (safe_lshift_func_int16_t_s_u(((g_62[0][0][2] || l_74) || (-10L)), p_36))), g_62[0][1][2])))));
            }
        }
        else
        { 
            uint64_t l_83[2][1];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_83[i][j] = 8UL;
            }
            for (g_77 = 0; (g_77 > 3); ++g_77)
            { 
                uint32_t l_88 = 0xFD7802F4L;
                g_89 = (func_67(func_67((safe_mod_func_uint16_t_u_u((((l_83[1][0] = (~0UL)) || (safe_sub_func_int8_t_s_s(p_34, (safe_mul_func_uint16_t_u_u((p_34 ^ (0L ^ (-3L))), g_62[0][1][2]))))) < l_88), p_34)), g_77, l_61), l_56, g_77) <= (-2L));
                if (g_12)
                    break;
            }
            if ((~g_62[0][1][3]))
            { 
                int8_t l_92 = 0xA1L;
                l_56 = (~func_67(p_34, p_35, l_83[0][0]));
                l_56 = g_75;
                if (l_92)
                    continue;
            }
            else
            { 
                uint32_t l_101 = 1UL;
                int32_t l_105[5] = {0x99C2354CL,0x99C2354CL,0x99C2354CL,0x99C2354CL,0x99C2354CL};
                int i;
                l_56 = func_67((l_93 ^= 0xF1CC5CA3L), ((0L < p_35) && func_67((l_105[3] &= (safe_rshift_func_int8_t_s_s(func_96(l_101, l_53, p_35, l_101), 4))), g_62[0][1][2], g_62[1][1][2])), g_76);
            }
        }
        if ((safe_lshift_func_int8_t_s_s((+((p_35 > g_104) & (((p_34 <= func_109((func_113(func_119(g_77, p_34, p_34, g_62[0][0][1]), p_34, g_76, g_77, l_125[0][2]) < p_35), l_56, g_62[1][1][0])) ^ l_93) | g_12))), 1)))
        { 
            for (l_93 = (-23); (l_93 <= (-25)); l_93 = safe_sub_func_int16_t_s_s(l_93, 7))
            { 
                uint8_t l_133[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_133[i] = 0xACL;
                l_193 |= (func_113(func_128(((safe_unary_minus_func_int64_t_s(g_77)) ^ p_36), g_89, l_133[1]), g_62[0][0][3], p_36, g_62[0][1][2], g_62[0][1][2]) >= l_61);
            }
        }
        else
        { 
            return p_35;
        }
        for (p_35 = 0; (p_35 == 22); p_35 = safe_add_func_int16_t_s_s(p_35, 8))
        { 
            p_36 = (safe_sub_func_int32_t_s_s(l_125[0][2], (-10L)));
        }
    }
    l_93 = func_67(g_75, ((safe_mul_func_int16_t_s_s((l_193 != (g_147 != (l_1338 ^= func_200(((safe_add_func_int64_t_s_s(p_35, g_12)) && l_206), l_207[0][2][2], p_34)))), l_1339)) & 0L), g_1247);
    l_1342[0]--;
    return g_422;
}



static uint16_t  func_67(int32_t  p_68, uint64_t  p_69, int8_t  p_70)
{ 
    g_75 = 0xC2177953L;
    return g_62[0][1][2];
}



static int8_t  func_96(int16_t  p_97, int8_t  p_98, uint64_t  p_99, int32_t  p_100)
{ 
    for (p_99 = 0; (p_99 < 45); p_99 = safe_add_func_uint64_t_u_u(p_99, 3))
    { 
        g_104 = 0xA51E29AFL;
        if (g_12)
            continue;
    }
    return g_62[0][0][2];
}



static int64_t  func_109(int16_t  p_110, int32_t  p_111, int32_t  p_112)
{ 
    return g_62[0][1][2];
}



static int32_t  func_113(uint32_t  p_114, int64_t  p_115, int64_t  p_116, uint16_t  p_117, uint64_t  p_118)
{ 
    return g_76;
}



static uint32_t  func_119(uint16_t  p_120, uint32_t  p_121, const uint32_t  p_122, const int16_t  p_123)
{ 
    int8_t l_124 = 1L;
    l_124 = g_77;
    return l_124;
}



static uint32_t  func_128(int16_t  p_129, uint64_t  p_130, uint64_t  p_131)
{ 
    uint32_t l_142 = 2UL;
    int32_t l_157[5][1][5] = {{{0x43FC1E9FL,1L,0x43FC1E9FL,0x43FC1E9FL,1L}},{{0x9157731BL,(-1L),0x3CABD61FL,0x85BF1637L,0x3CABD61FL}},{{1L,1L,0xBD6B4620L,1L,1L}},{{0x3CABD61FL,0x85BF1637L,0x3CABD61FL,(-1L),0x9157731BL}},{{1L,0x43FC1E9FL,0x43FC1E9FL,1L,0x43FC1E9FL}}};
    int i, j, k;
    for (g_77 = 11; (g_77 == 15); ++g_77)
    { 
        int16_t l_154 = 0x65DDL;
        int32_t l_155 = 0x65FAFB16L;
        int32_t l_158 = 0x61DEDA81L;
        for (g_89 = 0; (g_89 < 7); g_89++)
        { 
            uint64_t l_159 = 0x9605DBDBD1F82652LL;
            int32_t l_162 = 0xBB5813BBL;
            int32_t l_163 = 1L;
            int16_t l_179 = 0L;
            if (((safe_lshift_func_int8_t_s_s((g_77 == (g_76 && ((l_142 < func_96((((safe_add_func_uint64_t_u_u(((g_147 = (safe_lshift_func_int8_t_s_s((-4L), p_131))) > 0xD133L), 1L)) & l_142) || 0x1FL), g_76, l_142, p_131)) ^ 0L))), 4)) || g_62[1][0][1]))
            { 
                uint32_t l_150 = 18446744073709551615UL;
                g_151 = (l_150 = (safe_rshift_func_uint16_t_u_s(l_142, 6)));
            }
            else
            { 
                int16_t l_153 = 0L;
                int32_t l_156 = (-8L);
                ++l_159;
                g_166[3][0] = ((func_113((++g_76), l_154, l_162, g_147, p_130) != 0x81B607E664DD2F3DLL) != p_130);
                if (g_147)
                    break;
            }
            g_180[0][1] = (safe_rshift_func_int8_t_s_s((l_157[2][0][3] && func_67(g_152[0][0], g_147, (safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((safe_mod_func_int16_t_s_s((safe_add_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u(8UL, 0xD5AF5334EEAE813FLL)), 9L)), l_179)), 5)), p_131)))), 3));
            for (g_147 = (-24); (g_147 == 53); ++g_147)
            { 
                int8_t l_192 = 0L;
                l_163 = ((p_129 |= (safe_div_func_uint64_t_u_u(g_75, l_154))) & (safe_div_func_uint32_t_u_u(p_131, (safe_mul_func_uint16_t_u_u((+2UL), p_130)))));
                l_192 &= (safe_mul_func_int8_t_s_s(g_75, g_62[0][1][2]));
                if (l_158)
                    break;
            }
        }
    }
    return p_131;
}



static uint8_t  func_200(int16_t  p_201, int16_t  p_202, int8_t  p_203)
{ 
    int64_t l_1306 = (-1L);
    int32_t l_1309 = (-8L);
    int32_t l_1313 = 0xC60737D3L;
    int32_t l_1314 = 1L;
    int32_t l_1315 = 0x0A833F4FL;
    int32_t l_1316 = 0x54C9CC94L;
    int32_t l_1317 = 0x68C983FAL;
    int32_t l_1318[3];
    int i;
    for (i = 0; i < 3; i++)
        l_1318[i] = 0xD45DA4A9L;
    for (p_202 = (-4); (p_202 != 18); p_202++)
    { 
        uint64_t l_1305[5][2][1] = {{{18446744073709551615UL},{18446744073709551611UL}},{{0UL},{0UL}},{{18446744073709551611UL},{18446744073709551615UL}},{{18446744073709551611UL},{0UL}},{{0UL},{18446744073709551611UL}}};
        int32_t l_1307 = 0x78133EADL;
        int32_t l_1308[3];
        int32_t l_1310 = 0x4F355A76L;
        uint32_t l_1319 = 0x35544F2AL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1308[i] = 0x4AB61507L;
        l_1310 ^= (safe_add_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((l_1308[2] = (((g_1011 = (safe_add_func_uint32_t_u_u((l_1307 = (safe_lshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_s((g_62[0][1][2] ^ (((l_1306 = (safe_add_func_uint32_t_u_u(9UL, ((0x1460D04652DBFB6BLL >= ((((g_851[0] = (safe_mul_func_int16_t_s_s((func_226(p_202, g_180[0][1], p_201, p_201) >= 65535UL), (-1L)))) >= l_1305[2][1][0]) <= 0x2BC2AAC4L) <= 0x2B689DD39B41558CLL)) > 8L)))) | l_1305[3][0][0]) > p_202)), g_12)), 7))), g_12))) >= g_166[1][1]) <= p_201)) && g_992), 0xD3F7L)), l_1309));
        if (g_314)
        { 
            uint8_t l_1311[2];
            int32_t l_1312[1][1][1];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1311[i] = 0x40L;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_1312[i][j][k] = 0x4EDDF18DL;
                }
            }
            if (l_1311[0])
                break;
            ++l_1319;
            l_1312[0][0][0] = g_565;
        }
        else
        { 
            uint32_t l_1322 = 7UL;
            int32_t l_1323 = 0L;
            for (g_263 = 0; g_263 < 3; g_263 += 1)
            {
                l_1308[g_263] = 1L;
            }
            l_1323 = (g_263 = l_1322);
        }
    }
    for (g_562 = 0; (g_562 >= (-6)); g_562 = safe_sub_func_int64_t_s_s(g_562, 4))
    { 
        for (g_551 = 0; (g_551 <= 2); g_551 += 1)
        { 
            int i, j;
            g_180[g_551][g_551] = (safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s((((((g_180[(g_551 + 1)][g_551] || ((l_1318[g_551] ^ (safe_mul_func_int16_t_s_s(1L, g_851[g_551]))) != 0xCCL)) > 0x6718L) != p_203) | g_851[2]) ^ g_62[0][1][2]), p_203)), l_1316));
        }
        l_1317 = (safe_mul_func_uint16_t_u_u(p_202, ((l_1318[1] = ((g_1011 && (safe_div_func_int8_t_s_s((safe_mul_func_int8_t_s_s(g_680, 1L)), p_201))) < p_201)) | l_1309)));
    }
    return g_344;
}



static uint16_t  func_226(const int64_t  p_227, const int8_t  p_228, int32_t  p_229, uint32_t  p_230)
{ 
    uint32_t l_231 = 0x6E8A3BFFL;
    int32_t l_1260 = 0xB54364A1L;
    int32_t l_1280 = (-6L);
    int32_t l_1303 = 0x96232B41L;
    if (l_231)
    { 
        int8_t l_1258 = 0L;
        for (g_77 = 0; (g_77 <= 3); g_77 += 1)
        { 
            const uint8_t l_245 = 0x1AL;
            int16_t l_1257[1][4][5] = {{{0xBFECL,0xEFDFL,0xEFDFL,0xEFDFL,(-4L)},{9L,(-7L),0L,0L,(-7L)},{0x5BE9L,(-4L),0xEFDFL,0xEFDFL,(-4L)},{9L,(-7L),0L,0L,(-7L)}}};
            int i, j, k;
            for (g_151 = 0; (g_151 <= 3); g_151 += 1)
            { 
                int32_t l_1259 = 0xDBE355B9L;
                int i, j;
                l_1260 ^= (l_1259 = func_109((g_166[g_151][g_151] <= (l_1257[0][2][3] = func_232(g_166[g_151][g_151], func_235((safe_rshift_func_uint16_t_u_s((((safe_sub_func_uint32_t_u_u(g_12, (func_119(((l_231 == 65535UL) < l_231), g_166[g_151][g_151], g_12, p_228) & 0x299BL))) <= l_231) || 1L), l_245)), l_231, g_12, g_180[0][1], g_151)))), l_1258, g_151));
            }
            if (((safe_rshift_func_int8_t_s_s((g_357 = (-7L)), 0)) >= l_1257[0][1][0]))
            { 
                int64_t l_1263 = (-1L);
                int32_t l_1264[3][1][3] = {{{0xF63AFFBAL,0xF63AFFBAL,0xF63AFFBAL}},{{(-2L),(-2L),(-2L)}},{{0xF63AFFBAL,0xF63AFFBAL,0xF63AFFBAL}}};
                int i, j, k;
                if (p_227)
                    break;
                if (l_1263)
                    break;
                l_1264[0][0][1] ^= g_405;
            }
            else
            { 
                p_229 = ((p_230 = (((safe_rshift_func_int8_t_s_u((l_1260 = (+(l_231 > ((safe_mod_func_uint8_t_u_u(((((safe_mod_func_uint32_t_u_u(p_227, 1L)) && p_227) && (-3L)) <= p_229), l_1260)) <= 1UL)))), 2)) || g_1011) && p_227)) ^ 5L);
            }
            g_180[2][2] |= g_263;
            for (g_551 = 0; (g_551 <= 3); g_551 += 1)
            { 
                int i, j;
                g_409 = (safe_rshift_func_int16_t_s_u(((((g_166[g_551][g_551] || (((((safe_div_func_uint64_t_u_u((safe_add_func_uint64_t_u_u(l_1280, 18446744073709551608UL)), (~(g_344 |= (safe_lshift_func_uint8_t_u_s(((-1L) && 1UL), 0)))))) && p_228) ^ l_245) | g_166[g_551][g_551]) == 1L)) > l_245) < 0UL) == p_228), g_418));
                return p_227;
            }
        }
    }
    else
    { 
        uint16_t l_1304[3][5][2] = {{{0UL,0UL},{0UL,0UL},{0UL,0UL},{0UL,0UL},{0UL,0UL}},{{0UL,0UL},{0UL,0UL},{0UL,0UL},{0UL,0UL},{0UL,0UL}},{{0UL,0UL},{0UL,0UL},{0UL,0UL},{0UL,0UL},{0UL,0UL}}};
        int i, j, k;
        for (l_1280 = 16; (l_1280 <= (-18)); l_1280 = safe_sub_func_int32_t_s_s(l_1280, 7))
        { 
            int32_t l_1292 = 0xF22E5FF1L;
            int32_t l_1302 = 0xEFD867ECL;
            l_1304[2][1][0] |= (safe_rshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s(((((safe_lshift_func_uint8_t_u_s(((l_1292 != (safe_rshift_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(p_228, l_1292)) & (~(safe_div_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((l_1302 |= (l_1292 == g_147)), l_1292)) & l_1292), p_230)))), 2))) < 4294967288UL), 4)) == p_227) || g_373) == (-7L)), 255UL)), l_1303));
        }
    }
    return l_231;
}



static uint64_t  func_232(uint64_t  p_233, const int32_t  p_234)
{ 
    uint64_t l_1230 = 18446744073709551613UL;
    int32_t l_1235 = 0x7E3D4F50L;
    int32_t l_1236 = 0x3CBE0722L;
    int32_t l_1237 = (-1L);
    int32_t l_1245 = 1L;
    int32_t l_1246 = (-4L);
    int32_t l_1248 = 0x58E2AF8AL;
    int32_t l_1249 = 0xFF55D8F1L;
    int32_t l_1250[4] = {(-5L),(-5L),(-5L),(-5L)};
    int i;
    l_1230--;
    for (g_750 = 0; (g_750 <= (-28)); g_750--)
    { 
        uint32_t l_1238 = 2UL;
        ++l_1238;
    }
    g_180[0][1] = (g_1054 = (((p_233 = (p_234 != (safe_sub_func_int8_t_s_s(l_1236, (safe_mul_func_int8_t_s_s(((((--g_373) != (safe_rshift_func_uint16_t_u_s((((-1L) < (safe_rshift_func_int8_t_s_u(1L, g_925))) ^ g_76), 6))) & 3UL) <= l_1237), p_234)))))) | l_1250[0]) & 0x52L));
    return g_462;
}



static const int32_t  func_235(int64_t  p_236, uint64_t  p_237, int8_t  p_238, uint16_t  p_239, int32_t  p_240)
{ 
    int32_t l_260 = 0x179A8617L;
    int32_t l_1157 = 0x902385D2L;
    const int64_t l_1198 = 0xC256088B8B657539LL;
    uint64_t l_1199 = 18446744073709551612UL;
    uint64_t l_1202 = 1UL;
    uint32_t l_1212 = 18446744073709551615UL;
    for (p_237 = 0; (p_237 <= 2); p_237 += 1)
    { 
        int8_t l_1121[2][1];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_1121[i][j] = 0x5AL;
        }
        l_260 = (safe_add_func_int64_t_s_s(g_77, (((-5L) && (safe_div_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((0x6573C08DL < (safe_add_func_uint16_t_u_u((p_239 = (((safe_lshift_func_int8_t_s_s(func_256((safe_div_func_uint64_t_u_u((g_62[0][1][2] != l_260), l_260))), 1)) <= l_1121[0][0]) == 255UL)), 7UL))), l_260)) || 1L), l_1121[0][0]))) > l_1121[1][0])));
        for (g_373 = 0; (g_373 <= 2); g_373 += 1)
        { 
            int i, j;
            g_180[g_373][p_237] = (g_180[(g_373 + 1)][g_373] <= (safe_div_func_uint16_t_u_u(g_180[p_237][p_237], ((safe_div_func_int64_t_s_s((safe_add_func_int8_t_s_s((((safe_unary_minus_func_int16_t_s((safe_mul_func_uint8_t_u_u(((l_260 = (g_851[2] = (g_404 >= 4294967288UL))) || g_180[0][1]), 246UL)))) != 0xD13931D8L) <= l_1121[0][0]), p_236)), p_237)) && p_239))));
        }
    }
    for (p_238 = 0; (p_238 <= 2); p_238 += 1)
    { 
        int16_t l_1131 = (-8L);
        int32_t l_1156 = 0xBBB7F2D0L;
        int32_t l_1183 = 9L;
        int32_t l_1185 = 0xA3E00B2BL;
        l_1131 = 0x3BD32BBFL;
        for (g_422 = 2; (g_422 >= 0); g_422 -= 1)
        { 
            int i;
            if (g_851[g_422])
                break;
        }
        if ((safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((g_516 &= (safe_add_func_int32_t_s_s(((safe_add_func_int8_t_s_s((safe_add_func_int64_t_s_s((p_238 & (safe_add_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_s((safe_sub_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((p_237 ^ (safe_div_func_uint32_t_u_u((safe_div_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(g_263, (((((0x69L == 0x35L) ^ 0x8CB4B5F0L) || 253UL) < l_260) >= 0xCFL))), p_239)), 4294967295UL))), g_180[0][1])) >= g_77), 0xC597L)), g_562)) >= 0xED72L) & g_422), 3UL))), 0UL)), 0x93L)) > 0xE4L), 0xEE99C580L))), 7)), g_373)))
        { 
            uint32_t l_1158 = 1UL;
            l_1158--;
            for (g_314 = 0; (g_314 <= 2); g_314 += 1)
            { 
                int i, j;
                g_409 |= (+(+(18446744073709551608UL | g_180[(g_314 + 1)][g_314])));
            }
            return g_147;
        }
        else
        { 
            uint8_t l_1176 = 1UL;
            l_1156 = (safe_mul_func_int8_t_s_s((!(safe_lshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u(((g_357 = (safe_lshift_func_int8_t_s_u(2L, (safe_rshift_func_int8_t_s_u((safe_mod_func_uint32_t_u_u((0xD1L > (p_236 | l_1176)), 0x4040EE12L)), 1))))) == p_240), l_1157)), 5))), p_237));
        }
        for (g_486 = 0; (g_486 <= 2); g_486 += 1)
        { 
            int32_t l_1181 = 0L;
            uint16_t l_1186 = 7UL;
            int i, j;
            l_1157 = (safe_sub_func_int32_t_s_s((g_180[p_238][g_486] = (safe_add_func_int32_t_s_s(g_750, ((1L != (0x1F20193C501150BDLL > g_409)) < 0UL)))), g_851[1]));
            for (g_89 = 0; (g_89 <= 2); g_89 += 1)
            { 
                int16_t l_1182[1];
                int32_t l_1184 = 0x971DED42L;
                int32_t l_1197[1][3][5] = {{{0L,0x7601E5E1L,0x7601E5E1L,0L,0x7601E5E1L},{0x89707FE5L,0x89707FE5L,0x74669890L,0x89707FE5L,0x89707FE5L},{0x7601E5E1L,0L,0x7601E5E1L,0x7601E5E1L,0L}}};
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_1182[i] = 0xE043L;
                l_1186--;
                l_1197[0][2][1] = (g_851[g_486] | ((safe_lshift_func_int16_t_s_u(g_180[(g_486 + 1)][g_486], (((safe_sub_func_int32_t_s_s((l_1184 = 3L), (safe_lshift_func_int16_t_s_u(((safe_lshift_func_int8_t_s_u(((6L < 65527UL) & p_237), 2)) || 4294967293UL), p_239)))) < l_1182[0]) || 0xEFFFL))) && l_1185));
                l_1184 = (l_1197[0][1][4] = p_238);
            }
        }
    }
    if ((l_1198 & l_1199))
    { 
        int64_t l_1210 = (-9L);
        int32_t l_1211[3][5][2] = {{{0L,0x4C35E798L},{0x38C1BDFEL,0x4C35E798L},{0L,0x38C1BDFEL},{0x2D8BCB74L,0x2D8BCB74L},{0x2D8BCB74L,0x38C1BDFEL}},{{0L,0x4C35E798L},{0x38C1BDFEL,0x4C35E798L},{0L,0x38C1BDFEL},{0x2D8BCB74L,0x2D8BCB74L},{0x2D8BCB74L,0x38C1BDFEL}},{{0L,0x4C35E798L},{0x38C1BDFEL,0x4C35E798L},{0L,0x38C1BDFEL},{0x2D8BCB74L,0x2D8BCB74L},{0x2D8BCB74L,0x38C1BDFEL}}};
        int i, j, k;
        for (g_1055 = 8; (g_1055 <= 24); ++g_1055)
        { 
            uint32_t l_1209 = 0x312D229CL;
            if (l_1202)
                break;
            g_263 = (safe_mul_func_int8_t_s_s((((g_344 = ((0x04L | ((7UL & g_551) < (safe_mod_func_int8_t_s_s(((((g_992 = l_1198) <= 0x03D51E26L) | 0xA9F8L) != l_1209), (-7L))))) != 0L)) <= l_260) > l_1210), 4UL));
        }
        --l_1212;
        for (g_357 = 23; (g_357 > (-10)); g_357 = safe_sub_func_int16_t_s_s(g_357, 9))
        { 
            int64_t l_1217 = 0x8AC2A3BFABFC9F5CLL;
            g_180[0][1] |= (0x605D30FEL != l_1217);
        }
    }
    else
    { 
        int64_t l_1229[3][3] = {{0xFE955775084A204DLL,0x61F700FCD6C1ED7DLL,0xFE955775084A204DLL},{0xDE5FD89460961A66LL,0xDE5FD89460961A66LL,0xDE5FD89460961A66LL},{0xFE955775084A204DLL,0x61F700FCD6C1ED7DLL,0xFE955775084A204DLL}};
        int i, j;
        g_180[0][1] = (safe_div_func_int16_t_s_s((-1L), g_147));
        for (g_551 = 0; (g_551 <= 2); g_551 += 1)
        { 
            int32_t l_1222 = 0x946853C8L;
            for (l_1212 = 0; (l_1212 <= 2); l_1212 += 1)
            { 
                int i, j;
                g_180[(l_1212 + 1)][l_1212] = g_180[(l_1212 + 1)][l_1212];
                g_1054 &= (safe_mul_func_int8_t_s_s(g_180[0][1], (l_1222 & (g_851[l_1212]++))));
            }
        }
        l_1229[1][2] = (0x2C1844ECE631CF6FLL && (g_344 = (g_89 &= (safe_add_func_int32_t_s_s((5L ^ l_1157), (~((!g_62[0][0][3]) != p_238)))))));
    }
    return p_238;
}



static int8_t  func_256(uint64_t  p_257)
{ 
    int16_t l_1076 = 0x7BF0L;
    int32_t l_1120 = 0xB5BAA333L;
    l_1120 = (func_109(func_109(func_261(((g_263 = p_257) | func_119(func_264((g_180[0][1] = p_257), (+(((l_1076 = func_269(p_257)) ^ g_1054) || p_257)), g_166[1][3]), g_62[1][1][2], g_62[0][0][2], g_147))), p_257, g_1054), l_1120, l_1120) > p_257);
    return l_1120;
}



static int16_t  func_261(int64_t  p_262)
{ 
    int32_t l_1086 = 1L;
    int32_t l_1088 = 1L;
    int32_t l_1090[4] = {0xC45A5D76L,0xC45A5D76L,0xC45A5D76L,0xC45A5D76L};
    uint8_t l_1093 = 0x0CL;
    int64_t l_1097 = 6L;
    uint32_t l_1098 = 4294967293UL;
    int32_t l_1114[2][2];
    int32_t l_1115 = (-5L);
    int32_t l_1116 = 0x220582EEL;
    uint8_t l_1117 = 0UL;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_1114[i][j] = 0x3C29EC31L;
    }
    for (g_516 = 2; (g_516 >= 0); g_516 -= 1)
    { 
        uint8_t l_1077 = 1UL;
        int32_t l_1087 = 0L;
        int32_t l_1089 = 0x43C7C053L;
        int32_t l_1091 = 5L;
        int32_t l_1092[4] = {0xA344AF3BL,0xA344AF3BL,0xA344AF3BL,0xA344AF3BL};
        int8_t l_1096[3][5][5] = {{{2L,2L,0x77L,2L,2L},{0x0CL,0x15L,0x0CL,0x0CL,0x15L},{2L,(-3L),(-3L),2L,(-3L)},{0x15L,0x15L,0x09L,0x15L,0x15L},{(-3L),2L,(-3L),(-3L),2L}},{{0x15L,0x0CL,0x0CL,0x15L,0x0CL},{2L,2L,0x77L,2L,2L},{0x0CL,0x15L,0x0CL,0x0CL,0x15L},{2L,(-3L),(-3L),2L,(-3L)},{0x15L,0x15L,0x09L,0x15L,0x15L}},{{(-3L),2L,(-3L),(-3L),2L},{0x15L,0x0CL,0x0CL,0x15L,0x0CL},{2L,2L,0x77L,2L,2L},{0x0CL,0x15L,0x0CL,0x09L,0x0CL},{(-3L),0x77L,0x77L,(-3L),0x77L}}};
        int i, j, k;
        l_1087 = (l_1077 && ((safe_add_func_uint64_t_u_u((++g_344), (((((0x3DD57277L && ((p_262 >= (((safe_lshift_func_uint16_t_u_s((safe_div_func_uint64_t_u_u((l_1086 = ((g_151 <= p_262) < g_462)), 0xFB36724248B17524LL)), l_1077)) ^ l_1077) && g_76)) & g_405)) >= 0x55AF3381D518E423LL) <= l_1077) == 0xC2618ED9L) == p_262))) == l_1077));
        l_1093++;
        l_1098++;
        for (l_1098 = 0; (l_1098 <= 2); l_1098 += 1)
        { 
            int32_t l_1107 = 0x717C61D6L;
            int i, j;
            g_263 ^= (safe_add_func_uint8_t_u_u(((0xE2D2712CL < (safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(0x97L, g_180[(g_516 + 1)][g_516])) || ((--g_851[1]) <= ((g_180[(g_516 + 1)][g_516] || 18446744073709551612UL) & g_1054))), p_262))) && 0x81AAD1E8L), p_262));
        }
    }
    l_1090[1] = (((p_262 <= l_1098) | (safe_sub_func_uint16_t_u_u((l_1114[0][0] = ((4294967295UL | (safe_add_func_int8_t_s_s((((p_262 != g_851[2]) > l_1093) || l_1088), 0x1EL))) ^ p_262)), p_262))) < 0UL);
    l_1117--;
    return g_992;
}



static uint16_t  func_264(int32_t  p_265, int8_t  p_266, uint16_t  p_267)
{ 
    return g_358;
}



static int8_t  func_269(const int8_t  p_270)
{ 
    int16_t l_278 = 0xD486L;
    int32_t l_1014 = 0L;
    int32_t l_1023 = 0x700C254CL;
    int32_t l_1052 = 1L;
    int32_t l_1053[1][2][2];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
                l_1053[i][j][k] = 0L;
        }
    }
    if ((safe_lshift_func_int8_t_s_u(((l_1023 = func_273((l_1014 = ((l_278 < ((safe_div_func_int64_t_s_s((safe_rshift_func_int16_t_s_s(func_109((safe_div_func_uint16_t_u_u(func_285(p_270, p_270, p_270, g_62[1][1][2], p_270), p_270)), g_77, p_270), g_1011)), 0x3414001578B5FB88LL)) == 1UL)) == l_278)), g_62[1][0][0], p_270, p_270)) != 0x2A60L), p_270)))
    { 
        int16_t l_1040 = 0x8625L;
        int32_t l_1041 = 0L;
        l_1014 = (safe_add_func_int16_t_s_s(((safe_mod_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u(3L, 14)), (safe_mod_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(l_278, (safe_div_func_int8_t_s_s((safe_div_func_uint64_t_u_u(p_270, (l_1040 = (safe_sub_func_int16_t_s_s((0xE6E7L != g_750), p_270))))), l_1041)))), p_270)))) > 0xAFL), g_358));
        l_1023 = (l_1014 = ((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(p_270, 0)), p_270)) | g_76));
    }
    else
    { 
        uint8_t l_1046[3][5] = {{255UL,255UL,0xF9L,255UL,255UL},{6UL,255UL,6UL,6UL,255UL},{255UL,6UL,6UL,255UL,6UL}};
        int i, j;
        l_1046[2][4]--;
    }
    for (g_565 = (-10); (g_565 == 21); g_565 = safe_add_func_int64_t_s_s(g_565, 7))
    { 
        int64_t l_1051[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1051[i] = (-1L);
        g_1055--;
        for (g_76 = 0; (g_76 > 23); g_76++)
        { 
            if (g_422)
                break;
        }
    }
    for (g_76 = (-3); (g_76 == 23); g_76++)
    { 
        uint32_t l_1062 = 0x41E1899AL;
        int32_t l_1067 = 0x00CFA1DDL;
        l_1062 ^= 0x1065E63AL;
        for (g_462 = 0; (g_462 > 60); g_462 = safe_add_func_int8_t_s_s(g_462, 4))
        { 
            int8_t l_1074 = (-1L);
            int32_t l_1075[2][1];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1075[i][j] = (-1L);
            }
            l_1053[0][1][1] = g_550;
            for (g_562 = (-2); (g_562 < 21); g_562 = safe_add_func_int32_t_s_s(g_562, 2))
            { 
                l_1067 = (((g_462 == p_270) && (3L <= (0xA13FL & l_1062))) | p_270);
                g_576 = (l_1075[0][0] = (safe_mul_func_int8_t_s_s((0x6ADFA972L || (0L > l_1062)), (safe_mod_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(p_270, p_270)), l_1074)))));
            }
        }
        return g_486;
    }
    return g_314;
}



static int16_t  func_273(uint32_t  p_274, uint64_t  p_275, uint8_t  p_276, int32_t  p_277)
{ 
    const uint16_t l_1021 = 0xF008L;
    uint32_t l_1022[5];
    int i;
    for (i = 0; i < 5; i++)
        l_1022[i] = 0xCB60B8C2L;
    for (g_562 = 0; g_562 < 3; g_562 += 1)
    {
        g_851[g_562] = 0xBFL;
    }
    p_277 = ((1L & ((((safe_rshift_func_int8_t_s_s((-1L), 7)) ^ (((((safe_rshift_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s((g_516 &= (-1L)), (l_1021 > (-8L)))) <= 0xD4CCL), g_462)) ^ g_522) < 65526UL) | p_275) == 0x543AB166DECCDC1ALL)) != g_462) || l_1022[1])) <= 0xC3L);
    return g_358;
}



static uint16_t  func_285(int32_t  p_286, uint16_t  p_287, uint8_t  p_288, uint8_t  p_289, const uint32_t  p_290)
{ 
    int32_t l_291 = 0x7AD9788AL;
    int32_t l_292 = 0x692C9271L;
    int8_t l_299 = 1L;
    int32_t l_302 = 0xEA7A1799L;
    l_292 = (func_113(g_62[0][0][3], l_291, (g_12 || g_151), p_288, l_291) | g_62[1][1][1]);
    l_292 = func_293((safe_lshift_func_int16_t_s_s(0x89D2L, 2)), l_299, (p_286 &= (safe_lshift_func_int8_t_s_u(l_302, 2))));
    return l_292;
}



static int32_t  func_293(uint32_t  p_294, int64_t  p_295, int32_t  p_296)
{ 
    uint32_t l_303 = 7UL;
    int32_t l_304 = 0xEC3C3146L;
    int64_t l_952 = 0xF6223D4FAA9C2377LL;
    uint32_t l_964[3];
    int32_t l_1012 = 1L;
    int32_t l_1013 = (-7L);
    int i;
    for (i = 0; i < 3; i++)
        l_964[i] = 0x194642FAL;
    l_304 = (p_295 <= ((((1L > 0x16E1L) >= 4UL) > p_296) | l_303));
    for (g_76 = 6; (g_76 < 33); g_76 = safe_add_func_int8_t_s_s(g_76, 5))
    { 
        int16_t l_941 = 0x88E1L;
        int32_t l_954 = 0x155DF4E0L;
        if ((safe_mod_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u(func_311(l_303, g_76), (safe_sub_func_uint32_t_u_u(p_294, l_941)))) > 0xDBL), 1UL)))
        { 
            const uint32_t l_947 = 4294967295UL;
            if (l_941)
            { 
                uint8_t l_950 = 0xE0L;
                int32_t l_951 = 0x8C47A08AL;
                l_951 = (safe_mod_func_uint8_t_u_u((p_296 == (!((g_851[2] = ((g_404 = (p_294 = ((((l_304 >= l_947) <= ((safe_add_func_uint32_t_u_u(0x69D77513L, l_941)) && 0x0F2FL)) | p_295) != p_295))) >= (-7L))) ^ l_950))), (-5L)));
            }
            else
            { 
                return g_565;
            }
            if (l_952)
                continue;
        }
        else
        { 
            l_954 = (0x7FF52353L > (~0UL));
            for (p_296 = (-6); (p_296 != 24); p_296 = safe_add_func_int16_t_s_s(p_296, 5))
            { 
                l_954 = (l_304 ^ g_357);
            }
        }
        for (g_405 = 0; (g_405 <= 56); g_405 = safe_add_func_uint16_t_u_u(g_405, 6))
        { 
            uint32_t l_967 = 1UL;
            int32_t l_988 = (-8L);
            for (g_522 = 0; (g_522 <= 2); g_522 += 1)
            { 
                p_296 = (safe_lshift_func_int16_t_s_u(0x7CD3L, (l_954 = (((safe_add_func_int32_t_s_s((((~((-2L) > l_954)) <= (g_147 ^ (-1L))) || p_296), 0L)) == l_964[0]) >= p_294))));
                return g_462;
            }
            for (g_373 = (-4); (g_373 >= 44); ++g_373)
            { 
                int32_t l_986[3];
                int32_t l_987 = (-4L);
                int i;
                for (i = 0; i < 3; i++)
                    l_986[i] = 1L;
                if (l_967)
                    break;
                g_576 = (((p_295 & (safe_add_func_uint8_t_u_u((+(safe_div_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((((((g_851[2] > (g_344++)) == p_294) != (~(safe_mul_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(((l_986[2] >= p_295) && 0UL), l_986[2])), 0x3EL)) > p_295), 0x65L)))) >= l_986[2]) < 0x86L), l_954)), g_516)), p_296))), l_987))) >= p_296) <= g_62[0][1][2]);
                l_988 |= l_952;
            }
            for (l_941 = (-20); (l_941 >= (-26)); l_941 = safe_sub_func_int16_t_s_s(l_941, 8))
            { 
                uint64_t l_991 = 1UL;
                l_991 = p_294;
                g_576 = g_992;
                return p_296;
            }
        }
    }
    l_304 = (safe_lshift_func_int16_t_s_u((safe_mod_func_uint64_t_u_u((!6UL), ((safe_rshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((+(((1L && l_304) & (((((l_1013 ^= (((((safe_mod_func_int8_t_s_s((safe_mod_func_int16_t_s_s((g_750 = (g_925 = ((safe_mul_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(p_296, g_62[0][0][3])), g_1011)) && g_166[3][2]))), l_1012)), 2UL)) & g_358) && l_952) > g_516) != p_295)) >= 0x15L) && 0x9E58L) < p_296) < p_294)) & 1L)), g_576)), p_294)) ^ g_373))), g_992));
    return p_294;
}



static uint32_t  func_311(int32_t  p_312, int64_t  p_313)
{ 
    uint64_t l_315[3][2] = {{1UL,1UL},{1UL,1UL},{1UL,1UL}};
    int i, j;
    g_314 &= (p_312 & (0xA8481043L <= p_312));
    l_315[0][0] = (-6L);
    for (g_314 = 24; (g_314 == 46); g_314++)
    { 
        int8_t l_328 = 0xC0L;
        int32_t l_935 = (-8L);
        for (g_89 = 0; (g_89 < 35); g_89++)
        { 
            uint8_t l_327[1];
            int32_t l_936 = 0x470F3FABL;
            int i;
            for (i = 0; i < 1; i++)
                l_327[i] = 0xF2L;
            l_935 ^= ((~(0xB7D19052L > func_321(p_312, (safe_mul_func_int16_t_s_s((func_113((g_76 >= (((((l_327[0] = (((p_313 || g_314) && 0xAFL) != 0xCE29L)) || l_328) & 0x5D630324L) <= p_313) ^ p_313)), g_166[3][0], g_166[3][0], p_312, g_151) | p_313), l_328)), g_147))) != g_62[0][0][2]);
            l_936 = 0xD6447194L;
            p_312 = (safe_lshift_func_int16_t_s_u(((l_936 = l_315[2][1]) ^ (((l_935 >= (1L > l_328)) == g_576) && p_313)), 11));
        }
    }
    return p_312;
}



static uint32_t  func_321(int8_t  p_322, int32_t  p_323, int32_t  p_324)
{ 
    int32_t l_333[3][1];
    int16_t l_928 = 0xA803L;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_333[i][j] = 0L;
    }
    p_324 = (p_323 = (safe_add_func_uint16_t_u_u(g_12, ((safe_mul_func_int16_t_s_s((g_166[2][1] <= (((0x8F8EL && func_109(g_12, l_333[0][0], p_322)) ^ l_333[1][0]) >= 0xC65FD913L)), l_333[0][0])) & p_324))));
    for (p_324 = 3; (p_324 >= (-7)); --p_324)
    { 
        uint64_t l_931 = 6UL;
        int32_t l_934 = 0xB2097C09L;
        for (p_323 = 0; (p_323 >= 0); p_323 -= 1)
        { 
            int i, j;
            if (func_336(l_333[p_323][p_323]))
            { 
                int i, j;
                l_333[(p_323 + 2)][p_323] = (safe_rshift_func_int16_t_s_s(g_357, 0));
                l_333[p_323][p_323] = l_333[(p_323 + 2)][p_323];
                if (p_323)
                    break;
            }
            else
            { 
                if (p_323)
                    break;
                return l_928;
            }
        }
        for (g_418 = 0; (g_418 <= 44); g_418++)
        { 
            g_409 = ((0x009DL > ((p_322 & (l_931++)) & (l_333[0][0] &= l_934))) | g_565);
        }
    }
    return g_576;
}



static int32_t  func_336(uint64_t  p_337)
{ 
    int64_t l_338 = 0x614F71B67568F5A8LL;
    int32_t l_339[5];
    int32_t l_340 = 0x93796DFDL;
    uint32_t l_343 = 0xD6B7A567L;
    int32_t l_924 = 0L;
    int i;
    for (i = 0; i < 5; i++)
        l_339[i] = (-7L);
    l_340 = (l_339[3] = ((-3L) != l_338));
    for (l_338 = 0; (l_338 > 14); l_338 = safe_add_func_uint16_t_u_u(l_338, 8))
    { 
        int32_t l_355 = 0x9C88E312L;
        g_925 ^= func_109((g_344 |= l_343), p_337, func_113(func_345(func_351(func_119(l_339[0], g_166[2][0], l_340, g_166[0][3]), l_355, p_337), l_355, g_89, g_76, p_337), p_337, l_343, l_924, p_337));
    }
    return g_12;
}



static uint32_t  func_345(const int32_t  p_346, uint32_t  p_347, uint32_t  p_348, const uint16_t  p_349, uint64_t  p_350)
{ 
    uint16_t l_368 = 0UL;
    int32_t l_910 = (-10L);
    int32_t l_912 = (-1L);
    if ((safe_div_func_int16_t_s_s((((safe_unary_minus_func_int32_t_s(func_364(func_366(l_368)))) <= 1UL) == l_368), l_368)))
    { 
        int32_t l_891 = 0x1391E3DEL;
        int32_t l_892 = 0x1880AA3EL;
        for (g_486 = 0; (g_486 <= 2); g_486 += 1)
        { 
            int32_t l_893 = 0L;
            int i;
            g_576 = ((l_893 = (safe_add_func_int8_t_s_s(g_851[g_486], (((safe_add_func_uint8_t_u_u((g_76 || 0x60L), (l_892 = (0xF8L != l_891)))) != g_851[g_486]) & 1UL)))) <= 0x96E6L);
        }
    }
    else
    { 
        uint16_t l_913 = 0xB113L;
        int32_t l_914 = 0L;
        for (g_516 = 0; (g_516 == (-23)); g_516 = safe_sub_func_int32_t_s_s(g_516, 6))
        { 
            int64_t l_900 = 1L;
            int32_t l_915 = 0xA5E4E82AL;
            if (g_486)
            { 
                int32_t l_911 = 0x7A710CD6L;
                l_912 = (safe_mod_func_int8_t_s_s(((--g_680) & ((g_851[2]++) != (((p_347 >= ((((l_910 = ((safe_rshift_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(((!((safe_lshift_func_uint16_t_u_u((1L < 6UL), 15)) == ((g_522 &= (g_565 && 0L)) < 0L))) != 7UL), p_349)), l_900)) == p_349)) == p_350) && p_349) | p_349)) != p_349) ^ l_911))), p_347));
                l_914 = l_913;
            }
            else
            { 
                l_915 = p_348;
                l_910 = (safe_mul_func_int8_t_s_s((g_576 <= ((safe_sub_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u(((l_913 > (-1L)) == (safe_div_func_int16_t_s_s(g_405, 65535UL))), 0L)) <= 18446744073709551615UL), 1L)) < l_900)), 1L));
            }
        }
    }
    l_912 = (l_910 |= 0L);
    return l_912;
}



static const int32_t  func_351(uint8_t  p_352, int32_t  p_353, const int16_t  p_354)
{ 
    int8_t l_356 = (-1L);
    ++g_358;
    return p_352;
}



static const int32_t  func_364(uint32_t  p_365)
{ 
    uint64_t l_855 = 0xA9770D9853B42015LL;
    int32_t l_877[5][4] = {{0x2453D6ACL,0x2453D6ACL,0x47A7EC0EL,0x47A7EC0EL},{0x2453D6ACL,0x2453D6ACL,0x47A7EC0EL,0x47A7EC0EL},{0x2453D6ACL,0x2453D6ACL,0x47A7EC0EL,0x47A7EC0EL},{0x2453D6ACL,0x2453D6ACL,0x47A7EC0EL,0x47A7EC0EL},{0x2453D6ACL,0x2453D6ACL,0x47A7EC0EL,0x47A7EC0EL}};
    int32_t l_886 = (-1L);
    int i, j;
    if (((((g_680 == l_855) >= g_147) == 0xC4BF5E63CD8E457CLL) != 65535UL))
    { 
        return p_365;
    }
    else
    { 
        uint64_t l_861 = 0x85F819645AC124DBLL;
        int32_t l_862 = 0xF2B7A54EL;
        uint8_t l_863 = 0xCDL;
        g_409 = (g_422 >= (!((safe_sub_func_uint16_t_u_u(((((0x8A61375CL <= p_365) >= ((l_862 &= (safe_mul_func_uint8_t_u_u(((l_855 == g_680) | 18446744073709551611UL), l_861))) || p_365)) >= l_861) | p_365), g_314)) ^ p_365)));
        l_862 = (l_863 ^ (safe_div_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((~(p_365 > l_863)), 4)), l_861)));
    }
    l_886 |= ((safe_add_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s((l_877[3][2] |= g_851[2]), 0xE3L)), (((safe_lshift_func_int8_t_s_u((((((safe_mod_func_uint16_t_u_u((((safe_add_func_int16_t_s_s(((((g_404 <= ((safe_div_func_int16_t_s_s(p_365, p_365)) != l_855)) < l_855) != g_486) >= 0x7B80AF94L), g_76)) ^ l_855) < g_462), l_855)) == l_855) ^ g_147) == p_365) || g_851[2]), p_365)) > l_855) && 0x8FF63259L))), g_486)), l_855)) || l_877[3][2]);
    l_877[3][2] = (p_365 | ((l_877[3][3] && g_516) <= ((p_365 >= g_750) & p_365)));
    return p_365;
}



static uint32_t  func_366(uint16_t  p_367)
{ 
    int64_t l_382 = 4L;
    uint32_t l_515 = 18446744073709551608UL;
    int32_t l_545[1][4][2] = {{{1L,4L},{4L,1L},{4L,4L},{1L,4L}}};
    int32_t l_701 = 0x5F981D72L;
    uint64_t l_773 = 0x01A53E0ADA1600E4LL;
    uint8_t l_854[3][2][3] = {{{0xD1L,0xD1L,0xD1L},{0xBFL,0xBFL,0xBFL}},{{0xD1L,0xD1L,0xD1L},{0xBFL,0xBFL,0xBFL}},{{0xD1L,0xD1L,0xD1L},{0xBFL,0xBFL,0xBFL}}};
    int i, j, k;
lbl_671:
    if ((safe_add_func_int64_t_s_s((9L || (safe_mul_func_uint16_t_u_u(0UL, 0x9D55L))), (g_373 &= 0xB076EBF33B00657DLL))))
    { 
        const uint8_t l_383 = 0x26L;
        int32_t l_543 = (-7L);
        int32_t l_547 = 7L;
        int32_t l_548[3][2];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_548[i][j] = 0x93BC625EL;
        }
        if ((func_374((func_119(((safe_div_func_int16_t_s_s(((((safe_add_func_uint16_t_u_u(g_62[0][1][1], (func_119(g_77, l_382, l_382, l_383) ^ 0x0A9AL))) && g_314) ^ 0x74C8L) >= p_367), 0xE7CBL)) & p_367), l_383, l_383, g_62[0][1][2]) < 5UL), l_383, g_358) == l_382))
        { 
            uint64_t l_512 = 1UL;
            l_512 ^= (safe_sub_func_uint32_t_u_u(4294967295UL, (((safe_lshift_func_int16_t_s_s(g_409, l_383)) & 0x29ADE397EF2E56CCLL) == 1UL)));
            g_409 = 0x7019B247L;
            g_409 = (g_357 <= ((g_516 = (safe_sub_func_uint64_t_u_u(g_418, (0xAD80EDC81BBDACEELL > (((l_515 | g_405) <= 0x4D8A2F051051B631LL) || 0UL))))) && l_383));
        }
        else
        { 
            int16_t l_541 = (-1L);
            uint32_t l_542 = 0UL;
            int32_t l_546 = 1L;
            if ((g_76 == ((+(safe_add_func_int8_t_s_s(g_147, ((safe_add_func_int8_t_s_s(((g_522 = g_418) < p_367), p_367)) ^ g_373)))) >= g_373)))
            { 
                uint64_t l_529 = 1UL;
                l_542 = (((0xDBFFL | (g_418++)) && (safe_mul_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s(((l_529++) <= (safe_unary_minus_func_int8_t_s(p_367))), (safe_add_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(0x17AFCBD4L, (((safe_lshift_func_uint8_t_u_s((safe_add_func_uint64_t_u_u((p_367 > g_12), l_541)), 3)) >= g_373) | 0x27L))), 0L)))) >= 18446744073709551610UL), p_367))) & l_382);
                g_409 = 0xFDB41F92L;
            }
            else
            { 
                int64_t l_544 = 0xB09B5B278B60CCDDLL;
                int32_t l_549 = 1L;
                g_409 = p_367;
                --g_551;
            }
        }
        if ((l_545[0][1][0] = (g_409 |= (0xD5E2A7E6A233A8C0LL || (g_462 ^ (((safe_rshift_func_int16_t_s_u((((l_543 = (l_548[1][1] = 0xF1L)) & (safe_unary_minus_func_int16_t_s((-1L)))) != 0xAFL), p_367)) || g_166[2][3]) != l_545[0][1][0]))))))
        { 
            uint32_t l_559 = 1UL;
            int32_t l_563 = 0x920927C9L;
            int32_t l_564 = 1L;
            for (g_551 = (-19); (g_551 <= 16); g_551 = safe_add_func_int16_t_s_s(g_551, 7))
            { 
                uint64_t l_560 = 0xDFFA1354D59C3C41LL;
                int32_t l_561[4][1][1] = {{{0xEC597CA0L}},{{0x0084BEE1L}},{{0xEC597CA0L}},{{0x0084BEE1L}}};
                int i, j, k;
                l_559 = 0x05CAA28AL;
                g_409 = l_560;
                --g_565;
            }
            g_576 ^= (safe_sub_func_int32_t_s_s(g_77, (safe_mod_func_int8_t_s_s(g_409, (g_357 |= (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint16_t_u_u(((l_547 = 0x74E30E53L) > 0L), 0xC848L)), l_559)))))));
        }
        else
        { 
            g_409 &= 0x21402CF9L;
        }
    }
    else
    { 
        int16_t l_587[5][2] = {{0xD956L,0xEEA5L},{0L,0x330FL},{0xEEA5L,0x330FL},{0L,0xEEA5L},{0xD956L,0xD956L}};
        int32_t l_641 = 0L;
        uint16_t l_642 = 0x2458L;
        int i, j;
        if ((g_576 = (safe_div_func_uint32_t_u_u(((((g_565 = ((safe_lshift_func_uint16_t_u_u((0x59L <= ((((((l_545[0][1][0] = (safe_mod_func_uint16_t_u_u(0x35F6L, ((l_587[4][0] && (g_62[0][1][2] > g_166[3][3])) && (-1L))))) & 0x93E9099EL) < l_587[4][0]) > 65535UL) >= l_587[4][0]) >= 0x7E8CL)), 3)) & 6L)) && p_367) >= 0x6B668147835C08C9LL) & l_382), g_357))))
        { 
            uint8_t l_590[5][1][2] = {{{0x81L,0x81L}},{{0x81L,0x81L}},{{0x81L,0x81L}},{{0x81L,0x81L}},{{0x81L,0x81L}}};
            int32_t l_591 = 1L;
            int i, j, k;
            if ((safe_sub_func_int64_t_s_s(1L, (p_367 || 1L))))
            { 
                int64_t l_604 = (-4L);
                l_591 = ((l_382 != l_590[3][0][0]) | (l_545[0][1][0] = g_418));
                g_576 = (safe_sub_func_uint16_t_u_u(((((((g_422 = g_12) != (safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((((g_550 &= ((+p_367) >= (((safe_mod_func_uint64_t_u_u(0x681D166E642F902CLL, (safe_div_func_int8_t_s_s(((l_591 &= (safe_unary_minus_func_uint64_t_u(l_590[3][0][0]))) == 5UL), p_367)))) || l_382) && p_367))) && g_357) & p_367), 0xDEL)), g_147))) >= l_587[4][0]) & l_545[0][3][1]) | g_357) >= g_404), l_604));
                return p_367;
            }
            else
            { 
                uint32_t l_605 = 1UL;
                l_605 ^= 0x30DF48D2L;
            }
            g_409 = (safe_mod_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(l_382, p_367)), (0x7CAE5FA1L ^ ((safe_lshift_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u(((l_591 = (safe_rshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_s(((((((l_382 && p_367) && l_590[0][0][1]) == p_367) & l_515) > (-5L)) | p_367), p_367)), g_422))) ^ (-7L)), p_367)) && l_587[4][0]), g_358)) == 0xD0B17C0A01B54EBCLL))));
            g_576 |= (safe_sub_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((((safe_unary_minus_func_uint64_t_u(g_147)) != ((l_591 ^= 1UL) != ((safe_add_func_uint16_t_u_u((+((p_367 >= (g_562 = 0xE7L)) && p_367)), g_522)) == g_486))) < p_367), l_590[1][0][1])), l_590[3][0][0]));
        }
        else
        { 
            uint32_t l_632 = 0x75380963L;
            int32_t l_658[3][1];
            int32_t l_666 = 0x7311AFC6L;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_658[i][j] = (-1L);
            }
            for (g_404 = 0; (g_404 <= 57); g_404 = safe_add_func_int16_t_s_s(g_404, 8))
            { 
                int32_t l_657 = 1L;
                g_409 = ((((g_422 ^= (safe_add_func_uint8_t_u_u(l_515, l_632))) ^ (safe_div_func_int16_t_s_s((safe_sub_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(g_462, (safe_sub_func_uint64_t_u_u(l_632, l_641)))) != g_462), 0UL)), g_462))) ^ l_642) || 4294967291UL);
                g_409 = (safe_mul_func_uint8_t_u_u((((l_658[2][0] = ((safe_mod_func_int8_t_s_s((safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((p_367 ^ (l_641 = (safe_mul_func_uint8_t_u_u(((((g_565 == ((safe_mul_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(l_657, 0x5CF3CF5CL)), p_367)) <= l_657)) < 0xE223L) > 18446744073709551615UL) & g_12), p_367)))), 1)), (-3L))), l_545[0][1][0])) == (-7L))) && g_486) ^ p_367), l_657));
            }
            l_666 = (safe_mul_func_int16_t_s_s((l_658[0][0] = 2L), ((((safe_rshift_func_uint16_t_u_u((0x1A6B96E4FF2E12BCLL >= (l_641 = (!(safe_mod_func_uint32_t_u_u((((-8L) || (p_367 != g_62[0][1][2])) | 0x3FBA25CA382A8CA7LL), g_314))))), 11)) | g_576) && l_641) >= p_367)));
            g_576 = (safe_add_func_int32_t_s_s(l_545[0][1][0], ((safe_mul_func_int16_t_s_s(g_151, l_587[4][0])) || g_576)));
            if (g_576)
                goto lbl_671;
        }
    }
    if ((safe_div_func_int16_t_s_s((safe_div_func_uint16_t_u_u((p_367 <= ((0xFAB284F1L <= ((safe_rshift_func_uint8_t_u_u(((safe_add_func_int64_t_s_s((((l_545[0][1][0] &= g_314) <= (((g_680 = 0x6337888637AB950DLL) < 0x97D46C5297BFD730LL) < l_382)) == g_357), g_373)) || g_77), 6)) <= g_151)) <= l_515)), 7L)), p_367)))
    { 
        int32_t l_699 = 0L;
        int32_t l_700[1][1];
        int32_t l_791 = 8L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_700[i][j] = 0x5536CB47L;
        }
        if ((0x981D3EAD75A21BD6LL >= (((((safe_sub_func_int8_t_s_s(2L, ((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((((safe_rshift_func_uint16_t_u_u(0x8E83L, 2)) >= (safe_mul_func_int8_t_s_s((l_701 = (g_516 |= (safe_mod_func_int32_t_s_s((l_700[0][0] = (safe_lshift_func_uint8_t_u_s((l_545[0][3][0] = ((((safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((0x94DEE00CL >= g_565), g_404)), 7L)) == g_409) <= p_367) == l_699)), p_367))), g_89)))), p_367))) == g_166[1][2]) <= p_367), l_699)), 0x0F13L)) & g_576))) > l_515) > g_166[0][1]) > p_367) != p_367)))
        { 
            uint16_t l_725 = 65535UL;
            int32_t l_728 = 1L;
            l_545[0][1][0] ^= (safe_lshift_func_uint16_t_u_s(((safe_add_func_uint8_t_u_u((!(safe_div_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(g_151, 6)), (safe_mul_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(((safe_div_func_int64_t_s_s(((safe_div_func_int8_t_s_s((((safe_div_func_uint32_t_u_u(g_562, (safe_sub_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(7UL, g_89)), g_373)))) > 1UL) >= l_725), p_367)) || p_367), (-1L))) || g_576), g_418)), 0x5DL))))), l_515)) > p_367), 15));
            g_576 = ((g_409 = ((safe_lshift_func_int8_t_s_u((l_728 |= g_357), (safe_lshift_func_int8_t_s_u((safe_mod_func_uint32_t_u_u(4294967292UL, (l_701 = ((safe_sub_func_int64_t_s_s((g_62[0][1][2] >= g_576), g_373)) || p_367)))), p_367)))) ^ 1UL)) <= 4UL);
            l_545[0][1][0] = (((safe_add_func_int64_t_s_s((safe_mul_func_int16_t_s_s(l_700[0][0], (safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u(l_725, (safe_rshift_func_uint16_t_u_s((!((l_701 ^= (safe_unary_minus_func_int64_t_s((((((+(g_750 = l_700[0][0])) & ((18446744073709551615UL < p_367) & 0x42L)) && l_700[0][0]) != p_367) != l_725)))) < l_545[0][2][0])), 0)))), 2)), 1UL)))), l_699)) && 4294967293UL) | p_367);
        }
        else
        { 
            int64_t l_757[3];
            int32_t l_758 = 0x069FC85AL;
            int64_t l_789 = 0x8048058D355F846FLL;
            int i;
            for (i = 0; i < 3; i++)
                l_757[i] = (-7L);
            if (((l_757[2] = ((p_367 = (g_418 > p_367)) && (l_700[0][0] < ((safe_lshift_func_uint8_t_u_s(l_545[0][1][0], 2)) != l_515)))) <= (-4L)))
            { 
                uint64_t l_774 = 0UL;
                l_758 = l_757[1];
                g_409 = ((safe_lshift_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(9UL, (safe_mul_func_uint8_t_u_u(((((safe_lshift_func_uint16_t_u_s((safe_sub_func_int64_t_s_s((safe_div_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(g_357, g_77)), ((l_773 || p_367) && l_545[0][1][0]))), l_774)), l_774)) != g_358) ^ 0L) < g_357), g_62[0][1][2])))), g_404)) == g_565);
                l_701 = (g_409 = (l_758 = g_166[3][3]));
            }
            else
            { 
                int64_t l_779[5][3] = {{0x470AFF039BE76DD2LL,0x470AFF039BE76DD2LL,0x470AFF039BE76DD2LL},{0L,1L,0L},{0x470AFF039BE76DD2LL,0x470AFF039BE76DD2LL,0x470AFF039BE76DD2LL},{0L,1L,0L},{0x470AFF039BE76DD2LL,0x470AFF039BE76DD2LL,0x470AFF039BE76DD2LL}};
                int32_t l_790 = (-1L);
                int i, j;
                g_409 = (l_701 = (safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u(p_367, ((l_779[4][0] = 0UL) > ((g_562 &= ((l_545[0][1][0] = (g_357 = g_680)) <= (((safe_unary_minus_func_int32_t_s((((safe_add_func_uint16_t_u_u((++g_565), (safe_lshift_func_uint16_t_u_u((l_791 = ((l_700[0][0] = (safe_mod_func_int16_t_s_s(l_789, p_367))) == l_790)), 8)))) >= l_699) ^ 65535UL))) == g_62[0][1][2]) & g_551))) == l_790)))), l_789)));
            }
        }
    }
    else
    { 
        uint8_t l_830[1][3];
        int32_t l_844 = (-4L);
        int32_t l_845 = 0x7F40F6B3L;
        uint16_t l_847 = 0x1046L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_830[i][j] = 0xE9L;
        }
        if (((g_422 |= ((safe_lshift_func_int8_t_s_s(((g_576 |= 1L) <= (safe_lshift_func_uint16_t_u_u(65526UL, 4))), (g_516 = (safe_lshift_func_int8_t_s_u(((0x8E9AL <= ((safe_mul_func_uint16_t_u_u(0xAA5EL, l_773)) <= p_367)) == 5UL), p_367))))) && (-6L))) > p_367))
        { 
            uint8_t l_825 = 255UL;
            int32_t l_831 = 1L;
            for (g_576 = 0; (g_576 >= 0); g_576 -= 1)
            { 
                uint64_t l_818 = 18446744073709551608UL;
                g_409 = (safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u((((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((safe_mod_func_int64_t_s_s(g_680, (((((safe_mod_func_int16_t_s_s((l_818 || (safe_add_func_int16_t_s_s(l_818, ((g_750 |= ((safe_div_func_int8_t_s_s((safe_div_func_int8_t_s_s((l_545[0][1][0] &= g_166[0][3]), 4UL)), l_515)) > 65535UL)) && g_12)))), 9L)) == l_825) && p_367) != 0xD216344ADA5C3A70LL) ^ 0UL))) && g_409), g_76)), g_373)) ^ 0xEA23L) | p_367), 9L)) == g_62[0][1][3]), p_367)), 9)), p_367));
                l_831 ^= ((l_515 > (safe_sub_func_int32_t_s_s(g_422, g_404))) && (safe_mod_func_int32_t_s_s(l_830[0][2], 4UL)));
                if (l_818)
                    continue;
            }
        }
        else
        { 
            uint64_t l_841 = 0x5E5447EE9314E348LL;
            int32_t l_850 = 0x8C874ED5L;
            l_545[0][1][1] ^= 0L;
            if ((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s((((+0x80C58EAFD59670E5LL) < ((0UL == (l_701 = ((l_841 = (safe_mul_func_uint8_t_u_u(l_545[0][1][0], (!((+0x5FF487429C6FF438LL) & 0L))))) < p_367))) | g_314)) == g_422), g_147)), g_565)))
            { 
                int8_t l_846 = 0x87L;
                l_845 = (0xCFL >= (safe_rshift_func_int8_t_s_s((l_844 = (p_367 ^ g_516)), 3)));
                l_847--;
            }
            else
            { 
                return l_830[0][0];
            }
            ++g_851[2];
        }
    }
    l_854[2][0][0] = 0x53ECB5DAL;
    return p_367;
}



static uint16_t  func_374(uint64_t  p_375, int64_t  p_376, int64_t  p_377)
{ 
    uint64_t l_425 = 8UL;
    int32_t l_426 = (-9L);
    int32_t l_460 = (-1L);
    uint16_t l_497[2];
    int32_t l_500 = 0x7F6E2287L;
    int32_t l_504 = 7L;
    int i;
    for (i = 0; i < 2; i++)
        l_497[i] = 0x4D26L;
    for (p_377 = (-12); (p_377 == (-19)); --p_377)
    { 
        int16_t l_397 = 0x492FL;
        int32_t l_457 = (-1L);
        int32_t l_458[2][3][2] = {{{0xB97F08B3L,0x0709DD38L},{1L,(-10L)},{0x0709DD38L,(-10L)}},{{1L,0x0709DD38L},{0xB97F08B3L,0xB97F08B3L},{0xB97F08B3L,0x0709DD38L}}};
        int64_t l_461 = 0x732A5C8871E699FBLL;
        int i, j, k;
        l_458[0][0][1] = (safe_sub_func_int16_t_s_s(p_375, ((l_457 = func_388(((l_426 = func_390((l_425 ^= (safe_rshift_func_int8_t_s_s(((+l_397) || 0xD6C543C7L), func_398((safe_lshift_func_int8_t_s_u(0xC2L, p_377)), g_357, p_376)))), l_426, p_375)) && (-10L)))) < g_373)));
        for (l_426 = 1; (l_426 >= 0); l_426 -= 1)
        { 
            int32_t l_459 = 1L;
            l_459 |= p_377;
            ++g_462;
            for (l_461 = 1; (l_461 >= 0); l_461 -= 1)
            { 
                int32_t l_485 = 1L;
                int i, j, k;
                l_458[l_426][(l_461 + 1)][l_461] = ((~(((1UL & (safe_mul_func_int16_t_s_s(9L, ((safe_lshift_func_int8_t_s_u((l_458[l_426][(l_461 + 1)][l_426] < (g_418 &= (safe_rshift_func_int8_t_s_u(((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s((l_485 = (l_460 = (safe_mul_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((+(g_404 = (((safe_lshift_func_uint16_t_u_u(0x116EL, 9)) | 0L) <= 0x1FL))), p_377)) & p_375), 0L)))), l_458[0][2][1])), 4)), 7)) & 0x2611L), g_166[2][3])))), p_376)) != (-9L))))) && 0UL) > 0xFD64B41A18ECCDECLL)) >= g_462);
            }
            for (p_376 = 0; (p_376 <= 1); p_376 += 1)
            { 
                int32_t l_496[1][1][1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_496[i][j][k] = (-1L);
                    }
                }
                ++g_486;
                l_457 = ((!(0xCF4CL < ((safe_mul_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_u((4294967295UL && (((safe_mul_func_int16_t_s_s(((l_458[l_426][l_426][l_426] = 0x30L) < p_375), l_496[0][0][0])) || g_418) != p_377)), p_375)) | 0xE923902DA117F8C8LL), (-1L))) > l_496[0][0][0]))) & g_12);
            }
        }
    }
    for (g_418 = 0; g_418 < 2; g_418 += 1)
    {
        l_497[g_418] = 65534UL;
    }
    for (g_462 = 15; (g_462 < 54); g_462 = safe_add_func_int64_t_s_s(g_462, 2))
    { 
        uint64_t l_501 = 18446744073709551615UL;
        int32_t l_507 = 0xE248C8C4L;
        l_501++;
        l_507 = ((l_504 & (safe_add_func_int32_t_s_s(g_62[1][1][1], g_418))) & l_497[1]);
    }
    return g_409;
}



static int64_t  func_388(int64_t  p_389)
{ 
    int32_t l_455 = 0x97B53C18L;
    for (g_422 = 0; (g_422 >= (-12)); --g_422)
    { 
        uint8_t l_451[5][3][4] = {{{0UL,0x64L,6UL,0x64L},{0x2AL,0x18L,0xC1L,0UL},{0x4DL,8UL,0x64L,0x88L}},{{0xC1L,0x2AL,0x8DL,0x8DL},{0xC1L,0xC1L,0x64L,1UL},{0x4DL,0x8DL,0xC1L,8UL}},{{0x2AL,0x45L,6UL,0xC1L},{0UL,0x45L,0UL,8UL},{0x45L,0x8DL,1UL,1UL}},{{1UL,0xC1L,0x2AL,0x8DL},{0x88L,0x2AL,0x2AL,0x88L},{1UL,8UL,1UL,0UL}},{{0x45L,0x18L,0UL,0x64L},{0UL,0x64L,6UL,0x64L},{0x2AL,0x18L,0xC1L,0UL}}};
        uint8_t l_454 = 0UL;
        int32_t l_456 = 0x247BFBD1L;
        int i, j, k;
        l_456 = ((safe_sub_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s((g_357 | (safe_mod_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((l_451[2][1][0] | (safe_lshift_func_int16_t_s_u(((0x5EL < (-1L)) & l_454), 12))), g_404)), g_357))), 5)) || g_357), g_147)) == l_455);
    }
    return p_389;
}



static uint64_t  func_390(int16_t  p_391, int16_t  p_392, uint32_t  p_393)
{ 
    int8_t l_427 = (-7L);
    int32_t l_440 = 0xFFF069DAL;
    l_427 = 0xBC039551L;
    l_440 = (safe_div_func_int16_t_s_s((0x7201L & (((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s(g_89, 4)) ^ (g_62[1][0][2] < ((!(~4294967291UL)) && g_89))), 0xBEL)) != 0xD097FBBC7000DFB2LL), (-1L))), 11)) | 4294967292UL) && 0x20B6152E5FB812E3LL)), l_427));
    l_440 = g_62[0][1][2];
    return g_77;
}



static int8_t  func_398(uint16_t  p_399, uint64_t  p_400, uint8_t  p_401)
{ 
    uint16_t l_406 = 5UL;
    int32_t l_416 = 0x7789EAE0L;
    int32_t l_417 = 0L;
    int32_t l_424 = 0L;
    g_404 = g_89;
    g_409 |= (g_62[0][1][2] ^ ((g_405 = (g_357 &= (-1L))) > (4294967290UL == (l_406--))));
    l_424 = ((((l_417 ^= (safe_mod_func_uint16_t_u_u((--p_399), (g_418--)))) && ((l_416 = (+((65533UL >= (g_422 = p_400)) ^ ((p_400 && ((((safe_unary_minus_func_int8_t_s(g_89)) < 0xB3E25826L) ^ p_401) <= 18446744073709551607UL)) <= p_401)))) >= l_406)) > p_401) <= 0xE042L);
    return l_416;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_12, "g_12", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_62[i][j][k], "g_62[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_152[i][j], "g_152[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_166[i][j], "g_166[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_180[i][j], "g_180[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_314, "g_314", print_hash_value);
    transparent_crc(g_344, "g_344", print_hash_value);
    transparent_crc(g_357, "g_357", print_hash_value);
    transparent_crc(g_358, "g_358", print_hash_value);
    transparent_crc(g_373, "g_373", print_hash_value);
    transparent_crc(g_404, "g_404", print_hash_value);
    transparent_crc(g_405, "g_405", print_hash_value);
    transparent_crc(g_409, "g_409", print_hash_value);
    transparent_crc(g_418, "g_418", print_hash_value);
    transparent_crc(g_422, "g_422", print_hash_value);
    transparent_crc(g_462, "g_462", print_hash_value);
    transparent_crc(g_486, "g_486", print_hash_value);
    transparent_crc(g_516, "g_516", print_hash_value);
    transparent_crc(g_522, "g_522", print_hash_value);
    transparent_crc(g_550, "g_550", print_hash_value);
    transparent_crc(g_551, "g_551", print_hash_value);
    transparent_crc(g_562, "g_562", print_hash_value);
    transparent_crc(g_565, "g_565", print_hash_value);
    transparent_crc(g_576, "g_576", print_hash_value);
    transparent_crc(g_680, "g_680", print_hash_value);
    transparent_crc(g_750, "g_750", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_851[i], "g_851[i]", print_hash_value);

    }
    transparent_crc(g_925, "g_925", print_hash_value);
    transparent_crc(g_992, "g_992", print_hash_value);
    transparent_crc(g_1011, "g_1011", print_hash_value);
    transparent_crc(g_1054, "g_1054", print_hash_value);
    transparent_crc(g_1055, "g_1055", print_hash_value);
    transparent_crc(g_1247, "g_1247", print_hash_value);
    transparent_crc(g_1613, "g_1613", print_hash_value);
    transparent_crc(g_1636, "g_1636", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
