// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ecf960a9.c --- cctest case csmith_ecf960a9 (csmith seed 3975766185)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xde0b98c8 */
/* @exp_ticks 0x3916 */
/* @sim_err 6348 */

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

// Options:   -s 3975766185 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 60 -o /tmp/csmith_gen_5qjymbn2/csmith.c

static long __undefined;


union U0 {
   const int32_t  f0;
   const int32_t  f1;
};

union U1 {
   const uint16_t  f0;
};

union U2 {
   volatile int16_t  f0;
   int8_t  f1;
   volatile int16_t  f2;
};


static int32_t g_3 = 3L;
static int32_t g_4 = 0x41651328L;
static union U1 g_52[4][1][4] = {{{{6UL},{6UL},{6UL},{6UL}}},{{{6UL},{6UL},{6UL},{6UL}}},{{{6UL},{6UL},{6UL},{6UL}}},{{{6UL},{6UL},{6UL},{6UL}}}};
static volatile int8_t g_66[2][4] = {{0x94L,0x94L,0x94L,0x94L},{0x94L,0x94L,0x94L,0x94L}};
static uint32_t g_82 = 4294967294UL;
static int64_t g_112[5] = {0x25687F7F2BFCFF14LL,0x25687F7F2BFCFF14LL,0x25687F7F2BFCFF14LL,0x25687F7F2BFCFF14LL,0x25687F7F2BFCFF14LL};
static uint32_t g_113 = 0x325A4489L;
static uint32_t g_129[2][4] = {{0x9B3EEAC6L,0x4C1CE2A3L,0x9B3EEAC6L,0x4C1CE2A3L},{0x9B3EEAC6L,0x4C1CE2A3L,0x9B3EEAC6L,0x4C1CE2A3L}};
static int32_t g_159[2][2][5] = {{{0L,0L,0xEEC887C4L,0L,0L},{0x4A886803L,(-1L),0x4A886803L,0x4A886803L,0x4A886803L}},{{3L,0xEEC887C4L,0xEEC887C4L,3L,0xEEC887C4L},{0x4A886803L,0x4A886803L,(-1L),0x4A886803L,0x4A886803L}}};
static int32_t g_199 = (-1L);
static uint8_t g_200 = 1UL;
static int32_t g_223 = 0L;
static int16_t g_224[1] = {1L};
static union U0 g_225[3][3][4] = {{{{0xBD878CC6L},{0x41A9C47EL},{0xBD878CC6L},{0xA51A12B7L}},{{0xBD878CC6L},{0xA51A12B7L},{0xA51A12B7L},{0xBD878CC6L}},{{-1L},{0xA51A12B7L},{0x09C6F5E5L},{0xA51A12B7L}}},{{{0xA51A12B7L},{0x41A9C47EL},{0x09C6F5E5L},{0x09C6F5E5L}},{{-1L},{-1L},{0xA51A12B7L},{0x09C6F5E5L}},{{0xBD878CC6L},{0x41A9C47EL},{0xBD878CC6L},{0xA51A12B7L}}},{{{0xBD878CC6L},{0xA51A12B7L},{0xA51A12B7L},{0xBD878CC6L}},{{-1L},{0xA51A12B7L},{0x09C6F5E5L},{0xA51A12B7L}},{{0xA51A12B7L},{0x41A9C47EL},{0x09C6F5E5L},{0x09C6F5E5L}}}};
static uint8_t g_246 = 0x21L;
static uint32_t g_257 = 1UL;
static int16_t g_282 = 0xA5C6L;
static uint64_t g_283[4] = {1UL,1UL,1UL,1UL};
static uint32_t g_347 = 1UL;
static int64_t g_352 = 0x51AEE45CAA373232LL;
static int8_t g_426[2] = {0xEBL,0xEBL};
static int8_t g_427 = 7L;
static uint32_t g_438 = 0x2F79E331L;
static int32_t g_451[2][4][2] = {{{0xAD3C6A0BL,0xAD3C6A0BL},{1L,0xAD3C6A0BL},{0xAD3C6A0BL,1L},{0xAD3C6A0BL,0xAD3C6A0BL}},{{1L,0xAD3C6A0BL},{0xAD3C6A0BL,1L},{0xAD3C6A0BL,0xAD3C6A0BL},{1L,0xAD3C6A0BL}}};
static uint32_t g_493 = 4294967289UL;
static uint16_t g_513[5] = {0UL,0UL,0UL,0UL,0UL};
static int32_t g_626 = 1L;
static int32_t g_627 = 9L;
static uint32_t g_701 = 0x57F909E8L;
static int32_t g_725 = 0xFAC8844CL;
static int64_t g_742 = 0x64B1D3F4D97E93E1LL;
static int16_t g_766 = 0xB779L;
static int32_t g_767 = (-1L);
static uint64_t g_771 = 0x9C35A51F451565E2LL;
static uint32_t g_786 = 0x3EF29887L;
static int32_t g_816 = 0xD46EC264L;
static int64_t g_845 = (-1L);
static int32_t g_882 = (-1L);
static uint64_t g_883[5][2] = {{0xE47B1E82220950AALL,0xE47B1E82220950AALL},{0xE47B1E82220950AALL,0xE47B1E82220950AALL},{0xE47B1E82220950AALL,0xE47B1E82220950AALL},{0xE47B1E82220950AALL,0xE47B1E82220950AALL},{0xE47B1E82220950AALL,0xE47B1E82220950AALL}};
static uint64_t g_997 = 0x23DC6AB26D6582A0LL;
static int8_t g_1063 = 0x39L;
static int64_t g_1064[4][4][1] = {{{0xC6AE6EA181BC31CBLL},{(-1L)},{0xC6AE6EA181BC31CBLL},{0x1C9D8DB366446FEFLL}},{{0xEB896647DEB1E986LL},{0xEB896647DEB1E986LL},{0x1C9D8DB366446FEFLL},{0xC6AE6EA181BC31CBLL}},{{(-1L)},{0xC6AE6EA181BC31CBLL},{0x1C9D8DB366446FEFLL},{0xEB896647DEB1E986LL}},{{0xEB896647DEB1E986LL},{0x1C9D8DB366446FEFLL},{0xC6AE6EA181BC31CBLL},{(-1L)}}};
static uint32_t g_1065 = 9UL;
static int8_t g_1089 = (-4L);
static int16_t g_1166 = 0xF9DFL;
static uint16_t g_1231 = 0x1F53L;
static int8_t g_1236 = 0x3FL;
static uint16_t g_1237 = 0x7F90L;
static uint16_t g_1284[5][4] = {{0xDC9DL,0x52D1L,0x52D1L,0xDC9DL},{0xB08FL,0x52D1L,0x7511L,0x52D1L},{0x52D1L,0UL,0x7511L,0x7511L},{0xB08FL,0xB08FL,0x52D1L,0x7511L},{0xDC9DL,0UL,0xDC9DL,0x52D1L}};
static int16_t g_1304 = 0x52E3L;
static uint32_t g_1305 = 4294967287UL;
static uint8_t g_1328 = 9UL;
static uint32_t g_1380 = 4294967287UL;
static int64_t g_1730 = 7L;
static int64_t g_1732 = 7L;
static int64_t g_1735 = 0xBEC0A8A9380159EELL;
static int8_t g_1736 = 0x42L;
static int8_t g_1737 = 0xDAL;
static int16_t g_1738 = 0xA309L;
static uint16_t g_1742[3] = {0UL,0UL,0UL};
static uint32_t g_1858 = 0x37EF1A45L;
static uint32_t g_1892 = 0xA9CC2171L;
static uint8_t g_2320 = 0x79L;
static uint64_t g_2392 = 0xDFBB969A6877A3E5LL;
static int16_t g_2482 = 1L;
static int32_t g_2483 = 1L;
static uint8_t g_2484 = 0UL;
static int16_t g_2668[4] = {0L,0L,0L,0L};
static int8_t g_2742 = 0xD9L;
static int16_t g_2746 = 0L;
static int16_t g_2748[3][3] = {{0x7880L,0x7A38L,0x7880L},{0x7880L,0x7A38L,0x7880L},{0x7880L,0x7A38L,0x7880L}};
static int64_t g_2749 = 0xA80C208A36E114D8LL;
static uint32_t g_2750 = 0x4B46A26CL;
static uint64_t g_2759[2][5][1] = {{{0x6F4411A6BA32EAD0LL},{2UL},{2UL},{0x6F4411A6BA32EAD0LL},{2UL}},{{2UL},{0x6F4411A6BA32EAD0LL},{2UL},{2UL},{0x6F4411A6BA32EAD0LL}}};
static uint64_t g_2792[1] = {0xDD063EE9FD70C1B5LL};
static int32_t g_2894 = 8L;
static int16_t g_2934 = 6L;
static int32_t g_3002 = 0L;
static uint32_t g_3003 = 4UL;
static uint16_t g_3042 = 0x73ECL;
static volatile int16_t g_3092 = 2L;
static uint32_t g_3096 = 4294967295UL;
static union U2 g_3112 = {1L};
static volatile union U2 g_3179[3][4] = {{{1L},{0x8881L},{0x8881L},{1L}},{{0x8881L},{1L},{0x8881L},{0x8881L}},{{1L},{1L},{0xAA96L},{1L}}};
static volatile union U2 g_3186 = {0xFE27L};
static volatile int16_t g_3230 = 2L;
static int16_t g_3231 = 0x4DF4L;
static uint32_t g_3232 = 0xA05D0F10L;
static union U2 g_3235 = {1L};
static union U0 g_3324 = {0xED39EA3FL};
static volatile int32_t g_3382 = 0L;
static uint16_t g_3383 = 0x51C6L;
static volatile uint16_t g_3408 = 0x5893L;
static int64_t g_3456 = 0x457F24E96E72BD0CLL;
static union U2 g_3462 = {1L};
static uint32_t g_3467 = 4294967287UL;
static union U2 g_3473[4][2] = {{{0x48B4L},{0x48B4L}},{{0x48B4L},{0x48B4L}},{{0x48B4L},{0x48B4L}},{{0x48B4L},{0x48B4L}}};
static union U2 g_3541 = {0x2370L};



static union U2  func_1(void);
static uint64_t  func_9(int32_t  p_10, int8_t  p_11);
static uint8_t  func_12(union U1  p_13, union U1  p_14, uint64_t  p_15, union U0  p_16, int32_t  p_17);
static union U1  func_18(const union U1  p_19, int64_t  p_20);
static uint8_t  func_24(uint32_t  p_25, int32_t  p_26, const int32_t  p_27, const int64_t  p_28, uint32_t  p_29);
static uint64_t  func_32(union U0  p_33, union U0  p_34, union U1  p_35, uint16_t  p_36);
static union U0  func_37(int64_t  p_38, const int8_t  p_39, uint32_t  p_40, int32_t  p_41, int16_t  p_42);
static union U2  func_49(union U1  p_50, union U0  p_51);
static union U0  func_53(uint64_t  p_54);
static uint64_t  func_61(union U1  p_62, union U1  p_63, union U1  p_64);
static uint32_t  func_68(int16_t  p_69, uint8_t  p_70);
static int16_t  func_71(int32_t  p_72, uint32_t  p_73);
static int32_t  func_74(int8_t  p_75, union U1  p_76);
static union U1  func_83(const int32_t  p_84, uint16_t  p_85, union U0  p_86, int16_t  p_87, int32_t  p_88);
static uint16_t  func_92(uint16_t  p_93, int8_t  p_94, uint8_t  p_95, uint32_t  p_96, uint32_t  p_97);
static const int64_t  func_102(const union U1  p_103, uint32_t  p_104, union U0  p_105, uint64_t  p_106);
static union U1  func_107(int32_t  p_108, union U1  p_109, uint32_t  p_110);
static int64_t  func_117(uint32_t  p_118, int8_t  p_119, const int8_t  p_120);
static uint32_t  func_121(uint32_t  p_122, uint64_t  p_123, uint32_t  p_124, union U0  p_125, uint64_t  p_126);
static union U0  func_142(union U1  p_143, int64_t  p_144, const int8_t  p_145, union U0  p_146);
static uint32_t  func_170(int64_t  p_171, uint8_t  p_172, const int64_t  p_173, int8_t  p_174);
static int16_t  func_179(union U1  p_180, union U0  p_181, union U1  p_182);
static union U1  func_183(uint64_t  p_184, uint32_t  p_185, union U1  p_186, uint16_t  p_187, uint32_t  p_188);
static int32_t  func_203(const int64_t  p_204, int16_t  p_205, uint64_t  p_206);
static uint32_t  func_207(uint32_t  p_208, union U0  p_209);
static union U1  func_239(int32_t  p_240, union U0  p_241);
static int32_t  func_262(const union U0  p_263);
static uint16_t  func_271(int32_t  p_272, uint64_t  p_273, int8_t  p_274, uint32_t  p_275);
static union U1  func_276(int16_t  p_277);
static const int16_t  func_287(const uint32_t  p_288, int16_t  p_289);
static int32_t  func_294(const uint32_t  p_295, uint64_t  p_296, int64_t  p_297);
static int8_t  func_298(uint32_t  p_299, union U1  p_300, union U0  p_301, uint8_t  p_302);
static int8_t  func_309(int16_t  p_310, int16_t  p_311);
static int16_t  func_328(int16_t  p_329, int32_t  p_330, uint32_t  p_331);
static union U0  func_337(const uint32_t  p_338, int64_t  p_339, int64_t  p_340);
static uint8_t  func_364(int64_t  p_365, int64_t  p_366, uint32_t  p_367, int8_t  p_368, uint16_t  p_369);
static uint16_t  func_370(int8_t  p_371, uint32_t  p_372, const int16_t  p_373, const uint64_t  p_374, uint8_t  p_375);
static int64_t  func_378(int8_t  p_379, const int64_t  p_380, uint8_t  p_381, uint32_t  p_382, uint32_t  p_383);
static int32_t  func_385(uint16_t  p_386);
static int8_t  func_395(uint32_t  p_396, uint32_t  p_397, uint32_t  p_398, int16_t  p_399);
static uint16_t  func_405(uint8_t  p_406, int8_t  p_407, union U1  p_408);
static uint64_t  func_416(uint64_t  p_417, int32_t  p_418, int8_t  p_419, uint32_t  p_420);
static uint8_t  func_460(uint8_t  p_461, int8_t  p_462, union U0  p_463, uint32_t  p_464, uint32_t  p_465);
static int16_t  func_471(uint32_t  p_472, const int8_t  p_473);
static int32_t  func_480(int16_t  p_481);
static int32_t  func_495(uint32_t  p_496, union U1  p_497);
static int8_t  func_500(int8_t  p_501, int64_t  p_502, int64_t  p_503, const uint64_t  p_504, int16_t  p_505);
static int8_t  func_506(int64_t  p_507, int64_t  p_508, int16_t  p_509, int32_t  p_510);
static union U1  func_516(uint16_t  p_517, int32_t  p_518, int32_t  p_519, uint64_t  p_520, uint32_t  p_521);
static union U1  func_530(int64_t  p_531, union U1  p_532, uint32_t  p_533, int64_t  p_534);
static int16_t  func_539(uint64_t  p_540, int64_t  p_541, uint16_t  p_542, uint64_t  p_543, int8_t  p_544);
static union U1  func_548(uint32_t  p_549, union U0  p_550);
static union U1  func_559(int32_t  p_560, union U0  p_561, union U1  p_562);
static uint8_t  func_591(uint16_t  p_592, uint8_t  p_593, int32_t  p_594, int16_t  p_595);
static uint32_t  func_635(uint8_t  p_636, uint32_t  p_637);
static int64_t  func_638(uint64_t  p_639, union U1  p_640, uint32_t  p_641, uint8_t  p_642);
static int32_t  func_648(const uint8_t  p_649, uint8_t  p_650, uint32_t  p_651, union U1  p_652, uint8_t  p_653);
static union U1  func_678(uint16_t  p_679, const int64_t  p_680, int8_t  p_681, union U1  p_682, int32_t  p_683);
static int8_t  func_688(uint16_t  p_689);
static int64_t  func_692(uint8_t  p_693);




static union U2  func_1(void)
{ 
    int64_t l_2[5];
    int8_t l_3482 = 0x84L;
    int32_t l_3516 = (-8L);
    uint32_t l_3537[4][3] = {{0UL,0UL,18446744073709551613UL},{0UL,0UL,18446744073709551613UL},{0UL,0UL,18446744073709551613UL},{0UL,0UL,18446744073709551613UL}};
    int i, j;
    for (i = 0; i < 5; i++)
        l_2[i] = (-2L);
lbl_3512:
    for (g_3 = 4; (g_3 >= 1); g_3 -= 1)
    { 
        const union U1 l_21 = {65528UL};
        union U0 l_3411 = {0L};
        int16_t l_3412 = 0L;
        int32_t l_3458 = 1L;
        int i;
        g_4 = l_2[g_3];
        l_3458 = ((safe_add_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((func_9((func_12(func_18(l_21, g_3), l_21, l_2[g_3], l_3411, l_3412) < g_225[2][2][3].f1), g_225[2][2][3].f1) ^ g_3324.f1), g_3112.f1)) != 0x02L), g_3042)) & l_2[0]);
    }
    if (g_2749)
    { 
        g_767 &= (safe_unary_minus_func_int64_t_s(g_3042));
    }
    else
    { 
        const int32_t l_3483 = 0xDD4874CAL;
        int32_t l_3489[2];
        uint32_t l_3511 = 0xEF4BBE5FL;
        int i;
        for (i = 0; i < 2; i++)
            l_3489[i] = (-4L);
        if ((safe_rshift_func_int16_t_s_s((g_2792[0] | (0x5E92D2FBL == (((g_4 > 7L) <= 0x036FL) , g_426[1]))), g_1328)))
        { 
            return g_3462;
        }
        else
        { 
            int16_t l_3474 = 0x54D5L;
            int32_t l_3475 = (-1L);
            for (g_282 = 0; (g_282 <= 0); g_282 += 1)
            { 
                int32_t l_3476 = (-8L);
                int i;
                l_3476 |= ((g_1730 = (((((safe_add_func_int64_t_s_s(0L, (l_3475 = (safe_add_func_uint16_t_u_u((++g_3467), ((!g_2792[g_282]) <= (l_2[2] <= (safe_lshift_func_uint8_t_u_u((g_3473[3][1] , 0xE8L), l_3474))))))))) | 0xCF0FFA27L) >= 0x16CF9EC69159391BLL) && l_3475) < g_626)) && 8L);
            }
            g_4 = ((g_3179[0][0].f0 < ((((safe_lshift_func_int16_t_s_s(g_2749, 7)) | ((g_129[1][3] | (safe_sub_func_int16_t_s_s(((((((g_2668[1] = (l_3475 = (g_2748[1][1] ^= (g_766 = (safe_unary_minus_func_uint64_t_u((g_1284[3][3] < g_224[0]))))))) || l_2[0]) > g_1892) ^ l_3482) && g_4) & 0L), l_3483))) & 0xF538L)) & l_3474) , l_2[4])) & l_3474);
        }
        for (g_282 = (-22); (g_282 < 12); g_282 = safe_add_func_int32_t_s_s(g_282, 2))
        { 
            uint32_t l_3488 = 1UL;
            uint32_t l_3538 = 0x5097FF9DL;
            int32_t l_3539 = 0L;
            int32_t l_3540 = (-8L);
            if ((l_3489[0] = (((safe_rshift_func_int8_t_s_u(g_3383, 0)) <= l_3488) & g_283[3])))
            { 
                int64_t l_3510 = 0xE002DD56EBDC288CLL;
                g_4 = ((g_52[3][0][1] , (~g_129[0][0])) > (~(safe_mod_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u((g_1742[0]--), ((+((safe_rshift_func_int16_t_s_u((safe_div_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u((((safe_sub_func_int64_t_s_s((((((((((safe_lshift_func_int8_t_s_s(((+l_3482) & (g_3186.f1 >= 1UL)), g_3112.f1)) ^ g_2749) || 0x1958L) | g_767) && g_129[0][2]) > 0x263018DDE4E09258LL) > l_3488) & g_2934) >= 4294967295UL), l_3510)) , (-6L)) , l_3482), 0x5A6B16A5EDF7EADELL)) , g_1284[4][0]), 0x2C92L)), 1)) , l_3488)) != 0x07L))) | l_3510) == 255UL), l_3488))));
                if (l_3511)
                    continue;
                if (g_3112.f1)
                    goto lbl_3512;
            }
            else
            { 
                l_3516 |= (safe_lshift_func_int16_t_s_u((+g_3179[0][0].f2), 11));
                l_3489[0] = (safe_unary_minus_func_int8_t_s(((g_1231 > (g_3096 >= g_3462.f0)) , ((((safe_sub_func_uint64_t_u_u(((g_767 = (safe_lshift_func_uint16_t_u_s(g_766, g_1231))) | g_626), g_2482)) ^ g_1236) || 6L) >= g_224[0]))));
            }
            if (l_3516)
                break;
            for (g_1730 = 0; (g_1730 == 27); g_1730++)
            { 
                l_3540 = (((+(safe_mul_func_int16_t_s_s(((l_3539 = ((safe_lshift_func_uint16_t_u_s(0x102FL, g_2320)) >= ((safe_lshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s(((((l_3489[0] = ((l_3516 = (safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_u(0x1DL, 2)), l_3488))) , 0x16379F55L)) , g_3002) & 0x00L) || l_3537[0][1]), l_3538)), g_426[0])) , 0x38L))) >= l_3488), 4UL))) || g_2668[0]) > l_3511);
            }
        }
    }
    return g_3541;
}



static uint64_t  func_9(int32_t  p_10, int8_t  p_11)
{ 
    uint32_t l_3455[1];
    uint32_t l_3457[2];
    int i;
    for (i = 0; i < 1; i++)
        l_3455[i] = 0xFEE739E4L;
    for (i = 0; i < 2; i++)
        l_3457[i] = 0xB009B6AAL;
    g_3002 = (((+p_10) != (safe_sub_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((safe_div_func_uint8_t_u_u(0x8CL, g_1858)), (((l_3455[0] , 4294967293UL) , g_438) != g_786))), l_3455[0])), l_3455[0])) != g_3456), p_10)) <= l_3455[0]), g_352))) , 0xC5DDC0BBL);
    l_3457[0] |= 0L;
    return p_11;
}



static uint8_t  func_12(union U1  p_13, union U1  p_14, uint64_t  p_15, union U0  p_16, int32_t  p_17)
{ 
    uint16_t l_3415[2][1];
    uint64_t l_3426 = 0x9C26C8F0EDBBF8B1LL;
    union U1 l_3427 = {0x4FF8L};
    union U0 l_3428 = {0x4397BEA8L};
    int32_t l_3429[2][3][5] = {{{0L,0L,(-2L),0x832F87C9L,(-6L)},{0L,0xB2DBDC3FL,(-2L),(-1L),0x1AC965D4L},{(-5L),0xDFD9FCA9L,0L,0xDFD9FCA9L,(-8L)}},{{0xB2DBDC3FL,0xD20C6BC4L,(-1L),(-8L),(-2L)},{0xB2DBDC3FL,(-2L),(-1L),0x1AC965D4L,0x1AC965D4L},{(-8L),0x832F87C9L,(-8L),0xD20C6BC4L,(-2L)}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_3415[i][j] = 0UL;
    }
lbl_3432:
    l_3429[0][2][2] = (p_17 ^= ((((safe_add_func_int32_t_s_s((l_3415[1][0] , (safe_add_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((-1L), 13)), ((safe_sub_func_uint16_t_u_u((func_49(((safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s(g_427, l_3426)), 0L)) , l_3427), l_3428) , p_14.f0), l_3415[1][0])) > 1L)))), g_2748[1][0])) || p_15) > 0UL) > 0UL));
    for (g_2320 = (-5); (g_2320 <= 9); g_2320++)
    { 
        int32_t l_3435 = 0x060FE0B6L;
        int32_t l_3440 = (-1L);
        uint64_t l_3441 = 5UL;
        if (g_1166)
            goto lbl_3432;
        g_199 ^= (safe_sub_func_uint64_t_u_u(g_3230, (((l_3435 = 0xA6D66BA3L) , (((safe_sub_func_uint64_t_u_u((p_15 = 18446744073709551614UL), ((((safe_mod_func_uint8_t_u_u(((p_16.f0 ^ l_3440) <= g_3002), p_14.f0)) && p_17) , l_3441) , g_701))) >= l_3429[0][1][1]) || p_16.f1)) && l_3415[1][0])));
    }
    return g_513[0];
}



static union U1  func_18(const union U1  p_19, int64_t  p_20)
{ 
    int16_t l_46 = 0x702EL;
    int32_t l_57 = 3L;
    g_4 = p_20;
    l_57 = (safe_mul_func_uint8_t_u_u(func_24((safe_sub_func_int32_t_s_s((func_32(func_37((safe_mod_func_int32_t_s_s(((!((((l_46 = g_3) > (((safe_lshift_func_uint16_t_u_s((func_49(g_52[1][0][2], func_53(((0x673ED13222C7E12FLL <= (safe_add_func_uint8_t_u_u(0x8BL, l_57))) <= g_52[1][0][2].f0))) , g_2748[1][2]), p_20)) & l_57) <= g_2482)) , 0x84F9B913F8B60BFFLL) ^ l_57)) & l_57), g_3235.f1)), g_52[1][0][2].f0, l_57, p_19.f0, g_225[2][2][3].f1), g_3324, g_52[1][0][2], p_19.f0) > 18446744073709551610UL), l_57)), g_2748[1][1], p_19.f0, l_57, p_19.f0), g_2748[2][1]));
    return g_52[1][0][2];
}



static uint8_t  func_24(uint32_t  p_25, int32_t  p_26, const int32_t  p_27, const int64_t  p_28, uint32_t  p_29)
{ 
    int8_t l_3398 = (-3L);
    int32_t l_3406[1][4][4] = {{{(-1L),(-1L),4L,(-1L)},{(-1L),(-8L),(-8L),(-1L)},{(-8L),(-1L),(-8L),(-8L)},{(-1L),(-1L),4L,(-1L)}}};
    int i, j, k;
    if (p_27)
    { 
        uint8_t l_3386 = 0x5EL;
        int32_t l_3399 = 0x322CD905L;
        l_3386--;
        l_3399 = (safe_rshift_func_int16_t_s_s((+(safe_lshift_func_int16_t_s_u((safe_mod_func_uint32_t_u_u(g_1304, p_29)), 11))), (g_3179[0][3] , (safe_lshift_func_uint8_t_u_u((g_129[1][0] , 0UL), l_3398)))));
        for (g_845 = 0; (g_845 <= 2); g_845 += 1)
        { 
            for (g_4 = 0; (g_4 <= 0); g_4 += 1)
            { 
                int i;
                return g_224[g_4];
            }
        }
    }
    else
    { 
        for (g_223 = 0; (g_223 > (-15)); g_223--)
        { 
            int64_t l_3407 = 0x12389F512E71A70DLL;
            l_3407 = (p_29 | (l_3406[0][1][0] ^= (safe_lshift_func_int8_t_s_u(((safe_rshift_func_uint16_t_u_u(65535UL, 8)) | g_1732), 3))));
            if (p_28)
                break;
        }
    }
    ++g_3408;
    g_199 = g_1236;
    return l_3406[0][1][0];
}



static uint64_t  func_32(union U0  p_33, union U0  p_34, union U1  p_35, uint16_t  p_36)
{ 
    uint16_t l_3329 = 0xC943L;
    int16_t l_3330[2][1][5] = {{{0L,0xC5B8L,0xC5B8L,0L,0L}},{{0L,0xC5B8L,0xC5B8L,0L,0L}}};
    int32_t l_3335 = (-10L);
    int32_t l_3336 = 0xB76B1B2BL;
    int32_t l_3337 = (-7L);
    int32_t l_3338 = 0L;
    int32_t l_3339 = 0L;
    int32_t l_3340 = (-8L);
    uint16_t l_3341 = 0xAFAEL;
    int32_t l_3374 = 0xAFCA9ADEL;
    int16_t l_3380 = 0xD471L;
    int i, j, k;
    l_3335 &= (safe_mod_func_int64_t_s_s(((l_3329 > l_3330[0][0][0]) != ((((((g_1737 |= ((1L > (((safe_mod_func_int64_t_s_s((safe_mod_func_uint16_t_u_u(0UL, p_33.f0)), 6UL)) || l_3330[0][0][0]) < p_36)) != g_225[2][2][3].f0)) < 248UL) , 0x55CEL) <= 0x0C09L) , p_35.f0) < p_34.f0)), g_426[1]));
    ++l_3341;
    for (g_2894 = 0; (g_2894 > 21); g_2894 = safe_add_func_int8_t_s_s(g_2894, 2))
    { 
        int32_t l_3372[4][1];
        int32_t l_3376 = 0x9DDD4A19L;
        uint32_t l_3377 = 0x9BF6C039L;
        int32_t l_3379 = 0L;
        int32_t l_3381[5][2][5] = {{{(-1L),0x8950CCE7L,0x8950CCE7L,(-1L),0L},{0x31D904C3L,0x235FC1D7L,0x235FC1D7L,0x31D904C3L,0L}},{{(-1L),0x8950CCE7L,0x8950CCE7L,(-1L),0L},{0x31D904C3L,0x235FC1D7L,0x235FC1D7L,0x31D904C3L,0L}},{{(-1L),0x8950CCE7L,0x8950CCE7L,(-1L),0L},{0x31D904C3L,0x235FC1D7L,0x235FC1D7L,0x31D904C3L,0L}},{{(-1L),0x8950CCE7L,0x8950CCE7L,(-1L),0L},{0x31D904C3L,0x235FC1D7L,0x235FC1D7L,0x31D904C3L,0L}},{{(-1L),0x8950CCE7L,0x8950CCE7L,(-1L),0L},{0x31D904C3L,0x235FC1D7L,0x235FC1D7L,0x31D904C3L,0L}}};
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_3372[i][j] = 0xB89629E6L;
        }
        for (g_347 = 0; (g_347 >= 46); g_347 = safe_add_func_int32_t_s_s(g_347, 2))
        { 
            uint32_t l_3373 = 0x20F9F731L;
            int32_t l_3375[3];
            int32_t l_3378 = (-1L);
            int i;
            for (i = 0; i < 3; i++)
                l_3375[i] = 0x8830CEEAL;
            l_3338 ^= (safe_mod_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((((safe_rshift_func_int16_t_s_s((safe_sub_func_int16_t_s_s((-3L), (g_1284[3][3] >= (safe_mul_func_uint8_t_u_u(((p_33.f0 , ((safe_div_func_int8_t_s_s(((l_3376 = (safe_rshift_func_uint16_t_u_u((!((safe_rshift_func_int16_t_s_s((((safe_lshift_func_int16_t_s_u((l_3375[1] = (!(((safe_div_func_int8_t_s_s(((((l_3373 = (safe_mul_func_int16_t_s_s(((0xEA2AB083L | l_3372[2][0]) > 18446744073709551612UL), 0xE9CAL))) && g_3235.f1) && g_283[3]) >= g_224[0]), g_283[3])) ^ l_3374) < g_1858))), g_1064[2][2][0])) ^ 0xF417518AA8560480LL) && p_36), p_33.f1)) , 0xDC8E8BBBL)), 7))) >= 0xFAEDC0C04DD47A13LL), 248UL)) ^ g_3112.f2)) , g_725), l_3377))))), l_3377)) != 0L) , 0xA8BBL), l_3378)), l_3372[0][0]));
            --g_3383;
        }
        if (l_3374)
            continue;
        l_3379 = p_34.f0;
    }
    return g_223;
}



static union U0  func_37(int64_t  p_38, const int8_t  p_39, uint32_t  p_40, int32_t  p_41, int16_t  p_42)
{ 
    int64_t l_3247[5][1][5] = {{{0xE5425C6EF1A90947LL,0x12F9FB3E0B00B23CLL,0x12F9FB3E0B00B23CLL,0xE5425C6EF1A90947LL,1L}},{{0xE5425C6EF1A90947LL,0x12F9FB3E0B00B23CLL,0x12F9FB3E0B00B23CLL,0xE5425C6EF1A90947LL,1L}},{{0xE5425C6EF1A90947LL,0x12F9FB3E0B00B23CLL,0x12F9FB3E0B00B23CLL,0xE5425C6EF1A90947LL,1L}},{{0xE5425C6EF1A90947LL,0x12F9FB3E0B00B23CLL,0x12F9FB3E0B00B23CLL,0xE5425C6EF1A90947LL,1L}},{{0xE5425C6EF1A90947LL,0x12F9FB3E0B00B23CLL,0x12F9FB3E0B00B23CLL,0xE5425C6EF1A90947LL,1L}}};
    int32_t l_3249 = 0L;
    int32_t l_3272 = 0x03FA7F4AL;
    int32_t l_3273 = 0x87839BBAL;
    union U0 l_3287 = {0L};
    int i, j, k;
    for (g_1089 = 0; (g_1089 < (-4)); g_1089--)
    { 
        int32_t l_3248 = (-1L);
        int32_t l_3266 = 0x35460DAFL;
        uint8_t l_3269 = 0UL;
        uint64_t l_3295 = 0xDC72B809D56CFD38LL;
        union U0 l_3308[1][3][2] = {{{{1L},{1L}},{{1L},{1L}},{{1L},{1L}}}};
        int i, j, k;
        g_4 &= g_451[1][0][0];
        if ((p_39 , (+((safe_lshift_func_int16_t_s_s((g_1237 == (l_3249 = ((safe_mul_func_uint16_t_u_u(((((safe_lshift_func_uint8_t_u_u(0UL, (((safe_rshift_func_uint8_t_u_s((g_3179[0][0].f2 > 0xC172L), p_41)) <= p_41) <= 1UL))) ^ l_3247[2][0][4]) <= g_427) != p_38), l_3248)) , g_1305))), 11)) >= l_3247[2][0][4]))))
        { 
            int16_t l_3267 = 1L;
            int32_t l_3278 = 0xDB5B5DB4L;
            int32_t l_3281 = 1L;
            uint16_t l_3282 = 0x104EL;
            for (g_2934 = 0; (g_2934 != 11); g_2934 = safe_add_func_int8_t_s_s(g_2934, 1))
            { 
                uint64_t l_3265 = 0x5CF56417EB8CDEF7LL;
                int32_t l_3268 = (-5L);
                l_3268 = (safe_div_func_int16_t_s_s((l_3267 = (!((g_882 = g_1166) , (safe_mul_func_uint16_t_u_u(0UL, (safe_add_func_int8_t_s_s((safe_add_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((((l_3266 = ((safe_mod_func_uint16_t_u_u(((l_3265 , l_3249) <= 0L), g_438)) > 0xBFL)) != p_40) >= g_2894), 6)), g_451[1][2][1])), g_1063))))))), l_3265));
                if (g_845)
                    continue;
                if (g_3179[0][0].f1)
                    continue;
            }
            l_3269--;
            if (g_766)
            { 
                uint16_t l_3274 = 0xBCFFL;
                volatile int32_t l_3277[4][4][1] = {{{(-1L)},{0xEFCFD6FCL},{(-1L)},{0xEFCFD6FCL}},{{(-1L)},{0xEFCFD6FCL},{(-1L)},{0xEFCFD6FCL}},{{(-1L)},{0xEFCFD6FCL},{(-1L)},{0xEFCFD6FCL}},{{(-1L)},{0xEFCFD6FCL},{(-1L)},{0xEFCFD6FCL}}};
                int i, j, k;
                ++l_3274;
                l_3277[0][1][0] = g_66[0][3];
            }
            else
            { 
                int64_t l_3279[4] = {0xD41CED44C79ABDB2LL,0xD41CED44C79ABDB2LL,0xD41CED44C79ABDB2LL,0xD41CED44C79ABDB2LL};
                int32_t l_3280 = 0x6941E269L;
                int i;
                --l_3282;
            }
        }
        else
        { 
            for (g_1738 = 0; (g_1738 != 0); g_1738 = safe_add_func_uint64_t_u_u(g_1738, 6))
            { 
                return l_3287;
            }
            l_3272 ^= g_1065;
            if (p_42)
            { 
                if (p_42)
                    break;
            }
            else
            { 
                return g_225[2][2][3];
            }
        }
        if ((p_41 != 0xC3B6L))
        { 
            uint32_t l_3292 = 0UL;
            l_3249 = (g_4 = ((l_3272 , l_3273) || (!(safe_add_func_uint64_t_u_u((!(l_3292 &= p_41)), (p_38 = (0xF4L > p_42)))))));
        }
        else
        { 
            int32_t l_3307[5][1] = {{7L},{0x9E0AE15AL},{7L},{0x9E0AE15AL},{7L}};
            int i, j;
            for (g_1328 = 0; (g_1328 >= 36); ++g_1328)
            { 
                if (p_40)
                    break;
            }
            if (((l_3295 |= g_1732) || (((safe_sub_func_int16_t_s_s(0L, (safe_sub_func_int8_t_s_s((0x0EL & (safe_sub_func_int64_t_s_s((g_112[3] = p_39), g_2320))), p_40)))) ^ l_3266) >= p_41)))
            { 
                l_3307[0][0] |= ((++g_2392) >= (g_742 ^= (safe_lshift_func_uint8_t_u_u((p_40 > ((g_883[0][1] = ((l_3248 == (l_3273 &= (((((((0xC4C4488FL >= ((g_1736 &= (!(g_129[0][0] <= l_3287.f0))) | 255UL)) != g_223) | 1L) ^ (-10L)) > 0x5765D5C6L) <= g_701) && p_38))) & g_1892)) , 1L)), 4))));
                return l_3308[0][0][0];
            }
            else
            { 
                int8_t l_3317 = 0x70L;
                g_626 = ((safe_div_func_uint32_t_u_u((safe_div_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((g_1737 = (safe_div_func_uint16_t_u_u(l_3307[0][0], 0x3848L))), p_42)), (l_3272 ^= (((((((g_129[0][3] || g_767) & 0x01FA1B53L) , l_3295) != 1L) >= 0UL) != l_3317) , g_883[2][1])))), p_41)) > 0xF1AEL);
            }
            g_767 = (l_3266 ^= p_38);
        }
    }
    for (g_997 = 29; (g_997 >= 12); g_997 = safe_sub_func_int64_t_s_s(g_997, 9))
    { 
        g_2894 &= ((((((func_53((safe_rshift_func_int8_t_s_u(p_38, (safe_mul_func_int8_t_s_s(((((p_39 ^ g_2320) <= g_1742[2]) != g_427) > 9L), 1UL))))) , p_38) >= 1UL) , g_4) < g_627) >= 1L) | g_1236);
    }
    return l_3287;
}



static union U2  func_49(union U1  p_50, union U0  p_51)
{ 
    int32_t l_60 = 1L;
    union U1 l_65 = {0x6027L};
    int32_t l_3150 = 1L;
    union U0 l_3155[5] = {{4L},{4L},{4L},{4L},{4L}};
    int32_t l_3156 = (-1L);
    int32_t l_3228 = 0x2AA5E83CL;
    int32_t l_3229[3][2] = {{0x4289C51CL,0L},{0L,0x4289C51CL},{0L,0L}};
    int i, j;
    if (((((l_60 = p_51.f0) || func_61(l_65, p_50, l_65)) <= p_50.f0) && 0x64L))
    { 
        uint8_t l_3138 = 0x23L;
        int32_t l_3170[3][1];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_3170[i][j] = 0xF6FF6130L;
        }
        for (g_1065 = 13; (g_1065 == 45); g_1065++)
        { 
            int32_t l_3149[5];
            int32_t l_3151 = (-5L);
            int32_t l_3152 = 0xC1F673F2L;
            uint16_t l_3153 = 1UL;
            uint16_t l_3154 = 1UL;
            int i;
            for (i = 0; i < 5; i++)
                l_3149[i] = 1L;
            l_3156 &= ((((((l_3154 = (((safe_sub_func_uint32_t_u_u(l_60, (safe_mod_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u(((l_3138 && l_65.f0) , ((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((g_246 &= (l_3151 = (safe_sub_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((l_3150 ^= ((l_3149[2] = ((g_2792[0] < g_2668[0]) != (-3L))) == p_50.f0)), 13)), l_3138)), g_451[0][0][0])))), g_2668[3])), p_50.f0)) && g_66[0][0])), p_50.f0)) , 255UL), l_3152)))) <= p_50.f0) ^ l_3153)) >= 0UL) == p_51.f1) , l_3155[4]) , p_51.f1) , 1L);
            g_2894 = (safe_add_func_int8_t_s_s(0x29L, (((safe_rshift_func_int16_t_s_u(((l_3156 = (safe_div_func_int32_t_s_s((0xFAL <= (safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((+((((l_3150 &= (safe_mul_func_uint8_t_u_u((7L && l_65.f0), g_426[1]))) ^ 0x4530L) , g_3003) || l_3138)), 6L)), p_50.f0))), g_513[3]))) , l_3170[1][0]), l_65.f0)) & p_51.f1) == l_3138)));
            if (((safe_lshift_func_uint16_t_u_u((++g_1231), p_51.f1)) < g_816))
            { 
                int16_t l_3184 = 0xA5A8L;
                int32_t l_3185 = 0x592E227EL;
                g_767 ^= (safe_mul_func_int16_t_s_s((l_3138 & (safe_sub_func_int32_t_s_s(((l_3151 = (g_223 ^ (func_53(((g_3179[0][0] , (((l_3185 = (safe_div_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(l_3184, 0x7AL)), (-1L)))) , l_3185) <= p_50.f0)) && 0x9249L)) , l_3155[4].f1))) ^ 5UL), p_51.f1))), 0xA51BL));
                if (p_50.f0)
                    continue;
            }
            else
            { 
                g_199 &= (((((-8L) | ((252UL < (g_1736 ^= (g_3186 , (p_51.f1 & 4294967291UL)))) < p_50.f0)) >= g_1738) && 65535UL) != g_2748[1][1]);
            }
        }
    }
    else
    { 
        uint64_t l_3203 = 5UL;
        int32_t l_3222 = (-9L);
        int32_t l_3224 = 5L;
        int32_t l_3226[1];
        int i;
        for (i = 0; i < 1; i++)
            l_3226[i] = (-4L);
        if (p_51.f1)
        { 
            for (g_1892 = 0; (g_1892 > 15); g_1892 = safe_add_func_uint64_t_u_u(g_1892, 9))
            { 
                int32_t l_3189 = 8L;
                l_3189 = l_3189;
            }
        }
        else
        { 
            int64_t l_3200[3];
            int32_t l_3208 = 0x1CD0BD12L;
            int32_t l_3216 = 0x229CB4ACL;
            int i;
            for (i = 0; i < 3; i++)
                l_3200[i] = 0xDADF39BA997CCEB9LL;
            g_3002 = (safe_sub_func_int8_t_s_s((safe_mod_func_int8_t_s_s((((g_2668[0] &= (-5L)) , (safe_lshift_func_uint8_t_u_s(((((g_451[0][0][0] = (safe_lshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u((l_3200[2] <= p_51.f1), (safe_mod_func_int16_t_s_s((l_3200[2] && l_3155[4].f1), 0xBBB7L)))), 7))) , 0x02L) ^ g_159[0][1][0]) , g_3096), l_3203))) , g_2759[1][4][0]), g_1735)), l_3203));
            g_3002 = ((g_3096 = (((8L ^ (((g_3179[0][0] , ((g_1742[0] |= (safe_add_func_int64_t_s_s(((func_337((--g_1065), p_51.f1, g_2668[1]) , l_65.f0) ^ l_3203), p_50.f0))) < 0xB621L)) , p_51.f0) >= 3L)) | g_2748[0][1]) , p_50.f0)) < (-9L));
            if (g_742)
            { 
                const uint8_t l_3215 = 255UL;
                g_4 = ((((((l_3208 = 0x0FL) & (safe_lshift_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((l_3216 = (safe_sub_func_int16_t_s_s((((g_786 = 0x2B5A54D9L) , (g_2320 |= g_701)) >= (g_3179[0][0] , l_3215)), 0L))), 0x9F58L)), 3))) <= p_51.f1) == 9L) ^ 1L) || g_2483);
                g_626 = g_1738;
            }
            else
            { 
                int32_t l_3217 = 0x2B83D68CL;
                int32_t l_3223 = 0x64235467L;
                int32_t l_3225 = (-7L);
                int32_t l_3227 = 0xA085EC96L;
                l_3217 ^= (0x5781B800L | g_2320);
                l_3217 = ((safe_div_func_int8_t_s_s((((((((safe_div_func_int64_t_s_s(0x175338ECDBE9CFBDLL, 0x128EEAC67C7F50F4LL)) <= ((0x3D57F60013307829LL < 1L) >= 1L)) , l_3200[2]) && 1L) && (-1L)) & 0x227AL) != 0x58L), g_426[1])) == g_742);
                --g_3232;
            }
        }
    }
    return g_3235;
}



static union U0  func_53(uint64_t  p_54)
{ 
    int32_t l_58 = 0xB8F3BEC7L;
    union U0 l_59 = {0xF12959AFL};
    l_58 = 1L;
    return l_59;
}



static uint64_t  func_61(union U1  p_62, union U1  p_63, union U1  p_64)
{ 
    uint32_t l_67[1][4] = {{2UL,2UL,2UL,2UL}};
    int32_t l_79[3];
    int32_t l_81[2][3][4] = {{{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L}},{{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L}}};
    uint32_t l_3072 = 0x28C7317BL;
    int32_t l_3129 = (-8L);
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_79[i] = 0xC8520716L;
lbl_3055:
    l_81[1][1][1] = ((((((l_67[0][1] |= (p_64.f0 == g_66[0][0])) <= func_68((func_71((g_82 = ((g_4 = func_74((safe_lshift_func_uint8_t_u_u((((p_64.f0 != g_52[1][0][2].f0) , l_79[0]) > 0x1BD053A6575E0AD5LL), g_4)), g_52[1][0][2])) & l_81[1][1][1])), g_3) == l_79[0]), g_2482)) <= p_64.f0) != g_3042) ^ 0x28L) ^ g_52[1][0][2].f0);
lbl_3097:
    l_79[0] &= (safe_lshift_func_uint16_t_u_s(((g_1735 , (g_225[0][1][1] , (-1L))) , 1UL), 7));
    if ((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_s(((safe_sub_func_int8_t_s_s(g_129[1][0], (p_62.f0 , l_67[0][2]))) && (safe_add_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s(255UL, 1)), p_62.f0))), 5)), p_64.f0)))
    { 
        uint8_t l_3066[3];
        int32_t l_3067 = 1L;
        int i;
        for (i = 0; i < 3; i++)
            l_3066[i] = 0UL;
        for (g_82 = 0; (g_82 <= 1); g_82 += 1)
        { 
            uint8_t l_3056 = 255UL;
            int32_t l_3059 = 0x2E72DDF5L;
            int64_t l_3093 = 0xA6AA610CB64F604FLL;
            if (g_997)
                goto lbl_3055;
            if (l_3056)
                continue;
            if (((!((~((0L != (l_3059 = g_1089)) || ((safe_lshift_func_uint8_t_u_s((l_3059 = (safe_mul_func_int8_t_s_s(0xFBL, (((l_3066[2] &= ((++g_2320) < l_79[2])) & g_513[3]) | l_3067)))), 3)) & g_816))) , l_79[0])) | g_225[2][2][3].f1))
            { 
                int32_t l_3080 = 2L;
                int32_t l_3081 = 0x7A0FD91EL;
                l_3067 &= (g_282 > ((g_246 < (safe_div_func_int64_t_s_s(g_513[1], (safe_mul_func_int16_t_s_s((4294967290UL || p_64.f0), p_64.f0))))) <= l_3072));
                l_3093 |= (((safe_add_func_uint8_t_u_u((!(safe_mul_func_int8_t_s_s(((safe_add_func_int16_t_s_s(((--g_1305) || (safe_mod_func_uint8_t_u_u((p_63.f0 | (safe_add_func_uint64_t_u_u((l_3081 | (safe_add_func_int16_t_s_s(0x8B41L, (safe_rshift_func_uint8_t_u_u((4294967295UL || p_63.f0), g_200))))), g_3092))), p_63.f0))), 0x2507L)) , 0x64L), l_81[1][1][1]))), 1L)) , 1L) , p_63.f0);
                g_3096 = ((((p_63.f0 & ((l_3059 = g_282) != (safe_sub_func_uint64_t_u_u(l_3066[2], 0xEF7276F06EF749FFLL)))) , l_81[1][1][1]) > p_63.f0) == 1L);
            }
            else
            { 
                if (g_2746)
                    goto lbl_3097;
            }
            for (g_1166 = 1; (g_1166 >= 0); g_1166 -= 1)
            { 
                int i, j;
                l_3067 |= (safe_sub_func_int16_t_s_s(((((safe_sub_func_int8_t_s_s((~(((safe_sub_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u(g_129[g_1166][(g_1166 + 2)], (((safe_unary_minus_func_uint32_t_u(((((safe_mul_func_int8_t_s_s(((g_129[g_82][(g_1166 + 2)] > (g_3112 , l_3056)) == p_64.f0), l_67[0][1])) , g_1328) || (-8L)) & l_3059))) < p_62.f0) != g_257))), 1UL)), g_200)) ^ g_225[2][2][3].f1) >= l_3066[2])), 1UL)) != 1UL) & p_62.f0) && 0x78L), l_3066[2]));
            }
        }
        g_767 &= (g_199 = g_129[0][3]);
        l_3067 = (safe_mod_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s(((safe_rshift_func_int16_t_s_u((l_3072 <= (safe_mod_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u(l_81[1][0][0], g_224[0])) | (l_3066[2] > (-1L))), g_451[1][3][0]))), 6)) && p_62.f0), 8)) && 1UL), 0xC869L));
    }
    else
    { 
        int32_t l_3127[4];
        union U0 l_3128[3][5][3] = {{{{0x9A9B6A1CL},{0x0491E336L},{0xF38B82E1L}},{{0x480D1029L},{1L},{0x29F77179L}},{{0xF38B82E1L},{0x9A9B6A1CL},{0xF38B82E1L}},{{0x77CFE39AL},{0x772514F7L},{0x93F1987CL}},{{0x87F5B7C1L},{0x772514F7L},{0x68295DB8L}}},{{{1L},{0x9A9B6A1CL},{-1L}},{{1L},{1L},{1L}},{{1L},{0x0491E336L},{0x480D1029L}},{{0x87F5B7C1L},{0x29F77179L},{0x480D1029L}},{{0x77CFE39AL},{0x480D1029L},{1L}}},{{{0xF38B82E1L},{0x68295DB8L},{-1L}},{{0x480D1029L},{0x480D1029L},{0x68295DB8L}},{{0x9A9B6A1CL},{0x29F77179L},{0x93F1987CL}},{{0x9A9B6A1CL},{0x0491E336L},{0xF38B82E1L}},{{0x480D1029L},{1L},{0x29F77179L}}}};
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_3127[i] = 2L;
        g_767 |= (safe_rshift_func_int16_t_s_u(((func_678(((((l_3127[0] |= (((65529UL || 0L) , (safe_mul_func_int8_t_s_s(p_62.f0, g_2483))) && 0xA1DDL)) && g_451[0][0][0]) > 3UL) >= g_2742), g_3003, p_64.f0, p_62, p_63.f0) , l_3128[2][4][0]) , l_3127[0]), 4));
    }
    return l_3129;
}



static uint32_t  func_68(int16_t  p_69, uint8_t  p_70)
{ 
    int8_t l_3006 = 0x02L;
    for (g_2894 = 3; (g_2894 >= 0); g_2894 -= 1)
    { 
        int8_t l_3030 = 0xDBL;
        uint16_t l_3040 = 1UL;
        int32_t l_3041 = 0x32459B75L;
        l_3006 = g_1166;
        for (g_3003 = 0; (g_3003 <= 3); g_3003 += 1)
        { 
            int i, j;
            g_3002 = g_1284[g_3003][g_2894];
            g_199 = ((safe_mul_func_uint16_t_u_u(g_283[g_2894], ((!g_283[g_2894]) , (p_69 ^= 9L)))) , g_283[g_3003]);
        }
        for (g_701 = 0; (g_701 <= 3); g_701 += 1)
        { 
            uint32_t l_3029 = 0xBF66A527L;
            int32_t l_3031 = (-6L);
            int i, j;
            g_4 = (safe_mul_func_int64_t_s_s((safe_rshift_func_int8_t_s_u((l_3031 &= (safe_add_func_uint8_t_u_u((9L | ((~((safe_sub_func_uint32_t_u_u(((safe_sub_func_int8_t_s_s((!((safe_rshift_func_int8_t_s_s((((((((g_1284[g_2894][g_2894] < ((~(-1L)) > l_3029)) , g_1284[g_2894][g_2894]) >= p_70) == g_766) | g_225[2][2][3].f1) | g_997) < p_70), 4)) | g_3003)), p_70)) <= l_3030), g_2750)) & 0UL)) > l_3029)), 246UL))), g_2742)), 0UL));
            l_3041 = (safe_lshift_func_uint16_t_u_u(((g_1284[g_2894][g_701] ^= (safe_sub_func_uint16_t_u_u(p_69, ((safe_div_func_uint16_t_u_u(8UL, (safe_lshift_func_uint8_t_u_s(l_3040, 5)))) & (g_2750 = g_112[3]))))) < p_70), l_3006));
        }
    }
    return l_3006;
}



static int16_t  func_71(int32_t  p_72, uint32_t  p_73)
{ 
    int8_t l_89 = 0x11L;
    union U1 l_111 = {0xB85AL};
    int32_t l_2771 = 1L;
    union U0 l_2850[3] = {{0L},{0L},{0L}};
    int32_t l_3000 = 1L;
    int32_t l_3001[4][5][2] = {{{0L,0x6B3528CCL},{0xA96C6C7CL,0x080599B0L},{0x86357B75L,1L},{1L,1L},{0x86357B75L,0x080599B0L}},{{0xA96C6C7CL,0x6B3528CCL},{0L,0x1E7596FEL},{0L,0L},{0L,(-5L)},{0x080599B0L,1L}},{{0xEF8EB660L,0L},{(-5L),0xEF8EB660L},{2L,0x961BE940L},{2L,0xEF8EB660L},{(-5L),0L}},{{0xEF8EB660L,1L},{0x080599B0L,(-5L)},{0L,0L},{0L,0x1E7596FEL},{0L,0x6B3528CCL}}};
    int i, j, k;
    if (func_74(g_3, func_83(((((l_89 && (safe_lshift_func_uint16_t_u_s((func_92((l_2771 ^= ((l_89 && (safe_div_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((func_102(func_107(g_82, l_111, l_89), g_2748[1][1], g_225[2][2][3], p_72) && 0L), l_111.f0)), l_89))) < 0UL)), p_73, l_111.f0, l_89, p_73) > p_72), p_73))) , 0L) >= 0x75L) , l_2771), l_111.f0, l_2850[1], p_73, p_72)))
    { 
        return l_2850[1].f0;
    }
    else
    { 
        int16_t l_2999 = (-5L);
        for (g_352 = 0; (g_352 < (-17)); g_352--)
        { 
            int16_t l_2998[3][5][5] = {{{(-3L),(-1L),(-3L),(-1L),(-3L)},{1L,(-1L),(-1L),1L,1L},{3L,(-1L),3L,(-1L),3L},{1L,1L,(-1L),(-1L),1L},{(-3L),(-1L),(-3L),(-1L),(-3L)}},{{1L,(-1L),(-1L),1L,1L},{3L,(-1L),3L,(-1L),3L},{1L,1L,(-1L),(-1L),1L},{(-3L),(-1L),(-3L),(-1L),(-3L)},{1L,(-1L),(-1L),1L,1L}},{{3L,(-1L),3L,(-1L),3L},{1L,1L,(-1L),(-1L),1L},{(-3L),(-1L),(-3L),(-1L),(-3L)},{1L,(-1L),(-1L),1L,1L},{3L,(-1L),3L,(-1L),3L}}};
            int i, j, k;
            l_2999 = (l_2998[1][2][0] & (g_883[0][1] , (g_2792[0] & g_766)));
        }
        l_2771 = 9L;
    }
    --g_3003;
    return l_3001[1][1][0];
}



static int32_t  func_74(int8_t  p_75, union U1  p_76)
{ 
    uint8_t l_80 = 9UL;
    return l_80;
}



static union U1  func_83(const int32_t  p_84, uint16_t  p_85, union U0  p_86, int16_t  p_87, int32_t  p_88)
{ 
    int64_t l_2875 = 0L;
    int8_t l_2876[2];
    uint16_t l_2898 = 0x5F80L;
    int32_t l_2906 = (-1L);
    uint8_t l_2957 = 0UL;
    int32_t l_2967 = 0x024D4FCBL;
    int32_t l_2979[2][3] = {{0xE1371A9EL,1L,1L},{0xE1371A9EL,1L,1L}};
    int i, j;
    for (i = 0; i < 2; i++)
        l_2876[i] = 1L;
    for (g_113 = 25; (g_113 >= 45); ++g_113)
    { 
        int32_t l_2868 = 8L;
        for (g_200 = 0; (g_200 <= 3); g_200 += 1)
        { 
            int8_t l_2866 = 9L;
            int32_t l_2867 = 0x4DF04B59L;
            int i;
            g_767 = (l_2868 &= (l_2867 = (g_283[g_200] && (safe_unary_minus_func_int8_t_s((safe_div_func_uint64_t_u_u(g_2746, (safe_rshift_func_uint16_t_u_u((safe_sub_func_int32_t_s_s(((safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(p_86.f1, (safe_mod_func_uint32_t_u_u((0xEA84L | 9UL), l_2866)))), g_4)) && l_2866), g_742)), p_87)))))))));
        }
    }
    if ((((safe_mod_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((((safe_mod_func_int64_t_s_s((((l_2875 == (l_2876[0] ^= g_1065)) && ((safe_add_func_uint64_t_u_u((safe_add_func_uint8_t_u_u(((((safe_add_func_uint8_t_u_u(g_1166, ((((0xC5L < g_223) | l_2876[0]) <= g_1284[1][2]) | g_493))) || g_451[0][1][0]) ^ g_1858) || 1L), p_87)), p_86.f0)) || p_86.f1)) <= g_883[0][1]), g_1166)) < 1L) != p_87) != p_84), 0x93L)), 1UL)) ^ p_86.f0) | 1L))
    { 
        uint64_t l_2886 = 0x90D4AC8B40F8DC4DLL;
        int8_t l_2915 = 0L;
        int32_t l_2927[1];
        int32_t l_2941 = 0x74FEC6E5L;
        int32_t l_2966 = 0xF71A1D82L;
        union U1 l_2978 = {0xC720L};
        int i;
        for (i = 0; i < 1; i++)
            l_2927[i] = (-2L);
        if ((((+(safe_div_func_uint64_t_u_u(l_2886, ((((safe_div_func_uint32_t_u_u((safe_add_func_int16_t_s_s((func_337(g_2748[2][0], (safe_unary_minus_func_uint16_t_u((((safe_mul_func_uint16_t_u_u(((g_1063 = 5L) != 247UL), g_451[0][0][0])) , l_2876[0]) == l_2876[0]))), l_2886) , l_2876[1]), l_2886)), g_2759[1][4][0])) , p_84) , g_2894) | g_2792[0])))) | p_88) & g_129[0][3]))
        { 
            int64_t l_2899[3][4][5] = {{{1L,0xC5119CCAA96EA04BLL,0xC5119CCAA96EA04BLL,1L,0x65B2D2DB1B1E53CALL},{0x4778EC6CF6EF253DLL,0x3F7695B407E05251LL,0x4778EC6CF6EF253DLL,0xAEDF0948A5E4E7BFLL,0x4778EC6CF6EF253DLL},{1L,1L,0L,0xC5119CCAA96EA04BLL,0x65B2D2DB1B1E53CALL},{5L,0xAEDF0948A5E4E7BFLL,0x1D9126816F5091F9LL,0xAEDF0948A5E4E7BFLL,5L}},{{0x65B2D2DB1B1E53CALL,0xC5119CCAA96EA04BLL,0L,1L,1L},{0x4778EC6CF6EF253DLL,0xAEDF0948A5E4E7BFLL,0x4778EC6CF6EF253DLL,0x3F7695B407E05251LL,0x4778EC6CF6EF253DLL},{0x65B2D2DB1B1E53CALL,1L,0xC5119CCAA96EA04BLL,0xC5119CCAA96EA04BLL,1L},{5L,0x3F7695B407E05251LL,0x1D9126816F5091F9LL,0x3F7695B407E05251LL,5L}},{{1L,0xC5119CCAA96EA04BLL,0xC5119CCAA96EA04BLL,1L,0x65B2D2DB1B1E53CALL},{0x4778EC6CF6EF253DLL,0x3F7695B407E05251LL,0x4778EC6CF6EF253DLL,0xAEDF0948A5E4E7BFLL,0x4778EC6CF6EF253DLL},{1L,1L,0L,0xC5119CCAA96EA04BLL,0x65B2D2DB1B1E53CALL},{5L,0xAEDF0948A5E4E7BFLL,0x1D9126816F5091F9LL,0xAEDF0948A5E4E7BFLL,5L}}};
            uint64_t l_2925 = 18446744073709551611UL;
            int i, j, k;
            if ((safe_mod_func_uint32_t_u_u((~((((g_845 ^= g_257) < ((0xFB98F827BF0577BALL & 7L) <= (g_1284[0][1] == g_1284[3][3]))) && g_786) ^ g_1089)), p_86.f0)))
            { 
                uint32_t l_2921 = 0xD402FD18L;
                int32_t l_2922 = 0x380F4183L;
                l_2899[1][1][3] &= (l_2898 = p_88);
                l_2906 = ((l_2886 ^ (safe_mod_func_int8_t_s_s((-1L), (safe_rshift_func_int16_t_s_u(p_86.f1, 0))))) , ((safe_mul_func_uint8_t_u_u(l_2898, l_2886)) , 1L));
                l_2922 = (safe_mul_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s(((l_2906 = (safe_sub_func_int32_t_s_s(l_2915, (safe_mul_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(((0xE07BL && ((0x28EA4357DBD23840LL || (((+p_87) <= g_513[3]) || g_113)) > p_84)) ^ l_2921), g_427)), p_86.f0))))) ^ 0xC5BFD352L), p_85)) > 1UL), 1UL)), g_1166));
            }
            else
            { 
                uint64_t l_2926 = 7UL;
                l_2906 = (p_88 < (l_2927[0] = ((l_2915 , p_86.f1) && ((safe_sub_func_int64_t_s_s((l_2926 = l_2925), l_2899[0][1][0])) & g_1738))));
                g_2934 = (g_2484 <= (((((((safe_lshift_func_uint8_t_u_u((p_88 , (p_84 | (safe_sub_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s((l_2875 != p_88), 3)), 0x2F16FC667759C32BLL)))), 0)) != 0x5F4B2B9091203839LL) != 0x3BL) & l_2876[0]) , p_88) && l_2886) , 0xFA88L));
                g_2894 = (g_1284[3][3] , g_159[1][0][4]);
            }
            g_4 = (0x6C7DL == l_2886);
            l_2927[0] = g_159[1][1][3];
        }
        else
        { 
            uint8_t l_2942 = 0x63L;
            int32_t l_2977[2];
            int i;
            for (i = 0; i < 2; i++)
                l_2977[i] = 0x0BE4CF4AL;
            l_2941 ^= ((l_2927[0] > ((((((0x97L > (safe_mod_func_int16_t_s_s((0xD0L >= (safe_lshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s(g_1742[0], 0UL)) & l_2876[1]), l_2906))), l_2876[0]))) == 0xA6B4L) >= 0x6A5C3B5AL) < l_2898) | 0x3BL) <= p_86.f0)) >= 0x0EE7E630L);
            if ((l_2942 ^ (0xAB44L > (((g_2320 |= ((safe_lshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((g_1065 = ((safe_sub_func_uint16_t_u_u(((((safe_div_func_int64_t_s_s((safe_add_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(p_87, ((safe_lshift_func_uint16_t_u_u(0UL, 5)) && l_2942))) && g_159[0][0][4]), p_85)), 0xE26EBEEF4FDF78C0LL)) == p_85) && p_84) , g_1742[0]), g_2759[1][4][0])) < l_2957)) != (-1L)), g_224[0])), l_2876[0])) == l_2942)) != 0xC3L) || g_771))))
            { 
                l_2967 = ((safe_add_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(9UL, (safe_sub_func_int64_t_s_s((((g_1231++) & ((((l_2966 = ((l_2906 = (((p_87 &= g_225[2][2][3].f1) & (4294967291UL ^ (0x35CFL & g_2792[0]))) != 0x1A4913116518CBAALL)) | p_88)) < l_2876[1]) <= 0UL) < 5UL)) || p_88), 0x24864A49C0C4DCE6LL)))), 0x6B58L)) , 0xF8CFB1D4L);
            }
            else
            { 
                int32_t l_2976 = 0x94E95472L;
                l_2977[1] = (7L < (safe_sub_func_uint64_t_u_u((((l_2927[0] = (((safe_sub_func_int32_t_s_s((safe_lshift_func_int16_t_s_s((-3L), (l_2927[0] , (safe_mod_func_uint8_t_u_u(((-1L) <= g_112[4]), g_451[0][0][0]))))), p_86.f0)) || p_87) ^ 0x90BDF3721AC6FE24LL)) , l_2976) < l_2976), p_88)));
            }
        }
        for (g_2320 = 0; (g_2320 <= 0); g_2320 += 1)
        { 
            return l_2978;
        }
    }
    else
    { 
        uint16_t l_2980 = 9UL;
        l_2980--;
        if (((safe_mul_func_uint8_t_u_u(((!((safe_unary_minus_func_int32_t_s(((0xE6L >= 0x84L) != (safe_add_func_uint64_t_u_u(l_2898, l_2980))))) != g_1305)) >= 0x8FL), 0x5AL)) < p_86.f0))
        { 
            uint32_t l_2989 = 0x1AE62DFDL;
            union U1 l_2994 = {9UL};
            g_626 |= p_86.f1;
            --l_2989;
            for (g_1063 = 0; (g_1063 >= (-20)); g_1063 = safe_sub_func_int64_t_s_s(g_1063, 2))
            { 
                return l_2994;
            }
        }
        else
        { 
            uint8_t l_2995 = 0x5AL;
            l_2995 ^= g_3;
            l_2906 = (l_2967 ^ p_88);
        }
    }
    return g_52[2][0][2];
}



static uint16_t  func_92(uint16_t  p_93, int8_t  p_94, uint8_t  p_95, uint32_t  p_96, uint32_t  p_97)
{ 
    union U1 l_2780 = {0xC1E0L};
    const uint16_t l_2781 = 65531UL;
    uint32_t l_2782 = 4294967288UL;
    int32_t l_2811 = 0x5DA80C2FL;
    int32_t l_2815 = 0x18898EE5L;
lbl_2841:
    l_2782 ^= ((((((((safe_mul_func_uint8_t_u_u(((--p_93) < (g_513[1] = (safe_lshift_func_int8_t_s_s(((safe_div_func_int64_t_s_s(0L, (((g_283[3] = (0xDCL >= (func_142(l_2780, (((func_337(g_997, l_2780.f0, g_225[2][2][3].f1) , p_97) > g_2668[2]) > g_1231), l_2780.f0, g_225[0][0][1]) , 5UL))) & 0xF2B80F21E1924FE2LL) || p_97))) >= g_3), l_2780.f0)))), l_2780.f0)) && p_93) , 0UL) == 0xCBF4DD4C5068284DLL) | g_2750) > 0x1BE6E2F13E50B2F1LL) > l_2781) | g_2748[1][2]);
lbl_2840:
    if (((safe_lshift_func_uint16_t_u_u(0x3B9FL, 9)) <= (safe_unary_minus_func_int32_t_s((safe_sub_func_int64_t_s_s(l_2781, (l_2780.f0 < (safe_sub_func_int8_t_s_s((g_2792[0] = ((safe_rshift_func_int8_t_s_s((g_1738 , l_2781), g_438)) != 1L)), 0xA4L)))))))))
    { 
        uint64_t l_2814 = 1UL;
        l_2815 = (safe_rshift_func_int16_t_s_u((g_513[3] <= ((safe_mul_func_int16_t_s_s((safe_div_func_uint32_t_u_u((!(((((0x3175L != (safe_rshift_func_int8_t_s_u(((g_1284[2][1] = (safe_div_func_int16_t_s_s((!((safe_mod_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((safe_add_func_int64_t_s_s((l_2811 = g_451[0][3][1]), (safe_lshift_func_uint16_t_u_s(((g_246 , l_2814) == 0x85B92E80279E7C99LL), 4)))), g_159[1][0][4])), p_96)) <= 1L)), g_997))) != l_2781), 6))) | l_2781) || (-1L)) != 6UL) & g_427)), g_200)), 0UL)) & (-5L))), 6));
        l_2815 = l_2814;
    }
    else
    { 
        uint16_t l_2825 = 0UL;
        int32_t l_2828[5];
        int i;
        for (i = 0; i < 5; i++)
            l_2828[i] = 3L;
        l_2811 = (((safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(((g_224[0] | (safe_rshift_func_uint8_t_u_u(p_95, (g_246 = (g_816 <= (g_1237 = (~(safe_add_func_int16_t_s_s(p_97, p_97))))))))) < l_2825), p_97)), 0x44F9E64D0C2FB28FLL)) || 4294967295UL) & 0xC510L);
        g_626 = (g_52[3][0][3] , (g_199 = ((p_96 , (safe_add_func_uint16_t_u_u((((l_2828[1] = g_2792[0]) >= 4L) || g_225[2][2][3].f0), 65535UL))) & 4294967295UL)));
        l_2815 = (safe_sub_func_int8_t_s_s((p_95 != ((4294967295UL || (((safe_lshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((!(((safe_sub_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(g_4, 5)), (p_93 > 0x87D8D374F33A5210LL))) & p_97) , p_96)), l_2815)), g_2759[1][4][0])) , 0x970CDCB03534EABFLL) != p_96)) && g_2750)), p_95));
    }
    for (g_1237 = 0; (g_1237 <= 0); g_1237 += 1)
    { 
        uint32_t l_2847 = 0UL;
        if (l_2781)
            goto lbl_2840;
        for (g_1858 = 0; (g_1858 <= 3); g_1858 += 1)
        { 
            int32_t l_2842 = 0L;
            int32_t l_2843 = 0x1FCBF986L;
            int32_t l_2844 = (-3L);
            int32_t l_2845 = 0x4A22A845L;
            int32_t l_2846 = 1L;
            int i;
            g_4 ^= g_283[(g_1237 + 1)];
            if (g_882)
                goto lbl_2841;
            ++l_2847;
            for (g_200 = 0; (g_200 <= 0); g_200 += 1)
            { 
                int i, j, k;
                return g_1064[(g_1237 + 1)][g_200][g_200];
            }
        }
    }
    return p_96;
}



static const int64_t  func_102(const union U1  p_103, uint32_t  p_104, union U0  p_105, uint64_t  p_106)
{ 
    uint32_t l_2757 = 0UL;
    int32_t l_2758[4];
    int16_t l_2769 = 9L;
    int32_t l_2770 = 4L;
    int i;
    for (i = 0; i < 4; i++)
        l_2758[i] = 0x4D7F11B3L;
    g_767 = (g_225[2][2][3].f1 <= (safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(7L, (p_105.f1 || l_2757))), p_106)));
    --g_2759[1][4][0];
    l_2758[3] = (safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_s(((((((g_1738 &= (4294967293UL < p_104)) <= (l_2758[2] , ((safe_add_func_uint8_t_u_u((safe_unary_minus_func_uint16_t_u(p_104)), 255UL)) ^ (-10L)))) == 0xC20D3D9DL) >= 0x2057L) ^ l_2769) <= g_1166), 7)), l_2770));
    return l_2758[0];
}



static union U1  func_107(int32_t  p_108, union U1  p_109, uint32_t  p_110)
{ 
    int8_t l_116 = 0x50L;
    int32_t l_132 = 1L;
    union U0 l_133[5][1][5] = {{{{0xFBCC8317L},{-8L},{-8L},{0xFBCC8317L},{-8L}}},{{{0L},{0x79E0FDA6L},{2L},{0x79E0FDA6L},{0L}}},{{{-8L},{0xFBCC8317L},{-8L},{-8L},{0xFBCC8317L}}},{{{0L},{-4L},{1L},{0x79E0FDA6L},{1L}}},{{{0xFBCC8317L},{0xFBCC8317L},{0x8980DF3AL},{0xFBCC8317L},{0xFBCC8317L}}}};
    uint64_t l_2674 = 0UL;
    uint8_t l_2695 = 0x38L;
    int32_t l_2697 = 0xD7D7FC90L;
    int32_t l_2739 = 0x5EEA7EB3L;
    int32_t l_2744 = 0x16885962L;
    int32_t l_2747[2][2][1];
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_2747[i][j][k] = (-2L);
        }
    }
    ++g_113;
    g_2668[0] ^= (l_116 < func_117(func_121(g_112[4], (safe_rshift_func_uint8_t_u_s(g_112[4], 1)), (l_132 = (++g_129[1][0])), l_133[2][0][3], p_110), p_108, l_116));
    if ((((!(safe_rshift_func_uint16_t_u_s((((l_133[2][0][3].f1 , 7L) & 0x87L) > ((safe_lshift_func_uint8_t_u_s((p_108 | g_883[2][1]), l_2674)) != 0x493583918D9F1359LL)), g_1063))) ^ l_133[2][0][3].f1) >= l_133[2][0][3].f1))
    { 
        uint64_t l_2694 = 0xE040D69D9A3DE145LL;
        int32_t l_2696 = 0xE6F3D87EL;
        l_2697 = (safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((~(g_1064[3][3][0] || (safe_lshift_func_int8_t_s_u((l_132 = ((((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u((safe_sub_func_int8_t_s_s(((safe_mod_func_int64_t_s_s((safe_div_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((l_2696 = ((0x98A7EC62EF089914LL > p_110) & ((((l_2695 = ((l_2694 = (g_225[2][2][3].f1 == l_116)) >= 7L)) | 255UL) && g_767) ^ g_1304))), p_110)), 4294967295UL)), 18446744073709551615UL)) < g_1064[3][3][0]), p_110)), p_110)), 7)) >= 255UL) , g_2320) >= 0x5698558AL)), g_223)))), g_1231)), g_159[0][0][3]));
    }
    else
    { 
        int32_t l_2719 = 0x3DC8A13CL;
        int32_t l_2741[2][1][1];
        int32_t l_2743 = 0L;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_2741[i][j][k] = 5L;
            }
        }
        for (g_82 = 0; (g_82 == 12); g_82 = safe_add_func_uint32_t_u_u(g_82, 9))
        { 
            uint32_t l_2712[1];
            int32_t l_2738 = (-1L);
            int32_t l_2740 = 1L;
            int32_t l_2745[4][1] = {{1L},{0x849D9666L},{1L},{0x849D9666L}};
            int i, j;
            for (i = 0; i < 1; i++)
                l_2712[i] = 5UL;
            for (g_1065 = 0; (g_1065 <= 1); g_1065 += 1)
            { 
                int i, j;
                g_199 ^= (g_4 = ((safe_add_func_uint8_t_u_u((g_2484 |= ((((safe_sub_func_uint16_t_u_u(((g_883[(g_1065 + 2)][g_1065] || (((safe_rshift_func_int16_t_s_u((safe_div_func_uint8_t_u_u(0xD6L, ((0x9C913D78L != ((((safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(((l_132 = g_225[2][2][3].f1) != 65535UL), 12)), 6UL)) && p_108) , g_883[(g_1065 + 2)][g_1065]) , g_771)) | p_109.f0))), 12)) ^ g_1064[2][3][0]) >= 0x6B03A64AL)) >= 4294967294UL), p_109.f0)) , g_2392) <= g_1284[0][2]) >= l_2712[0])), p_110)) & l_133[2][0][3].f0));
            }
            if ((g_626 = (((safe_lshift_func_uint8_t_u_s(((safe_sub_func_int32_t_s_s((((l_2674 && (safe_lshift_func_int8_t_s_u(g_766, 2))) < g_112[4]) < g_816), l_133[2][0][3].f0)) > 0x3EF8L), 1)) , l_2719) | 0x3A2FL)))
            { 
                uint64_t l_2737[4] = {0UL,0UL,0UL,0UL};
                int i;
                g_199 = (((safe_rshift_func_uint8_t_u_s((g_2320 = 0x58L), (~((safe_rshift_func_int16_t_s_s((l_2738 = (safe_add_func_int32_t_s_s(((l_133[2][0][3].f0 , ((safe_add_func_uint64_t_u_u((safe_add_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((safe_div_func_uint32_t_u_u((((((safe_lshift_func_uint16_t_u_u(p_110, 1)) >= l_2737[1]) != g_1892) && l_2712[0]) & l_2712[0]), l_2712[0])), 7UL)), p_109.f0)), 0xA9C30E0DBA1191A4LL)) && g_767)) >= p_109.f0), (-1L)))), 11)) != 0UL)))) >= p_109.f0) < 0xF915L);
            }
            else
            { 
                return p_109;
            }
            g_2750++;
        }
    }
    return g_52[1][0][2];
}



static int64_t  func_117(uint32_t  p_118, int8_t  p_119, const int8_t  p_120)
{ 
    int64_t l_2665 = (-2L);
    int32_t l_2666 = 0xC8866530L;
    for (g_4 = 0; (g_4 == (-19)); g_4 = safe_sub_func_uint16_t_u_u(g_4, 8))
    { 
        uint8_t l_2664 = 0xEEL;
        int32_t l_2667 = 0x3325C202L;
        l_2667 = (((+((((l_2666 = (((((safe_mod_func_int64_t_s_s(l_2664, g_2483)) <= ((l_2665 > (p_120 < l_2665)) != g_426[1])) != g_883[0][1]) , l_2665) | (-2L))) && p_119) > (-7L)) <= p_120)) >= l_2664) < g_1166);
        return g_2483;
    }
    return p_120;
}



static uint32_t  func_121(uint32_t  p_122, uint64_t  p_123, uint32_t  p_124, union U0  p_125, uint64_t  p_126)
{ 
    int64_t l_134 = 0xDB868C93045D781FLL;
    uint16_t l_135 = 65533UL;
    union U0 l_150 = {0x07748211L};
    int32_t l_2630 = 0xB0B94E96L;
lbl_2637:
    --l_135;
    for (l_135 = 0; (l_135 <= 1); l_135 += 1)
    { 
        uint32_t l_2629 = 0x90EDA7E7L;
        int32_t l_2645 = 0xD2E720F7L;
        for (g_82 = 1; (g_82 <= 4); g_82 += 1)
        { 
            union U1 l_147[5] = {{0x2FCAL},{0x2FCAL},{0x2FCAL},{0x2FCAL},{0x2FCAL}};
            int i, j;
            l_2630 = (safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((func_142(l_147[2], g_129[l_135][l_135], (safe_mod_func_int64_t_s_s(g_112[g_82], ((p_123 , 0xF1303438L) , g_3))), l_150) , g_627), g_129[1][3])), l_2629));
            l_2630 |= ((g_199 || g_1284[3][2]) > 8UL);
            if (p_125.f0)
                continue;
        }
        g_4 = (g_845 != ((safe_lshift_func_int16_t_s_s(0x9EABL, 15)) == (((g_112[0] = ((safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(l_2629, 5)), p_125.f1)) , g_883[0][1])) | 0x2DB4221D893EC6C2LL) , p_125.f0)));
        for (g_4 = 1; (g_4 >= 0); g_4 -= 1)
        { 
            int64_t l_2656[2][5][3] = {{{(-10L),(-10L),1L},{0x54BFDC1CB9EAB31ELL,0xBC62B2C4ABE513BDLL,1L},{0xBC62B2C4ABE513BDLL,0L,0x23DE685C05651B13LL},{0x54BFDC1CB9EAB31ELL,0L,1L},{(-10L),0xBC62B2C4ABE513BDLL,0x23DE685C05651B13LL}},{{(-10L),(-10L),1L},{0x54BFDC1CB9EAB31ELL,0xBC62B2C4ABE513BDLL,1L},{0xBC62B2C4ABE513BDLL,0L,0x23DE685C05651B13LL},{0x54BFDC1CB9EAB31ELL,0L,1L},{(-10L),0xBC62B2C4ABE513BDLL,0x23DE685C05651B13LL}}};
            int i, j, k;
            if (g_82)
                goto lbl_2637;
            for (g_223 = 1; (g_223 >= 0); g_223 -= 1)
            { 
                uint8_t l_2655 = 5UL;
                int i, j;
                g_767 = (l_2656[0][0][0] = (safe_add_func_int64_t_s_s((safe_unary_minus_func_uint8_t_u((((g_1736 = (safe_mod_func_int64_t_s_s(((safe_mod_func_int32_t_s_s((l_2645 = g_129[g_4][l_135]), (safe_mod_func_int64_t_s_s((safe_div_func_uint16_t_u_u((((safe_mod_func_int64_t_s_s((((safe_lshift_func_int8_t_s_s(((~l_2655) > p_125.f1), 0)) == 0x97F8C97DL) != g_1892), g_257)) > 0x09L) <= g_626), 0xE2F9L)), l_150.f0)))) , g_771), p_124))) || 253UL) , g_282))), p_125.f1)));
                l_2645 &= l_150.f0;
            }
        }
    }
    for (g_82 = (-13); (g_82 == 45); g_82 = safe_add_func_int16_t_s_s(g_82, 4))
    { 
        if (g_1736)
            break;
    }
    return l_2630;
}



static union U0  func_142(union U1  p_143, int64_t  p_144, const int8_t  p_145, union U0  p_146)
{ 
    uint32_t l_157 = 1UL;
    int32_t l_158 = 3L;
    int32_t l_160 = 0x9BD5AD9AL;
    uint16_t l_2612 = 1UL;
    union U0 l_2628 = {-1L};
    l_160 = ((((l_158 = (g_159[1][0][4] = ((safe_sub_func_int16_t_s_s(g_52[1][0][2].f0, (safe_mod_func_int64_t_s_s(((g_113 && (safe_div_func_int16_t_s_s(((l_157 ^= p_144) || g_112[4]), 0x4EB0L))) >= p_146.f0), l_158)))) & p_143.f0))) >= g_4) == 4294967295UL) , p_145);
    for (g_113 = 0; (g_113 == 12); g_113 = safe_add_func_int64_t_s_s(g_113, 1))
    { 
        int16_t l_163 = 0xABCFL;
        int16_t l_175 = 0x9CE2L;
        int32_t l_2557 = 1L;
        int32_t l_2558 = 0x2A671F76L;
        int32_t l_2559 = (-2L);
        int32_t l_2560 = 1L;
        if (l_163)
        { 
            int64_t l_189[5] = {(-7L),(-7L),(-7L),(-7L),(-7L)};
            int i;
            for (p_144 = 5; (p_144 <= (-9)); --p_144)
            { 
                uint16_t l_2549 = 0UL;
                int32_t l_2550 = 0L;
                l_158 = ((safe_mod_func_uint64_t_u_u((((0x9E62AD52L >= (safe_sub_func_uint32_t_u_u((65527UL != ((l_2549 = func_170(l_175, (+((safe_div_func_int16_t_s_s(func_179(func_183(g_159[1][0][4], p_146.f0, p_143, l_189[2], g_82), p_146, p_143), p_146.f1)) , 0L)), p_144, g_3)) , l_2549)), 7L))) == 0xCEL) & l_2550), l_157)) >= 0x9F34D6EECDE6F44BLL);
                g_199 &= (safe_rshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((l_160 |= (((safe_add_func_uint64_t_u_u((g_2392 ^= (g_883[0][1]++)), p_143.f0)) ^ p_145) < ((safe_lshift_func_int8_t_s_u(0L, 5)) | (((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(g_742, 14)), 4UL)) && p_143.f0) | l_158)))), l_2550)), g_1736));
                if (p_144)
                    break;
            }
        }
        else
        { 
            uint32_t l_2582 = 0xEF578100L;
            int8_t l_2620 = (-1L);
            for (g_1737 = 0; (g_1737 <= (-16)); --g_1737)
            { 
                if (p_145)
                    break;
                g_767 = (1UL == p_146.f0);
            }
            for (l_2558 = 3; (l_2558 >= 0); l_2558 -= 1)
            { 
                int32_t l_2581 = 0L;
                int16_t l_2593 = (-6L);
                int i;
                l_2582 = (safe_lshift_func_int8_t_s_u((g_283[l_2558] <= (l_2581 = ((safe_lshift_func_int8_t_s_s(((g_997 == (safe_mul_func_int16_t_s_s((l_160 = (safe_div_func_int32_t_s_s(p_145, (safe_div_func_uint16_t_u_u((p_143.f0 > g_882), p_143.f0))))), 0xB871L))) >= g_1237), 5)) ^ g_352))), g_283[l_2558]));
                g_4 = (((safe_mod_func_int64_t_s_s((l_2557 = (g_845 = l_2582)), (safe_rshift_func_uint8_t_u_u((((safe_mod_func_int64_t_s_s((((((safe_div_func_int64_t_s_s((safe_lshift_func_int16_t_s_u((p_144 | l_2582), (g_283[l_2558] != l_2558))), 0x5B7D49D9614E648DLL)) ^ p_145) < p_146.f1) , p_145) && l_157), g_2392)) == l_2559) == g_283[0]), l_2593)))) > g_1063) , l_2582);
            }
            for (l_163 = 0; (l_163 >= 0); l_163 -= 1)
            { 
                uint32_t l_2607 = 1UL;
                const int32_t l_2608 = 0x53168886L;
                int8_t l_2609 = 0xC3L;
                int32_t l_2621 = (-1L);
                int i;
                l_2609 = (((0x3686F53693EFDF73LL > (((g_224[l_163] == ((safe_mod_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(((safe_sub_func_int64_t_s_s((g_352 ^= (((safe_add_func_uint32_t_u_u((((l_2558 ^= 0xEC51L) || (safe_lshift_func_uint16_t_u_u((((!(safe_lshift_func_int8_t_s_u(l_2607, 3))) ^ l_2582) , g_451[1][0][0]), l_2608))) ^ g_883[0][1]), 0xEA04614EL)) & g_883[3][1]) >= 255UL)), g_129[1][0])) != 0xA4C2L), l_2607)), l_158)) > 0x5CL)) == l_160) < 0x09L)) >= g_224[l_163]) <= 0xF0L);
                g_199 &= (safe_rshift_func_uint8_t_u_s((l_2612 = (l_2582 , 0x17L)), (safe_sub_func_int32_t_s_s((safe_add_func_int64_t_s_s((safe_unary_minus_func_uint16_t_u(((l_2582 && ((l_2621 = ((safe_mod_func_uint32_t_u_u(((g_257 = 0x8D617906L) > g_1328), l_2620)) , g_1738)) < 1UL)) != p_145))), 1UL)), 0x7F2A2A76L))));
                if (g_283[0])
                    continue;
            }
        }
    }
    l_158 = ((safe_rshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((0x3FL && (l_158 , g_1305)), l_2612)), 0x8179786DAD02A640LL)), g_883[0][1])) != p_144);
    return l_2628;
}



static uint32_t  func_170(int64_t  p_171, uint8_t  p_172, const int64_t  p_173, int8_t  p_174)
{ 
    int8_t l_2303 = 0x1DL;
    int32_t l_2314 = (-1L);
    int32_t l_2315 = 0L;
    int32_t l_2317 = 1L;
    int32_t l_2318 = 0L;
    uint32_t l_2343 = 0x130BDBEEL;
    int32_t l_2479 = 0xAEADC32AL;
    int32_t l_2481 = 0xE751627BL;
    uint16_t l_2516 = 1UL;
lbl_2461:
    for (g_1732 = 1; (g_1732 >= 0); g_1732 -= 1)
    { 
        int32_t l_2316 = 0xE1A9959EL;
        int32_t l_2319 = 1L;
        uint32_t l_2360 = 0UL;
        union U0 l_2364 = {0xB85C6614L};
        for (g_282 = 3; (g_282 >= 0); g_282 -= 1)
        { 
            uint32_t l_2296 = 4294967293UL;
            int16_t l_2337 = 0xF670L;
            int32_t l_2338 = 0L;
            int32_t l_2339 = (-2L);
            int32_t l_2340 = 0xBBE7DCCFL;
            int32_t l_2341 = (-10L);
            int i;
            for (g_725 = 1; (g_725 >= 0); g_725 -= 1)
            { 
                int i, j, k;
                if (g_283[(g_1732 + 1)])
                    break;
                l_2303 = (safe_add_func_int32_t_s_s((safe_div_func_int32_t_s_s(((l_2296 = (-1L)) != g_451[g_1732][(g_725 + 2)][g_725]), (safe_add_func_uint64_t_u_u((g_767 <= (safe_mod_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(0UL, (-10L))), p_173))), 0UL)))), g_283[0]));
            }
            g_199 = (safe_rshift_func_int16_t_s_s(4L, g_283[(g_1732 + 1)]));
            if (((+0xAC54CBD0L) ^ (g_426[1] >= ((g_426[1] & (((g_257 | p_172) != g_129[1][3]) != g_786)) > 0x46B27A3DL))))
            { 
                g_767 = (safe_mod_func_uint16_t_u_u(((((p_173 > (g_816 <= (safe_add_func_uint8_t_u_u(p_174, (+g_112[4]))))) != g_246) && p_173) <= l_2303), p_171));
                if (g_283[(g_1732 + 1)])
                    continue;
            }
            else
            { 
                ++g_2320;
            }
            for (g_1237 = 0; (g_1237 <= 1); g_1237 += 1)
            { 
                int32_t l_2335 = 0L;
                int32_t l_2336 = 0xB6EE41CFL;
                int32_t l_2342 = 1L;
                l_2317 = (((safe_add_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_u((l_2335 = (((safe_rshift_func_uint8_t_u_u(((~(g_82 , 0x65EFD08AA7301D71LL)) == (safe_sub_func_int64_t_s_s(0x50095901590968C9LL, (+(((safe_lshift_func_int16_t_s_s(0x1E5CL, 0)) < p_174) & p_172))))), 1)) , l_2319) == 0x83L)), g_129[1][0])) | p_172) == l_2319), p_174)) , 6L) ^ p_171);
                l_2343++;
            }
        }
        for (g_223 = 1; (g_223 >= 0); g_223 -= 1)
        { 
            int32_t l_2358 = 0xE8C20228L;
            int32_t l_2359 = 0x580A395BL;
            int32_t l_2361 = (-2L);
            if (l_2319)
                break;
            l_2361 |= (safe_sub_func_int64_t_s_s((safe_sub_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s((((safe_div_func_uint8_t_u_u(((((((safe_div_func_int64_t_s_s((p_171 > ((0x205052EBL <= 0xD0994840L) != l_2358)), 0xEC9585DC34237B89LL)) | l_2359) < l_2358) != 0L) & 0x11L) == p_174), (-5L))) > 0x3837623AL) == l_2358), g_1858)), l_2360)), l_2360)), p_172));
            l_2315 = (safe_add_func_uint16_t_u_u((l_2364 , (safe_div_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((l_2303 > 0xE9D43139L), (g_742 &= 0L))), g_767))), g_225[2][2][3].f0));
            for (g_626 = 1; (g_626 >= 0); g_626 -= 1)
            { 
                return g_1166;
            }
        }
        l_2319 = g_1284[1][0];
        for (g_199 = 0; (g_199 <= 1); g_199 += 1)
        { 
            int8_t l_2390 = (-1L);
            if (p_174)
                break;
            if ((safe_rshift_func_int8_t_s_s((l_2316 |= 1L), 7)))
            { 
                uint32_t l_2373 = 0xF4273D8FL;
                int32_t l_2378 = 0L;
                uint64_t l_2381 = 0x23B6AB9FCB4C140BLL;
                g_767 = (g_4 = (safe_sub_func_uint16_t_u_u((l_2373 = 0xE43DL), ((safe_lshift_func_int16_t_s_s((g_1064[1][2][0] ^ (g_1089 <= (safe_lshift_func_int8_t_s_u((l_2314 = (0x00FFL & g_882)), l_2378)))), g_1328)) < 0x97L))));
                l_2381 ^= (safe_lshift_func_uint16_t_u_s(p_172, 5));
                g_626 = ((((!(safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint8_t_u_u(((g_257 ^= l_2360) && 1UL), 4)) == ((g_845 = (~((safe_div_func_int32_t_s_s((l_2381 && (l_2381 <= 1L)), 0x21E03CEAL)) && 1L))) , l_2390)), 6))) == p_172) || 0x09FDL) != p_173);
            }
            else
            { 
                int8_t l_2391 = (-6L);
                ++g_2392;
            }
            for (g_1730 = 1; (g_1730 >= 0); g_1730 -= 1)
            { 
                return p_171;
            }
        }
    }
    for (g_766 = 0; (g_766 < 13); g_766 = safe_add_func_int32_t_s_s(g_766, 3))
    { 
        int64_t l_2407 = 0x039C37B75D98993ALL;
        int32_t l_2412[5] = {0xFD37F153L,0xFD37F153L,0xFD37F153L,0xFD37F153L,0xFD37F153L};
        int i;
        g_4 = (safe_mod_func_uint8_t_u_u((0x3B99997A5D813660LL > ((safe_lshift_func_int16_t_s_s(g_1735, 15)) || ((safe_sub_func_uint8_t_u_u((l_2343 <= l_2317), g_352)) < (-10L)))), l_2303));
        if ((safe_mod_func_uint16_t_u_u((g_1742[0]--), (func_53((l_2407 , ((safe_mul_func_int8_t_s_s((l_2412[2] |= ((safe_lshift_func_int16_t_s_s((l_2407 & (g_451[1][2][1] && (p_172 = (l_2315 = ((g_1064[3][2][0] & l_2314) != g_82))))), 15)) == g_1304)), g_427)) && 3UL))) , 7UL))))
        { 
            uint32_t l_2428[4];
            int32_t l_2449 = 0xDE494904L;
            uint64_t l_2458 = 0x8093B7ACBF0DC063LL;
            int i;
            for (i = 0; i < 4; i++)
                l_2428[i] = 4294967295UL;
            if (p_174)
            { 
                int64_t l_2426[4][1][1];
                int32_t l_2427[3];
                int32_t l_2429 = 0x10019910L;
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_2426[i][j][k] = 0x62ADA7A20A00CC5CLL;
                    }
                }
                for (i = 0; i < 3; i++)
                    l_2427[i] = 9L;
                g_626 &= (safe_div_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((l_2429 = (((p_174 &= 0xA0L) | (+(safe_rshift_func_uint8_t_u_s(((((((((safe_div_func_int8_t_s_s((((safe_mod_func_uint32_t_u_u(1UL, (l_2427[0] = ((g_997 &= p_172) & (safe_add_func_uint32_t_u_u(l_2426[2][0][0], p_172)))))) != 65531UL) <= 0UL), g_112[4])) ^ l_2428[1]) | l_2315) | (-9L)) != 2UL) || 0x1146B205916C7768LL) , (-9L)) , 0x7EL), g_426[1])))) && 0x09589026L)), p_172)), 0x3CL));
                g_767 = ((l_2412[2] = (((safe_rshift_func_uint8_t_u_s(1UL, 4)) > (p_173 >= (+((safe_lshift_func_int8_t_s_u((g_627 | ((safe_div_func_int8_t_s_s(g_451[0][0][0], l_2429)) > p_171)), g_1231)) ^ l_2426[1][0][0])))) , 0x59EDD53C5ED09548LL)) < 0x549AFBBB6449B9F2LL);
                l_2449 &= (((safe_lshift_func_uint8_t_u_u((((0L ^ ((safe_add_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((g_1328--), p_174)), 0x42L)), (l_2315 ^ l_2426[2][0][0]))), 9L)) || p_172)) , g_52[1][0][2].f0) || 0x9F550967L), p_171)) & 0x2EL) & g_1858);
            }
            else
            { 
                uint16_t l_2450[4][4] = {{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL}};
                union U1 l_2455 = {0x4A2EL};
                int i, j;
                l_2450[2][1] = 0xBFC26620L;
                l_2412[2] = (safe_add_func_uint32_t_u_u((g_1065 = (safe_div_func_int64_t_s_s(((l_2450[0][2] , l_2455) , (safe_div_func_uint64_t_u_u(0xEFB00A852A8590FALL, p_173))), l_2458))), l_2450[2][1]));
            }
            for (g_347 = 24; (g_347 == 52); g_347++)
            { 
                g_767 = l_2412[2];
            }
        }
        else
        { 
            g_767 = (-1L);
            if (g_816)
                goto lbl_2461;
            if (p_172)
                goto lbl_2461;
        }
        return p_173;
    }
    for (g_1738 = (-7); (g_1738 < (-2)); g_1738++)
    { 
        uint16_t l_2468 = 0x4631L;
        int32_t l_2471 = 9L;
        int32_t l_2476[3];
        const int64_t l_2494 = 0L;
        uint32_t l_2517 = 18446744073709551606UL;
        union U1 l_2524 = {0x95CCL};
        int i;
        for (i = 0; i < 3; i++)
            l_2476[i] = 0xBF12C0B5L;
        for (g_2320 = 0; (g_2320 >= 42); g_2320 = safe_add_func_uint64_t_u_u(g_2320, 1))
        { 
            int16_t l_2469 = 0xB42AL;
            int32_t l_2474 = 1L;
            int32_t l_2475 = (-1L);
            int32_t l_2478 = 1L;
            int32_t l_2480[1][3][5] = {{{0xA6B90D05L,0x25EE0DB7L,(-1L),(-1L),0x25EE0DB7L},{0xA6B90D05L,0x25EE0DB7L,(-1L),(-1L),0x25EE0DB7L},{0xA6B90D05L,0x25EE0DB7L,(-1L),(-1L),0x25EE0DB7L}}};
            uint32_t l_2513 = 18446744073709551607UL;
            int i, j, k;
            for (g_282 = 7; (g_282 == (-5)); g_282 = safe_sub_func_uint64_t_u_u(g_282, 6))
            { 
                int8_t l_2470 = 0x9EL;
                int32_t l_2472 = 0L;
                int32_t l_2473 = 0xE9F675ABL;
                int32_t l_2477[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_2477[i] = 0xFBAE74B6L;
                l_2469 ^= l_2468;
                g_2484++;
            }
            if ((l_2315 >= (((safe_unary_minus_func_int16_t_s(((safe_lshift_func_uint16_t_u_u(((l_2317 ^= ((safe_add_func_uint32_t_u_u((65535UL > ((safe_mod_func_int8_t_s_s(p_174, (g_200 &= g_438))) == 65527UL)), g_3)) >= 1UL)) < l_2476[0]), 14)) , l_2494))) & p_174) <= g_2484)))
            { 
                uint16_t l_2514 = 0xE442L;
                int32_t l_2515[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_2515[i] = 7L;
                g_767 &= (65527UL != p_172);
                g_626 = ((safe_mul_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_s((l_2476[2] = ((p_174 |= p_172) , ((((~p_174) , (safe_rshift_func_uint8_t_u_s(((safe_div_func_int8_t_s_s((l_2314 = p_171), (3UL ^ p_172))) , p_172), p_171))) >= 0xF9L) || (-2L)))), p_173)) & 0L), l_2494)), l_2468)) , 0x64B878F6L);
                l_2515[3] = (safe_mod_func_int16_t_s_s((((safe_rshift_func_uint16_t_u_s(g_1736, 0)) && p_174) , l_2476[2]), (safe_mod_func_uint8_t_u_u((+((0x4EL > l_2513) <= p_172)), l_2514))));
            }
            else
            { 
                return l_2516;
            }
        }
        l_2517++;
        for (g_1231 = (-4); (g_1231 <= 31); ++g_1231)
        { 
            uint32_t l_2548 = 4UL;
            for (g_199 = 0; (g_199 == (-27)); g_199--)
            { 
                return p_171;
            }
            if ((((((((l_2524 , (safe_lshift_func_uint8_t_u_s((+((((g_426[0] != (p_172 >= ((safe_lshift_func_uint16_t_u_s((((safe_lshift_func_uint16_t_u_s(l_2476[2], 15)) != 0x2953D937L) == g_451[1][3][1]), g_1380)) > 18446744073709551612UL))) ^ 0xE85CL) ^ g_282) | g_1166)), g_427))) & 4UL) == g_1064[1][3][0]) || 6UL) == 0x2E1EL) , p_171) >= l_2481))
            { 
                uint8_t l_2534 = 250UL;
                union U0 l_2541 = {-5L};
                int16_t l_2542 = 0xCDB4L;
                int32_t l_2543 = 0x94700A6AL;
                if (l_2534)
                    break;
                l_2471 = g_1305;
                l_2543 = (safe_sub_func_uint16_t_u_u(((((safe_mul_func_int8_t_s_s((g_426[1] = ((safe_add_func_int32_t_s_s((l_2541 , ((p_172 | ((l_2542 = ((((0x1E61L <= (p_171 == 0x9A5CC3C61030D41DLL)) , g_1065) || g_283[0]) && l_2315)) > p_172)) > 0UL)), 0xA159B7ADL)) , 0xFAL)), g_224[0])) , p_171) | l_2476[1]) != 0x40L), 0x574CL));
            }
            else
            { 
                int32_t l_2544 = 0L;
                g_626 = g_513[4];
                g_4 = (1UL != 8L);
                if (l_2544)
                    break;
            }
            l_2548 ^= ((safe_add_func_int16_t_s_s((((l_2481 = p_174) > 0xAC0D57A837B57CDALL) >= (safe_unary_minus_func_int8_t_s((1UL >= 0xA4EF2C7B854F9147LL)))), l_2516)) == (-1L));
        }
    }
    return l_2481;
}



static int16_t  func_179(union U1  p_180, union U0  p_181, union U1  p_182)
{ 
    uint32_t l_2275 = 0x5EEB8D41L;
    int32_t l_2288 = 4L;
    uint32_t l_2289[5];
    int32_t l_2290 = 2L;
    int32_t l_2291 = (-1L);
    int i;
    for (i = 0; i < 5; i++)
        l_2289[i] = 1UL;
    l_2275--;
    l_2291 = (((safe_rshift_func_uint8_t_u_u((((((((safe_lshift_func_uint8_t_u_u((l_2290 = (g_113 & (((safe_div_func_int64_t_s_s(((safe_div_func_int32_t_s_s((safe_mul_func_int8_t_s_s(((l_2288 = 0xF9EEEA7E9D23901FLL) || p_180.f0), (g_1236 = 0x53L))), 1UL)) , g_771), l_2289[0])) >= 6UL) | g_159[1][1][4]))), 5)) ^ l_2289[1]) & g_223) & l_2289[0]) && l_2290) && l_2288) < l_2289[0]), 7)) && p_181.f1) && l_2290);
    return p_182.f0;
}



static union U1  func_183(uint64_t  p_184, uint32_t  p_185, union U1  p_186, uint16_t  p_187, uint32_t  p_188)
{ 
    int16_t l_190 = 0x88A0L;
    int32_t l_191 = 0x77E331CAL;
    int32_t l_192 = 0x7B4F3EC9L;
    int32_t l_193 = (-4L);
    int32_t l_194 = (-1L);
    int32_t l_195 = 1L;
    int32_t l_196 = 0xD9F2ED6AL;
    int32_t l_197 = 0L;
    int32_t l_198[1];
    int32_t l_216 = 5L;
    uint32_t l_2216 = 18446744073709551615UL;
    int i;
    for (i = 0; i < 1; i++)
        l_198[i] = 0x0F790E20L;
    g_199 |= ((--g_200) && p_186.f0);
    if (func_203(((func_207(((+p_186.f0) | func_74((g_224[0] = (safe_lshift_func_int8_t_s_s((!(l_216 = (g_112[4] && (g_200--)))), ((g_223 = func_74((l_198[0] = ((l_194 = (safe_lshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(p_185, (safe_div_func_uint64_t_u_u(0xCBC2055579FD6357LL, p_184)))), g_112[4]))) & 4UL)), p_186)) < l_197)))), p_186)), g_225[2][2][3]) ^ g_129[1][0]) < g_1732), g_129[0][1], p_186.f0))
    { 
        uint16_t l_2163[2];
        union U0 l_2178 = {5L};
        int16_t l_2179[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
        int32_t l_2201 = 0x2F095EA4L;
        int i;
        for (i = 0; i < 2; i++)
            l_2163[i] = 0x1C35L;
        for (g_347 = 0; (g_347 == 8); g_347 = safe_add_func_uint32_t_u_u(g_347, 5))
        { 
            if (l_2163[1])
                break;
        }
        if (((safe_sub_func_uint16_t_u_u((p_187 , (l_198[0] & g_1064[3][2][0])), (safe_div_func_uint32_t_u_u(4294967295UL, p_186.f0)))) , l_216))
        { 
            uint16_t l_2199 = 0x6EA4L;
            int32_t l_2249 = 0xCB395534L;
            for (g_1380 = (-24); (g_1380 > 26); g_1380 = safe_add_func_int32_t_s_s(g_1380, 9))
            { 
                uint32_t l_2198 = 0x75C234E7L;
                int32_t l_2200[1][3][4] = {{{(-4L),(-4L),(-4L),(-4L)},{(-4L),(-4L),(-4L),(-4L)},{(-4L),(-4L),(-4L),(-4L)}}};
                int i, j, k;
                g_4 = 1L;
                g_4 = (l_197 &= (((safe_mul_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(0xD2B1L, (safe_lshift_func_uint8_t_u_u(g_451[0][1][0], 7)))), (((safe_sub_func_uint32_t_u_u(4294967291UL, (l_2178 , g_883[0][1]))) & l_2178.f0) > (-4L)))) | 18446744073709551615UL) == l_2179[1]));
                l_2201 = (safe_unary_minus_func_int64_t_s(((safe_lshift_func_uint16_t_u_u(l_193, 14)) <= (((l_2200[0][0][1] = (safe_mod_func_int8_t_s_s((safe_add_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u((((g_883[0][1] |= (((safe_lshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((((+(p_185 > 0x1E439C1FEB17A7BFLL)) || (safe_rshift_func_int16_t_s_s(((safe_add_func_int8_t_s_s((((p_185 > 1UL) > p_184) > (-1L)), l_198[0])) && g_1742[2]), g_426[1]))) >= g_627) < g_766), p_184)), 11)) < l_2198) ^ g_1305)) & 0x769136F86604C7A0LL) & 0UL), 18446744073709551615UL)) > g_427), g_1737)), l_2199))) < p_184) || p_188))));
            }
            for (p_187 = (-11); (p_187 > 42); p_187 = safe_add_func_int32_t_s_s(p_187, 4))
            { 
                g_626 = (l_2163[1] >= (0xBAFCL > (safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((-1L), 4)), 7L))));
                l_2201 = (-1L);
                l_198[0] = (((safe_add_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u(l_2199, ((g_1236 |= (g_1328 , (safe_add_func_uint8_t_u_u(p_188, (l_2201 = g_513[0]))))) != l_2199))), g_1892)) > l_2216) , 1L);
            }
            for (p_184 = 0; (p_184 <= 37); p_184++)
            { 
                uint32_t l_2223[2];
                int32_t l_2232 = (-10L);
                uint8_t l_2248 = 0xDCL;
                int32_t l_2252 = 0L;
                int i;
                for (i = 0; i < 2; i++)
                    l_2223[i] = 18446744073709551611UL;
                l_2232 = (((safe_mul_func_int16_t_s_s(0x2B4EL, (((-5L) > (((safe_lshift_func_uint16_t_u_u(((l_2223[1] & ((((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((((((safe_mul_func_int16_t_s_s(g_347, p_186.f0)) < g_52[1][0][2].f0) | l_2199) != 0x552B2F47L) < 0L), 0xFA19A51D5B499F19LL)), 0)) != g_1730) , 255UL) || p_184)) > p_184), p_185)) , p_187) , l_2223[1])) || 0L))) != g_257) || l_2178.f1);
                l_2249 = (((p_186.f0 , (safe_mod_func_int32_t_s_s(((safe_div_func_int64_t_s_s((~p_184), (safe_sub_func_int64_t_s_s(((p_187 = (safe_add_func_uint8_t_u_u((safe_add_func_int32_t_s_s((1L ^ (((safe_lshift_func_int16_t_s_u(((safe_mod_func_uint32_t_u_u(p_184, 0xD2F28876L)) && l_2232), 4)) != 0xC00DL) == p_186.f0)), l_2232)), g_786))) && g_771), l_2248)))) > g_1742[1]), l_198[0]))) >= 0x782ADC44L) && p_186.f0);
                l_2252 |= ((g_627 < (l_192 |= (l_2232 == ((++g_200) < g_223)))) < (g_52[1][0][2] , 0x5F8749E2C3B7E9DCLL));
            }
        }
        else
        { 
            uint8_t l_2261 = 5UL;
            int32_t l_2262 = (-7L);
            l_198[0] = (safe_add_func_int32_t_s_s((g_246 && 1L), ((0x9CAAC062CC92FF48LL && ((l_2262 |= (safe_div_func_uint64_t_u_u((l_2201 = ((p_184 = (safe_div_func_int64_t_s_s((((safe_sub_func_uint8_t_u_u((p_187 ^ l_2261), g_1063)) , p_185) && 1L), p_186.f0))) ^ 18446744073709551615UL)), g_1064[2][2][0]))) != p_186.f0)) >= 0xBC442B8EL)));
            g_626 = p_186.f0;
        }
    }
    else
    { 
        for (l_216 = 1; (l_216 >= 0); l_216 -= 1)
        { 
            int i;
            l_193 = (safe_mod_func_uint64_t_u_u((safe_div_func_uint32_t_u_u(g_426[l_216], (((0x8A5FFB555CA1C479LL && 0x1F59C0461921EA4CLL) != (-2L)) && g_426[l_216]))), g_451[0][0][0]));
            g_4 = g_224[0];
        }
    }
    g_767 = ((safe_add_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u(((p_185 == (0xF39DC606L == ((safe_lshift_func_int16_t_s_s((p_187 || g_224[0]), 1)) <= 0xAD8ABB73L))) , p_185), 0xFB88L)) || g_513[3]), (-8L))) > g_1237);
    return p_186;
}



static int32_t  func_203(const int64_t  p_204, int16_t  p_205, uint64_t  p_206)
{ 
    int8_t l_2004 = 0xF0L;
    uint32_t l_2005 = 18446744073709551615UL;
    int32_t l_2020 = (-1L);
    int32_t l_2036 = 0xF0FE65DEL;
    uint64_t l_2038[5];
    uint32_t l_2139 = 0UL;
    int i;
    for (i = 0; i < 5; i++)
        l_2038[i] = 7UL;
    if (((g_767 = (!((g_997 &= g_427) ^ (((safe_mul_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((p_206 | (((((0x5E4BD4DFL | (safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(l_2004, g_1735)), p_205)), 3))) <= 0xE8L) | g_1065) == g_223) > (-4L))), 251UL)) || g_1231) == l_2005), (-3L))) == l_2005) != l_2004)))) <= g_225[2][2][3].f0))
    { 
        int32_t l_2014 = 0L;
        int32_t l_2017 = 0L;
        uint64_t l_2101 = 0x511715431E3D6D2ALL;
        if ((safe_rshift_func_int8_t_s_s((((p_204 != (safe_rshift_func_uint16_t_u_s(0xFC25L, (safe_mod_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s(((((5UL && ((p_206 > (-5L)) > g_816)) , l_2005) || 0xDEDDL) < p_204), l_2014)) && 1UL), g_224[0]))))) | l_2014) , 0x68L), 1)))
        { 
            for (g_1730 = 27; (g_1730 != (-3)); g_1730 = safe_sub_func_int16_t_s_s(g_1730, 3))
            { 
                return g_352;
            }
            l_2017 |= 0L;
            for (g_1736 = 0; (g_1736 <= (-24)); g_1736 = safe_sub_func_uint16_t_u_u(g_1736, 5))
            { 
                uint32_t l_2021 = 1UL;
                g_199 = g_426[0];
                if (l_2017)
                    continue;
                ++l_2021;
            }
        }
        else
        { 
            int16_t l_2030 = 0x4CFCL;
            int32_t l_2037 = 0x4FFF3A0AL;
            int32_t l_2039 = (-9L);
            g_767 = ((((l_2037 = (safe_lshift_func_uint8_t_u_s(((l_2036 ^= (l_2020 |= (((safe_sub_func_uint64_t_u_u((safe_div_func_uint16_t_u_u(l_2030, g_1858)), 0xAFFFE8B8AD8CBF2DLL)) >= ((((safe_div_func_uint32_t_u_u(((safe_add_func_uint16_t_u_u(((!(g_52[1][0][2] , g_997)) && 0xFC99L), p_204)) > l_2004), g_1284[3][3])) >= 0x92L) >= 0UL) && g_883[0][1])) & p_204))) < p_206), 7))) != l_2038[3]) <= l_2039) < g_200);
            g_626 = (func_53((p_205 ^ ((safe_lshift_func_uint8_t_u_u((p_206 > (((0xD31407DB9E6ADC4DLL | (safe_lshift_func_uint16_t_u_s((l_2037 ^= (p_205 <= l_2038[0])), 4))) & 0x0148L) || 0xDAL)), l_2014)) || l_2039))) , g_1063);
            g_199 &= (safe_sub_func_int64_t_s_s((-1L), g_352));
        }
        if (((((0x1A2F401ED965655DLL && ((((((g_199 ^= (l_2036 ^= (((safe_rshift_func_uint16_t_u_s(l_2038[2], (safe_sub_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s(1UL, (safe_mul_func_int8_t_s_s(((1UL >= l_2004) == p_204), 0xE1L)))), 1UL)))) > g_352) && 0x9CC0L))) || l_2020) | l_2020) && p_205) < 0UL) ^ g_200)) , 8UL) | p_205) && p_206))
        { 
            int16_t l_2058[2];
            int16_t l_2074 = 0x68A8L;
            int32_t l_2083 = (-1L);
            int i;
            for (i = 0; i < 2; i++)
                l_2058[i] = 0x3E8CL;
            if ((((p_205 = p_206) | (((func_53((safe_sub_func_uint8_t_u_u(7UL, p_204))) , g_1380) >= 65535UL) == l_2058[1])) < l_2058[1]))
            { 
                l_2020 ^= (safe_lshift_func_int8_t_s_u((g_626 && (safe_div_func_uint64_t_u_u(0UL, (safe_lshift_func_uint8_t_u_s(0x82L, g_883[0][1]))))), 0));
                l_2017 ^= (safe_add_func_uint64_t_u_u(l_2014, (safe_mul_func_uint16_t_u_u(0UL, (((safe_add_func_int64_t_s_s(0x8389BC8F987CE25CLL, (safe_mod_func_int8_t_s_s(((safe_unary_minus_func_uint64_t_u((0x745FL | 2UL))) >= 0UL), g_493)))) > l_2005) , p_204)))));
            }
            else
            { 
                const uint32_t l_2088 = 0x1535FB31L;
                int64_t l_2089 = (-3L);
                int32_t l_2090 = 0x5269439FL;
                int32_t l_2102[1][3][1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_2102[i][j][k] = 1L;
                    }
                }
                g_626 = (g_786 && (p_204 , (++g_1328)));
                g_4 |= (l_2090 = (safe_sub_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_s(g_426[0], 8)) && ((l_2083 &= p_204) || (l_2089 = (p_206 , ((((((safe_rshift_func_int8_t_s_u((safe_div_func_uint64_t_u_u(((p_204 , 6UL) <= g_1380), 0x71E45BAE9401B9CCLL)), p_206)) > l_2014) || g_52[1][0][2].f0) && l_2088) , 0L) && 4L))))), g_1742[2])));
                l_2083 = ((((safe_add_func_uint16_t_u_u(0x0873L, l_2089)) , p_204) == (((p_206 = ((safe_rshift_func_int8_t_s_u(((safe_lshift_func_uint8_t_u_u((g_1328 |= (l_2101 |= (safe_div_func_int32_t_s_s((safe_mod_func_uint32_t_u_u((g_1065 , 0x21A133B3L), l_2088)), g_1064[2][2][0])))), 3)) , l_2058[1]), p_206)) < g_786)) && l_2102[0][0][0]) , p_205)) != 1UL);
            }
        }
        else
        { 
            uint32_t l_2103 = 0x2A32932EL;
            uint8_t l_2106 = 0xB4L;
            int32_t l_2124 = 6L;
            l_2103 |= p_206;
            l_2124 = (0UL && ((safe_lshift_func_uint16_t_u_u(l_2106, 4)) ^ ((~((p_205 || (safe_mod_func_uint32_t_u_u((safe_div_func_int8_t_s_s(((safe_add_func_uint16_t_u_u((g_1742[0]++), (safe_div_func_int32_t_s_s(((((safe_lshift_func_uint16_t_u_s((++g_1231), 1)) > (((safe_div_func_int8_t_s_s(((g_493 , 0x5722CDC43DE19CA8LL) != l_2017), g_451[0][0][0])) ^ p_204) , g_112[4])) == g_997) | l_2036), l_2020)))) > g_1380), 247UL)), g_725))) , 7L)) != l_2103)));
        }
    }
    else
    { 
        uint32_t l_2131 = 0x2F7868DEL;
        int32_t l_2140[1][3][5] = {{{0L,0xBFE74F52L,0xBFE74F52L,0L,0xBFE74F52L},{0L,0L,(-1L),0L,0L},{0xBFE74F52L,0L,0xBFE74F52L,0xBFE74F52L,0L}}};
        int32_t l_2141 = 0x7424A3DDL;
        int i, j, k;
        l_2141 |= (l_2140[0][1][3] = ((safe_add_func_int64_t_s_s(((safe_mod_func_int16_t_s_s(((safe_div_func_int64_t_s_s(((l_2131 || (safe_div_func_int32_t_s_s((65535UL && ((safe_lshift_func_int16_t_s_s((+(safe_mod_func_int64_t_s_s((l_2020 = g_283[3]), p_205))), l_2131)) && p_206)), g_1304))) >= l_2131), l_2131)) >= p_205), l_2038[3])) | g_1065), l_2139)) >= g_225[2][2][3].f0));
        l_2140[0][2][4] &= g_52[1][0][2].f0;
        l_2140[0][1][3] = ((safe_mod_func_int8_t_s_s(((g_1063 = 0L) > (!(((0xE97E4C20D1946221LL ^ (+p_206)) < l_2038[3]) < l_2036))), 0x2FL)) & 65535UL);
    }
    for (g_246 = 24; (g_246 >= 52); ++g_246)
    { 
        int64_t l_2153 = 0x98A5D4A50FB1A4DELL;
        int32_t l_2160 = 2L;
        for (g_1738 = 0; (g_1738 != (-5)); --g_1738)
        { 
            g_4 = g_1063;
            l_2020 = (safe_div_func_uint32_t_u_u((~((l_2153 || ((safe_add_func_int16_t_s_s((safe_mod_func_int16_t_s_s(((g_626 | l_2153) ^ (safe_lshift_func_int8_t_s_u(((((g_257 &= (l_2160 |= g_200)) != l_2005) , g_883[0][1]) , 0x09L), p_205))), p_205)), l_2153)) || 3L)) == 0xCCL)), g_1231));
            if (l_2160)
            { 
                if (g_1305)
                    break;
            }
            else
            { 
                return g_223;
            }
        }
    }
    return p_205;
}



static uint32_t  func_207(uint32_t  p_208, union U0  p_209)
{ 
    uint16_t l_1932 = 65535UL;
    int32_t l_1937 = (-5L);
    int32_t l_1948[3];
    union U0 l_1949 = {-1L};
    int8_t l_1980 = 0xE3L;
    int i;
    for (i = 0; i < 3; i++)
        l_1948[i] = 0xCAC21B62L;
lbl_1950:
    for (g_199 = 7; (g_199 != (-7)); --g_199)
    { 
        uint8_t l_228 = 2UL;
        int32_t l_231 = 0L;
        --l_228;
        for (g_223 = 0; (g_223 >= 0); g_223 -= 1)
        { 
            int64_t l_232 = 0x226A680CA0C94918LL;
            for (p_208 = 0; (p_208 <= 0); p_208 += 1)
            { 
                uint32_t l_233 = 18446744073709551612UL;
                int32_t l_1919 = 0x6D5DF350L;
                int32_t l_1938 = 0x13B951EDL;
                int i;
                --l_233;
                l_1919 = (safe_mul_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s((func_239((safe_lshift_func_int16_t_s_s(0L, 12)), g_225[2][2][3]) , (!(safe_lshift_func_int8_t_s_u(g_224[g_223], p_208)))))), l_231));
                l_1938 = (l_1919 ^= (~(g_627 | ((l_1937 = ((((safe_mul_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((p_208 , (safe_rshift_func_int8_t_s_s((safe_unary_minus_func_int64_t_s((safe_unary_minus_func_uint8_t_u((g_246 &= (~g_883[0][1])))))), ((l_1932--) > ((safe_rshift_func_uint8_t_u_u((g_200 = (g_1328 = (p_209.f1 != 0xD4L))), 4)) || 4UL))))), g_493)), p_209.f1)) == l_1937), 0xB371L)) || l_232) <= p_209.f1) , 0L)) > g_1064[2][2][0]))));
            }
            l_1937 = g_786;
            for (g_200 = 0; (g_200 <= 2); g_200 += 1)
            { 
                return g_1892;
            }
        }
        return p_209.f1;
    }
    if (((safe_lshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s(p_209.f1, ((safe_add_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((l_1948[1] ^= (!(p_209.f1 && l_1937))), ((func_548(g_1065, l_1949) , 3UL) && l_1949.f1))), 1L)) , 1UL))), g_997)) & l_1937))
    { 
        if (g_725)
            goto lbl_1950;
lbl_1990:
        l_1948[0] = (p_209.f1 != ((l_1937 |= l_1948[1]) & 7L));
    }
    else
    { 
        int32_t l_1951 = 0xD71084AAL;
        int32_t l_1964 = 7L;
        int32_t l_1965[1][2];
        uint32_t l_1989 = 0xA2129A8EL;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_1965[i][j] = 0L;
        }
        if ((((l_1951 = g_438) || (safe_mod_func_int32_t_s_s(0x3A610317L, (safe_add_func_int16_t_s_s((-1L), (l_1964 = (g_1166 |= (l_1937 = (safe_lshift_func_int8_t_s_s(((l_1951 = ((safe_lshift_func_int8_t_s_u((safe_add_func_uint64_t_u_u((((safe_add_func_int8_t_s_s(((g_771 ^ l_1951) & g_129[1][1]), 4UL)) , l_1951) < 255UL), l_1951)), 7)) <= 0x26232ACFL)) & 0x3A92B5BEB7224464LL), p_209.f1)))))))))) >= l_1965[0][0]))
        { 
            uint32_t l_1983 = 8UL;
            for (g_845 = 21; (g_845 > (-29)); g_845 = safe_sub_func_int8_t_s_s(g_845, 2))
            { 
                int8_t l_1973 = (-1L);
                int32_t l_1981 = (-1L);
                int32_t l_1982 = 0L;
                g_767 |= (((0x8DL ^ (safe_lshift_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u((((safe_mul_func_uint8_t_u_u(p_208, (l_1973 || ((safe_lshift_func_int16_t_s_u(((safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u(((g_113 >= 250UL) & l_1980), p_208)) < 0UL), 0x7710L)) <= (-1L)), 10)) , 0xA5F2L)))) || l_1964) < g_1735))), p_209.f0))) > 0x60L) == p_209.f1);
                g_767 ^= (0x57L || p_208);
                ++l_1983;
            }
        }
        else
        { 
            return l_1951;
        }
        g_626 |= (p_209.f0 < (l_1948[2] && (((~l_1964) & 0xFBBCL) , p_208)));
        for (l_1937 = 8; (l_1937 != (-29)); l_1937--)
        { 
            return l_1989;
        }
    }
    if (p_209.f1)
        goto lbl_1990;
    return g_282;
}



static union U1  func_239(int32_t  p_240, union U0  p_241)
{ 
    uint16_t l_1870[1][4][1];
    int32_t l_1891 = 0xE17386D0L;
    int32_t l_1911 = 0x530FEFC4L;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
                l_1870[i][j][k] = 1UL;
        }
    }
    for (p_240 = 0; (p_240 >= 0); p_240 -= 1)
    { 
        union U1 l_247[2][4][5] = {{{{65526UL},{0x292DL},{65530UL},{0x292DL},{65526UL}},{{65535UL},{0UL},{0x31F0L},{1UL},{0x31F0L}},{{0x1656L},{0x1656L},{0x1656L},{0x9A75L},{0x292DL}},{{65535UL},{1UL},{1UL},{65535UL},{1UL}}},{{{65535UL},{0x9A75L},{65530UL},{65530UL},{0x9A75L}},{{1UL},{1UL},{6UL},{0x31F0L},{0x31F0L}},{{65526UL},{3UL},{65526UL},{65530UL},{0x1656L}},{{0xBE1BL},{65535UL},{0x31F0L},{65535UL},{0xBE1BL}}}};
        int32_t l_250 = 0x5B31AE2FL;
        int32_t l_253 = 0xE8C81394L;
        int64_t l_254 = 0L;
        int i, j, k;
        for (g_4 = 0; (g_4 <= 0); g_4 += 1)
        { 
            union U1 l_244 = {0x8F23L};
            int32_t l_245 = 1L;
            int i;
            for (g_200 = 0; (g_200 <= 0); g_200 += 1)
            { 
                return l_244;
            }
            g_246 ^= (func_74(g_224[g_4], l_244) <= (((l_245 = 0UL) <= 1L) , 0xD512875DL));
            return l_247[0][3][4];
        }
        l_254 = (safe_sub_func_uint8_t_u_u(((g_224[p_240] > ((l_250 &= 4294967295UL) >= (g_4 = (safe_rshift_func_uint16_t_u_s(func_74(p_240, g_52[1][0][3]), 1))))) | l_253), (-6L)));
    }
    for (g_246 = (-21); (g_246 < 36); ++g_246)
    { 
        for (g_4 = 1; (g_4 >= 0); g_4 -= 1)
        { 
            g_257++;
        }
    }
    for (p_240 = 0; (p_240 >= 28); p_240++)
    { 
        int8_t l_1885[3];
        int32_t l_1915 = (-1L);
        int i;
        for (i = 0; i < 3; i++)
            l_1885[i] = 1L;
        if (func_262(func_53(p_240)))
        { 
            union U0 l_1875 = {-2L};
            if ((safe_add_func_int64_t_s_s((((g_1328 |= (safe_div_func_int64_t_s_s((safe_div_func_int32_t_s_s((safe_add_func_int64_t_s_s((~(g_347 = l_1870[0][1][0])), l_1870[0][1][0])), (((safe_rshift_func_uint16_t_u_s((safe_div_func_int32_t_s_s((((((l_1875 , (safe_lshift_func_int16_t_s_s(((((safe_rshift_func_uint16_t_u_s(65535UL, 6)) , l_1875.f0) && l_1870[0][1][0]) ^ g_223), 13))) , l_1870[0][3][0]) , p_241.f0) <= l_1875.f0) < g_767), 1L)), 0)) || g_1065) , l_1875.f0))), g_493))) == 0x22L) & 0xD1474CB6L), 0x8F1D54C8D4B1EF34LL)))
            { 
                uint8_t l_1886 = 0UL;
                int32_t l_1887[4][4];
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_1887[i][j] = 1L;
                }
                g_767 = (((((safe_sub_func_uint32_t_u_u(((+(g_225[2][2][3] , ((safe_add_func_uint8_t_u_u(((l_1885[2] <= (g_159[1][1][0] < (l_1875.f1 , 255UL))) && 0xF79D6B2E03AC10B4LL), 0x0BL)) >= l_1886))) ^ g_1064[2][2][0]), g_1730)) || p_240) | p_241.f1) == 0L) , p_241.f1);
                l_1887[0][0] = 0x06718178L;
                l_1887[0][3] &= g_845;
            }
            else
            { 
                uint16_t l_1888 = 0UL;
                --l_1888;
                --g_1892;
                g_4 = 3L;
            }
            if (l_1875.f0)
                continue;
            if (l_1885[2])
                break;
        }
        else
        { 
            int32_t l_1904[2];
            int32_t l_1909 = 0L;
            int32_t l_1910 = 0xC33E3C82L;
            int32_t l_1912 = 0x7F2A291BL;
            int i;
            for (i = 0; i < 2; i++)
                l_1904[i] = 0x4F30A479L;
            l_1912 = (((--g_883[0][1]) >= p_240) , ((((((l_1911 = (safe_sub_func_int16_t_s_s((l_1891 = (((+(l_1910 = (safe_rshift_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(l_1904[0], (safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u(p_240, 6)) && ((l_1909 &= p_241.f1) , (-1L))), l_1870[0][1][0])))), 3)))) >= g_997) , 0x1643L)), l_1870[0][1][0]))) , l_1904[0]) | 0x83L) && p_240) <= 1UL) & l_1885[2]));
            for (l_1910 = 0; (l_1910 <= (-29)); l_1910 = safe_sub_func_int16_t_s_s(l_1910, 4))
            { 
                l_1915 = p_241.f0;
            }
        }
    }
    return g_52[3][0][3];
}



static int32_t  func_262(const union U0  p_263)
{ 
    uint32_t l_266 = 0xDE3861B4L;
    uint64_t l_267 = 18446744073709551613UL;
    int32_t l_268 = 1L;
    uint8_t l_1753[5] = {0x3EL,0x3EL,0x3EL,0x3EL,0x3EL};
    uint64_t l_1791 = 0x5CE9181B6B32E1A8LL;
    int8_t l_1842 = 1L;
    int i;
    if ((safe_unary_minus_func_uint8_t_u(((+(l_268 = (((((0xD05BA9EDL & g_225[2][2][3].f0) > func_74(l_266, g_52[1][0][2])) == g_223) >= l_267) , p_263.f0))) || p_263.f1))))
    { 
        uint32_t l_278 = 0x132FBB45L;
        g_4 = (g_112[4] || 0L);
        for (l_266 = 15; (l_266 != 25); l_266++)
        { 
            int16_t l_1747 = 7L;
            l_268 |= (func_271((0xFBD4062DC60C70B8LL <= g_3), (func_276(l_278) , 0x74C3C970C7541803LL), g_225[2][2][3].f0, l_278) > l_1747);
            if (l_267)
                break;
        }
    }
    else
    { 
        uint64_t l_1751 = 0x60B019EE5065B4F1LL;
        int32_t l_1752[2][2][4] = {{{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)}},{{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)}}};
        int i, j, k;
        l_1753[2] ^= (safe_unary_minus_func_uint32_t_u((((g_1737 | (safe_mul_func_uint8_t_u_u((l_1751 = l_267), l_1752[0][0][1]))) || (l_1752[0][1][3] = l_268)) && l_1752[0][0][3])));
        if ((g_626 = ((g_882 <= (safe_add_func_uint16_t_u_u((++g_1742[2]), g_112[1]))) | (safe_rshift_func_int16_t_s_s(((255UL < p_263.f1) || g_626), p_263.f0)))))
        { 
            uint32_t l_1765 = 0x73EFDD44L;
            g_4 = ((safe_lshift_func_uint8_t_u_u(g_771, l_267)) && ((+(l_268 = g_997)) & (((((safe_sub_func_uint64_t_u_u((0x745C9DE7L || 1UL), 1L)) < p_263.f0) >= l_1765) | 0x2F9CL) && 0xE3L)));
        }
        else
        { 
            int64_t l_1778[2][1];
            int32_t l_1779 = (-1L);
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1778[i][j] = 0x0ED9868A31641F1CLL;
            }
            if ((safe_sub_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s(((l_1752[0][0][1] = (safe_sub_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s(((safe_add_func_uint16_t_u_u(l_1778[0][0], 0xE7EEL)) && (l_268 ^= (g_1742[0] && g_1737))), 8)) ^ g_283[0]), 0xE6E9F820299CB634LL))) , l_1753[2]), 0x508AL)) , l_1752[1][0][0]), 6UL)), 2UL)))
            { 
                l_1779 = 0x9757A31AL;
                l_1779 ^= (l_268 |= g_282);
            }
            else
            { 
                l_1779 |= g_246;
            }
            return p_263.f1;
        }
    }
    for (g_767 = 13; (g_767 >= 21); g_767++)
    { 
        uint32_t l_1788 = 0x07BDFBEEL;
        uint32_t l_1792 = 1UL;
        int32_t l_1796 = 0x92D1C802L;
        int32_t l_1798 = (-1L);
        if (g_1065)
            break;
        for (g_1065 = (-7); (g_1065 >= 28); g_1065++)
        { 
            union U1 l_1795 = {0x27CEL};
            if (g_1089)
            { 
                return l_267;
            }
            else
            { 
                uint16_t l_1797 = 0xEE83L;
                g_4 = (safe_add_func_int32_t_s_s((safe_mod_func_uint8_t_u_u(g_426[1], (g_200 = l_1788))), ((safe_sub_func_uint16_t_u_u((g_1742[0] = 0x728CL), (g_112[1] > l_1791))) > l_1792)));
                l_1798 = (safe_mod_func_uint64_t_u_u(((((g_1284[3][3] &= ((l_1795 , (g_159[0][1][1] <= g_200)) <= (l_1796 = p_263.f1))) || l_1788) <= l_1792) | 7L), l_1797));
            }
            for (g_1735 = (-13); (g_1735 > 1); ++g_1735)
            { 
                g_4 ^= ((safe_mod_func_uint32_t_u_u(g_225[2][2][3].f1, p_263.f0)) , l_1795.f0);
                g_4 = l_1795.f0;
            }
        }
    }
    if ((l_268 ^= (g_225[2][2][3] , (safe_lshift_func_int8_t_s_u(l_266, 5)))))
    { 
        uint64_t l_1809 = 0x2E1E0E9EF9B120AELL;
        int32_t l_1812 = 0xCD12BCB7L;
        int32_t l_1829 = 0x0CBF445BL;
        int32_t l_1845 = 1L;
        g_4 = (safe_add_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s((((l_1809 & (g_283[3] &= p_263.f0)) == ((l_1812 ^= ((safe_mul_func_uint16_t_u_u((((g_112[4] | g_1305) || g_1166) & p_263.f0), l_1809)) == 0UL)) >= g_199)) && 0xD2L), 11)), g_1065));
        g_626 &= (safe_mul_func_int8_t_s_s((safe_div_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(p_263.f0, ((((safe_lshift_func_int8_t_s_u(((safe_sub_func_int16_t_s_s((safe_add_func_int32_t_s_s(((((((((safe_sub_func_uint64_t_u_u(((5UL && g_1304) > (l_1829 |= (safe_div_func_int16_t_s_s((p_263.f0 , l_1812), p_263.f1)))), l_1812)) | g_725) >= 0x7DL) , 0x99537453L) < (-6L)) , 0x5E2ACECFL) , 1L) && 0UL), g_767)), g_845)) >= l_1812), p_263.f0)) & p_263.f1) ^ g_200) && 0xD8421403L))), l_1809)), 0x44L));
        l_268 = (safe_mul_func_int8_t_s_s((safe_sub_func_int16_t_s_s((l_1845 &= (((safe_mul_func_uint8_t_u_u((1UL <= ((((safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s((((safe_div_func_uint32_t_u_u((l_1842 , ((safe_div_func_uint16_t_u_u(g_1236, g_1738)) > l_1812)), g_282)) < p_263.f1) != l_1829), p_263.f1)) , 6L), 0x27L)) && l_1812) ^ p_263.f1) || 0x2032673D7B2516E4LL)), l_1809)) > l_1842) , 0L)), 0x1D30L)), 1L));
    }
    else
    { 
        int32_t l_1846 = 0x2DFD9F12L;
        l_1846 = 0x1FB10580L;
        l_268 = 2L;
        if ((g_1089 , (l_268 = 0x1153D501L)))
        { 
            for (g_1236 = 0; (g_1236 <= 3); g_1236 += 1)
            { 
                g_4 ^= g_257;
            }
            return p_263.f0;
        }
        else
        { 
            uint64_t l_1855 = 18446744073709551614UL;
            int32_t l_1856 = 1L;
            int32_t l_1857 = 0xBC1E627BL;
            for (l_267 = (-1); (l_267 > 33); l_267++)
            { 
                l_1855 &= (0x92AD0A82L >= (safe_div_func_uint32_t_u_u((safe_sub_func_int32_t_s_s(0x1D5040FBL, (-1L))), (safe_div_func_int16_t_s_s(0x2537L, g_1732)))));
            }
            --g_1858;
        }
    }
    return p_263.f1;
}



static uint16_t  func_271(int32_t  p_272, uint64_t  p_273, int8_t  p_274, uint32_t  p_275)
{ 
    union U1 l_303 = {0xD868L};
    union U0 l_304 = {6L};
    uint32_t l_305 = 4294967288UL;
    int32_t l_1663 = 0x679AE448L;
    int32_t l_1733 = 1L;
    uint16_t l_1739[1];
    int i;
    for (i = 0; i < 1; i++)
        l_1739[i] = 3UL;
    l_1663 = (func_287(((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(p_273, (func_294(((func_298(p_274, l_303, l_304, l_305) , g_52[1][0][2]) , p_273), l_304.f1, l_304.f0) < 2UL))), l_303.f0)) , l_303.f0), l_304.f1) | l_305);
    for (g_997 = 0; (g_997 >= 5); g_997 = safe_add_func_uint64_t_u_u(g_997, 8))
    { 
        int32_t l_1668 = 0xE6850F00L;
        int32_t l_1679 = 4L;
        int32_t l_1680[3][1][5] = {{{0L,0L,0L,0L,0L}},{{(-1L),0xE88E3719L,(-1L),0xE88E3719L,(-1L)}},{{0L,0L,0L,0L,0L}}};
        int16_t l_1698 = 1L;
        int i, j, k;
        for (l_305 = 0; (l_305 >= 13); l_305 = safe_add_func_int64_t_s_s(l_305, 3))
        { 
            uint32_t l_1669 = 4294967295UL;
            int32_t l_1681 = (-1L);
            --l_1669;
            l_1681 ^= (safe_div_func_int16_t_s_s(p_273, (l_1680[2][0][1] = (l_1679 ^= (safe_mul_func_int16_t_s_s(((((safe_mul_func_int16_t_s_s(l_304.f1, (!((l_1668 >= ((((9L || l_1669) == 4294967295UL) | p_274) >= g_52[1][0][2].f0)) != p_274)))) , l_304.f1) != g_771) >= g_451[0][0][0]), 0UL))))));
        }
        g_4 &= (l_1663 = (safe_div_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u(((l_1663 , (safe_sub_func_int16_t_s_s((safe_add_func_int16_t_s_s(1L, ((((safe_lshift_func_int16_t_s_u(l_1679, (safe_div_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u((g_725 >= p_274), g_199)), 1UL)))) || p_275) < g_257) , g_451[1][3][1]))), l_1698))) || g_225[2][2][3].f1), g_627)) || l_304.f1), 9)) || p_275), (-1L))));
        for (g_1304 = 0; (g_1304 <= 0); g_1304 += 1)
        { 
            union U1 l_1703 = {65535UL};
            int32_t l_1718 = 0x527707BDL;
            int32_t l_1734[3][3][3] = {{{0x3D5A898EL,1L,(-4L)},{0xCDF5C938L,0x627536D9L,0xCDF5C938L},{0xCDF5C938L,0x3D5A898EL,0x627536D9L}},{{0x3D5A898EL,0xCDF5C938L,0xCDF5C938L},{0x627536D9L,0xCDF5C938L,(-4L)},{1L,0x3D5A898EL,0x47A1205AL}},{{0x627536D9L,0x627536D9L,0x47A1205AL},{0x3D5A898EL,1L,(-4L)},{0xCDF5C938L,0x627536D9L,0xCDF5C938L}}};
            int i, j, k;
            if (g_224[g_1304])
            { 
                int32_t l_1721[1][1][1];
                int32_t l_1728 = 0xEA4CD620L;
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_1721[i][j][k] = (-1L);
                    }
                }
                l_1718 = (((safe_mod_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u((l_1703 , (safe_mul_func_int16_t_s_s(0xECCBL, (safe_sub_func_uint8_t_u_u(((+(safe_add_func_int32_t_s_s(((safe_sub_func_int8_t_s_s(l_1679, (~((((safe_mod_func_int16_t_s_s((safe_sub_func_int16_t_s_s(0L, l_1703.f0)), l_304.f1)) != 0xFA8B9ADFL) ^ 6UL) != g_224[0])))) || p_272), p_275))) ^ p_272), (-1L)))))), g_1284[3][3])) >= g_1284[3][3]) > l_1703.f0), g_1284[3][3])) , g_246) == (-1L));
                l_1718 = ((safe_mul_func_uint8_t_u_u(l_1721[0][0][0], (safe_mod_func_int32_t_s_s(0L, (((((g_426[1] &= (safe_div_func_int16_t_s_s((l_1728 = (safe_mul_func_int8_t_s_s(p_274, g_4))), l_1703.f0))) >= g_883[0][1]) <= l_304.f1) , g_224[g_1304]) , g_1328))))) <= 0x015DB52EC043C52CLL);
            }
            else
            { 
                g_626 |= g_225[2][2][3].f0;
            }
            for (p_273 = 0; (p_273 <= 4); p_273 += 1)
            { 
                int8_t l_1729[3];
                int32_t l_1731[3];
                int i, j;
                for (i = 0; i < 3; i++)
                    l_1729[i] = 1L;
                for (i = 0; i < 3; i++)
                    l_1731[i] = 0x1762ACE1L;
                l_1739[0]++;
                g_767 = ((g_129[g_1304][(g_1304 + 3)] <= ((--g_1742[0]) <= l_1733)) > (g_82 == (safe_lshift_func_uint16_t_u_s(g_282, p_275))));
                if (g_451[0][1][1])
                    break;
            }
        }
    }
    return g_1304;
}



static union U1  func_276(int16_t  p_277)
{ 
    uint64_t l_279 = 0x732ECB4BFE13DD65LL;
    union U1 l_286 = {0x0059L};
    l_279 = (-1L);
    for (g_246 = (-7); (g_246 < 18); ++g_246)
    { 
        --g_283[3];
    }
    return l_286;
}



static const int16_t  func_287(const uint32_t  p_288, int16_t  p_289)
{ 
    union U1 l_1618 = {65526UL};
    int32_t l_1651 = 0xA25B7009L;
    int32_t l_1652 = 6L;
    uint16_t l_1653 = 0x8673L;
    int32_t l_1654 = (-1L);
    g_4 = ((l_1618 , (safe_mod_func_int8_t_s_s((((safe_sub_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((((g_283[3] = (safe_mul_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(((((safe_mul_func_int16_t_s_s((((((safe_div_func_int64_t_s_s((((safe_div_func_uint32_t_u_u((p_288 & (safe_div_func_int8_t_s_s(l_1618.f0, ((safe_mod_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((((safe_div_func_uint32_t_u_u(((l_1654 = (safe_div_func_uint32_t_u_u((((((l_1652 &= (safe_mul_func_int8_t_s_s((((safe_sub_func_int64_t_s_s(9L, l_1651)) <= 0x7E20L) && l_1651), g_283[0]))) > 0xEE5FD967FC84F78BLL) ^ 0xF7L) && l_1653) || 0x605CL), 4294967290UL))) < p_288), 0xA1AA55FCL)) , 0x6BB3L) , (-1L)), l_1653)), l_1653)) , 1L)))), p_289)) != 18446744073709551615UL) ^ 0xA439AB0089DA9D8DLL), l_1618.f0)) , g_159[1][0][4]) >= 1UL) || p_288) & g_426[1]), 65532UL)) != p_289) & l_1651) <= 7L), p_288)) != p_289), g_767))) & l_1653) != l_1618.f0), l_1651)), l_1618.f0)), p_289)) >= g_1328) | 0xBEL), g_225[2][2][3].f1))) && 0x1FCCL);
    g_626 = (g_767 = ((((safe_rshift_func_int16_t_s_u((func_678(g_113, (l_1618 , (((((((((l_1652 = (safe_div_func_int16_t_s_s((g_224[0] = (l_1618.f0 ^ ((l_1654 ^= (safe_div_func_int32_t_s_s((safe_div_func_int64_t_s_s(0L, g_112[3])), 0x9976C8B0L))) || g_1284[3][3]))), g_82))) == p_288) , l_1654) || l_1651) , l_1653) <= g_282) || l_1618.f0) < g_200) & l_1653)), l_1618.f0, g_52[1][0][2], l_1651) , g_427), 11)) && 65535UL) <= g_626) >= 8UL));
    return l_1654;
}



static int32_t  func_294(const uint32_t  p_295, uint64_t  p_296, int64_t  p_297)
{ 
    int8_t l_1615 = 0xAAL;
    int32_t l_1616 = 0x443C4C48L;
    int32_t l_1617 = 1L;
    l_1617 = (safe_add_func_int16_t_s_s((g_282 = (safe_rshift_func_uint8_t_u_u(g_347, (!((safe_lshift_func_int16_t_s_s(((((l_1616 = (0x13L || ((safe_mod_func_int8_t_s_s(0x49L, (l_1615 &= 0x33L))) <= l_1616))) && p_295) >= p_295) , 0x50A1L), 15)) | 0x5D49CE87L))))), 0x296CL));
    return g_1064[2][2][0];
}



static int8_t  func_298(uint32_t  p_299, union U1  p_300, union U0  p_301, uint8_t  p_302)
{ 
    int64_t l_1571 = 0xA306AB115FD5DBB0LL;
    int32_t l_1589[1][3][5] = {{{(-1L),3L,(-1L),(-1L),3L},{3L,(-1L),(-1L),3L,(-1L)},{3L,3L,0L,3L,3L}}};
    int32_t l_1590 = (-9L);
    uint32_t l_1601 = 0UL;
    int i, j, k;
    if ((safe_mul_func_int8_t_s_s((func_276((+func_74(p_300.f0, func_276(func_74((((-1L) >= (func_309((~65528UL), g_4) < l_1571)) | p_301.f0), p_300))))) , p_301.f0), 0x4CL)))
    { 
        uint8_t l_1572[1];
        int i;
        for (i = 0; i < 1; i++)
            l_1572[i] = 0x05L;
        return l_1572[0];
    }
    else
    { 
        uint32_t l_1588 = 0x233C62DFL;
        int32_t l_1591[2];
        const int32_t l_1592 = (-8L);
        int32_t l_1593 = (-5L);
        int i;
        for (i = 0; i < 2; i++)
            l_1591[i] = 0L;
        l_1593 = (safe_mul_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_add_func_uint8_t_u_u((((((g_451[0][1][0] < (safe_unary_minus_func_uint64_t_u(0x08839F92FCE1D1ABLL))) | (safe_sub_func_uint64_t_u_u(18446744073709551612UL, (l_1591[1] = (safe_div_func_int8_t_s_s((l_1590 = (l_1589[0][2][0] = ((safe_add_func_int64_t_s_s((((l_1588 = (1UL || p_301.f0)) <= g_224[0]) > l_1571), 0L)) & 0x74L))), g_223)))))) || 8L) != 0xF1939574BE064C58LL) && 0xA14CD4B6BC8E28F7LL), g_347)), 1UL)), g_1328)) > 1UL) , g_129[1][0]), l_1592));
        l_1601 = ((safe_unary_minus_func_int8_t_s(g_626)) || (safe_add_func_uint32_t_u_u(((g_352 , ((safe_rshift_func_int8_t_s_u(p_299, ((safe_mul_func_uint8_t_u_u(((((g_766 == g_1236) , g_257) , 1L) > g_3), p_299)) , g_4))) != l_1589[0][0][0])) | p_300.f0), g_1065)));
        l_1591[1] = (p_301.f1 & g_1236);
    }
    l_1590 = (((-1L) <= (g_200 |= (p_302 = (l_1589[0][2][0] = g_493)))) , (g_513[3] & (safe_add_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(l_1601, 2)) > g_1236), p_301.f0))));
    g_626 = 0L;
    return l_1589[0][2][0];
}



static int8_t  func_309(int16_t  p_310, int16_t  p_311)
{ 
    int8_t l_334 = 0x0DL;
    int8_t l_343 = (-7L);
    uint16_t l_344 = 65535UL;
    union U1 l_1530 = {65535UL};
    int32_t l_1531 = 0L;
    int32_t l_1532 = 0x9A30F697L;
    int32_t l_1533[2][4][1] = {{{(-7L)},{0L},{(-7L)},{0L}},{{(-7L)},{0L},{(-7L)},{0L}}};
    const int32_t l_1535 = 0L;
    int32_t l_1540 = 0xEF27028AL;
    uint32_t l_1567[2][1];
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1567[i][j] = 0x93EE1F98L;
    }
    l_1533[1][1][0] = ((func_74((safe_div_func_int8_t_s_s((safe_sub_func_int32_t_s_s(g_257, (safe_mul_func_uint8_t_u_u(((l_1533[0][3][0] = (((((safe_sub_func_int8_t_s_s((l_1532 = (safe_lshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_u(((+(((g_3 , ((l_1531 = func_74(func_74(((safe_sub_func_int16_t_s_s((p_310 = func_328((safe_mul_func_uint8_t_u_u((l_334 , ((safe_div_func_uint16_t_u_u((((func_337(((safe_add_func_uint16_t_u_u(0x8A6DL, p_310)) >= l_343), p_310, l_344) , l_344) ^ p_311) != g_129[1][0]), g_1231)) && l_334)), g_113)), p_310, g_1304)), 0x47D3L)) && 0xDEL), l_1530), g_52[2][0][0])) & l_1530.f0)) || p_311) & p_311)) <= l_344), g_225[2][2][3].f0)), 7))), 1L)) , p_310) , l_344) == p_311) >= p_311)) != 0x5B3816C3L), 0x2CL)))), p_311)), l_1530) < 0L) , g_1065);
    if (((g_200 | p_310) != (((safe_unary_minus_func_uint16_t_u(l_1535)) | (safe_rshift_func_int16_t_s_u((safe_sub_func_uint64_t_u_u((g_112[1] , l_343), g_199)), 8))) && l_1540)))
    { 
        uint32_t l_1564 = 0x59D51114L;
        int32_t l_1566 = 1L;
        for (g_1237 = 25; (g_1237 != 5); g_1237--)
        { 
            int8_t l_1562 = 0xA6L;
            uint64_t l_1563 = 0xEE3E31DB615778BELL;
            for (g_352 = 9; (g_352 != 9); g_352 = safe_add_func_int16_t_s_s(g_352, 9))
            { 
                int8_t l_1547 = 0x53L;
                int32_t l_1561[1][5][1] = {{{(-9L)},{(-1L)},{(-9L)},{(-1L)},{(-9L)}}};
                int32_t l_1565 = 0x5B976200L;
                int i, j, k;
                l_1566 = (g_626 = (safe_sub_func_uint16_t_u_u((l_1547 = 4UL), ((((l_1565 = (safe_add_func_int8_t_s_s((-1L), ((safe_mod_func_int64_t_s_s((((0UL < (((safe_rshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_unary_minus_func_int8_t_s((((l_1561[0][2][0] &= (safe_sub_func_int16_t_s_s((-8L), l_344))) != g_347) ^ p_311))), g_1064[2][2][0])), l_1562)), l_1562)) | p_310) ^ g_1304)) || g_283[2]) || l_1563), l_1564)) & p_310)))) != 0xBF8ACB5B0FBE2AEBLL) > 0x697BL) < g_1065))));
            }
        }
        l_1567[0][0]--;
    }
    else
    { 
        int32_t l_1570 = 1L;
        return l_1570;
    }
    return l_1535;
}



static int16_t  func_328(int16_t  p_329, int32_t  p_330, uint32_t  p_331)
{ 
    int32_t l_1522 = (-5L);
    p_330 = (safe_div_func_uint32_t_u_u(l_1522, (safe_unary_minus_func_uint8_t_u((safe_rshift_func_int16_t_s_u((p_329 = (((((safe_lshift_func_uint8_t_u_u(0UL, 7)) & ((safe_lshift_func_uint16_t_u_u((((p_330 >= g_1065) && l_1522) && g_883[4][1]), 9)) <= 4294967294UL)) && 1UL) >= 0xA8B0L) == p_331)), 9))))));
    return p_331;
}



static union U0  func_337(const uint32_t  p_338, int64_t  p_339, int64_t  p_340)
{ 
    int16_t l_345 = 0x1988L;
    int32_t l_346 = 0x3C7D797CL;
    int32_t l_1498 = 0xF015143DL;
    union U0 l_1519 = {0xC1633F31L};
lbl_1476:
    g_347++;
    for (g_200 = 9; (g_200 == 1); --g_200)
    { 
        uint32_t l_353 = 0x26FC9A26L;
        int32_t l_1463 = 0xFBDC73E6L;
        int32_t l_1469 = 0x1BD54A54L;
        const union U1 l_1485 = {1UL};
        l_353++;
        if ((safe_lshift_func_int8_t_s_u((65535UL | ((l_346 = (safe_mod_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u((p_340 == func_364(((func_370((safe_div_func_int64_t_s_s(func_378((((g_225[2][2][3].f1 & 0x0DABL) | 1UL) < g_283[3]), p_340, g_199, g_200, p_340), g_283[3])), l_346, p_339, l_353, p_340) > l_353) , l_345), l_353, g_225[2][2][3].f0, l_346, p_338)), g_199)), g_52[1][0][2].f0)), 0x3635L))) , l_353)), g_3)))
        { 
            uint64_t l_1462 = 0xDC38DA857F18EBCELL;
            uint16_t l_1468[2];
            uint64_t l_1472 = 0xA0DAD47C19048627LL;
            int i;
            for (i = 0; i < 2; i++)
                l_1468[i] = 0xA36BL;
            if (((g_224[0] &= (safe_lshift_func_int16_t_s_u(g_82, 0))) > ((0xF568L != (0L || 0xFFL)) >= p_340)))
            { 
                int64_t l_1447 = 0x212760A211AA30BBLL;
                l_1469 = ((safe_sub_func_int8_t_s_s((((((safe_sub_func_int8_t_s_s((safe_div_func_uint64_t_u_u((l_1447 < (safe_lshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((p_338 < (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((((safe_sub_func_uint32_t_u_u(((l_1463 = (l_1462 = p_340)) >= (safe_rshift_func_uint16_t_u_s((((safe_div_func_uint8_t_u_u(((-9L) || 5L), p_339)) != g_1166) <= l_353), 3))), 0x83EB25E4L)) <= g_427) | l_1468[0]), 3)), 0x7964L)) || g_199) >= 4UL), 65535UL)), g_626))), g_129[0][0])), 2))), g_1236)), 0x58L)) != 4L) < l_346) == l_353) | g_845), l_353)) < (-5L));
            }
            else
            { 
                uint8_t l_1473 = 252UL;
                g_4 = (((((((g_112[4] = (p_340 = (-1L))) , (safe_mod_func_int8_t_s_s((((((((0x0646L != 5UL) , ((g_426[0] && l_1462) | 1L)) >= g_767) >= p_339) ^ g_283[3]) & p_340) < l_1472), l_1473))) < 0x7311433B156A153FLL) == l_1472) , l_1473) ^ g_427) != 0x46A6E7A1L);
            }
        }
        else
        { 
            const int16_t l_1480[2] = {0L,0L};
            uint64_t l_1496[4][1][1] = {{{4UL}},{{18446744073709551614UL}},{{4UL}},{{18446744073709551614UL}}};
            int16_t l_1497[3];
            int32_t l_1512 = (-1L);
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1497[i] = 0xB8CCL;
            for (g_4 = (-21); (g_4 != 19); g_4++)
            { 
                if (g_1166)
                    goto lbl_1476;
                l_346 = (safe_mul_func_int8_t_s_s((+(g_1065 = (((((l_1480[1] > g_225[2][2][3].f1) >= l_353) < ((safe_mul_func_uint16_t_u_u(1UL, 0x8613L)) ^ 0x38L)) ^ 0x5510L) ^ l_1469))), 0x3BL));
            }
            l_1498 |= (((((g_82 != (((safe_div_func_uint16_t_u_u((l_1485 , (safe_mod_func_int16_t_s_s((g_1166 = (safe_add_func_uint8_t_u_u((g_246 = (safe_div_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s(p_339, (safe_rshift_func_int16_t_s_s(((((p_340 | 7UL) < 0x2CL) , 0x27E1L) < l_1496[3][0][0]), p_340)))) ^ l_1480[1]), l_1497[2]))), g_1305))), l_353))), p_339)) <= l_1469) || p_340)) > 255UL) <= g_4) >= g_3) <= l_346);
            if (((g_1065 = 0xBE36A000L) <= (safe_sub_func_int32_t_s_s((safe_sub_func_int64_t_s_s((safe_add_func_int8_t_s_s((g_426[0] = (l_1512 &= ((safe_sub_func_uint8_t_u_u(g_1284[2][0], ((safe_div_func_int64_t_s_s((safe_unary_minus_func_uint64_t_u((safe_rshift_func_int8_t_s_s(l_1480[0], (p_338 ^ p_339))))), 0xCD87CC3CE112FB83LL)) != l_1485.f0))) ^ p_338))), g_159[0][1][2])), 0L)), g_1089))))
            { 
                if (g_283[1])
                    break;
                l_1498 = (l_353 , ((g_52[3][0][0] , (safe_lshift_func_uint16_t_u_u((g_513[4]--), ((l_1497[2] , (safe_mod_func_uint64_t_u_u(4UL, l_1480[0]))) < 4UL)))) || l_1463));
            }
            else
            { 
                return l_1519;
            }
        }
    }
    return l_1519;
}



static uint8_t  func_364(int64_t  p_365, int64_t  p_366, uint32_t  p_367, int8_t  p_368, uint16_t  p_369)
{ 
    union U1 l_1316 = {0xA9FEL};
    int32_t l_1319 = 0xA934C316L;
    int32_t l_1320 = 0x2BAD2347L;
    int32_t l_1321 = (-6L);
    int32_t l_1322 = 0xB7236AA4L;
    int32_t l_1323 = 0xEA58A979L;
    int32_t l_1324[4];
    uint16_t l_1325 = 5UL;
    union U0 l_1362[3] = {{0x878C7CAAL},{0x878C7CAAL},{0x878C7CAAL}};
    int i;
    for (i = 0; i < 4; i++)
        l_1324[i] = (-7L);
    if ((0x2423L <= (safe_rshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u((+(l_1316 , (safe_lshift_func_uint8_t_u_u((l_1319 = (++l_1325)), 5)))), ((((g_1305 , (((p_365 = (l_1322 >= g_52[1][0][2].f0)) || g_427) > g_1328)) , l_1323) | p_367) | 0x13B5E163F24A5A00LL))), 14))))
    { 
        union U0 l_1345 = {0x06F54FECL};
        int32_t l_1347 = 0x895BEF40L;
        uint32_t l_1348 = 0xC36174A9L;
        int32_t l_1355[5] = {0x7555E6D3L,0x7555E6D3L,0x7555E6D3L,0x7555E6D3L,0x7555E6D3L};
        int8_t l_1377 = 0x1EL;
        int8_t l_1378 = 0x80L;
        uint32_t l_1406 = 0x140B4D73L;
        int i;
lbl_1400:
        for (g_771 = 0; (g_771 <= 4); g_771 += 1)
        { 
            union U0 l_1346 = {0x51303F84L};
            int32_t l_1354[5];
            int i;
            for (i = 0; i < 5; i++)
                l_1354[i] = 0L;
            if (((((safe_lshift_func_uint8_t_u_s((((((func_548(((((((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((g_112[g_771] == (safe_mul_func_int8_t_s_s((safe_div_func_uint64_t_u_u((((((safe_lshift_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u((255UL || (g_112[g_771] , g_112[g_771])), g_112[g_771])) & 0xACBE97B3L), 6)) > 0x7783D4E6L) , l_1345) , 0x8013L) >= g_1304), 0xA59AC40FFDB2219BLL)), l_1321))), 11)), g_627)), p_367)) < p_366) ^ g_1304) != g_112[g_771]) >= 65533UL) >= 0x0085E999D3D350C2LL), l_1346) , (-1L)) <= g_1089) >= 0x9299L) && 5L) , 247UL), l_1316.f0)) & l_1347) != g_112[4]) & l_1345.f1))
            { 
                return l_1348;
            }
            else
            { 
                int32_t l_1365 = 0xEBBE7615L;
                l_1355[4] = (l_1354[0] = (g_52[1][0][2] , (safe_mul_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u((+((l_1325 > ((g_1064[0][3][0] & (((g_225[2][2][3].f0 & 4294967295UL) | (-8L)) != g_1231)) & 0xAF824F6FD045ADBELL)) , 0UL)), p_366)) <= p_367), g_246))));
                g_626 = (safe_div_func_int32_t_s_s(((safe_add_func_uint8_t_u_u((l_1355[4] = 5UL), (safe_mul_func_int16_t_s_s((((l_1362[2] , (l_1320 = ((((p_369 , (safe_add_func_int16_t_s_s(p_369, 65535UL))) && p_367) < g_451[0][0][0]) > g_112[g_771]))) , g_225[2][2][3]) , l_1345.f0), p_365)))) && g_112[g_771]), p_367));
                l_1355[1] = l_1365;
            }
        }
lbl_1383:
        l_1319 = (safe_mod_func_uint16_t_u_u(0x6BD9L, g_438));
        for (g_1065 = 0; (g_1065 == 32); g_1065++)
        { 
            uint16_t l_1374 = 0xBCE5L;
            int32_t l_1379[5];
            int i;
            for (i = 0; i < 5; i++)
                l_1379[i] = 0x341D4367L;
            if ((safe_rshift_func_uint16_t_u_s(l_1321, ((safe_rshift_func_uint16_t_u_u((l_1374 >= (func_276((l_1355[4] |= 0L)) , 0xAA94548417A93405LL)), 7)) , l_1355[4]))))
            { 
                g_4 = (safe_unary_minus_func_int32_t_s(((p_369 &= 0x7241L) || g_52[1][0][2].f0)));
                l_1355[4] = g_225[2][2][3].f1;
            }
            else
            { 
                int64_t l_1376 = 0xAF8F2BCADA3F3842LL;
                l_1376 &= 2L;
                g_1380++;
                if (g_725)
                    goto lbl_1383;
            }
            g_767 = (safe_mod_func_uint16_t_u_u((g_513[3] |= 65535UL), (safe_add_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(((safe_add_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((0UL >= (++g_246)), (safe_rshift_func_uint16_t_u_u(0xE143L, p_366)))) < 0x619021A5L), l_1362[2].f0)) , 0xAEL), g_701)), g_426[1]))));
            for (l_1319 = 0; (l_1319 == (-5)); l_1319 = safe_sub_func_uint32_t_u_u(l_1319, 1))
            { 
                int64_t l_1401 = 0x03CEC408E21E7D2FLL;
                int32_t l_1402 = 0L;
                int32_t l_1403 = 0x81DB3023L;
                int32_t l_1404 = 0xCD3C4422L;
                int32_t l_1405[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1405[i] = 6L;
                if (g_347)
                    goto lbl_1400;
                ++l_1406;
                g_626 = (l_1320 <= (safe_mod_func_uint32_t_u_u(((((g_246 ^= ((l_1379[0] = (p_368 && (safe_lshift_func_uint16_t_u_u((g_513[3] = p_367), l_1379[1])))) , g_225[2][2][3].f1)) || g_883[0][1]) <= l_1347) , g_426[1]), 0xF67BE844L)));
            }
        }
    }
    else
    { 
        uint64_t l_1426 = 18446744073709551615UL;
        int32_t l_1429 = 0x275F3604L;
        int32_t l_1430 = 0x588F4875L;
        l_1430 = (safe_unary_minus_func_int16_t_s((l_1323 = ((((+l_1323) >= (l_1429 &= ((((safe_lshift_func_uint8_t_u_s((l_1319 ^= ((safe_rshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((+(safe_rshift_func_uint16_t_u_u((((l_1426 | ((safe_div_func_uint32_t_u_u(((p_369 == 0x741DL) >= 4294967295UL), p_368)) < l_1426)) , l_1426) , l_1320), 3))), p_369)), 0x3695L)), g_1064[2][2][0])) || 1UL)), 6)) || p_367) , 0xA4L) > g_438))) > 0xF1267530L) != 65535UL))));
    }
    l_1323 = (((g_767 = (l_1322 &= (safe_lshift_func_int16_t_s_s((0x02L <= (g_246 = ((18446744073709551615UL != (safe_mul_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((65531UL ^ (6L ^ 0xBC0C1C11L)), l_1362[2].f1)), p_367)) | l_1321), 1L))) || p_365))), 10)))) , p_369) , 1L);
    return l_1362[2].f1;
}



static uint16_t  func_370(int8_t  p_371, uint32_t  p_372, const int16_t  p_373, const uint64_t  p_374, uint8_t  p_375)
{ 
    uint32_t l_441 = 0x99BAD2D4L;
    int32_t l_1241 = 0xDEF34DEBL;
    union U1 l_1251[2][1][5] = {{{{65527UL},{65535UL},{65527UL},{65527UL},{65535UL}}},{{{65535UL},{65527UL},{65527UL},{65535UL},{65527UL}}}};
    int i, j, k;
    if (func_385(p_375))
    { 
        union U1 l_409[4][1] = {{{1UL}},{{1UL}},{{1UL}},{{1UL}}};
        int32_t l_410 = 0L;
        int8_t l_1256 = 0x7CL;
        uint32_t l_1257 = 0xDC251647L;
        union U0 l_1273 = {0L};
        int i, j;
        for (p_375 = 0; (p_375 < 59); p_375++)
        { 
            int8_t l_411 = 0xE6L;
            union U1 l_412 = {65535UL};
            uint64_t l_1274 = 0xAB5C3F090DA66D38LL;
            int32_t l_1275 = 0x5FF63947L;
            for (g_352 = (-27); (g_352 == 4); g_352 = safe_add_func_int16_t_s_s(g_352, 1))
            { 
                int8_t l_440 = 0x3CL;
                int32_t l_1246 = 0xA7BEC90DL;
                int8_t l_1258 = (-10L);
                uint32_t l_1259[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1259[i] = 4294967295UL;
                l_1241 = (safe_unary_minus_func_int8_t_s(func_395((((+(safe_mul_func_uint8_t_u_u(g_200, (safe_div_func_uint16_t_u_u((l_440 ^= ((g_283[0] , func_405(((l_410 ^= func_74(g_159[1][0][4], l_409[1][0])) , g_82), l_411, l_412)) < 0x81A4L)), g_113))))) || g_3) > p_371), g_129[1][0], l_441, p_375)));
                g_626 = ((safe_sub_func_int8_t_s_s(((l_1246 ^= (safe_lshift_func_uint16_t_u_s(g_493, 10))) , (((l_1246 = (((((((safe_mul_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(l_409[1][0].f0, (l_1251[0][0][3] , ((safe_lshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(l_1256, l_1257)), l_1256)) , p_372)))) , (-1L)), p_374)) , p_371) > 0x0D521418L) > p_374) , l_1258) & l_411) , l_410)) | 1L) > l_440)), g_883[4][1])) >= p_372);
                return l_1259[0];
            }
            l_1275 = ((g_1089 = (safe_rshift_func_int8_t_s_s(l_412.f0, ((safe_div_func_int16_t_s_s((0xDF32L < (safe_mod_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s((safe_add_func_int64_t_s_s((safe_sub_func_int8_t_s_s((l_410 = ((~((func_559((g_426[0] <= 0x29D37FC9L), l_1273, l_412) , 1L) || g_1166)) || g_52[1][0][2].f0)), l_1273.f0)), l_1274)), 0x99L)) , g_1063), 0xD3L))), p_374)) ^ g_257)))) & 3L);
            g_4 = (((safe_rshift_func_int8_t_s_s(p_372, 4)) == g_1063) | (safe_mod_func_int16_t_s_s(((((~(l_411 == ((safe_lshift_func_int8_t_s_s(g_1065, g_3)) < g_283[3]))) < 2L) , l_410) , 1L), 4L)));
        }
    }
    else
    { 
        int16_t l_1283 = 0x9ECEL;
        int32_t l_1299 = 0xF03D4337L;
        int32_t l_1303 = 2L;
        --g_1284[3][3];
        for (g_786 = 0; (g_786 < 27); g_786 = safe_add_func_int64_t_s_s(g_786, 6))
        { 
            uint16_t l_1297[4] = {0x8323L,0x8323L,0x8323L,0x8323L};
            int32_t l_1298 = 0xE4009612L;
            int32_t l_1302 = 0x6F818ADFL;
            int i;
            for (g_1089 = 0; (g_1089 <= 0); g_1089 += 1)
            { 
                int32_t l_1300 = 0x98D74EBEL;
                int32_t l_1301 = 0x69D6CD46L;
                int i;
                l_1298 = (0x69L | (0xCB34L == (safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u(((((safe_add_func_int16_t_s_s((safe_div_func_uint32_t_u_u(g_283[g_1089], (-1L))), p_371)) && 0xD9AEC00CL) >= p_374) , g_347), g_283[g_1089])), l_1297[0]))));
                ++g_1305;
            }
        }
        for (g_427 = 0; (g_427 > 19); g_427 = safe_add_func_uint8_t_u_u(g_427, 2))
        { 
            int32_t l_1310[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1310[i] = 0x4CB0F858L;
            l_1310[0] = p_371;
        }
    }
    return p_371;
}



static int64_t  func_378(int8_t  p_379, const int64_t  p_380, uint8_t  p_381, uint32_t  p_382, uint32_t  p_383)
{ 
    int32_t l_384[2][2][3];
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
                l_384[i][j][k] = 1L;
        }
    }
    g_4 = p_383;
    return l_384[0][1][1];
}



static int32_t  func_385(uint16_t  p_386)
{ 
    int16_t l_389 = 0xEF8BL;
    for (g_352 = 0; (g_352 <= 25); g_352++)
    { 
        return l_389;
    }
    return g_223;
}



static int8_t  func_395(uint32_t  p_396, uint32_t  p_397, uint32_t  p_398, int16_t  p_399)
{ 
    int32_t l_1240[1];
    int i;
    for (i = 0; i < 1; i++)
        l_1240[i] = 0L;
    for (g_246 = 0; (g_246 <= 49); g_246++)
    { 
        uint16_t l_453 = 65533UL;
        int32_t l_466 = 4L;
        for (g_438 = (-21); (g_438 <= 11); g_438++)
        { 
            int32_t l_450 = 0L;
            int32_t l_452 = (-1L);
            for (g_347 = 0; (g_347 != 23); g_347 = safe_add_func_int32_t_s_s(g_347, 1))
            { 
                int8_t l_478 = (-5L);
                l_466 = (safe_lshift_func_int16_t_s_u(((l_453--) != (-2L)), (safe_mod_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(func_460(func_416(l_466, (safe_lshift_func_int8_t_s_s((p_398 == (safe_sub_func_int16_t_s_s((p_399 = func_471((safe_mod_func_uint16_t_u_u(p_396, p_398)), p_396)), g_225[2][2][3].f0))), 7)), l_478, p_396), l_452, g_225[2][2][3], p_397, g_257), g_1089)), l_1240[0]))));
            }
            l_452 = 0xA3676589L;
        }
    }
    return p_399;
}



static uint16_t  func_405(uint8_t  p_406, int8_t  p_407, union U1  p_408)
{ 
    uint16_t l_428 = 0x28CBL;
    g_4 = (~g_200);
    for (p_407 = 4; (p_407 >= 0); p_407 -= 1)
    { 
        int32_t l_423[1];
        int32_t l_431 = 1L;
        int32_t l_439[4][1][1] = {{{0x7738A404L}},{{0L}},{{0x7738A404L}},{{0L}}};
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_423[i] = 0L;
        l_439[2][0][0] = (safe_mod_func_int16_t_s_s((l_423[0] = ((g_112[4] & ((g_438 |= ((0x4B6092985AA2B071LL <= func_416((safe_sub_func_uint16_t_u_u(l_423[0], (((safe_mul_func_uint16_t_u_u((l_428++), g_112[4])) == l_431) != 5L))), p_408.f0, p_407, p_406)) && 0x787B1EFDL)) <= 7L)) || 1L)), p_408.f0));
    }
    return g_438;
}



static uint64_t  func_416(uint64_t  p_417, int32_t  p_418, int8_t  p_419, uint32_t  p_420)
{ 
    union U1 l_435 = {0x8F24L};
    p_418 = ((!((func_378((((safe_add_func_uint32_t_u_u((p_420 = (p_417 & (g_426[1] = func_74(p_419, l_435)))), 0L)) >= p_419) | l_435.f0), g_112[0], l_435.f0, g_159[1][0][4], l_435.f0) , g_282) & 0xAC82L)) || g_352);
    g_4 = (safe_rshift_func_int8_t_s_u(p_420, p_417));
    return g_4;
}



static uint8_t  func_460(uint8_t  p_461, int8_t  p_462, union U0  p_463, uint32_t  p_464, uint32_t  p_465)
{ 
    int64_t l_479 = (-6L);
    uint32_t l_1173 = 1UL;
    int32_t l_1184[2][2];
    int16_t l_1201[2][5][1];
    int16_t l_1232[4];
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_1184[i][j] = (-1L);
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
                l_1201[i][j][k] = (-6L);
        }
    }
    for (i = 0; i < 4; i++)
        l_1232[i] = 1L;
    if (l_479)
    { 
        int32_t l_488[3][4] = {{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)}};
        int32_t l_494 = (-7L);
        int i, j;
        l_1173 = func_480((safe_add_func_int16_t_s_s(func_416((safe_mod_func_uint8_t_u_u(0x4EL, (safe_rshift_func_int16_t_s_s((l_488[0][3] || (l_494 &= ((((g_493 = func_471(g_427, func_378((p_462 = (safe_sub_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(l_488[0][3], 0xCBE9L)), l_479))), g_112[4], l_479, g_426[0], l_488[1][1]))) && p_465) & 0xD9C3L) ^ l_479))), 1)))), p_464, p_461, g_52[1][0][2].f0), l_479)));
        g_767 = (((((l_479 ^ ((safe_mod_func_int32_t_s_s(l_488[0][3], ((g_627 ^ ((safe_mod_func_int64_t_s_s(((safe_mod_func_uint32_t_u_u(((safe_add_func_int8_t_s_s((l_494 = (((safe_add_func_uint16_t_u_u(0x6575L, l_494)) >= g_451[0][2][1]) | p_464)), p_464)) , 0xD036522CL), 4294967286UL)) || l_488[0][3]), 0x251CB850BBC217E4LL)) && p_465)) ^ l_488[0][3]))) & g_199)) || 4UL) <= p_465) & g_200) || g_626);
        l_1184[0][1] = (-9L);
    }
    else
    { 
        int32_t l_1202 = 0x2038E2D3L;
        int32_t l_1203[3][5] = {{0xCD14012EL,0xCD14012EL,4L,0xCD14012EL,0xCD14012EL},{0x06E8D93BL,0xCD14012EL,0x06E8D93BL,0x06E8D93BL,0xCD14012EL},{0xCD14012EL,0x06E8D93BL,0x06E8D93BL,0xCD14012EL,0x06E8D93BL}};
        int16_t l_1222[1];
        int i, j;
        for (i = 0; i < 1; i++)
            l_1222[i] = 0x8856L;
        for (g_766 = 1; (g_766 >= 0); g_766 -= 1)
        { 
            uint32_t l_1200[4] = {1UL,1UL,1UL,1UL};
            int32_t l_1234 = 0xECE05D91L;
            int32_t l_1235 = (-7L);
            int i;
            l_1203[1][2] = (safe_lshift_func_uint8_t_u_s((((((!(((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u((p_461 <= (((g_771 = g_626) <= (safe_lshift_func_uint16_t_u_s(((((g_1064[2][2][0] = p_464) && (+(+p_465))) & l_1200[3]) < 4UL), p_461))) < 1UL)), g_766)) >= 0L), p_463.f0)) > l_1200[0]), l_1201[0][2][0])) , p_463) , p_464)) , 0x8FL) , g_225[2][2][3]) , 0xD4EDL) == l_1202), 6));
            if (g_767)
                continue;
            if ((safe_lshift_func_uint16_t_u_s((((p_461 &= (safe_sub_func_int16_t_s_s(((g_701++) , p_464), g_786))) > (!p_462)) , (safe_mod_func_uint16_t_u_u((g_225[2][2][3].f0 != 0x05L), l_1201[0][2][0]))), 14)))
            { 
                uint16_t l_1217[1][4];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_1217[i][j] = 0x1564L;
                }
                l_1184[0][1] &= ((safe_sub_func_uint32_t_u_u(g_766, (safe_div_func_uint32_t_u_u(l_1217[0][2], 0xF0E7C0CCL)))) , (g_767 = (safe_lshift_func_int8_t_s_s((safe_mod_func_int64_t_s_s((g_112[3] |= 0xBC86E558D3E140E3LL), l_1222[0])), 4))));
                l_1232[2] = (g_1063 >= (g_626 | (safe_add_func_uint32_t_u_u(((-1L) == ((p_462 = (safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_s((g_283[3] > g_997), 5)), g_1231)), 1))) == g_352)), 0x351976A1L))));
            }
            else
            { 
                return g_283[3];
            }
            for (g_742 = 1; (g_742 >= 0); g_742 -= 1)
            { 
                int32_t l_1233[1][5] = {{(-1L),(-1L),(-1L),(-1L),(-1L)}};
                int i, j;
                ++g_1237;
            }
        }
    }
    return l_1184[1][0];
}



static int16_t  func_471(uint32_t  p_472, const int8_t  p_473)
{ 
    int8_t l_476 = 0x7CL;
    int32_t l_477 = 0x5B3BB289L;
    l_477 = l_476;
    return p_472;
}



static int32_t  func_480(int16_t  p_481)
{ 
    uint32_t l_498 = 0UL;
    union U1 l_1167 = {0UL};
    int32_t l_1172[4][1] = {{0x4EA932A2L},{0L},{0x4EA932A2L},{0L}};
    int i, j;
    l_1172[2][0] = func_495(func_471(l_498, ((g_1166 = ((!(func_500(g_283[3], func_416((func_506((safe_mul_func_int16_t_s_s((p_481 = (((g_513[3] = ((0x745169D7L >= ((((l_498 > l_498) > g_347) || 65535UL) & p_481)) >= 1L)) == l_498) > g_82)), g_438)), l_498, l_498, l_498) != 0xDBL), l_498, g_113, l_498), l_498, l_498, l_498) ^ g_352)) , l_498)) ^ 0x55A9C98DCF92DFFELL)), l_1167);
    for (g_627 = 0; (g_627 <= 1); g_627 += 1)
    { 
        for (g_882 = 0; (g_882 <= 1); g_882 += 1)
        { 
            return g_1089;
        }
    }
    return p_481;
}



static int32_t  func_495(uint32_t  p_496, union U1  p_497)
{ 
    int32_t l_1168 = 0x55667111L;
    int32_t l_1171 = 0xB29A4EEBL;
    l_1171 = ((0L || (l_1168 , (((l_1168 || (safe_div_func_uint16_t_u_u(g_3, 0xAEFEL))) >= p_497.f0) != 0xBC14L))) > 0xC4L);
    return g_1089;
}



static int8_t  func_500(int8_t  p_501, int64_t  p_502, int64_t  p_503, const uint64_t  p_504, int16_t  p_505)
{ 
    uint16_t l_1145[4][1][2] = {{{0xE343L,0UL}},{{0xE343L,0xE343L}},{{0UL,0xE343L}},{{0xE343L,0UL}}};
    uint32_t l_1164 = 1UL;
    int32_t l_1165 = 0L;
    int i, j, k;
    g_767 = (safe_div_func_uint8_t_u_u(g_199, (safe_add_func_int16_t_s_s(0xABC3L, (safe_mod_func_int8_t_s_s(l_1145[0][0][1], (safe_lshift_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((safe_add_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((g_766 = ((safe_lshift_func_int16_t_s_u(((safe_sub_func_uint8_t_u_u((((l_1165 = (p_501 = (safe_div_func_int32_t_s_s(((safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((((p_502 || g_225[2][2][3].f0) , 1UL) <= l_1164), g_883[0][1])), p_501)) <= 65535UL), 0x80EC56C9L)))) > g_246) >= l_1145[2][0][0]), l_1164)) , l_1165), p_503)) >= 248UL)) ^ g_845), 1L)), g_786)) == g_1065), 0x8E5CL)), 5))))))));
    return p_502;
}



static int8_t  func_506(int64_t  p_507, int64_t  p_508, int16_t  p_509, int32_t  p_510)
{ 
    int32_t l_522 = 0x288F8E88L;
    int32_t l_1043 = 0L;
    int32_t l_1061 = 0L;
    int64_t l_1062 = (-1L);
    for (p_508 = (-27); (p_508 <= 9); p_508 = safe_add_func_int32_t_s_s(p_508, 2))
    { 
        uint32_t l_1036 = 0xE578D349L;
        int32_t l_1058 = (-9L);
        int32_t l_1111[5] = {0xCC32DAE2L,0xCC32DAE2L,0xCC32DAE2L,0xCC32DAE2L,0xCC32DAE2L};
        int i;
        if (func_74(g_112[2], func_516(l_522, p_510, p_510, g_246, p_510)))
        { 
            int16_t l_1037[3][4][3] = {{{(-3L),0x399EL,0x399EL},{0x399EL,0xE104L,0x8D0FL},{(-10L),1L,0x8D0FL},{0L,0x8D0FL,0x399EL}},{{0x59EBL,5L,1L},{0x8D0FL,0x8D0FL,5L},{(-1L),1L,(-1L)},{(-1L),0xE104L,0x59EBL}},{{0x8D0FL,0x399EL,1L},{0x59EBL,(-1L),0x59EBL},{0L,7L,(-1L)},{(-10L),7L,5L}}};
            int i, j, k;
            g_626 = (safe_mod_func_int8_t_s_s((safe_div_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_lshift_func_int16_t_s_u((((l_1043 = ((safe_div_func_int8_t_s_s((g_426[1] = l_1036), l_1037[1][3][0])) || ((safe_rshift_func_uint8_t_u_s((safe_mul_func_int8_t_s_s((~(-8L)), l_1036)), l_1037[1][3][0])) <= 0x06L))) < l_1037[0][0][1]) || p_510), 10)), l_1037[1][3][0])), g_513[3])) > l_522), g_438)), p_508));
        }
        else
        { 
            uint32_t l_1052 = 0xA3003898L;
            int32_t l_1059 = 0x6364A263L;
            int32_t l_1060 = 0x42AB8960L;
            int64_t l_1072 = 0x1935372708CE11E8LL;
            if (p_510)
                break;
            for (g_427 = 0; (g_427 < (-16)); g_427 = safe_sub_func_uint16_t_u_u(g_427, 8))
            { 
                uint32_t l_1057 = 0xE3F44A2FL;
                l_1058 = (1UL && (safe_sub_func_int16_t_s_s(0x69D5L, (safe_add_func_uint64_t_u_u((((safe_mul_func_int16_t_s_s((l_1052 ^ (safe_add_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_u((0x918E04B44D90D084LL < l_1057), p_509)) & p_510), 0L))), (-1L))) & (-1L)) , l_1036), 0xAB1FE2B892E46A49LL)))));
                ++g_1065;
                g_4 = (((safe_add_func_int8_t_s_s(g_283[0], p_507)) < (g_159[1][1][2] , (((safe_mod_func_uint16_t_u_u(l_1072, p_508)) , l_1057) , 65527UL))) >= 0xB6L);
            }
        }
        for (g_816 = 0; (g_816 <= 1); g_816 += 1)
        { 
            int32_t l_1090[2];
            int i;
            for (i = 0; i < 2; i++)
                l_1090[i] = (-5L);
            if ((((((safe_mul_func_uint8_t_u_u(g_112[(g_816 + 1)], (g_426[0] |= g_701))) , ((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(((g_352 , (safe_rshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(((safe_div_func_int16_t_s_s((((safe_lshift_func_uint8_t_u_u((g_112[(g_816 + 1)] ^ 18446744073709551612UL), g_816)) <= p_510) , p_509), g_742)) | 0x1F5FD3CB8AA682B1LL), g_1089)), g_451[1][0][0])), 0))) && g_283[3]), p_507)), 2UL)) , g_225[1][1][0])) , g_112[(g_816 + 1)]) & p_509) , 0x55241C0FL))
            { 
                uint16_t l_1091 = 0UL;
                --l_1091;
                l_1090[1] |= p_509;
            }
            else
            { 
                return g_513[3];
            }
            for (g_1065 = 0; (g_1065 <= 0); g_1065 += 1)
            { 
                int i, j, k;
                return g_451[g_816][(g_1065 + 1)][(g_1065 + 1)];
            }
        }
        for (g_1063 = 0; (g_1063 == (-22)); g_1063 = safe_sub_func_int16_t_s_s(g_1063, 9))
        { 
            uint64_t l_1098[1][1][2];
            int32_t l_1103 = 1L;
            int32_t l_1104 = 0x64CBC1B5L;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_1098[i][j][k] = 0xBE9D128CC32580C4LL;
                }
            }
            g_4 = (((safe_add_func_int64_t_s_s((((((((g_626 >= (g_52[1][0][2].f0 != (((((l_1098[0][0][0] = p_509) == (((((((l_1043 = (safe_mod_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u((l_1103 &= 65533UL), g_816)), g_451[0][0][0]))) | p_509) , l_522) ^ 1L) > l_1061) , p_508) || p_510)) != 0L) & 0x588ED53F47538243LL) < 0x764CL))) <= 0x91C99021L) | 8L) == l_1104) && p_509) || 0xEA61L) != p_510), 2L)) | l_1104) & g_771);
            if ((l_1111[2] = (safe_rshift_func_int16_t_s_u(((g_427 = ((safe_mul_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((l_1058 = g_352), ((((((8L < l_1104) , p_510) == 0x35F2F287L) , g_352) == g_224[0]) ^ p_509))), g_1064[2][2][0])) , (-7L))) || 0x62L), 5))))
            { 
                return l_1043;
            }
            else
            { 
                uint32_t l_1124 = 5UL;
                uint64_t l_1125 = 0x023F9431B808E65ALL;
                g_767 = (l_1058 = (g_883[4][0] , (l_1111[2] = (safe_mod_func_int64_t_s_s(((safe_add_func_uint16_t_u_u(((safe_div_func_int16_t_s_s((((p_507 == ((safe_add_func_uint16_t_u_u((--g_513[3]), (safe_rshift_func_uint16_t_u_s(((g_845 & (l_1124 &= (l_1098[0][0][0] ^ 18446744073709551607UL))) < p_509), g_845)))) > 0UL)) > g_767) , l_1125), g_257)) , 0x0B10L), 0xDA71L)) & p_510), l_1104)))));
                l_1043 &= (!(safe_mul_func_uint8_t_u_u((((safe_sub_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(((g_224[0] |= p_507) | 0xDF41L), (safe_add_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_u((p_509 |= g_223), 1)) == (safe_mod_func_int8_t_s_s(l_1061, (-3L)))), g_1089)))) != 1L), p_507)) < 0x75496956L) && p_508), p_510)));
            }
            g_4 = g_427;
        }
    }
    return p_510;
}



static union U1  func_516(uint16_t  p_517, int32_t  p_518, int32_t  p_519, uint64_t  p_520, uint32_t  p_521)
{ 
    const uint8_t l_525 = 2UL;
    int16_t l_527 = 0L;
    int32_t l_916 = (-10L);
    union U1 l_929 = {0x5DF5L};
    uint16_t l_939 = 0UL;
    int64_t l_954 = 1L;
    uint8_t l_1021 = 251UL;
    int64_t l_1022 = 0L;
    int32_t l_1023 = 0L;
    if ((2L <= 255UL))
    { 
        uint16_t l_906 = 0UL;
        int32_t l_911 = 0xC7728C5DL;
        int32_t l_917 = 1L;
        for (p_517 = 0; (p_517 <= 1); p_517 += 1)
        { 
            uint32_t l_526 = 0xCC783C76L;
            int32_t l_535 = 0L;
            union U1 l_536 = {0UL};
            l_527 = (((func_378((func_471(((safe_rshift_func_uint16_t_u_u((p_521 >= g_426[0]), (p_520 < (func_378((func_53(g_52[1][0][2].f0) , p_517), l_525, p_517, p_521, g_224[0]) | 247UL)))) <= 0UL), g_159[1][0][4]) && g_451[0][1][1]), p_521, l_526, p_519, p_521) <= p_521) && g_3) < p_520);
            p_518 = (safe_lshift_func_int8_t_s_u((l_906 ^= (g_426[1] = ((0x3FC0L || 0x604FL) <= (func_74(g_246, func_530((l_535 = g_426[1]), l_536, g_283[3], p_521)) != (-2L))))), g_225[2][2][3].f1));
            for (p_520 = 0; (p_520 <= 1); p_520 += 1)
            { 
                uint32_t l_918[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_918[i] = 0x4BC34CB3L;
                l_918[0] ^= (l_917 = (safe_lshift_func_int8_t_s_u((l_916 = (g_52[1][0][2] , (safe_lshift_func_uint8_t_u_s(((g_766 = (l_911 = l_526)) > (p_517 , (safe_mul_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((-2L), 0x13L)) && p_520), l_527)))), 4)))), p_519)));
                p_518 = (g_767 |= (safe_sub_func_int8_t_s_s(l_535, p_520)));
                g_626 = (p_521 ^ ((0xD24BL && (safe_lshift_func_uint16_t_u_s(((safe_lshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s(g_701, (g_282 , g_159[0][1][3]))) , (-7L)), p_521)) >= 0xEC77L), l_526))) > 0x22FD75EBL));
            }
        }
        return l_929;
    }
    else
    { 
        int64_t l_936[1][5] = {{9L,9L,9L,9L,9L}};
        int i, j;
lbl_970:
        g_626 = 1L;
        l_939 &= (safe_div_func_int8_t_s_s((((g_199 < ((safe_div_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((l_936[0][0] || (safe_add_func_int32_t_s_s(((((l_916 == g_52[1][0][2].f0) == 18446744073709551610UL) != 0xF941L) > l_916), 0L))), g_771)), l_936[0][0])) ^ p_521)) ^ l_936[0][0]) | l_936[0][0]), l_527));
        for (g_627 = 4; (g_627 == (-4)); g_627 = safe_sub_func_int64_t_s_s(g_627, 9))
        { 
            int32_t l_955 = 0x1C70CD03L;
            int32_t l_956 = 0xF55E6FE8L;
            g_626 = ((safe_mod_func_int16_t_s_s(p_521, (safe_rshift_func_int8_t_s_u((((safe_lshift_func_int16_t_s_u(((safe_mul_func_int16_t_s_s(((l_955 = (safe_div_func_int32_t_s_s((l_936[0][1] < (safe_mod_func_int32_t_s_s(1L, (l_954 ^= (g_493 = (0x60L <= 0x93L)))))), l_527))) || p_520), l_527)) == 6L), 1)) >= p_517) <= l_936[0][4]), p_520)))) | g_4);
            l_956 |= 0x348E6ABAL;
            if (g_513[0])
            { 
                int64_t l_968[2];
                int32_t l_969 = (-10L);
                int i;
                for (i = 0; i < 2; i++)
                    l_968[i] = 0x2C8B58E51686A6B9LL;
                g_626 = (((p_519 , (safe_rshift_func_int16_t_s_u(((~0x913626C4A7DDCFE5LL) != ((0x05EC46F4B01ED710LL < (safe_lshift_func_int8_t_s_u(((l_969 = (((safe_lshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s((l_956 = (safe_div_func_int16_t_s_s(6L, 65533UL))), l_968[0])), 8)) , g_845) < 0L)) < 0x1FL), 1))) > l_968[1])), g_626))) < 2L) <= 0x27A1L);
                if (p_521)
                    continue;
                if (g_257)
                    goto lbl_970;
            }
            else
            { 
                g_626 ^= p_518;
            }
        }
    }
    for (g_725 = 1; (g_725 >= 0); g_725 -= 1)
    { 
        const uint32_t l_988 = 0xA7EF65A4L;
        union U1 l_1001 = {65535UL};
        int i;
        for (p_518 = 1; (p_518 >= 0); p_518 -= 1)
        { 
            uint16_t l_989 = 1UL;
            int32_t l_1006 = (-3L);
            int i;
            if ((~(((safe_div_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((0x5DL < (safe_lshift_func_int8_t_s_u((g_513[(p_518 + 2)] , g_282), (((safe_rshift_func_int16_t_s_u((((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((l_916 = (safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s(g_513[(p_518 + 2)], l_988)), p_521))), p_517)), l_525)) & g_451[0][0][0]) <= l_989), 4)) | l_989) , 249UL)))), 0x3AL)), 1L)) != 0x89E3E75BF86BCD26LL) >= p_520)))
            { 
                int32_t l_1000 = 0x8D9C8440L;
                int i, j;
                l_916 = ((safe_rshift_func_uint8_t_u_u((l_1000 &= ((0xC9EB7FE9L & ((g_883[g_725][g_725] |= (safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(l_988, (2L | ((+((++g_997) > (((g_767 != p_520) <= 1UL) >= (-7L)))) != 1L)))), 0xA851L))) ^ g_352)) >= 65535UL)), g_52[1][0][2].f0)) != (-1L));
                l_1006 = (p_520 == (l_1001 , (safe_div_func_uint32_t_u_u((p_520 ^ (safe_add_func_uint32_t_u_u(((p_518 == 0x6FEEFA69L) >= g_438), 6L))), p_521))));
            }
            else
            { 
                if (l_527)
                    break;
            }
        }
        if (g_513[(g_725 + 3)])
            continue;
        for (g_767 = 1; (g_767 >= 0); g_767 -= 1)
        { 
            g_4 ^= (safe_div_func_int32_t_s_s(((safe_add_func_int64_t_s_s((safe_mod_func_int16_t_s_s((((l_916 = (g_626 || 9UL)) < ((0x3CL >= ((0xF4L <= g_129[1][0]) , l_1001.f0)) , g_882)) , p_521), 0x30FCL)), p_521)) | g_816), p_521));
        }
    }
    l_1023 = ((safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(0x30CDL, (safe_lshift_func_uint16_t_u_u(((((g_883[2][0] | ((l_916 &= l_929.f0) && (l_1021 = l_916))) && g_223) > l_954) <= l_1022), l_954)))), g_246)), p_517)) < p_521);
    return l_929;
}



static union U1  func_530(int64_t  p_531, union U1  p_532, uint32_t  p_533, int64_t  p_534)
{ 
    int64_t l_546[1];
    int32_t l_886[3];
    uint32_t l_893[1];
    int i;
    for (i = 0; i < 1; i++)
        l_546[i] = 1L;
    for (i = 0; i < 3; i++)
        l_886[i] = (-3L);
    for (i = 0; i < 1; i++)
        l_893[i] = 2UL;
    for (p_531 = (-3); (p_531 == 26); p_531++)
    { 
        uint16_t l_547 = 0x6587L;
        int32_t l_891 = 0xC6324CF9L;
        int32_t l_892[1][4] = {{0x958A441EL,0x958A441EL,0x958A441EL,0x958A441EL}};
        int i, j;
        l_886[1] = (0xAC5FL ^ func_539((+(l_546[0] = g_52[1][0][2].f0)), g_427, p_534, g_4, l_547));
        g_626 = ((safe_mod_func_int8_t_s_s(1L, (l_547 & (((p_532.f0 != ((safe_rshift_func_int8_t_s_u(2L, l_547)) ^ g_112[1])) != g_742) != 250UL)))) ^ g_223);
        l_893[0]--;
    }
    g_4 = (safe_div_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((l_886[1] = (safe_sub_func_int16_t_s_s((safe_add_func_uint16_t_u_u((safe_unary_minus_func_int32_t_s((g_4 & g_786))), (!(p_534 & g_742)))), g_52[1][0][2].f0))), l_546[0])), g_438));
    return g_52[1][0][2];
}



static int16_t  func_539(uint64_t  p_540, int64_t  p_541, uint16_t  p_542, uint64_t  p_543, int8_t  p_544)
{ 
    int32_t l_555[2];
    int32_t l_558[3][3][2] = {{{0x1E7725FCL,0xA35D5B42L},{0xD4A535A4L,(-7L)},{0xD4A535A4L,0xA35D5B42L}},{{0x1E7725FCL,0xD4A535A4L},{0xA35D5B42L,(-7L)},{2L,2L}},{{0x1E7725FCL,2L},{2L,(-7L)},{0xA35D5B42L,0xD4A535A4L}}};
    uint64_t l_743 = 1UL;
    union U1 l_744 = {0x8D73L};
    const uint8_t l_817 = 255UL;
    int32_t l_827 = 0x871A35C6L;
    union U0 l_850 = {0x0D8E60D8L};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_555[i] = 0L;
    if (func_74((l_743 = ((g_426[1] >= (func_548(((safe_sub_func_uint32_t_u_u((safe_mod_func_int16_t_s_s(0x641EL, (l_555[0] = p_542))), ((safe_div_func_int8_t_s_s(((p_541 | l_558[1][2][0]) , 0x72L), p_540)) || p_542))) && (-1L)), g_225[2][2][3]) , l_558[2][0][1])) && l_558[1][1][1])), l_744))
    { 
        int64_t l_747 = (-1L);
        int32_t l_763 = (-1L);
        int32_t l_787 = 0xC95CE071L;
        union U0 l_818 = {-4L};
        int32_t l_826 = 0x5AF7CF9BL;
        l_747 ^= (l_558[0][1][0] ^= (safe_lshift_func_int16_t_s_u((0x2D2B86AEL ^ 0x6AE8E340L), 3)));
        for (p_543 = 0; (p_543 > 9); p_543 = safe_add_func_int32_t_s_s(p_543, 1))
        { 
            int32_t l_765 = 9L;
            int32_t l_768 = 0xA8323D87L;
            int32_t l_769 = 4L;
            int32_t l_770 = 2L;
            if ((safe_div_func_uint64_t_u_u((safe_add_func_int8_t_s_s((((p_542 == (g_223 >= g_513[3])) , ((((0x63DD214FL <= p_540) , p_543) != g_224[0]) == g_200)) <= g_282), l_747)), p_541)))
            { 
                int64_t l_762 = 0xD38F8EA3BA0E0819LL;
                int32_t l_764 = 0x7EAF6CD1L;
                l_764 = (safe_lshift_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((g_129[1][1] , (safe_lshift_func_uint16_t_u_s(((0x43L == l_762) >= ((l_763 = (g_159[0][1][2] & l_747)) > g_451[1][2][0])), p_543))), 0x49L)), 0x08F1CC6B48333D8CLL)), g_426[0]));
                if (g_200)
                    break;
                ++g_771;
            }
            else
            { 
                uint64_t l_774 = 18446744073709551615UL;
                int8_t l_785[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_785[i] = 0xAAL;
                if (p_540)
                    break;
                l_774 = g_225[2][2][3].f1;
                l_558[1][2][0] = (l_787 = (safe_div_func_uint32_t_u_u((safe_add_func_int32_t_s_s((!0x7840F435EA2B0036LL), (l_763 = (++g_493)))), ((((~0xA7L) < ((p_544 <= ((g_426[0] = (safe_lshift_func_uint16_t_u_u(((l_785[0] > l_558[1][1][1]) & g_199), 14))) <= 0x3CL)) < g_4)) > g_786) ^ g_451[1][1][0]))));
            }
            g_4 = g_352;
            if ((safe_sub_func_uint16_t_u_u((((((safe_div_func_uint8_t_u_u(((!(safe_sub_func_int8_t_s_s(((func_559((safe_sub_func_int16_t_s_s(((((safe_sub_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((+l_747), (safe_mod_func_uint64_t_u_u((safe_add_func_int64_t_s_s((safe_add_func_uint64_t_u_u(l_763, (safe_lshift_func_int16_t_s_u((safe_sub_func_int32_t_s_s((safe_add_func_uint8_t_u_u((g_816 = (((g_224[0] = (0UL <= (safe_lshift_func_uint8_t_u_s(0x83L, 0)))) | p_540) , 0x7EL)), p_544)), p_541)), l_817)))), l_763)), 0xBD788C188BE91D04LL)))), p_543)) <= l_555[1]) < 0x88L) , 0x2C66L), 0x4573L)), l_818, g_52[3][0][2]) , g_771) , 0x11L), 9L))) >= l_818.f1), p_543)) & g_129[1][3]) >= l_763) <= l_763) ^ g_112[4]), g_200)))
            { 
                if (p_543)
                    break;
            }
            else
            { 
                int8_t l_825 = 0L;
                l_827 = ((g_200 || (((0x64D9L == (l_558[2][0][1] = (l_763 = (safe_rshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((((g_493 ^= (safe_sub_func_int16_t_s_s(l_763, ((l_768 <= 0x1DL) != 1L)))) || l_825) , l_826), 0)), 7))))) < l_818.f0) != g_200)) | g_52[1][0][2].f0);
            }
        }
        l_558[0][0][0] ^= 0x9ED5514FL;
    }
    else
    { 
        uint16_t l_838 = 0x91FEL;
        int32_t l_877 = (-1L);
        int32_t l_878 = 2L;
        int32_t l_879 = 0x55581A97L;
        if ((safe_add_func_int64_t_s_s(p_544, g_513[3])))
        { 
            for (g_4 = 0; (g_4 <= 4); g_4 += 1)
            { 
                g_767 &= 0xA420665EL;
            }
        }
        else
        { 
            union U0 l_841 = {1L};
            int32_t l_843 = 0x7F0CCCB4L;
            if ((safe_sub_func_uint8_t_u_u((l_558[1][2][0] = 0x3EL), g_257)))
            { 
                int32_t l_842 = 0x13FB3EEBL;
                int32_t l_851 = 0x477B6F31L;
                int32_t l_857 = 0x7941427DL;
                g_767 = ((l_843 = ((safe_add_func_uint32_t_u_u(0UL, (safe_div_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(l_838, 0)), (((((safe_rshift_func_int16_t_s_s((l_841 , (g_225[2][2][3].f1 && 0L)), 5)) != g_742) || l_838) & l_555[0]) | l_842))))) && 0x75CDL)) && g_159[0][1][4]);
                g_626 |= (p_540 , (safe_unary_minus_func_uint16_t_u((l_843 &= (((g_845 = g_200) ^ (safe_lshift_func_uint16_t_u_s(((((safe_sub_func_uint16_t_u_u(p_544, ((l_850 , 0xE203L) , l_555[0]))) != 0x68C7L) , g_438) ^ g_426[1]), g_451[1][2][1]))) | p_542)))));
                l_857 = ((--g_771) >= (((g_426[1] &= (g_225[2][2][3].f1 ^ (~(safe_mul_func_int16_t_s_s((l_851 = (((g_282 ^ p_541) == p_542) >= p_542)), 0x0EEBL))))) >= g_82) || l_841.f1));
            }
            else
            { 
                return p_542;
            }
            l_843 = (safe_add_func_uint32_t_u_u(((((safe_rshift_func_int8_t_s_u(g_159[1][0][2], ((p_541 &= (safe_mul_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(l_817, (g_701 < 0UL))), p_544))) | l_841.f0))) == 0x7BL) & 0x7F697B7D34FA7B23LL) != p_544), p_544));
        }
        for (g_786 = 0; (g_786 == 8); g_786++)
        { 
            uint16_t l_869[2];
            int64_t l_876 = (-3L);
            int32_t l_880 = 0x4963CD58L;
            int32_t l_881[5][1][1];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_869[i] = 0xA8C3L;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_881[i][j][k] = 1L;
                }
            }
            for (g_282 = 0; (g_282 <= 1); g_282 += 1)
            { 
                int16_t l_868 = 0L;
                l_869[1]++;
                l_879 = (l_878 = (l_877 = (safe_sub_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u(g_283[3], g_282)) ^ 1L), l_876))));
            }
            g_883[0][1]--;
        }
    }
    return p_542;
}



static union U1  func_548(uint32_t  p_549, union U0  p_550)
{ 
    uint8_t l_563 = 0x69L;
    uint32_t l_569 = 18446744073709551615UL;
    union U0 l_570 = {5L};
    union U1 l_571[3][1][4] = {{{{0UL},{4UL},{0x2062L},{0x2062L}}},{{{0UL},{0UL},{0UL},{0x2062L}}},{{{65526UL},{4UL},{65526UL},{0UL}}}};
    int32_t l_728 = 0x4292269CL;
    int32_t l_729 = 0xC462E4E8L;
    int i, j, k;
    l_729 = (l_728 = (func_559(func_378(l_563, (4L ^ (g_427 = (((g_4 = (-1L)) ^ (safe_rshift_func_uint16_t_u_s((!(safe_add_func_uint32_t_u_u(l_569, 0x6648B8FFL))), 8))) | 0x9422DCE98FE0E62BLL))), g_129[1][0], g_223, g_347), l_570, l_571[2][0][2]) , l_570.f1));
    g_4 = (safe_add_func_int64_t_s_s((safe_sub_func_int8_t_s_s((l_729 = ((g_200 ^ ((g_742 = (g_513[0] = (((safe_add_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((4294967294UL && (safe_sub_func_uint16_t_u_u(9UL, 2L))) <= p_549), l_728)), l_570.f1)), 0x6699L)) > 0x1951L) ^ p_550.f1))) && 0x5616L)) && 0x4A48C4E7L)), g_426[1])), 0xA4AC4CB8571C0BE7LL));
    return l_571[1][0][0];
}



static union U1  func_559(int32_t  p_560, union U0  p_561, union U1  p_562)
{ 
    uint64_t l_572 = 18446744073709551614UL;
    int32_t l_581 = 6L;
    int32_t l_585[1];
    union U1 l_704 = {0x85B6L};
    int i;
    for (i = 0; i < 1; i++)
        l_585[i] = 0x78E7382CL;
    if ((l_585[0] &= (l_572 & (safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_s(0L, (safe_add_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s(((l_581 = l_572) < (safe_sub_func_uint16_t_u_u(((((safe_unary_minus_func_uint32_t_u(l_572)) ^ p_561.f0) && 0xCA3130C3L) == g_513[2]), 0xBC89L))), p_560)) , l_581), p_562.f0)))), l_572)))))
    { 
        uint64_t l_611[1][2][4] = {{{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL}}};
        int i, j, k;
        l_611[0][1][0] = (g_4 ^= (safe_sub_func_uint8_t_u_u((+(safe_add_func_int32_t_s_s((-4L), 7L))), func_591(g_451[1][0][0], l_572, p_562.f0, g_159[0][1][0]))));
    }
    else
    { 
        const uint64_t l_619 = 9UL;
        int32_t l_710[5][2][4] = {{{0x4B71B376L,(-3L),0x77EE0B96L,0x56CA1367L},{0xE9149D5CL,(-8L),0x28AA2426L,(-3L)}},{{0x0B7EF76FL,0xDF633CEBL,0x28AA2426L,0x1020721CL},{0xE9149D5CL,0x89D009ECL,0x77EE0B96L,0x77EE0B96L}},{{0x4B71B376L,0x4B71B376L,(-8L),0x0B7EF76FL},{(-8L),0x0B7EF76FL,0x4A04C56EL,(-5L)}},{{(-5L),(-5L),0x4B71B376L,0x4A04C56EL},{0x8931E1DEL,(-5L),0x9BC15D0EL,(-5L)}},{{(-5L),0x0B7EF76FL,(-1L),0x0B7EF76FL},{0xADF8A9C1L,0x4B71B376L,(-3L),0x77EE0B96L}}};
        int i, j, k;
lbl_669:
        if ((l_585[0] || g_426[1]))
        { 
            p_560 ^= (-4L);
        }
        else
        { 
            int8_t l_618[4] = {(-1L),(-1L),(-1L),(-1L)};
            int32_t l_625 = (-1L);
            int i;
            if (func_471((((((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(p_561.f0, (l_581 & (safe_mul_func_int8_t_s_s(l_618[3], (func_378(p_560, p_562.f0, p_561.f0, l_585[0], l_572) <= g_129[1][0])))))), g_3)) , g_283[3]) , p_561.f0) ^ l_619) > g_426[0]), l_619))
            { 
                int64_t l_624 = 0xDF65D306CF536BA4LL;
                p_560 &= (g_4 = 0L);
                if (p_561.f0)
                    goto lbl_669;
                p_560 = ((safe_lshift_func_uint16_t_u_s(65535UL, 4)) , ((l_581 &= ((func_378(p_562.f0, p_561.f0, ((safe_mod_func_int32_t_s_s((g_4 ^= (g_225[2][2][3].f0 | l_624)), (-1L))) , p_562.f0), l_618[3], g_257) , 0x59L) != 0x2CL)) , 0x215E4D9AL));
            }
            else
            { 
                uint32_t l_628[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_628[i] = 6UL;
                ++l_628[0];
                p_560 = l_619;
            }
            for (g_282 = 0; (g_282 > 18); g_282 = safe_add_func_uint16_t_u_u(g_282, 5))
            { 
                l_625 &= (p_561.f1 && (((18446744073709551607UL & g_347) <= g_626) > 1UL));
            }
            l_581 |= (safe_div_func_uint32_t_u_u(func_635(l_618[3], l_585[0]), (func_74(p_560, p_562) | l_619)));
        }
        l_710[2][0][3] = (safe_lshift_func_uint8_t_u_s(((safe_mod_func_uint8_t_u_u(((((0UL != (safe_div_func_int64_t_s_s(func_471((safe_sub_func_uint8_t_u_u((func_678((p_562.f0 & (safe_lshift_func_uint8_t_u_u((safe_div_func_int8_t_s_s((func_688((safe_mul_func_int8_t_s_s((func_692(l_572) ^ l_619), 0UL))) | l_619), g_113)), 3))), l_585[0], p_561.f0, l_704, p_562.f0) , g_129[1][0]), p_561.f1)), p_561.f1), g_513[1]))) | l_619) , l_619) == 8L), l_585[0])) != p_562.f0), 4));
    }
    for (g_701 = 0; (g_701 < 49); g_701 = safe_add_func_int8_t_s_s(g_701, 7))
    { 
        int32_t l_713 = 0x84CADEC8L;
        uint64_t l_714[1][2];
        int32_t l_721 = 0xA9D1C434L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_714[i][j] = 4UL;
        }
        l_714[0][1]--;
        for (g_626 = 5; (g_626 == (-9)); g_626--)
        { 
            uint32_t l_722[2][2][1] = {{{0x796A9CD3L},{0x1CA32476L}},{{0x796A9CD3L},{0x1CA32476L}}};
            int i, j, k;
            p_560 = (safe_add_func_uint8_t_u_u((p_562 , ((g_725 &= (l_722[0][0][0]++)) , p_560)), (((func_678(l_721, ((((safe_rshift_func_uint8_t_u_u((l_581 || g_352), 4)) && 255UL) != 0xEF185857A17A5905LL) <= 0x0FAAF258L), g_113, p_562, p_560) , p_562.f0) , p_562.f0) | g_701)));
        }
    }
    return p_562;
}



static uint8_t  func_591(uint16_t  p_592, uint8_t  p_593, int32_t  p_594, int16_t  p_595)
{ 
    int8_t l_609 = 0x16L;
    for (g_427 = 0; (g_427 > 20); g_427++)
    { 
        for (p_592 = 0; (p_592 <= 7); p_592 = safe_add_func_int16_t_s_s(p_592, 3))
        { 
            return p_595;
        }
    }
    for (p_594 = 2; (p_594 >= (-1)); p_594--)
    { 
        int64_t l_608[2];
        int32_t l_610 = 0x3FCF70D3L;
        int i;
        for (i = 0; i < 2; i++)
            l_608[i] = 0x151AA0ECB53A35A2LL;
        l_610 = ((safe_add_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u(l_608[1], (g_513[1] &= (0UL != (l_609 , g_112[1]))))) >= 0L), 0x73L)) | p_593);
    }
    return g_347;
}



static uint32_t  func_635(uint8_t  p_636, uint32_t  p_637)
{ 
    uint32_t l_647 = 1UL;
    union U1 l_654 = {65535UL};
    uint64_t l_662[2][4] = {{0x048721688ACCEB7FLL,3UL,3UL,0x048721688ACCEB7FLL},{3UL,0x048721688ACCEB7FLL,3UL,3UL}};
    int32_t l_663 = 0x9EE28E7BL;
    int32_t l_664 = 0xA60B45DAL;
    int16_t l_665 = (-1L);
    int32_t l_666 = (-1L);
    int32_t l_667 = 0xE1F049ECL;
    int16_t l_668[3];
    int i, j;
    for (i = 0; i < 3; i++)
        l_668[i] = 0L;
    l_668[2] = (g_283[3] , (l_667 = (l_666 = (((func_638((safe_add_func_uint16_t_u_u(((l_664 = (l_663 = func_591((safe_sub_func_int16_t_s_s(func_378(l_647, (func_648((func_74(g_427, (l_647 , l_654)) ^ g_246), l_654.f0, p_637, l_654, p_636) && p_636), p_637, l_662[1][3], p_636), p_636)), g_199, l_647, p_637))) , l_654.f0), g_224[0])), l_654, p_637, l_662[1][3]) || p_637) , (-1L)) || l_665))));
    return g_283[3];
}



static int64_t  func_638(uint64_t  p_639, union U1  p_640, uint32_t  p_641, uint8_t  p_642)
{ 
    return g_4;
}



static int32_t  func_648(const uint8_t  p_649, uint8_t  p_650, uint32_t  p_651, union U1  p_652, uint8_t  p_653)
{ 
    uint8_t l_655 = 251UL;
    int32_t l_660 = (-3L);
    uint64_t l_661[4][5][1] = {{{0x9CD988E820B6D712LL},{18446744073709551615UL},{0x2B50DF7F93694DCDLL},{18446744073709551615UL},{0x9CD988E820B6D712LL}},{{0UL},{0x9CD988E820B6D712LL},{18446744073709551615UL},{0x2B50DF7F93694DCDLL},{18446744073709551615UL}},{{0x9CD988E820B6D712LL},{0UL},{0x9CD988E820B6D712LL},{18446744073709551615UL},{0x2B50DF7F93694DCDLL}},{{18446744073709551615UL},{0x9CD988E820B6D712LL},{0UL},{0x9CD988E820B6D712LL},{18446744073709551615UL}}};
    int i, j, k;
    ++l_655;
    g_626 = g_283[3];
    l_660 = (g_626 = ((safe_rshift_func_uint8_t_u_s(g_223, 7)) , l_655));
    return l_661[1][4][0];
}



static union U1  func_678(uint16_t  p_679, const int64_t  p_680, int8_t  p_681, union U1  p_682, int32_t  p_683)
{ 
    uint32_t l_706 = 7UL;
    int32_t l_707 = 0x046790FAL;
    union U1 l_709 = {1UL};
    l_707 = (g_4 = (((0x96B7FB04L && 0x1E1F90E6L) < (p_682.f0 & (((p_679 &= (!0x185E6C30L)) & 0UL) && p_681))) || l_706));
    g_4 = l_707;
    l_707 = (+p_680);
    return l_709;
}



static int8_t  func_688(uint16_t  p_689)
{ 
    int32_t l_694 = 0x15847E23L;
    int32_t l_695 = 1L;
    int32_t l_696 = (-1L);
    int32_t l_697 = 0x2A64A254L;
    int32_t l_698 = 0xFD80F594L;
    int32_t l_699 = 0xFF4F99FCL;
    int32_t l_700 = (-2L);
    --g_701;
    g_626 |= (-7L);
    return p_689;
}



static int64_t  func_692(uint8_t  p_693)
{ 
    return p_693;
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
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_52[i][j][k].f0, "g_52[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_66[i][j], "g_66[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_82, "g_82", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_112[i], "g_112[i]", print_hash_value);

    }
    transparent_crc(g_113, "g_113", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_129[i][j], "g_129[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_159[i][j][k], "g_159[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_199, "g_199", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_223, "g_223", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_224[i], "g_224[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_225[i][j][k].f0, "g_225[i][j][k].f0", print_hash_value);
                transparent_crc(g_225[i][j][k].f1, "g_225[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_246, "g_246", print_hash_value);
    transparent_crc(g_257, "g_257", print_hash_value);
    transparent_crc(g_282, "g_282", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_283[i], "g_283[i]", print_hash_value);

    }
    transparent_crc(g_347, "g_347", print_hash_value);
    transparent_crc(g_352, "g_352", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_426[i], "g_426[i]", print_hash_value);

    }
    transparent_crc(g_427, "g_427", print_hash_value);
    transparent_crc(g_438, "g_438", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_451[i][j][k], "g_451[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_493, "g_493", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_513[i], "g_513[i]", print_hash_value);

    }
    transparent_crc(g_626, "g_626", print_hash_value);
    transparent_crc(g_627, "g_627", print_hash_value);
    transparent_crc(g_701, "g_701", print_hash_value);
    transparent_crc(g_725, "g_725", print_hash_value);
    transparent_crc(g_742, "g_742", print_hash_value);
    transparent_crc(g_766, "g_766", print_hash_value);
    transparent_crc(g_767, "g_767", print_hash_value);
    transparent_crc(g_771, "g_771", print_hash_value);
    transparent_crc(g_786, "g_786", print_hash_value);
    transparent_crc(g_816, "g_816", print_hash_value);
    transparent_crc(g_845, "g_845", print_hash_value);
    transparent_crc(g_882, "g_882", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_883[i][j], "g_883[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_997, "g_997", print_hash_value);
    transparent_crc(g_1063, "g_1063", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_1064[i][j][k], "g_1064[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1065, "g_1065", print_hash_value);
    transparent_crc(g_1089, "g_1089", print_hash_value);
    transparent_crc(g_1166, "g_1166", print_hash_value);
    transparent_crc(g_1231, "g_1231", print_hash_value);
    transparent_crc(g_1236, "g_1236", print_hash_value);
    transparent_crc(g_1237, "g_1237", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1284[i][j], "g_1284[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1304, "g_1304", print_hash_value);
    transparent_crc(g_1305, "g_1305", print_hash_value);
    transparent_crc(g_1328, "g_1328", print_hash_value);
    transparent_crc(g_1380, "g_1380", print_hash_value);
    transparent_crc(g_1730, "g_1730", print_hash_value);
    transparent_crc(g_1732, "g_1732", print_hash_value);
    transparent_crc(g_1735, "g_1735", print_hash_value);
    transparent_crc(g_1736, "g_1736", print_hash_value);
    transparent_crc(g_1737, "g_1737", print_hash_value);
    transparent_crc(g_1738, "g_1738", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1742[i], "g_1742[i]", print_hash_value);

    }
    transparent_crc(g_1858, "g_1858", print_hash_value);
    transparent_crc(g_1892, "g_1892", print_hash_value);
    transparent_crc(g_2320, "g_2320", print_hash_value);
    transparent_crc(g_2392, "g_2392", print_hash_value);
    transparent_crc(g_2482, "g_2482", print_hash_value);
    transparent_crc(g_2483, "g_2483", print_hash_value);
    transparent_crc(g_2484, "g_2484", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2668[i], "g_2668[i]", print_hash_value);

    }
    transparent_crc(g_2742, "g_2742", print_hash_value);
    transparent_crc(g_2746, "g_2746", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_2748[i][j], "g_2748[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2749, "g_2749", print_hash_value);
    transparent_crc(g_2750, "g_2750", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_2759[i][j][k], "g_2759[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2792[i], "g_2792[i]", print_hash_value);

    }
    transparent_crc(g_2894, "g_2894", print_hash_value);
    transparent_crc(g_2934, "g_2934", print_hash_value);
    transparent_crc(g_3002, "g_3002", print_hash_value);
    transparent_crc(g_3003, "g_3003", print_hash_value);
    transparent_crc(g_3042, "g_3042", print_hash_value);
    transparent_crc(g_3092, "g_3092", print_hash_value);
    transparent_crc(g_3096, "g_3096", print_hash_value);
    transparent_crc(g_3112.f0, "g_3112.f0", print_hash_value);
    transparent_crc(g_3112.f1, "g_3112.f1", print_hash_value);
    transparent_crc(g_3112.f2, "g_3112.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_3179[i][j].f0, "g_3179[i][j].f0", print_hash_value);
            transparent_crc(g_3179[i][j].f1, "g_3179[i][j].f1", print_hash_value);
            transparent_crc(g_3179[i][j].f2, "g_3179[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_3186.f0, "g_3186.f0", print_hash_value);
    transparent_crc(g_3186.f1, "g_3186.f1", print_hash_value);
    transparent_crc(g_3186.f2, "g_3186.f2", print_hash_value);
    transparent_crc(g_3230, "g_3230", print_hash_value);
    transparent_crc(g_3231, "g_3231", print_hash_value);
    transparent_crc(g_3232, "g_3232", print_hash_value);
    transparent_crc(g_3235.f0, "g_3235.f0", print_hash_value);
    transparent_crc(g_3235.f1, "g_3235.f1", print_hash_value);
    transparent_crc(g_3235.f2, "g_3235.f2", print_hash_value);
    transparent_crc(g_3324.f0, "g_3324.f0", print_hash_value);
    transparent_crc(g_3324.f1, "g_3324.f1", print_hash_value);
    transparent_crc(g_3382, "g_3382", print_hash_value);
    transparent_crc(g_3383, "g_3383", print_hash_value);
    transparent_crc(g_3408, "g_3408", print_hash_value);
    transparent_crc(g_3456, "g_3456", print_hash_value);
    transparent_crc(g_3462.f0, "g_3462.f0", print_hash_value);
    transparent_crc(g_3462.f1, "g_3462.f1", print_hash_value);
    transparent_crc(g_3462.f2, "g_3462.f2", print_hash_value);
    transparent_crc(g_3467, "g_3467", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_3473[i][j].f0, "g_3473[i][j].f0", print_hash_value);
            transparent_crc(g_3473[i][j].f1, "g_3473[i][j].f1", print_hash_value);
            transparent_crc(g_3473[i][j].f2, "g_3473[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_3541.f0, "g_3541.f0", print_hash_value);
    transparent_crc(g_3541.f1, "g_3541.f1", print_hash_value);
    transparent_crc(g_3541.f2, "g_3541.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
