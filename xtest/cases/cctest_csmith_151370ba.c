// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_151370ba.c --- cctest case csmith_151370ba (csmith seed 353595578)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe16cef4a */
/* @exp_ticks 0xa9b6 */
/* @sim_err 18525 */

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
static double
safe_add_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0.5 * sf1) + (0.5 * sf2)) > (0.5 * DBL_MAX)) ?
    (sf1) :
    (sf1 + sf2);
}
static double
safe_sub_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0.5 * sf1) - (0.5 * sf2)) > (0.5 * DBL_MAX)) ?
    (sf1) :
    (sf1 - sf2);
}
static double
safe_mul_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0x1.0p-100 * sf1) * (0x1.0p-924 * sf2)) > (0x1.0p-100 * (0x1.0p-924 * DBL_MAX))) ?
    (sf1) :
    (sf1 * sf2);
}
static double
safe_div_func_double_f_f(double sf1, double sf2 )
{
 
  return
    ((fabs(sf2) < 1.0) && (((sf2 == 0.0) || (fabs((0x1.0p-974 * sf1) / (0x1.0p100 * sf2))) > (0x1.0p-100 * (0x1.0p-974 * DBL_MAX))))) ?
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

// Options:   -s 353595578 --concise --no-bitfields --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5 --max-funcs 10 -o /tmp/csmith_gen_z7dnlune/csmith.c

static long __undefined;


struct S0 {
   const uint8_t  f0;
   volatile uint8_t  f1;
   volatile int32_t  f2;
   volatile int16_t  f3;
   volatile int8_t  f4;
   int16_t  f5;
};

union U1 {
   const uint32_t  f0;
   volatile struct S0  f1;
};


static int32_t g_7[7][1][6] = {{{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)}},{{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)}},{{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)}},{{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)}},{{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)}},{{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)}},{{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)}}};
static int32_t *g_6[5] = {&g_7[6][0][3],&g_7[6][0][3],&g_7[6][0][3],&g_7[6][0][3],&g_7[6][0][3]};
static int32_t g_12 = 0x2FDAD5A5L;
static uint16_t g_14[1][5][5] = {{{0x4734L,0xE414L,0x4734L,0xE414L,0x4734L},{65535UL,65535UL,65535UL,65535UL,65535UL},{0x4734L,0xE414L,0x4734L,0xE414L,0x4734L},{65535UL,65535UL,65535UL,65535UL,65535UL},{0x4734L,0xE414L,0x4734L,0xE414L,0x4734L}}};
static int32_t *g_30 = &g_7[6][0][3];
static uint16_t g_35 = 0xDC87L;
static uint16_t *g_34 = &g_35;
static union U1 g_53 = {0x38C8A251L};
static const int32_t *g_74[4][2] = {{&g_7[6][0][3],&g_7[6][0][3]},{&g_7[6][0][3],&g_7[6][0][3]},{&g_7[6][0][3],&g_7[6][0][3]},{&g_7[6][0][3],&g_7[6][0][3]}};
static const int32_t **g_73 = &g_74[1][1];
static volatile int32_t g_78 = 1L;
static volatile int32_t g_79[2] = {0L,0L};
static volatile int32_t g_80 = 1L;
static volatile int32_t g_81 = 1L;
static int32_t g_82[7][3][6] = {{{(-6L),1L,(-6L),0x27C80B14L,0L,0L},{0x8344157FL,0x27C80B14L,0x3D5EAA97L,3L,(-2L),(-2L)},{3L,(-2L),(-2L),3L,0x3D5EAA97L,0x27C80B14L}},{{0x8344157FL,0L,0L,0x27C80B14L,(-6L),1L},{(-6L),0x3D5EAA97L,1L,0x3D5EAA97L,(-6L),(-1L)},{1L,0L,1L,(-1L),0x3D5EAA97L,0L}},{{0L,(-2L),0L,0L,(-2L),0L},{(-1L),0x27C80B14L,1L,(-6L),0L,(-1L)},{(-2L),1L,1L,0L,1L,1L}},{{(-2L),(-1L),0L,(-6L),1L,0x27C80B14L},{(-1L),0L,(-2L),0L,0L,(-2L)},{0L,0L,0x3D5EAA97L,(-1L),1L,0L}},{{1L,(-1L),(-6L),0x3D5EAA97L,1L,0x3D5EAA97L},{(-6L),1L,(-6L),0x27C80B14L,0L,0L},{0x8344157FL,0x27C80B14L,0x3D5EAA97L,3L,(-2L),(-2L)}},{{3L,(-2L),(-2L),3L,0x3D5EAA97L,0x27C80B14L},{0x8344157FL,0L,0L,0x27C80B14L,(-6L),1L},{(-6L),0x3D5EAA97L,1L,0x3D5EAA97L,(-6L),(-1L)}},{{1L,0L,1L,(-1L),0x3D5EAA97L,0L},{0L,(-2L),0L,0L,(-2L),0L},{(-1L),0x27C80B14L,1L,(-6L),0L,(-1L)}}};
static uint16_t g_91 = 0x100AL;
static int8_t g_98 = 0x15L;
static int8_t g_133 = 1L;
static int8_t g_135 = 1L;
static uint16_t **** volatile g_157 = (void*)0;
static uint16_t **g_160 = &g_34;
static uint16_t ***g_159 = &g_160;
static uint16_t **** const  volatile g_158 = &g_159;
static int32_t g_162 = (-5L);
static struct S0 g_165 = {255UL,0xA4L,1L,-1L,0xD7L,4L};
static struct S0 g_169[6][5][5] = {{{{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L}},{{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L}}},{{{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}}},{{{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L}}},{{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}}},{{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}}},{{{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{254UL,0x73L,0x7B72E676L,0x47F3L,0x20L,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL}},{{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L},{0xA5L,255UL,-1L,9L,0x2DL,0L},{1UL,0x1CL,0xE56C3BA5L,0xB682L,1L,0x3D6DL},{0xA5L,255UL,-1L,9L,0x2DL,0L}}}};
static uint16_t g_170 = 65535UL;
static int16_t g_179 = 0xE3B7L;
static uint8_t g_188 = 0x23L;
static volatile union U1 g_221[6] = {{0x321574C0L},{0x321574C0L},{0x321574C0L},{0x321574C0L},{0x321574C0L},{0x321574C0L}};
static int8_t *g_264 = (void*)0;
static const uint8_t g_286 = 0xA1L;
static uint32_t g_312 = 0x6ADD2EC1L;
static int64_t g_314 = 1L;
static int64_t * volatile g_313 = &g_314;
static int8_t **g_402[2][5] = {{&g_264,&g_264,&g_264,&g_264,&g_264},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static int8_t *** volatile g_401 = &g_402[0][1];
static union U1 g_423 = {0UL};
static struct S0 g_458 = {1UL,0xF6L,-1L,0x4AFAL,0L,0xD716L};
static int32_t *g_520 = &g_162;
static int16_t g_522[7] = {0xE52CL,0xE52CL,0xE52CL,0xE52CL,0xE52CL,0xE52CL,0xE52CL};
static uint32_t g_553 = 4294967295UL;
static int32_t ***g_559[2] = {(void*)0,(void*)0};
static int32_t ****g_558[5][3][2] = {{{&g_559[0],&g_559[0]},{&g_559[0],(void*)0},{&g_559[1],&g_559[0]}},{{(void*)0,(void*)0},{(void*)0,&g_559[0]},{&g_559[1],(void*)0}},{{&g_559[0],&g_559[0]},{&g_559[0],&g_559[1]},{(void*)0,&g_559[1]}},{{&g_559[1],&g_559[1]},{(void*)0,&g_559[1]},{&g_559[0],&g_559[0]}},{{&g_559[0],(void*)0},{&g_559[1],&g_559[0]},{(void*)0,(void*)0}}};
static int32_t ****g_563[5][5][3] = {{{&g_559[1],&g_559[1],&g_559[1]},{&g_559[0],&g_559[0],&g_559[0]},{&g_559[1],&g_559[1],&g_559[1]},{&g_559[0],&g_559[0],&g_559[0]},{&g_559[1],&g_559[1],&g_559[1]}},{{&g_559[0],&g_559[0],&g_559[0]},{&g_559[1],&g_559[1],&g_559[1]},{&g_559[0],&g_559[0],&g_559[0]},{&g_559[1],&g_559[1],&g_559[1]},{&g_559[0],&g_559[0],&g_559[0]}},{{&g_559[1],&g_559[1],&g_559[1]},{&g_559[0],&g_559[0],&g_559[0]},{&g_559[1],&g_559[1],&g_559[1]},{&g_559[0],&g_559[0],&g_559[0]},{&g_559[1],&g_559[1],&g_559[1]}},{{&g_559[0],&g_559[0],&g_559[0]},{&g_559[1],&g_559[1],&g_559[1]},{&g_559[0],&g_559[0],&g_559[0]},{&g_559[1],&g_559[1],&g_559[1]},{&g_559[0],&g_559[0],&g_559[0]}},{{&g_559[1],&g_559[1],&g_559[1]},{&g_559[0],&g_559[0],&g_559[0]},{&g_559[1],&g_559[1],&g_559[1]},{&g_559[0],&g_559[0],&g_559[0]},{&g_559[1],&g_559[1],&g_559[1]}}};
static volatile struct S0 g_594 = {3UL,0x9FL,-1L,-1L,1L,-7L};
static uint64_t g_598 = 2UL;
static int32_t *g_630 = (void*)0;
static int32_t **g_629 = &g_630;
static const uint32_t g_655 = 9UL;
static const uint32_t *g_654 = &g_655;
static volatile union U1 g_656 = {1UL};
static uint64_t g_678 = 0x4FBAC102EED80280LL;
static int32_t g_734 = (-6L);
static struct S0 *g_748 = &g_165;
static struct S0 **g_747 = &g_748;
static int32_t g_775[2][2][6] = {{{0L,1L,1L,0L,1L,1L},{0L,1L,1L,0L,1L,1L}},{{0L,1L,1L,0L,1L,1L},{0L,1L,1L,0L,1L,1L}}};
static volatile int32_t g_900 = 0L;
static struct S0 g_993 = {255UL,0x6AL,-1L,-6L,0x1DL,0x3EBDL};
static struct S0 g_995 = {0x4BL,255UL,0xFE845EE7L,5L,7L,0x8FFDL};
static struct S0 *g_994 = &g_995;
static int64_t g_1012 = (-3L);
static volatile union U1 g_1020 = {0x1D8823F8L};
static union U1 *g_1071[5][6] = {{(void*)0,&g_423,&g_423,(void*)0,&g_423,&g_423},{(void*)0,&g_423,&g_423,(void*)0,&g_423,&g_423},{(void*)0,&g_423,&g_423,(void*)0,&g_423,&g_423},{(void*)0,&g_423,&g_423,(void*)0,&g_423,&g_423},{(void*)0,&g_423,&g_423,(void*)0,&g_423,&g_423}};
static union U1 ** volatile g_1070 = &g_1071[3][0];
static union U1 g_1147 = {0UL};
static union U1 g_1151[6] = {{1UL},{0xFA0F768FL},{0xFA0F768FL},{1UL},{0xFA0F768FL},{0xFA0F768FL}};
static volatile union U1 g_1152[3][5][5] = {{{{4294967295UL},{4294967287UL},{4294967287UL},{4294967295UL},{0UL}},{{0UL},{1UL},{0x745A3AECL},{3UL},{3UL}},{{4294967292UL},{4294967295UL},{4294967292UL},{0UL},{4294967295UL}},{{3UL},{0UL},{4294967286UL},{3UL},{4294967286UL}},{{7UL},{7UL},{1UL},{4294967295UL},{0x68803D08L}}},{{{6UL},{0UL},{4294967286UL},{4294967286UL},{0UL}},{{0x68803D08L},{4294967287UL},{4294967292UL},{0x68803D08L},{0UL}},{{1UL},{0UL},{0x745A3AECL},{0UL},{1UL}},{{4294967292UL},{7UL},{4294967287UL},{0UL},{7UL}},{{1UL},{0UL},{0UL},{1UL},{4294967286UL}}},{{{0x68803D08L},{4294967295UL},{1UL},{7UL},{7UL}},{{6UL},{1UL},{6UL},{4294967286UL},{1UL}},{{7UL},{4294967287UL},{0UL},{7UL},{0UL}},{{3UL},{3UL},{0x745A3AECL},{1UL},{0UL}},{{0xA779880BL},{0UL},{0x7481F28DL},{0x7481F28DL},{0UL}}}};
static int8_t g_1156 = (-1L);
static uint32_t ** const *g_1167 = (void*)0;
static uint32_t ** const **g_1166[7][5][3] = {{{(void*)0,&g_1167,(void*)0},{&g_1167,(void*)0,(void*)0},{&g_1167,&g_1167,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_1167,(void*)0}},{{(void*)0,&g_1167,(void*)0},{&g_1167,(void*)0,(void*)0},{&g_1167,&g_1167,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_1167,(void*)0}},{{(void*)0,&g_1167,(void*)0},{&g_1167,(void*)0,(void*)0},{&g_1167,&g_1167,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_1167,(void*)0}},{{(void*)0,&g_1167,(void*)0},{&g_1167,(void*)0,(void*)0},{&g_1167,&g_1167,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_1167,(void*)0}},{{(void*)0,&g_1167,(void*)0},{&g_1167,(void*)0,(void*)0},{&g_1167,&g_1167,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_1167,(void*)0}},{{(void*)0,&g_1167,(void*)0},{&g_1167,(void*)0,(void*)0},{&g_1167,&g_1167,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_1167,(void*)0}},{{(void*)0,&g_1167,(void*)0},{&g_1167,(void*)0,(void*)0},{&g_1167,&g_1167,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_1167,(void*)0}}};
static volatile uint16_t g_1268 = 1UL;
static int32_t *g_1274 = &g_162;
static int16_t *g_1299[1][2] = {{&g_993.f5,&g_993.f5}};
static int16_t *g_1304 = (void*)0;
static struct S0 g_1311 = {0x4EL,0xA3L,0x9EA7D0B0L,1L,0x9DL,1L};



static struct S0  func_1(void);
static int32_t * func_2(int32_t * p_3, int64_t  p_4, uint16_t  p_5);
static uint16_t  func_17(uint16_t * p_18, int8_t  p_19, uint32_t  p_20);
static uint16_t * func_21(int32_t * p_22, uint8_t  p_23, int32_t * p_24, int32_t * p_25, uint32_t  p_26);
static union U1 * func_37(int32_t  p_38, int32_t ** p_39, int64_t  p_40, int32_t * p_41, int32_t * p_42);
static int32_t ** func_43(int32_t ** p_44, uint32_t  p_45);
static int32_t ** func_46(union U1 * p_47, int32_t  p_48, int32_t ** p_49, uint32_t  p_50, int32_t  p_51);
static int32_t ** func_56(int16_t  p_57, int32_t * p_58);
static int16_t  func_59(uint16_t * p_60, int8_t  p_61, uint64_t  p_62, int32_t ** p_63, int64_t  p_64);
static uint16_t * func_65(union U1 * p_66);




static struct S0  func_1(void)
{ 
    uint16_t *l_13 = &g_14[0][3][3];
    int16_t l_27 = 0L;
    int32_t *l_28[1];
    int32_t **l_29[3];
    uint16_t l_31 = 0x5D08L;
    int32_t l_1072 = (-9L);
    int16_t l_1226 = 6L;
    int32_t l_1227 = (-1L);
    int64_t l_1283 = 1L;
    int32_t *l_1284 = &l_1072;
    int32_t *l_1285 = (void*)0;
    int32_t *l_1286 = &g_12;
    uint32_t l_1291 = 0x4ED0ED19L;
    int32_t ****l_1294 = (void*)0;
    int16_t *l_1301 = &g_179;
    int16_t **l_1300 = &l_1301;
    int16_t *l_1303 = &l_27;
    int16_t **l_1302 = &l_1303;
    uint16_t l_1306 = 0x6D40L;
    int64_t *l_1307 = (void*)0;
    int64_t *l_1308 = (void*)0;
    int64_t *l_1309 = (void*)0;
    int64_t *l_1310 = &l_1283;
    int i;
    for (i = 0; i < 1; i++)
        l_28[i] = (void*)0;
    for (i = 0; i < 3; i++)
        l_29[i] = &l_28[0];
    g_1274 = func_2(g_6[1], ((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((((*l_13)++) | func_17(func_21(&g_7[6][0][3], l_27, (g_30 = l_28[0]), &g_7[6][0][0], (((l_31 >= g_12) >= g_12) & g_12)), l_1072, g_775[1][0][4])), g_458.f5)), l_1226)) <= l_1227), g_169[3][4][1].f0);
    (*g_1274) &= (safe_mul_func_uint16_t_u_u((*g_34), ((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((((*l_1286) = ((*l_1284) = (safe_lshift_func_int8_t_s_u(l_1283, 6)))) , (safe_add_func_uint64_t_u_u(2UL, (safe_mul_func_int8_t_s_s((&g_747 != &g_747), g_179))))), 7)), l_1291)) | 0x5E00L)));
    (*g_520) = (safe_mod_func_uint16_t_u_u((*g_34), ((*l_13) = ((l_1294 != (void*)0) || (g_522[5] = (safe_mod_func_int64_t_s_s((*g_313), (safe_mul_func_int8_t_s_s(((g_1304 = ((*l_1302) = ((*l_1300) = (g_1299[0][0] = (void*)0)))) != &g_179), (+((*l_1310) = (l_1306 ^ 0x076EL))))))))))));
    return g_1311;
}



static int32_t * func_2(int32_t * p_3, int64_t  p_4, uint16_t  p_5)
{ 
    uint8_t l_1236[5][3][5] = {{{0UL,0xD2L,0UL,0UL,0xD2L},{0UL,0UL,0x63L,0UL,0UL},{0xD2L,0UL,0UL,0xD2L,0UL}},{{0xEAL,0UL,0xEAL,0xF5L,0xEAL},{0xD2L,0xD2L,0UL,0UL,0UL},{0UL,0xF5L,0x63L,0xF5L,0UL}},{{0UL,0UL,0UL,0xD2L,0xD2L},{0xEAL,0xF5L,0xEAL,0UL,0xEAL},{0UL,0xD2L,0UL,0UL,0xD2L}},{{0UL,0UL,0x63L,0UL,0UL},{0xD2L,0UL,0UL,0xD2L,0UL},{0xEAL,0UL,0xEAL,0xF5L,0xEAL}},{{0xD2L,0xD2L,0UL,0UL,0UL},{0UL,0xF5L,0x63L,0xF5L,0UL},{0UL,0UL,0UL,0xD2L,0xD2L}}};
    int8_t l_1248 = 0L;
    int32_t l_1249 = 9L;
    int32_t *l_1250 = (void*)0;
    int32_t *l_1251 = &g_82[2][1][5];
    int32_t *l_1252 = (void*)0;
    int32_t l_1253 = 0xA4A2998EL;
    int32_t *l_1254 = (void*)0;
    int32_t *l_1255 = &l_1253;
    int32_t *l_1256 = &g_7[2][0][5];
    int32_t *l_1257 = (void*)0;
    int32_t *l_1258 = &g_162;
    int32_t *l_1259 = (void*)0;
    int32_t *l_1260 = &g_162;
    int32_t *l_1261 = &l_1253;
    int32_t *l_1262 = &g_82[0][0][2];
    int32_t *l_1263 = &g_7[6][0][3];
    int32_t *l_1264 = &g_7[6][0][3];
    int32_t *l_1265 = &l_1253;
    int32_t *l_1266 = &g_7[6][0][1];
    int32_t *l_1267[4][2] = {{&l_1249,&l_1249},{&l_1249,&l_1249},{&l_1249,&l_1249},{&l_1249,&l_1249}};
    uint32_t l_1271 = 9UL;
    int i, j, k;
    (*g_520) = ((safe_unary_minus_func_int16_t_s((-1L))) ^ (safe_rshift_func_uint8_t_u_s(((safe_add_func_int32_t_s_s((g_1020.f0 >= (safe_sub_func_uint16_t_u_u((+((0xCDC923F0L <= l_1236[4][1][2]) , ((safe_div_func_int32_t_s_s((safe_sub_func_uint64_t_u_u(((!p_4) != ((safe_mod_func_int16_t_s_s((((safe_sub_func_int64_t_s_s(l_1236[3][2][1], ((safe_mul_func_uint16_t_u_u(((0xD8L > 1UL) || 65526UL), p_5)) , 0x39BE36B82E2AC1A7LL))) ^ (-1L)) == l_1248), p_5)) , l_1236[4][1][2])), l_1236[4][1][2])), p_4)) , l_1236[4][1][2]))), p_5))), (*p_3))) != 0x25L), 7)));
    g_1268--;
    (*p_3) = (*p_3);
    l_1271--;
    (*l_1264) = (*p_3);
    return p_3;
}



static uint16_t  func_17(uint16_t * p_18, int8_t  p_19, uint32_t  p_20)
{ 
    int32_t *l_1080[7][6];
    uint8_t l_1113 = 0UL;
    int8_t l_1133 = 0x5FL;
    int8_t l_1160 = 0L;
    int32_t *****l_1179 = &g_563[1][3][2];
    uint32_t ** const ***l_1218 = &g_1166[0][2][2];
    int i, j;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
            l_1080[i][j] = &g_82[2][1][1];
    }
    for (p_19 = (-4); (p_19 <= 22); p_19 = safe_add_func_uint32_t_u_u(p_19, 3))
    { 
        uint64_t l_1077 = 0x1932BEDCB8663245LL;
        int64_t *l_1083 = &g_314;
        uint8_t *l_1087 = &g_188;
        int32_t l_1091 = 0xB174F06DL;
        int32_t l_1092 = 0xAF62203EL;
        int32_t l_1093 = 1L;
        int32_t l_1094 = 0xAE0D0749L;
        int32_t l_1105 = (-6L);
        int32_t l_1107 = (-10L);
        int32_t l_1108 = 0xE978FB9FL;
        int32_t l_1110 = (-1L);
        int32_t l_1111 = (-10L);
        int32_t l_1132[2][7][5] = {{{0xD86C0D61L,4L,0xD86C0D61L,4L,0xD86C0D61L},{1L,1L,1L,1L,1L},{0x49782495L,4L,0x49782495L,4L,0x49782495L},{1L,1L,1L,1L,1L},{0xD86C0D61L,4L,0xD86C0D61L,4L,0xD86C0D61L},{1L,1L,1L,1L,1L},{0x49782495L,4L,0x49782495L,4L,0x49782495L}},{{1L,1L,1L,1L,1L},{0xD86C0D61L,4L,0xD86C0D61L,4L,0xD86C0D61L},{1L,1L,1L,1L,1L},{0x49782495L,4L,0x49782495L,4L,0x49782495L},{1L,1L,1L,1L,1L},{0xD86C0D61L,4L,0xD86C0D61L,4L,0xD86C0D61L},{1L,1L,1L,1L,1L}}};
        int32_t *l_1144 = &l_1105;
        int i, j, k;
        for (g_598 = (-15); (g_598 < 59); ++g_598)
        { 
            l_1077--;
        }
        (*g_73) = l_1080[2][2];
        if (p_19)
            break;
        if ((((*l_1087) = (safe_mod_func_int64_t_s_s(((*l_1083) = 0x8B3A17ED917863DELL), (safe_add_func_int8_t_s_s((!0xBE6D5A1CDE1D634CLL), 9UL))))) , l_1077))
        { 
            int32_t l_1088 = 1L;
            int32_t l_1089 = 0xD6D35D4BL;
            int32_t l_1090[2];
            uint16_t l_1095 = 0x9710L;
            union U1 **l_1123 = (void*)0;
            uint8_t l_1127[5][1][7] = {{{0x25L,0x25L,248UL,3UL,3UL,248UL,3UL}},{{3UL,1UL,1UL,3UL,0x9AL,0x23L,3UL}},{{0x23L,3UL,0x9AL,0x9AL,3UL,0x23L,1UL}},{{3UL,3UL,248UL,0x25L,0x25L,248UL,3UL}},{{3UL,1UL,0x23L,3UL,0x9AL,0x9AL,3UL}}};
            int8_t l_1130 = 0x47L;
            uint8_t l_1135 = 0x98L;
            uint16_t l_1138 = 0x256AL;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1090[i] = 0x2F7138E3L;
            ++l_1095;
            for (g_135 = 0; (g_135 <= 4); g_135 += 1)
            { 
                int32_t l_1099[7][7] = {{0L,0L,0L,(-3L),(-3L),0L,0L},{1L,(-3L),0xEAAE6474L,0xEAAE6474L,(-3L),1L,(-3L)},{0L,(-3L),(-3L),0L,0L,0L,(-3L)},{2L,2L,1L,0xEAAE6474L,1L,2L,2L},{0x8B3A0BB4L,(-3L),0x04E94EE6L,(-3L),0x8B3A0BB4L,0x8B3A0BB4L,(-3L)},{0x80A9B369L,(-3L),0x80A9B369L,1L,1L,0x80A9B369L,(-3L)},{(-3L),0L,0x04E94EE6L,0x04E94EE6L,0L,(-3L),0L}};
                int32_t l_1102 = (-1L);
                int i, j;
                if ((g_522[g_135] , ((*g_520) = 0x9074BDD7L)))
                { 
                    int32_t l_1098 = 0L;
                    int32_t l_1100 = 0x6CD1E202L;
                    int32_t l_1101 = 9L;
                    int32_t l_1103 = 0x0369D1B0L;
                    int32_t l_1104 = 0x619B6B68L;
                    int32_t l_1106 = (-1L);
                    int32_t l_1109 = (-8L);
                    int32_t l_1112 = 0xC88CBE56L;
                    union U1 **l_1124 = (void*)0;
                    union U1 ***l_1125 = &l_1124;
                    uint32_t *l_1126 = &g_553;
                    --l_1113;
                    l_1104 |= ((safe_rshift_func_uint8_t_u_s((((l_1110 |= l_1092) != 0xC7DAEFEAL) , (l_1094 < (((*l_1126) = ((safe_mod_func_int64_t_s_s(((*g_313) = (g_458.f1 & ((safe_mul_func_int16_t_s_s(((((+(l_1123 == ((*l_1125) = l_1124))) || l_1092) == l_1094) > g_7[3][0][3]), 5UL)) , p_20))), 5UL)) > 0x6866C7EAD8C0C7C8LL)) < p_20))), l_1094)) , (*g_520));
                    l_1127[0][0][2] ^= p_20;
                }
                else
                { 
                    int64_t l_1128 = 0L;
                    int32_t l_1129 = 0xAD56DF2FL;
                    int32_t l_1131 = (-10L);
                    int32_t l_1134[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1134[i] = 0x025C2CEAL;
                    l_1135--;
                }
                for (l_1102 = 4; (l_1102 >= 0); l_1102 -= 1)
                { 
                    uint32_t l_1142 = 0UL;
                    uint32_t *l_1143 = (void*)0;
                    ++l_1138;
                    if (l_1110)
                        continue;
                    (*g_520) ^= (l_1099[4][6] <= (!l_1142));
                    l_1144 = ((((void*)0 != l_1143) , 0xF257L) , &l_1090[1]);
                }
                for (g_314 = 0; (g_314 <= 4); g_314 += 1)
                { 
                    int32_t **l_1145 = &l_1144;
                    (*g_73) = ((*l_1145) = &l_1099[2][1]);
                    return l_1127[0][0][5];
                }
            }
        }
        else
        { 
            uint32_t l_1146[6][6][7] = {{{0xFC238C28L,1UL,8UL,0x718F7886L,0xE4D082BFL,0x1FBE9B34L,18446744073709551615UL},{0xB714EB8FL,0xCC895A5AL,0x83284D5CL,0x7B686CAFL,8UL,0x26E32ED8L,0x2325D4FAL},{1UL,0x19535246L,0x8A8DC98DL,18446744073709551615UL,0UL,18446744073709551615UL,1UL},{1UL,18446744073709551615UL,1UL,0xCC895A5AL,0xFB61DB82L,0x325816C5L,0x19535246L},{0xB714EB8FL,0xF6A99E12L,18446744073709551615UL,9UL,0xFC238C28L,18446744073709551615UL,0x87246353L},{0xDEB717DEL,18446744073709551615UL,0x19535246L,0x2FABA004L,0x0906EB1BL,0x0906EB1BL,0x2FABA004L}},{{18446744073709551613UL,0xDEB717DEL,18446744073709551613UL,0x81CF9161L,0x286F01CAL,0xFC238C28L,9UL},{0x84DADB01L,0UL,18446744073709551615UL,0xE4D082BFL,1UL,0xCC895A5AL,18446744073709551615UL},{0x81CF9161L,1UL,0x8A8DC98DL,0xF6A99E12L,18446744073709551615UL,0xFC238C28L,0x718F7886L},{0xF6BF01ABL,0xE8DDDF53L,0x2EF0233CL,0UL,9UL,0x0906EB1BL,1UL},{0UL,18446744073709551611UL,0x1FBE9B34L,0x325816C5L,6UL,18446744073709551615UL,0x1CA66E51L},{18446744073709551611UL,18446744073709551612UL,0x807AC15CL,1UL,5UL,0x2FABA004L,0xE8DDDF53L}},{{1UL,0x2FABA004L,9UL,1UL,18446744073709551615UL,18446744073709551609UL,0x325816C5L},{18446744073709551615UL,0xF23F577CL,0UL,1UL,0x84DADB01L,18446744073709551608UL,0x1ACD87FDL},{0x5E7705C0L,0x422C7FE5L,9UL,1UL,18446744073709551608UL,0x2325D4FAL,0xFC238C28L},{9UL,1UL,8UL,0x325816C5L,18446744073709551615UL,0x04F9C78DL,18446744073709551611UL},{8UL,18446744073709551613UL,0UL,0UL,18446744073709551613UL,8UL,18446744073709551611UL},{18446744073709551608UL,0UL,18446744073709551608UL,0xF6A99E12L,0xA733E9C2L,0xDCA57D51L,0x286F01CAL}},{{0x718F7886L,0xF6A99E12L,0x87246353L,0xE4D082BFL,0UL,18446744073709551615UL,0xC672359DL},{18446744073709551609UL,0UL,0xC672359DL,0x81CF9161L,0UL,1UL,0xF6BF01ABL},{0x26E32ED8L,18446744073709551613UL,0UL,0x2FABA004L,0xFB61DB82L,18446744073709551615UL,8UL},{0xC672359DL,1UL,0x5DF8A167L,0x286F01CAL,1UL,0xFB61DB82L,0x0906EB1BL},{0xB35C9025L,0x422C7FE5L,0UL,0xFB61DB82L,0xC672359DL,18446744073709551615UL,0x81CF9161L},{0xDCA57D51L,0xF23F577CL,1UL,0xB714EB8FL,18446744073709551608UL,0x89AF088BL,0x81CF9161L}},{{0x422C7FE5L,0x2FABA004L,18446744073709551615UL,0x1ACD87FDL,0x81CF9161L,0xB714EB8FL,0x0906EB1BL},{0x19535246L,18446744073709551612UL,0x967B3A98L,18446744073709551608UL,1UL,0x286F01CAL,8UL},{0UL,18446744073709551611UL,0xF6BF01ABL,0x422C7FE5L,0xE4D082BFL,0x422C7FE5L,0xF6BF01ABL},{0xE8DDDF53L,0xE8DDDF53L,0xCC895A5AL,0x8A8DC98DL,0xB35C9025L,1UL,0xC672359DL},{1UL,1UL,0xE8DDDF53L,0UL,0x26E32ED8L,18446744073709551615UL,0x286F01CAL},{0UL,0UL,0xDEB717DEL,0UL,0xB35C9025L,9UL,18446744073709551611UL}},{{1UL,0xDEB717DEL,18446744073709551608UL,0x2EF0233CL,0xE4D082BFL,6UL,18446744073709551611UL},{0UL,18446744073709551615UL,0x89AF088BL,2UL,1UL,0x84DADB01L,0xDEB717DEL},{0x2FABA004L,1UL,2UL,18446744073709551609UL,0x87246353L,6UL,0x422C7FE5L},{18446744073709551615UL,18446744073709551608UL,8UL,0x84DADB01L,0xE8DDDF53L,0x422C7FE5L,0x2FABA004L},{0x84DADB01L,0UL,8UL,0xA733E9C2L,0x1FBE9B34L,0x2325D4FAL,1UL},{5UL,0xDCA57D51L,2UL,0xF23F577CL,0x1CA66E51L,0x5E7705C0L,1UL}}};
            int32_t l_1153[4][5] = {{(-5L),1L,(-5L),3L,0x9AB2FA5FL},{(-9L),2L,0x9AB2FA5FL,2L,(-9L)},{(-5L),2L,1L,(-9L),1L},{1L,1L,0x9AB2FA5FL,(-9L),6L}};
            int32_t l_1181 = 7L;
            int32_t *l_1222 = &g_82[2][1][5];
            int i, j, k;
            if ((*l_1144))
                break;
            if (l_1146[1][0][4])
            { 
                int32_t l_1148 = 8L;
                int32_t l_1163 = 0x9EF7A30DL;
                if ((g_1147 , (-8L)))
                { 
                    uint64_t *l_1157[7][1] = {{&g_678},{&g_598},{&g_678},{&g_598},{&g_678},{&g_598},{&g_678}};
                    int32_t l_1161 = 0x25DB1B5EL;
                    int16_t *l_1162[4];
                    int i, j;
                    for (i = 0; i < 4; i++)
                        l_1162[i] = &g_522[3];
                    (*l_1144) = ((l_1148 ^ (l_1163 ^= (g_995.f5 = (l_1161 = (safe_lshift_func_int16_t_s_u((g_1151[3] , (g_1152[1][2][3] , (((((l_1153[1][0] = (&g_655 == &l_1146[1][0][4])) && ((safe_div_func_uint64_t_u_u(((g_1156 || (g_678--)) < (((((l_1160 && (*l_1144)) != l_1153[1][3]) >= l_1153[1][2]) > g_133) || p_19)), 0x0E50033B6CFF2637LL)) ^ l_1161)) & g_165.f0) , (*l_1144)) <= 3L))), l_1146[1][0][4])))))) >= p_19);
                    l_1080[2][2] = l_1080[2][2];
                    return (*g_34);
                }
                else
                { 
                    (*l_1144) |= 0L;
                    return (*g_34);
                }
            }
            else
            { 
                uint32_t ** const **l_1168 = &g_1167;
                int32_t l_1186 = 0xF58D1967L;
                for (g_1012 = 4; (g_1012 >= 0); g_1012 -= 1)
                { 
                    int8_t l_1178 = 0L;
                    int32_t *l_1180 = &g_12;
                    struct S0 *l_1212[3][7] = {{&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1]},{&g_169[3][4][1],&g_458,&g_169[3][4][1],&g_458,&g_169[3][4][1],&g_458,&g_169[3][4][1]},{&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1]}};
                    uint8_t *l_1213 = &l_1113;
                    union U1 **l_1214 = (void*)0;
                    union U1 **l_1215 = &g_1071[3][1];
                    int i, j;
                    l_1181 ^= (((((void*)0 != &g_313) > (safe_lshift_func_int16_t_s_s(g_995.f4, ((l_1168 = g_1166[4][2][1]) != ((((*l_1180) = (((safe_mod_func_int16_t_s_s((1L <= (safe_mul_func_int16_t_s_s((p_20 >= ((((safe_div_func_int32_t_s_s(((*l_1144) = (((+(safe_div_func_int16_t_s_s((-5L), (*g_34)))) , l_1178) ^ p_20)), p_19)) <= l_1153[3][4]) > p_20) , p_19)), g_655))), (-5L))) , l_1179) != l_1179)) , 0x67E4707DL) , (void*)0))))) != g_522[5]) <= 0xE971L);
                    (*l_1144) |= (safe_sub_func_int16_t_s_s(8L, (*p_18)));
                    (*g_520) |= ((void*)0 != (*l_1179));
                    (*l_1215) = ((safe_lshift_func_int8_t_s_s((l_1186 > (safe_mul_func_int16_t_s_s((safe_sub_func_int32_t_s_s((0UL < (safe_mod_func_uint8_t_u_u(((*l_1213) = ((*l_1087) = (((safe_add_func_uint32_t_u_u((0xED77L > (safe_lshift_func_uint8_t_u_s(((((((safe_div_func_int32_t_s_s(((safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((l_1178 ^ ((safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s(((safe_mod_func_int16_t_s_s((~p_19), (safe_mul_func_uint16_t_u_u((l_1212[1][5] != l_1212[1][5]), g_53.f0)))) == p_20), p_20)), l_1186)) , g_1020.f0)) <= (*p_18)), 251UL)), 4)) ^ (*p_18)), p_19)) <= 0x20L) > l_1186) | g_169[3][4][1].f5) && 6UL) != (*l_1144)), 1))), g_82[0][1][1])) <= 0L) , 0x50L))), 0x85L))), p_19)), 0xE6A7L))), 6)) , (void*)0);
                }
            }
            for (g_188 = 0; (g_188 != 30); g_188 = safe_add_func_uint64_t_u_u(g_188, 5))
            { 
                uint32_t l_1219 = 0x94141FB4L;
                l_1218 = &g_1166[4][2][1];
                l_1219--;
                l_1222 = &l_1108;
            }
        }
    }
    for (g_170 = 0; (g_170 > 41); g_170 = safe_add_func_uint16_t_u_u(g_170, 5))
    { 
        int32_t *l_1225[4][3] = {{&g_775[0][1][1],&g_775[0][1][1],&g_82[6][0][4]},{&g_775[0][1][1],&g_775[0][1][1],&g_82[6][0][4]},{&g_775[0][1][1],&g_775[0][1][1],&g_82[6][0][4]},{&g_775[0][1][1],&g_775[0][1][1],&g_82[6][0][4]}};
        int i, j;
        l_1225[2][2] = l_1225[1][0];
        return (*p_18);
    }
    return (*g_34);
}



static uint16_t * func_21(int32_t * p_22, uint8_t  p_23, int32_t * p_24, int32_t * p_25, uint32_t  p_26)
{ 
    uint64_t l_36 = 0x6C28CBD6CD538770LL;
    union U1 *l_52 = &g_53;
    const int32_t ***l_75 = &g_73;
    uint16_t **l_102 = &g_34;
    uint16_t l_103 = 0x40BDL;
    int16_t *l_521 = &g_522[5];
    int32_t **l_532 = &g_520;
    int32_t ***l_531 = &l_532;
    int32_t *l_533 = (void*)0;
    int32_t *l_534[7][2][1];
    int32_t l_535 = 0x50E4DEC4L;
    int32_t **l_732 = (void*)0;
    int32_t *l_733 = &g_734;
    union U1 **l_1069 = (void*)0;
    int i, j, k;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_534[i][j][k] = &g_12;
        }
    }
    (*p_22) = (&g_7[5][0][2] == (void*)0);
    for (p_26 = 27; (p_26 <= 6); --p_26)
    { 
        return g_34;
    }
    l_36 = (g_7[3][0][4] & (p_25 == p_22));
    (*g_1070) = func_37(p_23, (l_732 = func_43(func_46(l_52, (l_535 = ((g_35 < g_53.f0) & ((*p_22) = (safe_mod_func_uint8_t_u_u((((((*l_531) = func_56(((*l_521) ^= func_59(((*l_102) = func_65(((safe_mul_func_uint16_t_u_u(((((safe_mul_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_u((((((*l_75) = g_73) != (void*)0) , (249UL & 4UL)) == (*p_25)), p_23)) && g_53.f0) , p_23), g_12)) , g_7[6][0][3]) && 0xE1L) <= p_26), 0x8998L)) , (void*)0))), p_23, g_35, &g_6[2], l_103)), &g_162)) != (void*)0) , (*l_102)) != &l_103), l_103))))), &g_6[1], p_23, p_23), g_286)), g_678, p_24, l_733);
    return (*l_102);
}



static union U1 * func_37(int32_t  p_38, int32_t ** p_39, int64_t  p_40, int32_t * p_41, int32_t * p_42)
{ 
    uint32_t l_738 = 0x791F5623L;
    const struct S0 *l_743 = &g_458;
    const struct S0 **l_742 = &l_743;
    struct S0 *l_745[6][4][4] = {{{&g_169[3][4][1],&g_169[3][4][1],&g_165,&g_458},{&g_169[2][2][3],&g_165,&g_169[3][4][1],&g_165},{&g_169[3][4][1],&g_169[3][4][1],&g_165,&g_169[3][4][1]},{&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1],&g_165}},{{&g_169[3][4][1],&g_165,&g_458,&g_458},{&g_458,&g_169[3][4][1],&g_169[3][4][1],&g_165},{&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1]},{&g_458,&g_165,&g_458,&g_169[3][4][1]}},{{&g_169[3][4][1],(void*)0,&g_169[3][4][1],&g_165},{&g_169[3][4][1],&g_165,&g_165,&g_165},{&g_169[3][4][1],(void*)0,&g_169[3][4][1],&g_169[3][4][1]},{&g_169[2][2][3],&g_165,&g_165,&g_169[3][4][1]}},{{&g_169[3][4][1],&g_169[3][4][1],&g_165,&g_165},{&g_169[3][4][1],&g_169[3][4][1],&g_165,&g_458},{&g_169[2][2][3],&g_165,&g_169[3][4][1],&g_165},{&g_169[3][4][1],&g_169[3][4][1],&g_165,&g_169[3][4][1]}},{{&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1],&g_165},{&g_169[3][4][1],&g_165,&g_458,&g_458},{&g_458,&g_169[3][4][1],&g_169[3][4][1],&g_165},{&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1],&g_169[3][4][1]}},{{&g_458,&g_165,&g_458,&g_169[3][4][1]},{&g_169[3][4][1],(void*)0,&g_169[3][4][1],&g_165},{&g_169[3][4][1],&g_165,&g_165,&g_165},{&g_169[3][4][1],(void*)0,&g_169[3][4][1],&g_169[3][4][1]}}};
    struct S0 **l_744 = &l_745[4][1][1];
    struct S0 ***l_746[3][4][7] = {{{&l_744,&l_744,(void*)0,(void*)0,&l_744,&l_744,&l_744},{(void*)0,(void*)0,(void*)0,(void*)0,&l_744,(void*)0,(void*)0},{&l_744,&l_744,(void*)0,&l_744,(void*)0,&l_744,&l_744},{&l_744,(void*)0,&l_744,(void*)0,&l_744,&l_744,(void*)0}},{{(void*)0,&l_744,(void*)0,(void*)0,(void*)0,(void*)0,&l_744},{(void*)0,&l_744,&l_744,&l_744,&l_744,(void*)0,&l_744},{(void*)0,(void*)0,(void*)0,(void*)0,&l_744,(void*)0,(void*)0},{&l_744,&l_744,(void*)0,&l_744,(void*)0,&l_744,&l_744}},{{&l_744,(void*)0,&l_744,(void*)0,&l_744,&l_744,(void*)0},{(void*)0,&l_744,(void*)0,(void*)0,(void*)0,(void*)0,&l_744},{(void*)0,&l_744,&l_744,&l_744,&l_744,(void*)0,&l_744},{(void*)0,(void*)0,(void*)0,(void*)0,&l_744,(void*)0,(void*)0}}};
    int32_t *****l_778 = &g_558[2][2][1];
    int32_t l_779 = 0xE4E6D71AL;
    union U1 *l_781 = &g_53;
    uint16_t l_782 = 0x02D7L;
    const uint32_t *l_830 = &g_553;
    uint32_t l_852[2];
    int32_t l_862 = 1L;
    int32_t l_865 = 0L;
    int32_t l_867[2];
    int16_t l_880 = 1L;
    int64_t l_906 = 0xFB5BFB2B675ECED3LL;
    uint32_t l_922 = 0x33AF9E46L;
    struct S0 ***l_954 = (void*)0;
    uint32_t l_986 = 4294967290UL;
    int64_t **l_1017 = (void*)0;
    int32_t l_1048[1];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_852[i] = 18446744073709551610UL;
    for (i = 0; i < 2; i++)
        l_867[i] = 1L;
    for (i = 0; i < 1; i++)
        l_1048[i] = 0x5ADD7176L;
lbl_758:
    (*p_42) = (((safe_add_func_uint8_t_u_u((~l_738), ((~(safe_mod_func_int16_t_s_s((g_165.f5 = ((l_742 == (g_747 = l_744)) != (((safe_mul_func_uint8_t_u_u(((safe_mul_func_int32_t_s_s((*p_42), (0UL > (-10L)))) == ((~((safe_div_func_uint64_t_u_u((((l_738 > l_738) , 0x41L) ^ p_40), 18446744073709551615UL)) && g_7[0][0][5])) != l_738)), 3L)) && 0xAA7AL) < 1UL))), 0x5158L))) > p_38))) , l_738) <= (*g_313));
lbl_1018:
    for (g_165.f5 = (-19); (g_165.f5 == 23); ++g_165.f5)
    { 
        int32_t ***l_767 = &g_629;
        int32_t *** const *l_766 = &l_767;
        int32_t l_774 = (-9L);
        int16_t *l_780 = &g_179;
        if (p_38)
            goto lbl_758;
        (*p_42) = ((0xBB53L < ((safe_div_func_int8_t_s_s(((safe_unary_minus_func_int16_t_s((safe_rshift_func_uint8_t_u_s(((((((safe_sub_func_int16_t_s_s((g_458.f1 >= ((void*)0 != l_766)), ((*l_780) ^= (((((safe_sub_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((safe_sub_func_int32_t_s_s(l_774, g_775[1][0][4])), (safe_mod_func_int64_t_s_s(((void*)0 != l_778), l_779)))), p_40)) ^ p_40) > p_40) & g_82[2][1][5]) >= 1UL)))) || 0xF657L) | l_738) , (void*)0) != &p_39) , 0UL), p_40)))) > p_40), 0x1BL)) , 0x4D4DL)) < p_40);
        return l_781;
    }
    if (((*g_520) = l_782))
    { 
        uint8_t *l_787[1];
        uint8_t l_788 = 252UL;
        int32_t l_794 = (-5L);
        uint64_t *l_796[5][7] = {{&g_598,&g_598,(void*)0,&g_598,&g_598,(void*)0,&g_598},{&g_598,(void*)0,(void*)0,&g_598,(void*)0,(void*)0,&g_598},{(void*)0,&g_598,(void*)0,(void*)0,&g_598,(void*)0,(void*)0},{&g_598,&g_598,(void*)0,&g_598,&g_598,(void*)0,&g_598},{&g_598,(void*)0,(void*)0,&g_598,(void*)0,(void*)0,&g_598}};
        uint32_t l_797 = 0UL;
        const uint8_t *l_850[3];
        const uint8_t **l_849 = &l_850[2];
        int32_t l_863 = 0xC5279A3EL;
        int32_t l_864 = 1L;
        int32_t l_868 = 0xD40CEAE5L;
        int16_t l_870 = 0x2FD6L;
        int32_t l_873[3][6][4] = {{{(-1L),0x14ADAD79L,(-1L),0L},{0x2CD46C16L,0x14ADAD79L,0x906CE59EL,0x859A7A69L},{0x14ADAD79L,(-1L),(-1L),0x14ADAD79L},{(-1L),0x859A7A69L,(-1L),0L},{0x14ADAD79L,0x2CD46C16L,0x906CE59EL,0x2CD46C16L},{0x2CD46C16L,(-1L),(-1L),0x2CD46C16L}},{{(-1L),0x2CD46C16L,0L,0L},{0x859A7A69L,0x859A7A69L,0x906CE59EL,0x14ADAD79L},{0x859A7A69L,(-1L),0L,0x859A7A69L},{(-1L),0x14ADAD79L,(-1L),0L},{0x2CD46C16L,0x14ADAD79L,0x906CE59EL,0x859A7A69L},{0x14ADAD79L,(-1L),(-1L),0x14ADAD79L}},{{(-1L),0x859A7A69L,(-1L),0L},{0x14ADAD79L,0x2CD46C16L,0x906CE59EL,0x2CD46C16L},{0x2CD46C16L,(-1L),(-1L),0x2CD46C16L},{(-1L),0x2CD46C16L,0L,0L},{0x859A7A69L,0x859A7A69L,0x906CE59EL,0x14ADAD79L},{0x859A7A69L,(-1L),0L,0x859A7A69L}}};
        uint8_t l_877[6] = {0UL,255UL,0UL,0UL,255UL,0UL};
        int32_t l_898 = 0L;
        int32_t l_904 = 0x3C71D548L;
        int8_t l_905 = 0xE4L;
        int32_t l_907 = 0x755A6179L;
        int64_t l_925 = 0x6B638403BCAEB339LL;
        union U1 *l_926 = &g_53;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_787[i] = &g_188;
        for (i = 0; i < 3; i++)
            l_850[i] = &g_165.f0;
        if ((safe_unary_minus_func_int8_t_s((((~(safe_rshift_func_uint8_t_u_s((l_788++), (+((safe_mod_func_uint32_t_u_u(l_794, (+(p_40 >= (0x94L || ((g_522[5] , &g_598) == (void*)0)))))) && (++l_797)))))) == (safe_mod_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((-10L), p_40)) > g_169[3][4][1].f5), l_794)), g_312))) <= p_38))))
        { 
            union U1 **l_806 = &l_781;
            int32_t l_817 = 0xFA003973L;
            int16_t *l_820 = &g_522[5];
            int64_t *l_826[1];
            int64_t * const *l_825 = &l_826[0];
            uint32_t ***l_853 = (void*)0;
            int32_t l_866[6];
            int8_t l_869 = (-1L);
            int i;
            for (i = 0; i < 1; i++)
                l_826[i] = &g_314;
            for (i = 0; i < 6; i++)
                l_866[i] = 0xE47DA4B9L;
            (*l_806) = l_781;
            for (g_35 = 0; (g_35 <= 12); ++g_35)
            { 
                int64_t *l_809[2][7][7] = {{{&g_314,&g_314,(void*)0,&g_314,(void*)0,&g_314,&g_314},{&g_314,&g_314,&g_314,&g_314,&g_314,&g_314,&g_314},{&g_314,&g_314,(void*)0,&g_314,(void*)0,&g_314,&g_314},{&g_314,&g_314,&g_314,&g_314,&g_314,&g_314,&g_314},{&g_314,&g_314,(void*)0,&g_314,(void*)0,&g_314,&g_314},{&g_314,&g_314,&g_314,&g_314,&g_314,&g_314,&g_314},{&g_314,&g_314,(void*)0,&g_314,(void*)0,&g_314,&g_314}},{{&g_314,&g_314,&g_314,&g_314,&g_314,&g_314,&g_314},{&g_314,&g_314,(void*)0,&g_314,(void*)0,&g_314,&g_314},{&g_314,&g_314,&g_314,&g_314,&g_314,&g_314,&g_314},{&g_314,&g_314,(void*)0,&g_314,(void*)0,&g_314,&g_314},{&g_314,&g_314,&g_314,&g_314,&g_314,&g_314,&g_314},{&g_314,&g_314,(void*)0,&g_314,(void*)0,&g_314,&g_314},{&g_314,&g_314,&g_314,&g_314,&g_314,&g_314,&g_314}}};
                int16_t *l_818 = &g_179;
                uint8_t *l_819 = &g_188;
                int i, j, k;
                (**p_39) ^= ((((p_40 = (-1L)) < (&l_788 == ((safe_rshift_func_int8_t_s_u(((safe_lshift_func_int16_t_s_u(((*l_818) = (l_817 = (!(safe_add_func_uint16_t_u_u((0x6AA33D91L | 0x3740136AL), (g_35 & 0x719FF0E324809ED5LL)))))), 8)) >= 0xC265BD939F34D583LL), g_169[3][4][1].f4)) , l_819))) | 9L) , 0x66142C5BL);
            }
            for (p_38 = 0; (p_38 <= 6); p_38 += 1)
            { 
                return &g_423;
            }
            (**p_39) = (p_38 < ((*l_820) = (-1L)));
            for (g_678 = 17; (g_678 <= 4); g_678 = safe_sub_func_uint64_t_u_u(g_678, 9))
            { 
                int32_t l_838 = (-1L);
                int32_t l_871 = 1L;
                int32_t l_872 = 0x4E012196L;
                int32_t l_874 = 0xAD560B3DL;
                int32_t l_875 = 0xA0DD434EL;
                int32_t l_876 = 0x6A9E0EEFL;
                uint32_t l_881 = 0UL;
                for (g_12 = 14; (g_12 < (-18)); g_12 = safe_sub_func_int64_t_s_s(g_12, 4))
                { 
                    int64_t * const *l_827 = (void*)0;
                    uint32_t *l_831 = &l_738;
                    const int8_t *l_837 = (void*)0;
                    const int8_t **l_836 = &l_837;
                    l_827 = l_825;
                    (*l_742) = (*g_747);
                    (**p_39) = (safe_add_func_uint32_t_u_u((((*l_831) = (&g_553 == (l_830 = l_830))) || (safe_lshift_func_int8_t_s_s((((1L && ((((safe_div_func_uint32_t_u_u(l_817, l_817)) < ((void*)0 != l_836)) | 18446744073709551612UL) , l_788)) != p_40) == l_838), 6))), l_788));
                }
                if ((g_169[3][4][1].f0 ^ g_165.f0))
                { 
                    int16_t *l_848 = &g_169[3][4][1].f5;
                    int32_t l_851 = 0xF215E7D6L;
                    uint32_t ****l_854 = &l_853;
                    int32_t *l_855 = (void*)0;
                    int32_t *l_856 = &l_851;
                    int32_t *l_857 = &l_817;
                    int32_t *l_858 = &l_817;
                    int32_t *l_859 = &g_775[1][0][4];
                    int32_t *l_860 = &g_162;
                    int32_t *l_861[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_861[i] = &g_7[6][0][3];
                    (*l_854) = (((safe_sub_func_int32_t_s_s((**p_39), (((p_40 ^ (2L >= (l_794 = ((((*g_34) = ((safe_add_func_int64_t_s_s(((safe_rshift_func_int16_t_s_s((safe_add_func_int64_t_s_s((((((+((((*l_848) ^= ((*l_820) &= p_40)) == (((void*)0 == l_849) , g_655)) , 0x78L)) <= (*g_313)) < l_851) == l_852[0]) || g_775[0][1][5]), g_12)), p_38)) > 0xD0L), g_458.f5)) , 0x09EFL)) || 0UL) == 0x3AE25426D99FF533LL)))) , g_79[0]) , g_598))) & g_179) , l_853);
                    (*g_73) = &l_851;
                    l_877[5]++;
                    l_881--;
                    return &g_423;
                }
                else
                { 
                    uint32_t l_884 = 18446744073709551615UL;
                    (*g_73) = &l_874;
                    l_884--;
                }
                for (g_734 = (-13); (g_734 < (-4)); ++g_734)
                { 
                    return l_781;
                }
            }
        }
        else
        { 
            int32_t *l_889 = &g_7[6][0][3];
            int32_t *l_890 = &g_7[6][0][3];
            int32_t *l_891 = &l_867[0];
            int32_t *l_892 = (void*)0;
            int32_t *l_893 = &l_873[0][5][0];
            int32_t *l_894 = &l_794;
            int32_t *l_895 = &l_867[0];
            int32_t *l_896 = &l_865;
            int32_t *l_897[2];
            int16_t l_899 = 0xD386L;
            uint16_t l_901 = 0xE0F5L;
            uint8_t l_908[5] = {0UL,0UL,0UL,0UL,0UL};
            int16_t *l_917 = &g_179;
            int i;
            for (i = 0; i < 2; i++)
                l_897[i] = &l_873[0][3][1];
            l_901--;
            l_908[3]--;
            (*l_889) &= ((safe_div_func_int64_t_s_s(p_40, (((safe_mul_func_uint8_t_u_u((((~(!(((0xE495L > ((*l_917) = 0x7E27L)) & (safe_mul_func_uint16_t_u_u((((safe_add_func_int8_t_s_s(0x8FL, (l_898 &= (l_922 == g_522[1])))) > (safe_mul_func_int16_t_s_s((0xF023BD3BL <= l_870), (*g_34)))) | p_38), p_40))) ^ 65535UL))) || l_925) < p_38), (*l_896))) >= p_38) & p_40))) < p_38);
            return l_926;
        }
        for (g_98 = 0; (g_98 < (-18)); --g_98)
        { 
            for (l_863 = 0; (l_863 <= 2); l_863 += 1)
            { 
                return &g_53;
            }
            return l_926;
        }
    }
    else
    { 
        uint32_t l_929 = 1UL;
        uint16_t *l_956 = &g_170;
        int32_t *****l_965 = &g_563[1][0][0];
        int32_t l_975 = (-1L);
        int32_t l_977 = (-6L);
        int32_t l_982 = 1L;
        int32_t l_984[4][3][4] = {{{0x8DFDCF9DL,0x0DC4CADBL,(-1L),(-1L)},{0x9846B9CFL,0x9846B9CFL,0x8DFDCF9DL,(-1L)},{(-1L),0x0DC4CADBL,(-1L),0x8DFDCF9DL}},{{(-1L),0x8DFDCF9DL,0x8DFDCF9DL,(-1L)},{0x9846B9CFL,0x8DFDCF9DL,(-1L),0x8DFDCF9DL},{0x8DFDCF9DL,0x0DC4CADBL,(-1L),(-1L)}},{{0x9846B9CFL,0x9846B9CFL,0x8DFDCF9DL,(-1L)},{(-1L),0x0DC4CADBL,(-1L),0x8DFDCF9DL},{(-1L),0x8DFDCF9DL,0x8DFDCF9DL,(-1L)}},{{0x9846B9CFL,0x8DFDCF9DL,(-1L),0x8DFDCF9DL},{0x8DFDCF9DL,0x0DC4CADBL,(-1L),(-1L)},{0x9846B9CFL,0x9846B9CFL,0x8DFDCF9DL,(-1L)}}};
        int32_t ** const * const l_1016 = (void*)0;
        int32_t ** const * const *l_1015 = &l_1016;
        int8_t l_1042 = 4L;
        int32_t **l_1058 = &g_630;
        int32_t ***l_1059 = &l_1058;
        int32_t **l_1064[1];
        int32_t ***l_1063 = &l_1064[0];
        int32_t **l_1065[4][6][5] = {{{(void*)0,&g_520,(void*)0,&g_520,&g_6[3]},{&g_6[4],(void*)0,&g_6[1],(void*)0,(void*)0},{&g_6[1],(void*)0,&g_520,(void*)0,&g_6[1]},{&g_6[1],&g_6[4],(void*)0,&g_6[3],(void*)0},{&g_6[4],&g_30,(void*)0,(void*)0,&g_520},{(void*)0,(void*)0,&g_30,&g_6[4],(void*)0}},{{&g_6[3],(void*)0,&g_6[4],&g_6[1],&g_6[1]},{(void*)0,&g_520,(void*)0,&g_6[1],(void*)0},{&g_520,(void*)0,&g_6[1],&g_520,(void*)0},{&g_6[2],(void*)0,&g_30,&g_6[1],&g_520},{&g_6[3],(void*)0,&g_6[1],(void*)0,&g_6[3]},{(void*)0,&g_520,(void*)0,(void*)0,&g_520}},{{&g_520,&g_520,&g_520,&g_520,&g_30},{&g_6[3],(void*)0,&g_6[3],&g_6[2],&g_6[4]},{&g_6[1],(void*)0,&g_6[3],&g_6[3],(void*)0},{&g_6[3],(void*)0,&g_6[1],(void*)0,&g_520},{&g_520,&g_6[2],&g_6[2],&g_520,&g_520},{(void*)0,&g_6[1],(void*)0,&g_6[3],(void*)0}},{{&g_6[3],&g_6[3],(void*)0,&g_6[1],&g_6[4]},{&g_6[2],&g_6[3],(void*)0,&g_6[3],&g_30},{&g_520,&g_520,&g_520,&g_520,&g_520},{(void*)0,(void*)0,&g_520,(void*)0,&g_6[3]},{(void*)0,&g_6[1],(void*)0,&g_6[3],&g_520},{&g_6[1],&g_30,(void*)0,&g_6[2],(void*)0}}};
        int32_t ***l_1066 = &l_1065[1][1][2];
        int32_t **l_1068[6] = {&g_6[1],&g_6[1],&g_520,&g_6[1],&g_6[1],&g_520};
        int32_t ***l_1067 = &l_1068[0];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1064[i] = &g_6[3];
        (*g_520) &= l_929;
lbl_1019:
        for (g_12 = (-14); (g_12 == (-7)); g_12++)
        { 
            int64_t l_936[3][5][7] = {{{0x07923009CDEA4940LL,(-1L),0x86F7239149683DA8LL,(-1L),(-1L),0x86F7239149683DA8LL,(-1L)},{0x07923009CDEA4940LL,1L,0x737ED5132D9B26BDLL,0x8439AA3CEDFDB067LL,0x51E39BF42E2ECF89LL,0L,0x8439AA3CEDFDB067LL},{0L,0L,(-8L),0L,0x6664FE9559D0315BLL,1L,1L},{0x6664FE9559D0315BLL,0x07923009CDEA4940LL,0x86F7239149683DA8LL,0x8439AA3CEDFDB067LL,0L,1L,(-5L)},{(-5L),1L,0x51E39BF42E2ECF89LL,(-1L),0x51E39BF42E2ECF89LL,1L,(-5L)}},{{0x737ED5132D9B26BDLL,0x324858FCB9C01BB3LL,(-1L),0x51E39BF42E2ECF89LL,(-5L),0xB1D29E7487E2C467LL,1L},{0x324858FCB9C01BB3LL,(-1L),1L,0x6664FE9559D0315BLL,0x07923009CDEA4940LL,0x86F7239149683DA8LL,0x8439AA3CEDFDB067LL},{0L,1L,(-1L),0L,0L,0L,(-1L)},{0L,0x87A8B5632B50C1EALL,0x51E39BF42E2ECF89LL,0x51E39BF42E2ECF89LL,0x87A8B5632B50C1EALL,0L,1L},{0x8439AA3CEDFDB067LL,0x6664FE9559D0315BLL,0x86F7239149683DA8LL,(-5L),0x324858FCB9C01BB3LL,0x86F7239149683DA8LL,0L}},{{0x87A8B5632B50C1EALL,1L,(-8L),0x07923009CDEA4940LL,0x51E39BF42E2ECF89LL,0xB1D29E7487E2C467LL,0x07923009CDEA4940LL},{0L,0x6664FE9559D0315BLL,0x737ED5132D9B26BDLL,0L,(-1L),1L,1L},{(-1L),0x87A8B5632B50C1EALL,0x86F7239149683DA8LL,0x87A8B5632B50C1EALL,(-1L),1L,0x324858FCB9C01BB3LL},{(-1L),1L,0L,0x324858FCB9C01BB3LL,0x51E39BF42E2ECF89LL,1L,(-1L)},{0x737ED5132D9B26BDLL,(-1L),1L,0x51E39BF42E2ECF89LL,0x324858FCB9C01BB3LL,0L,0x76F63579307F33C4LL}}};
            uint32_t *l_946 = &l_852[0];
            uint16_t *l_955 = &g_35;
            int32_t l_973 = 0x7BC7511BL;
            int32_t l_976 = 0x00A87584L;
            int64_t l_978 = 0xD2F9CF8E41576733LL;
            int32_t l_979 = 0x097D8BADL;
            int32_t l_980 = 1L;
            int32_t l_981 = 1L;
            int32_t l_983 = (-1L);
            int32_t l_985 = 0x9FBD1B37L;
            int i, j, k;
            for (g_98 = 0; (g_98 != (-7)); --g_98)
            { 
                int32_t l_945[1][3][3] = {{{(-7L),(-7L),(-7L)},{0xF3E06768L,0xF3E06768L,0xF3E06768L},{(-7L),(-7L),(-7L)}}};
                int16_t *l_947 = (void*)0;
                int16_t *l_948 = &l_880;
                int64_t *l_953 = &l_936[2][3][6];
                int32_t l_957[2][5][4] = {{{0xE6FF9F9EL,0xE6FF9F9EL,0x756001B7L,0xDBEBA07BL},{(-1L),0L,6L,0L},{(-8L),6L,0xDBEBA07BL,6L},{0xDBEBA07BL,6L,(-8L),0L},{6L,0L,(-1L),0xDBEBA07BL}},{{0x756001B7L,0xE6FF9F9EL,0xE6FF9F9EL,0x756001B7L},{0x756001B7L,0L,(-1L),0x7C0BAF52L},{6L,0x756001B7L,(-8L),3L},{0xDBEBA07BL,7L,0xDBEBA07BL,3L},{(-8L),0x756001B7L,6L,0x7C0BAF52L}}};
                int32_t l_964 = 0x6268070FL;
                int32_t l_966 = 0x4A446F08L;
                int32_t *l_967 = &g_775[0][1][2];
                int32_t *l_968 = &g_734;
                int32_t l_969 = 0L;
                int32_t *l_970 = &g_775[0][1][3];
                int32_t *l_971 = &l_867[1];
                int32_t *l_972[6];
                int8_t l_974 = 0x76L;
                int i, j, k;
                for (i = 0; i < 6; i++)
                    l_972[i] = &l_865;
                (*g_73) = (*p_39);
                if (((safe_add_func_int64_t_s_s(((l_936[0][4][6] || (safe_sub_func_int16_t_s_s((((((safe_add_func_uint64_t_u_u(((((((((((safe_div_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((((**p_39) &= l_945[0][0][1]) | (((((*l_953) = (((*l_948) = (l_946 == (void*)0)) , ((p_40 >= (4L <= ((safe_div_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(g_594.f3, 0x49L)), l_929)) , p_40))) || l_936[0][0][6]))) , &l_744) != l_954) ^ l_929)), g_12)), 1L)) , p_38) , g_522[5]) >= l_929) && p_38) <= g_91) != 0x2EB71521687E823DLL) , p_38) == 0x3767L) == 0xBDECL), g_91)) >= p_38) >= g_314) , l_955) == l_956), p_40))) >= p_38), 18446744073709551608UL)) & l_957[1][1][2]))
                { 
                    int32_t *l_958[3];
                    uint32_t l_959 = 0xF0314F51L;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_958[i] = &g_734;
                    --l_959;
                    (**p_39) = l_929;
                }
                else
                { 
                    uint8_t *l_962 = &g_188;
                    int32_t *****l_963 = &g_558[2][2][1];
                    (*p_42) = ((l_964 = (((((*l_962) = g_165.f2) >= (&g_314 != (((void*)0 != l_963) , &g_314))) != (g_12 | (l_936[0][4][6] >= 1UL))) != l_957[1][2][3])) && p_38);
                    (*g_73) = (*p_39);
                    (*p_42) = 0xAADF75CEL;
                    (*g_73) = (*g_73);
                }
                if ((*g_520))
                    continue;
                if ((l_965 != (void*)0))
                { 
                    return &g_53;
                }
                else
                { 
                    if ((*g_520))
                        break;
                    (*g_73) = (*p_39);
                }
                l_986++;
            }
            return l_781;
        }
        for (g_314 = 0; (g_314 <= 1); g_314 += 1)
        { 
            struct S0 *l_991 = &g_165;
            struct S0 *l_992 = &g_993;
            int32_t l_1003[5];
            int i;
            for (i = 0; i < 5; i++)
                l_1003[i] = 0xDBF7D51EL;
            for (g_553 = 0; (g_553 <= 1); g_553 += 1)
            { 
                uint16_t l_1002 = 1UL;
                int64_t *l_1004 = &l_906;
                int16_t *l_1010 = &g_458.f5;
                int32_t * const *l_1047 = (void*)0;
                int32_t * const **l_1046 = &l_1047;
                int32_t * const ***l_1045[4][2];
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_1045[i][j] = &l_1046;
                }
                if ((safe_mul_func_int8_t_s_s(l_867[g_553], (((((((*l_744) = l_991) != (g_994 = (g_748 = (l_992 = (void*)0)))) || g_79[g_553]) ^ (safe_add_func_int64_t_s_s(((*l_1004) |= ((((l_852[g_553] >= (&g_74[(g_314 + 2)][g_553] == (p_39 = func_56(((((safe_add_func_uint16_t_u_u((++(*l_956)), ((p_40 > l_1002) <= p_38))) < p_40) <= p_40) & l_1003[3]), (*p_39))))) || l_1003[3]) , 9UL) || g_995.f0)), 0x8DB9517F1108A046LL))) == p_40) , 0xFBL))))
                { 
                    int64_t *l_1011 = &g_1012;
                    uint64_t *l_1041[4];
                    int8_t *l_1049 = &g_135;
                    int32_t l_1050 = 0xCF0F68AAL;
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1041[i] = (void*)0;
                    g_79[g_314] = ((safe_mod_func_int8_t_s_s((safe_sub_func_int16_t_s_s((+(((((((*l_1011) = ((&g_522[5] == l_1010) != ((*l_1004) = l_1003[4]))) , g_995.f4) || ((safe_sub_func_int32_t_s_s((((((*g_313) , l_1015) == (*l_778)) , (*g_313)) == p_38), 0xB81914CDL)) , p_38)) & l_1003[1]) , &l_1011) == l_1017)), (*g_34))), l_1003[3])) & p_38);
                    if (g_553)
                        goto lbl_1018;
                    if (g_165.f0)
                        goto lbl_1019;
                    (**p_39) = (l_1003[3] > (g_1020 , (safe_div_func_uint64_t_u_u(((*g_520) || p_40), g_594.f2))));
                    (*g_520) = ((g_82[3][1][3] <= (safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(((((*l_1049) = (safe_div_func_int8_t_s_s((safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s(0x39F0L, (((((((*l_778) != (((*g_34) = ((*l_956) = ((safe_lshift_func_uint16_t_u_u((safe_div_func_int64_t_s_s(((safe_div_func_uint64_t_u_u(((l_1042 ^= (safe_add_func_uint16_t_u_u((*g_34), p_40))) && (0xE869L > ((safe_mul_func_int16_t_s_s(g_1012, 0xFA75L)) && p_38))), 1UL)) ^ g_993.f5), p_40)), l_1003[0])) ^ g_169[3][4][1].f1))) , l_1045[2][1])) > p_40) <= p_38) ^ 0L) , p_38) == l_1048[0]))), 0x94213ADEC8EA793FLL)), p_40))) == 0xE5L) & 0xFEL), l_1050)), p_38))) || p_38);
                }
                else
                { 
                    int32_t l_1053[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1053[i] = (-8L);
                    (**p_39) = (5L || (safe_div_func_int64_t_s_s(((*l_1004) = p_38), l_1053[0])));
                }
            }
            g_79[g_314] = (safe_mul_func_uint16_t_u_u(l_867[g_314], ((safe_div_func_int32_t_s_s(g_79[g_314], 1UL)) == p_40)));
        }
        (*p_42) = ((**p_39) = (((*l_1059) = l_1058) == &g_630));
        (*p_42) = (safe_add_func_uint8_t_u_u(((((*l_1063) = (((p_38 , p_40) , (+(*p_42))) , (void*)0)) != ((*l_1067) = ((*l_1066) = (g_458.f5 , func_43(l_1065[2][0][2], g_169[3][4][1].f4))))) == 252UL), p_40));
    }
    return l_781;
}



static int32_t ** func_43(int32_t ** p_44, uint32_t  p_45)
{ 
    int32_t l_729 = 0xA3A7CB9FL;
    int32_t l_730 = 0x70E97B61L;
    int32_t **l_731 = &g_6[1];
    l_730 &= l_729;
    return l_731;
}



static int32_t ** func_46(union U1 * p_47, int32_t  p_48, int32_t ** p_49, uint32_t  p_50, int32_t  p_51)
{ 
    uint8_t *l_542 = &g_188;
    uint32_t *l_545 = (void*)0;
    uint32_t *l_546 = &g_312;
    uint16_t * const *l_551 = &g_34;
    uint32_t *l_552[5][1];
    int32_t l_554 = 1L;
    int16_t l_555 = 0x6406L;
    int32_t *****l_560 = (void*)0;
    int32_t ****l_562 = &g_559[0];
    int32_t *****l_561 = &l_562;
    const int32_t *l_639[3][4] = {{&g_12,&g_12,&g_12,&g_12},{&g_12,&g_12,&g_12,&g_12},{&g_12,&g_12,&g_12,&g_12}};
    const int32_t * const *l_638 = &l_639[0][3];
    const int32_t * const **l_637 = &l_638;
    int8_t ***l_657 = &g_402[1][1];
    const int16_t l_666[7] = {0x31BFL,0x31BFL,0x31BFL,0x31BFL,0x31BFL,0x31BFL,0x31BFL};
    int32_t l_667 = (-1L);
    int32_t l_717 = (-9L);
    int32_t l_718 = (-1L);
    int32_t l_719 = 1L;
    int32_t l_720 = 0xF1B88052L;
    int32_t l_721 = 0x580EFD9FL;
    int32_t l_722 = (-1L);
    int32_t l_723[4][6] = {{5L,0x244E3B8AL,0L,0x244E3B8AL,5L,3L},{0x244E3B8AL,5L,3L,3L,5L,0x244E3B8AL},{(-1L),0x244E3B8AL,(-1L),5L,(-1L),0x244E3B8AL},{(-1L),(-1L),3L,0L,0L,3L}};
    int32_t l_724 = (-10L);
    int32_t **l_728 = &g_6[1];
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_552[i][j] = &g_553;
    }
lbl_589:
    (**p_49) = ((safe_add_func_uint64_t_u_u(g_169[3][4][1].f4, (safe_sub_func_int8_t_s_s((safe_div_func_uint32_t_u_u((((*l_546) = (((*l_542)--) && p_48)) , (l_554 = ((((safe_add_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((((p_50 |= (l_551 == l_551)) != 0xA1E2BD95L) ^ l_554) | (g_553 = l_555)), l_555)), l_554)) < 0L) | l_555) , l_555))), g_133)), p_51)))) > g_522[5]);
    for (p_50 = 0; (p_50 <= 0); p_50 += 1)
    { 
        return &g_520;
    }
    (*g_520) = ((safe_div_func_uint64_t_u_u(g_169[3][4][1].f3, l_555)) < (((g_563[1][1][2] = (l_554 , ((*l_561) = (g_558[2][2][1] = g_558[2][2][1])))) == (void*)0) || (((void*)0 != l_546) <= p_48)));
    for (p_48 = 18; (p_48 < (-25)); p_48--)
    { 
        uint32_t l_567 = 0x646A34A7L;
        int32_t l_570[5];
        int32_t l_571 = 0L;
        int16_t *l_572 = &g_522[1];
        uint32_t *l_585 = &g_312;
        int32_t **l_586[1];
        const int16_t l_595 = 0x76DFL;
        int32_t **l_635 = &g_630;
        int32_t ***l_634 = &l_635;
        const int32_t l_640 = (-3L);
        int8_t *l_676 = &g_133;
        uint32_t l_725 = 0UL;
        int i;
        for (i = 0; i < 5; i++)
            l_570[i] = 5L;
        for (i = 0; i < 1; i++)
            l_586[i] = &g_520;
        if ((!((l_567++) == (0xC341L != (((*l_572) = (l_571 &= l_570[0])) && p_51)))))
        { 
            uint16_t l_579 = 0x6E32L;
            int32_t l_580[5][6];
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 6; j++)
                    l_580[i][j] = 0xB6834CECL;
            }
            if ((**p_49))
                break;
            l_580[4][0] |= (safe_mul_func_uint8_t_u_u((0x5AA7L || ((safe_add_func_int64_t_s_s((((&g_179 != (void*)0) && (((g_162 || 3L) != g_133) < 1L)) ^ 0xA6848B9FL), 0x23E3F5EADF96A17BLL)) < l_579)), l_579));
            (**p_49) = (safe_lshift_func_uint8_t_u_u(((*l_542)++), (l_552[4][0] != l_585)));
        }
        else
        { 
            return l_586[0];
        }
        for (g_35 = (-29); (g_35 == 33); g_35 = safe_add_func_int16_t_s_s(g_35, 1))
        { 
            const uint16_t * const *l_596[2];
            uint64_t *l_597 = &g_598;
            int32_t l_609[2][1];
            int64_t *l_610[3][7][4] = {{{&g_314,(void*)0,&g_314,&g_314},{(void*)0,(void*)0,&g_314,(void*)0},{(void*)0,&g_314,&g_314,(void*)0},{&g_314,(void*)0,&g_314,&g_314},{(void*)0,(void*)0,&g_314,(void*)0},{(void*)0,&g_314,&g_314,(void*)0},{&g_314,(void*)0,&g_314,&g_314}},{{(void*)0,(void*)0,&g_314,(void*)0},{(void*)0,&g_314,&g_314,(void*)0},{&g_314,(void*)0,&g_314,&g_314},{(void*)0,(void*)0,&g_314,(void*)0},{(void*)0,&g_314,&g_314,(void*)0},{&g_314,(void*)0,&g_314,&g_314},{(void*)0,(void*)0,&g_314,(void*)0}},{{(void*)0,&g_314,&g_314,(void*)0},{&g_314,(void*)0,&g_314,&g_314},{(void*)0,(void*)0,&g_314,(void*)0},{(void*)0,&g_314,&g_314,(void*)0},{&g_314,(void*)0,&g_314,&g_314},{(void*)0,(void*)0,&g_314,(void*)0},{(void*)0,&g_314,&g_314,(void*)0}}};
            int8_t *l_611 = &g_135;
            int8_t *l_612[2][1];
            const int64_t l_624 = 1L;
            uint16_t *l_625 = &g_170;
            int32_t l_626[5];
            int32_t * const l_646 = &g_82[2][2][3];
            int32_t **l_647 = &g_30;
            const uint32_t *l_653 = (void*)0;
            const uint32_t **l_652[1][1];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_596[i] = (void*)0;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_609[i][j] = (-1L);
            }
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_612[i][j] = &g_98;
            }
            for (i = 0; i < 5; i++)
                l_626[i] = 0L;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_652[i][j] = &l_653;
            }
            if (l_567)
                goto lbl_589;
            (**p_49) = (((safe_mul_func_uint16_t_u_u((safe_add_func_int8_t_s_s((g_594 , p_51), l_595)), ((((g_314 = (((*l_542) &= (((&g_34 == l_596[0]) != ((*l_597)--)) || (safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((p_51 && 9UL), 7)), p_50)), 2)), 0)))) ^ l_609[0][0])) ^ p_51) & 0xDDL) && l_609[0][0]))) || l_609[0][0]) == p_50);
        }
        l_725--;
        (**p_49) = ((void*)0 == &l_585);
    }
    return l_728;
}



static int32_t ** func_56(int16_t  p_57, int32_t * p_58)
{ 
    uint16_t l_523 = 9UL;
    int32_t *l_526 = &g_82[2][1][5];
    int32_t *l_527[2];
    uint32_t l_528 = 1UL;
    int i;
    for (i = 0; i < 2; i++)
        l_527[i] = &g_82[1][2][1];
    ++l_523;
    --l_528;
    for (g_98 = 0; (g_98 <= 1); g_98 += 1)
    { 
        return &g_6[3];
    }
    return &g_520;
}



static int16_t  func_59(uint16_t * p_60, int8_t  p_61, uint64_t  p_62, int32_t ** p_63, int64_t  p_64)
{ 
    int32_t *l_104 = &g_82[2][1][5];
    int32_t *l_105[2];
    uint64_t l_106 = 18446744073709551615UL;
    uint32_t l_113 = 0UL;
    uint32_t l_131[2][5][3] = {{{0x4E923EB6L,0x4E923EB6L,0x9350E5C2L},{0x747CD207L,0xF70368F8L,0x3537EA6EL},{0xCB083140L,0x4E923EB6L,0xCB083140L},{0x72AE737DL,0x747CD207L,18446744073709551615UL},{0x06139C8BL,0xCB083140L,8UL}},{{0xFF4847CBL,0xF70368F8L,0x183DC7C6L},{1UL,0xCB083140L,0x4E923EB6L},{0xFF4847CBL,0xFF4847CBL,18446744073709551615UL},{0xCB083140L,1UL,0x9350E5C2L},{0xF70368F8L,0xFF4847CBL,0xF70368F8L}}};
    int64_t l_185 = 0L;
    int64_t l_222 = (-1L);
    int32_t *l_227 = &g_82[2][1][5];
    int8_t *l_263 = &g_135;
    int32_t l_282 = 0x720F163DL;
    const uint8_t *l_285[1];
    union U1 *l_372 = &g_53;
    uint8_t l_374 = 1UL;
    uint16_t l_389 = 0x77FDL;
    uint16_t ** const l_394 = &g_34;
    const uint16_t l_395 = 5UL;
    uint32_t l_462 = 0x2AF9B7A4L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_105[i] = &g_7[6][0][3];
    for (i = 0; i < 1; i++)
        l_285[i] = &g_286;
lbl_228:
    l_106++;
    if (((*l_104) ^= (((safe_mul_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u(g_91, (g_79[1] ^ (1UL >= (l_113 > p_61))))) > (1UL >= (safe_unary_minus_func_int64_t_s(((safe_lshift_func_int8_t_s_u((safe_mod_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((*p_60), 0)), (-2L))), (*g_34))), p_62)) , 0x4C56F68EFB8CC5E0LL))))), 0xF8L)) != p_62) < g_7[6][0][3])))
    { 
        int16_t l_123 = (-1L);
        int32_t l_182 = 0xED2DD3FAL;
        const int16_t l_206 = 0L;
        int32_t l_238 = 0xFBAC019AL;
        int32_t l_243 = 2L;
        int32_t l_249 = 1L;
        uint16_t **l_258 = &g_34;
        const uint8_t *l_284[1];
        uint8_t *l_287 = &g_188;
        int8_t l_325 = 0xFCL;
        int32_t l_326 = 0L;
        int32_t l_327 = 0x206E420CL;
        int32_t l_328[4] = {0L,0L,0L,0L};
        const int64_t l_375 = 0x7C5AFDBD778E73A4LL;
        int i;
        for (i = 0; i < 1; i++)
            l_284[i] = &g_165.f0;
        if ((**p_63))
        { 
            int8_t *l_132 = &g_133;
            int8_t *l_134 = &g_135;
            const int32_t l_152 = 0x87753CBCL;
            int32_t l_234 = (-9L);
            int32_t l_237 = 0x841CFB2AL;
            int32_t l_242 = 1L;
            int32_t l_244 = 0xD0E52767L;
            int32_t l_245 = 1L;
            int32_t l_246 = 0x80ACB09DL;
            int32_t l_248 = 5L;
            int32_t l_251 = 1L;
            uint32_t l_257 = 0UL;
            const uint16_t l_261[5][5] = {{65532UL,0x2436L,0xF7DBL,0xBEE1L,4UL},{65532UL,0xF7DBL,0x34B8L,0xF7DBL,65532UL},{0x2436L,65526UL,0x179AL,0xBEE1L,65532UL},{0x179AL,65526UL,0x2436L,0x2436L,65526UL},{0x34B8L,0xF7DBL,65532UL,65526UL,65532UL}};
            int i, j;
            if (((**p_63) = (l_123 >= (((**p_63) ^ l_123) < (safe_unary_minus_func_int16_t_s((safe_add_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s(g_98, p_62)), ((*l_134) = ((*l_132) = ((l_131[0][2][0] = ((*l_104) = (**p_63))) || ((0xA5L > p_62) || 8L)))))) > p_64), p_62))))))))
            { 
                uint32_t l_142[4][5][4] = {{{8UL,6UL,0xB13CA659L,0xB13CA659L},{0x2A57F442L,0x2A57F442L,0x337B5B8CL,6UL},{6UL,8UL,0x337B5B8CL,8UL},{0x2A57F442L,1UL,0xB13CA659L,0x337B5B8CL},{8UL,1UL,1UL,8UL}},{{1UL,8UL,0x2A57F442L,6UL},{1UL,0x2A57F442L,1UL,0xB13CA659L},{8UL,6UL,0xB13CA659L,0xB13CA659L},{0x2A57F442L,0x2A57F442L,0x337B5B8CL,6UL},{6UL,8UL,0x337B5B8CL,8UL}},{{0x2A57F442L,1UL,0xB13CA659L,0x337B5B8CL},{8UL,1UL,1UL,8UL},{1UL,8UL,0x2A57F442L,6UL},{1UL,0x2A57F442L,1UL,0xB13CA659L},{8UL,6UL,0xB13CA659L,0xB13CA659L}},{{0x2A57F442L,0x2A57F442L,0x337B5B8CL,6UL},{6UL,8UL,0x337B5B8CL,8UL},{0x2A57F442L,1UL,0xB13CA659L,0x337B5B8CL},{8UL,1UL,1UL,8UL},{1UL,8UL,0x2A57F442L,6UL}}};
                int32_t l_153 = 1L;
                uint16_t **l_154 = (void*)0;
                uint16_t **l_155 = &g_34;
                uint8_t *l_186 = (void*)0;
                uint8_t *l_187 = &g_188;
                int i, j, k;
                for (g_12 = 0; (g_12 > (-16)); g_12 = safe_sub_func_uint16_t_u_u(g_12, 3))
                { 
                    uint32_t l_151 = 18446744073709551608UL;
                    l_153 ^= (safe_lshift_func_int16_t_s_s(g_82[2][1][5], ((safe_mul_func_int16_t_s_s((l_142[0][3][2] ^ (safe_sub_func_int32_t_s_s((p_64 && ((safe_div_func_int32_t_s_s((safe_sub_func_int16_t_s_s(p_64, (((0L >= (p_61 == (((safe_lshift_func_int16_t_s_u(l_151, 6)) < 0x6911L) & l_152))) & p_61) , 65532UL))), 3UL)) <= 7L)), 1UL))), l_142[0][2][3])) == g_7[6][0][3])));
                    return g_82[2][1][5];
                }
                if ((p_60 == ((*l_155) = &g_91)))
                { 
                    (*g_73) = (*p_63);
                }
                else
                { 
                    uint16_t ***l_156 = &l_155;
                    int32_t l_166[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_166[i] = 0L;
                    (*g_158) = l_156;
                    if (g_98)
                        goto lbl_161;
lbl_161:
                    (**p_63) = (**p_63);
                    (*l_104) &= g_162;
                    (*l_104) = (safe_rshift_func_int8_t_s_u((g_165 , (l_166[1] && ((safe_mod_func_int8_t_s_s(((g_169[3][4][1] , (((0xEAL && l_166[1]) || 0x51L) || l_123)) >= l_153), g_82[2][1][5])) >= l_123))), l_123));
                }
                if (((++g_170) == ((g_165.f5 = (safe_mod_func_int8_t_s_s(((safe_div_func_int64_t_s_s(((g_179 = 1UL) > (g_165.f2 >= ((l_182 = (safe_lshift_func_int16_t_s_s(0L, 1))) && ((*l_104) &= ((*l_187) = ((((p_64 ^ (((void*)0 == &g_74[0][0]) != (l_185 <= p_64))) >= g_165.f5) != (**p_63)) == 0x9AFEEB84604D86CBLL)))))), p_62)) , 1L), l_123))) , (*l_104))))
                { 
                    uint64_t *l_199 = &l_106;
                    int32_t *l_207 = &g_12;
                    const int32_t l_210 = 0xA0285C29L;
                    uint16_t *l_219 = (void*)0;
                    uint16_t *l_220 = &g_170;
                    (**p_63) = (((*l_132) &= (safe_mul_func_int8_t_s_s((-8L), ((((safe_mod_func_int8_t_s_s((-1L), g_81)) < ((((safe_sub_func_int16_t_s_s(p_61, (((((safe_div_func_int8_t_s_s((((*l_207) = ((safe_mod_func_uint64_t_u_u(g_82[2][1][5], ((*l_199)++))) >= ((safe_mul_func_int8_t_s_s((g_165.f0 < ((((safe_lshift_func_uint16_t_u_u((**g_160), 11)) , l_206) <= l_206) >= p_61)), p_61)) , p_61))) , 1L), 247UL)) < 3L) <= (***g_159)) ^ g_165.f0) & l_142[2][3][0]))) == p_62) >= p_64) || g_165.f5)) ^ (*p_60)) <= p_61)))) || g_165.f5);
                    (*l_104) &= (safe_mod_func_uint8_t_u_u(l_210, ((g_80 , (g_165.f5 = (safe_add_func_int8_t_s_s(((p_62 == (0L && (safe_lshift_func_int8_t_s_u((((p_64 , (safe_add_func_int16_t_s_s(((((*l_220) = ((***g_159) = 0x68DCL)) <= (((g_221[2] , g_169[3][4][1].f0) > (**p_63)) == l_210)) > l_210), (*p_60)))) , &l_153) != (void*)0), l_210)))) <= 1L), g_165.f0)))) , 7L)));
                }
                else
                { 
                    uint32_t l_223 = 0xAE12B9D1L;
                    (*g_73) = (*g_73);
                    if (g_98)
                        goto lbl_226;
lbl_226:
                    --l_223;
                    (**p_63) = (**p_63);
                }
                (*g_73) = l_227;
            }
            else
            { 
                int32_t l_230 = 0x336B333FL;
                int32_t l_231 = (-9L);
                int32_t l_232 = 3L;
                int32_t l_233 = 0x4DB36F91L;
                int32_t l_236 = 0x32406541L;
                int32_t l_239[3][3][4] = {{{0xB52146C8L,9L,0xB52146C8L,9L},{0xB52146C8L,9L,0xB52146C8L,9L},{0xB52146C8L,9L,0xB52146C8L,9L}},{{0xB52146C8L,9L,0xB52146C8L,9L},{0xB52146C8L,9L,0xB52146C8L,9L},{0xB52146C8L,9L,0xB52146C8L,9L}},{{0xB52146C8L,9L,0xB52146C8L,9L},{0xB52146C8L,9L,0xB52146C8L,9L},{0xB52146C8L,9L,0xB52146C8L,9L}}};
                int8_t **l_262[6][5][2] = {{{&l_134,&l_134},{(void*)0,(void*)0},{&l_134,(void*)0},{(void*)0,&l_134},{&l_134,&l_134}},{{(void*)0,(void*)0},{&l_134,(void*)0},{(void*)0,&l_134},{&l_134,&l_134},{(void*)0,(void*)0}},{{&l_134,(void*)0},{(void*)0,&l_134},{&l_134,&l_134},{(void*)0,(void*)0},{&l_134,(void*)0}},{{(void*)0,&l_134},{&l_134,&l_134},{(void*)0,(void*)0},{&l_134,(void*)0},{(void*)0,&l_134}},{{&l_134,&l_134},{(void*)0,(void*)0},{&l_134,(void*)0},{(void*)0,&l_134},{&l_134,&l_134}},{{(void*)0,(void*)0},{&l_134,(void*)0},{(void*)0,&l_134},{&l_134,&l_134},{(void*)0,(void*)0}}};
                int64_t l_283 = 0x6277879FF85546EALL;
                int i, j, k;
                if ((**p_63))
                { 
                    if (p_61)
                        goto lbl_228;
                    (*l_104) = (**p_63);
                    (**p_63) |= l_123;
                }
                else
                { 
                    int64_t l_229 = 0xF0B5294AB9F6C521LL;
                    int32_t l_235 = 0x8F628736L;
                    int32_t l_240 = 0xA3B9CDFAL;
                    int32_t l_241 = (-1L);
                    int32_t l_247 = 0x8A8F1D4CL;
                    int32_t l_250 = 1L;
                    uint8_t l_252 = 0xA1L;
                    --l_252;
                    (*l_104) = (((safe_mul_func_uint8_t_u_u(l_239[2][2][2], (((*g_159) = &p_60) == (l_257 , l_258)))) ^ (((**p_63) || ((g_80 > (**p_63)) == l_261[0][4])) , (*p_60))) == p_62);
                    return l_235;
                }
                l_246 |= ((l_239[1][0][1] |= ((l_263 = &p_61) != (g_188 , (g_264 = &g_133)))) <= (((safe_unary_minus_func_int8_t_s((!((safe_mod_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((!(safe_div_func_int64_t_s_s((safe_div_func_uint64_t_u_u((g_169[3][4][1] , (safe_sub_func_int8_t_s_s(((((*l_227) & (safe_sub_func_int8_t_s_s(g_80, (((**g_160) , p_62) > l_282)))) ^ p_62) > (*p_60)), l_231))), l_234)), g_35))), (-6L))), g_133)), l_233)) > l_283)))) && (**p_63)) >= (**p_63)));
            }
        }
        else
        { 
            uint8_t **l_288 = &l_287;
            int32_t *l_289 = (void*)0;
            int32_t l_299 = 0x174E8299L;
            int64_t *l_315 = &g_314;
            int32_t l_322[5][5] = {{0xF81353EEL,1L,0L,1L,0xF81353EEL},{0xF026351BL,0x65134EA9L,1L,0x0EE888F0L,0x65134EA9L},{0xF81353EEL,1L,1L,0xF81353EEL,0x0EE888F0L},{1L,0xF81353EEL,0L,0x65134EA9L,0x65134EA9L},{0xF026351BL,0xF81353EEL,0xF026351BL,0x0EE888F0L,0xF81353EEL}};
            uint16_t l_329 = 0x4098L;
            uint64_t l_390 = 0x24E54BFEFC73CEE8LL;
            int i, j;
            (*g_73) = (((l_285[0] = l_284[0]) == ((*l_288) = l_287)) , l_289);
            (*g_73) = (*g_73);
        }
    }
    else
    { 
        uint8_t l_434 = 0x8AL;
        int16_t *l_459[2][4] = {{&g_169[3][4][1].f5,&g_169[3][4][1].f5,&g_169[3][4][1].f5,&g_169[3][4][1].f5},{&g_169[3][4][1].f5,&g_169[3][4][1].f5,&g_169[3][4][1].f5,&g_169[3][4][1].f5}};
        int32_t l_460 = 1L;
        int32_t l_461[6] = {0x5798E5F5L,0x5798E5F5L,0x022ABFBEL,0x5798E5F5L,0x5798E5F5L,0x022ABFBEL};
        int i, j;
        (**p_63) = ((*l_227) |= (**p_63));
        l_461[3] = (safe_div_func_int32_t_s_s(((**p_63) = (safe_lshift_func_int8_t_s_u(((l_434 = (**g_160)) , ((safe_add_func_int32_t_s_s(((p_64 < (safe_sub_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u((**g_160), 5)), ((p_61 ^ (safe_rshift_func_uint8_t_u_u((!((safe_add_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(((*l_227) = (g_221[1] , (l_460 &= (safe_mul_func_uint16_t_u_u(l_434, (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((safe_add_func_uint32_t_u_u((g_458 , 0x50A41C22L), l_434)), l_434)), 3L))))))), (-9L))) >= (-10L)), (*p_60))), g_98)) ^ (**p_63))), 6))) <= 0x0787L)))) >= p_61), l_434)) , (-4L))), l_461[3]))), l_461[4]));
    }
    ++l_462;
    for (g_91 = 5; (g_91 >= 5); g_91 = safe_add_func_uint64_t_u_u(g_91, 7))
    { 
        uint64_t l_471[5] = {0xAF2BF19C5951E3A4LL,0xAF2BF19C5951E3A4LL,0xAF2BF19C5951E3A4LL,0xAF2BF19C5951E3A4LL,0xAF2BF19C5951E3A4LL};
        int32_t l_472[5][6] = {{0L,0x3807A97EL,0L,0L,0x3807A97EL,0L},{0L,0x3807A97EL,0L,0L,0x3807A97EL,0L},{0L,0x3807A97EL,0L,0L,0x3807A97EL,0L},{0L,0x3807A97EL,0L,0L,0x3807A97EL,0L},{0L,0x3807A97EL,0L,0L,0x3807A97EL,0L}};
        int8_t *l_473 = &g_135;
        const int32_t ***l_476 = &g_73;
        int16_t l_500 = 0x862EL;
        uint32_t *l_518 = &l_113;
        int i, j;
        if (((*l_227) = (((p_61 != (g_53 , (g_221[0] , (safe_mod_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(((l_471[2] > ((((*l_473) = (((l_472[1][0] ^= p_62) ^ (0x754F43DAL <= ((&g_73 != (void*)0) || p_61))) & (*l_104))) ^ (*l_104)) , g_169[3][4][1].f5)) , g_458.f3), 3UL)), p_62))))) <= p_61) <= (**p_63))))
        { 
            const uint16_t ****l_481 = (void*)0;
            for (l_222 = (-12); (l_222 >= (-14)); --l_222)
            { 
                const int32_t l_490 = 4L;
                for (g_170 = 0; (g_170 <= 1); g_170 += 1)
                { 
                    const int32_t ****l_477 = &l_476;
                    int32_t l_486 = (-9L);
                    int i, j, k;
                    (*l_477) = l_476;
                    l_486 ^= (((((l_131[g_170][(g_170 + 2)][g_170] , g_165) , ((safe_lshift_func_uint16_t_u_u((((l_131[g_170][g_170][(g_170 + 1)] > (!((g_458 , ((((&g_159 == l_481) , (safe_mul_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s((p_64 , p_64), p_61)) && 9UL) < g_165.f4), (**g_160)))) > 0x803213D62D1CF9E4LL) , g_314)) | g_82[6][0][2]))) , (*p_60)) == g_82[2][1][5]), 13)) && 5L)) ^ (-2L)) & (**p_63)) | (*p_60));
                    (*g_73) = (((*g_313) == 0xD5A5CD8A67D6D302LL) , (*p_63));
                    (*g_73) = (*g_73);
                }
                for (p_64 = 0; (p_64 <= 1); p_64 += 1)
                { 
                    uint32_t l_487[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_487[i] = 0x6B7F81CFL;
                    (**p_63) = (*l_227);
                    --l_487[5];
                    if ((**p_63))
                        continue;
                    (*l_227) = (**p_63);
                }
                if (l_490)
                { 
                    return p_64;
                }
                else
                { 
                    union U1 **l_491 = &l_372;
                    uint32_t *l_501 = &l_113;
                    uint8_t *l_502 = &l_374;
                    int32_t l_503 = 0xF53F9CA3L;
                    int64_t *l_516 = &g_314;
                    (*l_491) = (void*)0;
                    (**p_63) = ((safe_mod_func_int32_t_s_s(((safe_div_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((~((*l_501) = (!l_500))), ((l_503 = ((*l_502) |= 0x0FL)) < (p_61 && ((!(safe_mul_func_uint16_t_u_u(((*l_104) ^ (safe_mod_func_int16_t_s_s(g_169[3][4][1].f5, (p_62 && ((safe_unary_minus_func_int8_t_s((safe_lshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u((((*l_516) = (((safe_sub_func_uint8_t_u_u(0x88L, l_471[2])) > (*p_60)) >= (**p_63))) > 0xC4797F2CDFCBCE40LL), p_62)), 2)))) <= 0xC8L))))), (*l_104)))) != p_61))))), p_64)) , (**p_63)), 0xFA22BDB2L)) | 18446744073709551606UL);
                    (*l_227) = 1L;
                    return p_64;
                }
            }
            (**l_476) = (*p_63);
        }
        else
        { 
            uint16_t l_517 = 0UL;
            int32_t **l_519[3][7][2] = {{{&l_105[0],&l_104},{&l_104,&l_105[0]},{&l_104,&l_104},{&l_105[0],&l_104},{&l_104,&l_105[0]},{&l_104,&l_104},{&l_105[0],&l_104}},{{&l_104,&l_105[0]},{&l_104,&l_104},{&l_105[0],&l_104},{&l_104,&l_105[0]},{&l_104,&l_104},{&l_105[0],&l_104},{&l_104,&l_105[0]}},{{&l_104,&l_104},{&l_105[0],&l_104},{&l_104,&l_105[0]},{&l_104,&l_104},{&l_105[0],&l_104},{&l_104,&l_105[0]},{&l_104,&l_104}}};
            int i, j, k;
            if (l_517)
                break;
            (*g_73) = (((l_518 = (void*)0) == (void*)0) , (g_520 = (g_30 = &g_7[6][0][3])));
        }
    }
    return (*l_104);
}



static uint16_t * func_65(union U1 * p_66)
{ 
    uint16_t l_85 = 0xB434L;
    int32_t l_92 = 0xF8E45075L;
    int32_t l_93 = 1L;
    int32_t l_101[6];
    int i;
    for (i = 0; i < 6; i++)
        l_101[i] = 0xBDBB176AL;
    (*g_73) = (void*)0;
    for (g_12 = 0; (g_12 < 26); g_12++)
    { 
        uint32_t l_86 = 0x71515025L;
        int32_t *l_87 = &g_82[6][0][4];
        uint16_t *l_90[1];
        int8_t *l_97 = &g_98;
        int32_t *l_99 = (void*)0;
        int32_t *l_100[7][3] = {{&g_7[6][0][3],(void*)0,&g_7[6][0][3]},{&l_93,&l_92,&l_93},{&g_7[6][0][3],&g_7[6][0][3],&l_93},{&l_92,&l_93,&g_7[6][0][3]},{(void*)0,&g_7[6][0][3],(void*)0},{(void*)0,&l_92,&g_7[6][0][3]},{&l_92,(void*)0,(void*)0}};
        int i, j;
        for (i = 0; i < 1; i++)
            l_90[i] = &g_91;
        for (g_82[2][1][5] = 16; (g_82[2][1][5] >= (-28)); --g_82[2][1][5])
        { 
            l_85 = (-2L);
            if (l_86)
                continue;
            if (l_85)
                continue;
        }
        (*l_87) |= l_86;
        l_101[5] ^= (((((*l_87) &= 9L) > (l_85 == ((safe_rshift_func_int8_t_s_u(((g_91--) | ((((l_86 <= (l_85 == l_93)) , (((*l_97) = (~l_85)) && 0x98L)) & 0xD821F8E690DFA932LL) , g_79[0])), 2)) , l_92))) ^ 0xA7EABB87L) && l_92);
    }
    for (g_98 = 0; g_98 < 4; g_98 += 1)
    {
        for (g_78 = 0; g_78 < 2; g_78 += 1)
        {
            g_74[g_98][g_78] = &g_7[5][0][4];
        }
    }
    for (g_12 = 0; g_12 < 4; g_12 += 1)
    {
        for (g_78 = 0; g_78 < 2; g_78 += 1)
        {
            g_74[g_12][g_78] = (void*)0;
        }
    }
    return &g_35;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_7[i][j][k], "g_7[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_12, "g_12", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_14[i][j][k], "g_14[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_79[i], "g_79[i]", print_hash_value);

    }
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_82[i][j][k], "g_82[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_165.f0, "g_165.f0", print_hash_value);
    transparent_crc(g_165.f1, "g_165.f1", print_hash_value);
    transparent_crc(g_165.f2, "g_165.f2", print_hash_value);
    transparent_crc(g_165.f3, "g_165.f3", print_hash_value);
    transparent_crc(g_165.f4, "g_165.f4", print_hash_value);
    transparent_crc(g_165.f5, "g_165.f5", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_169[i][j][k].f0, "g_169[i][j][k].f0", print_hash_value);
                transparent_crc(g_169[i][j][k].f1, "g_169[i][j][k].f1", print_hash_value);
                transparent_crc(g_169[i][j][k].f2, "g_169[i][j][k].f2", print_hash_value);
                transparent_crc(g_169[i][j][k].f3, "g_169[i][j][k].f3", print_hash_value);
                transparent_crc(g_169[i][j][k].f4, "g_169[i][j][k].f4", print_hash_value);
                transparent_crc(g_169[i][j][k].f5, "g_169[i][j][k].f5", print_hash_value);

            }
        }
    }
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_221[i].f0, "g_221[i].f0", print_hash_value);

    }
    transparent_crc(g_286, "g_286", print_hash_value);
    transparent_crc(g_312, "g_312", print_hash_value);
    transparent_crc(g_314, "g_314", print_hash_value);
    transparent_crc(g_423.f0, "g_423.f0", print_hash_value);
    transparent_crc(g_458.f0, "g_458.f0", print_hash_value);
    transparent_crc(g_458.f1, "g_458.f1", print_hash_value);
    transparent_crc(g_458.f2, "g_458.f2", print_hash_value);
    transparent_crc(g_458.f3, "g_458.f3", print_hash_value);
    transparent_crc(g_458.f4, "g_458.f4", print_hash_value);
    transparent_crc(g_458.f5, "g_458.f5", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_522[i], "g_522[i]", print_hash_value);

    }
    transparent_crc(g_553, "g_553", print_hash_value);
    transparent_crc(g_594.f0, "g_594.f0", print_hash_value);
    transparent_crc(g_594.f1, "g_594.f1", print_hash_value);
    transparent_crc(g_594.f2, "g_594.f2", print_hash_value);
    transparent_crc(g_594.f3, "g_594.f3", print_hash_value);
    transparent_crc(g_594.f4, "g_594.f4", print_hash_value);
    transparent_crc(g_594.f5, "g_594.f5", print_hash_value);
    transparent_crc(g_598, "g_598", print_hash_value);
    transparent_crc(g_655, "g_655", print_hash_value);
    transparent_crc(g_656.f0, "g_656.f0", print_hash_value);
    transparent_crc(g_678, "g_678", print_hash_value);
    transparent_crc(g_734, "g_734", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_775[i][j][k], "g_775[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_900, "g_900", print_hash_value);
    transparent_crc(g_993.f0, "g_993.f0", print_hash_value);
    transparent_crc(g_993.f1, "g_993.f1", print_hash_value);
    transparent_crc(g_993.f2, "g_993.f2", print_hash_value);
    transparent_crc(g_993.f3, "g_993.f3", print_hash_value);
    transparent_crc(g_993.f4, "g_993.f4", print_hash_value);
    transparent_crc(g_993.f5, "g_993.f5", print_hash_value);
    transparent_crc(g_995.f0, "g_995.f0", print_hash_value);
    transparent_crc(g_995.f1, "g_995.f1", print_hash_value);
    transparent_crc(g_995.f2, "g_995.f2", print_hash_value);
    transparent_crc(g_995.f3, "g_995.f3", print_hash_value);
    transparent_crc(g_995.f4, "g_995.f4", print_hash_value);
    transparent_crc(g_995.f5, "g_995.f5", print_hash_value);
    transparent_crc(g_1012, "g_1012", print_hash_value);
    transparent_crc(g_1020.f0, "g_1020.f0", print_hash_value);
    transparent_crc(g_1147.f0, "g_1147.f0", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1151[i].f0, "g_1151[i].f0", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1152[i][j][k].f0, "g_1152[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_1156, "g_1156", print_hash_value);
    transparent_crc(g_1268, "g_1268", print_hash_value);
    transparent_crc(g_1311.f0, "g_1311.f0", print_hash_value);
    transparent_crc(g_1311.f1, "g_1311.f1", print_hash_value);
    transparent_crc(g_1311.f2, "g_1311.f2", print_hash_value);
    transparent_crc(g_1311.f3, "g_1311.f3", print_hash_value);
    transparent_crc(g_1311.f4, "g_1311.f4", print_hash_value);
    transparent_crc(g_1311.f5, "g_1311.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
