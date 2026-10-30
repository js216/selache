// SPDX-License-Identifier: MIT
// cctest_csmith_1858df0c.c --- cctest case csmith_1858df0c (csmith seed 408477452)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2bc2d3f */
/* @exp_ticks 0xa63151 */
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

// Options:   -s 408477452 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 44 -o /tmp/csmith_gen_l8zqib3u/csmith.c

static long __undefined;


union U0 {
   uint8_t  f0;
};

union U1 {
   uint64_t  f0;
};


static volatile int32_t g_2 = 0xF94964A5L;
static volatile uint8_t g_3 = 0xC7L;
static union U0 g_14 = {0UL};
static uint32_t g_24 = 0xC2F5A260L;
static int16_t g_39 = (-1L);
static uint16_t g_40 = 65529UL;
static int16_t g_71[2][5][4] = {{{0L,0xE933L,(-1L),(-1L)},{0xBFD6L,0xBFD6L,0L,(-1L)},{(-8L),0xE933L,(-8L),0L},{(-8L),0L,0L,(-8L)},{0xBFD6L,0L,(-1L),0L}},{{0L,0xE933L,(-1L),(-1L)},{0xBFD6L,0xBFD6L,0L,(-1L)},{(-8L),0xE933L,(-8L),0L},{(-8L),0L,0L,(-8L)},{0xBFD6L,0L,(-1L),0L}}};
static union U1 g_104 = {0x93AA688ECCDF3378LL};
static int64_t g_134 = 0L;
static int16_t g_182 = (-1L);
static uint8_t g_229 = 0xD1L;
static uint32_t g_239[2][3] = {{0x86C87C1BL,0x86C87C1BL,0x86C87C1BL},{0UL,0UL,0UL}};
static int64_t g_308 = (-1L);
static uint32_t g_314 = 0x54D3951EL;
static uint64_t g_328 = 0xAD4E58FD312D827ALL;
static int8_t g_335 = 1L;
static int16_t g_336 = 0x30AEL;
static int8_t g_448 = 0x26L;
static uint16_t g_452 = 0x81A8L;
static uint16_t g_457[2][5][2] = {{{65526UL,65526UL},{65526UL,65526UL},{65526UL,65526UL},{65526UL,65526UL},{65526UL,65526UL}},{{65526UL,65526UL},{65526UL,65526UL},{65526UL,65526UL},{65526UL,65526UL},{65526UL,65526UL}}};
static int16_t g_460[1] = {0L};
static uint64_t g_473 = 0x7AA3E9DAC5E5D6FCLL;
static uint16_t g_480 = 0xAB46L;
static int32_t g_523 = 0xF7FC1752L;
static union U0 g_541 = {8UL};
static union U0 g_542 = {2UL};
static int16_t g_555 = 3L;
static int16_t g_561 = (-1L);
static int8_t g_563 = 0x36L;
static int64_t g_577 = 0xCD63C0136F6219D4LL;
static uint8_t g_578 = 252UL;
static int16_t g_590 = 6L;
static int8_t g_591 = 1L;
static uint8_t g_592 = 0x28L;
static int8_t g_597[1][5] = {{0L,0L,0L,0L,0L}};
static uint64_t g_607 = 9UL;
static uint16_t g_614[4][5][1] = {{{0x2800L},{0x8F71L},{0x1B23L},{0x2800L},{0x1B23L}},{{0x8F71L},{0x2800L},{0xC435L},{0xC435L},{0x2800L}},{{0x8F71L},{0x1B23L},{0x2800L},{0x1B23L},{0x8F71L}},{{0x2800L},{0xC435L},{0xC435L},{0x2800L},{0x8F71L}}};
static uint64_t g_704[2] = {1UL,1UL};
static uint16_t g_725 = 0x7CDCL;
static int16_t g_795 = 0x48E4L;
static uint32_t g_796 = 0UL;
static uint32_t g_870 = 4294967295UL;
static uint64_t g_871 = 0x14EC986C118D950DLL;
static uint32_t g_885 = 0xF2B11D7EL;
static int16_t g_926 = 7L;
static int64_t g_927 = 0x2E84A6A01E2B2023LL;
static uint64_t g_928 = 0UL;
static int32_t g_946[3][2][5] = {{{0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL},{0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL}},{{0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL},{0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL}},{{0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL},{0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL,0x4EFCDE9FL}}};
static int16_t g_967[2][1][1] = {{{9L}},{{9L}}};
static int64_t g_968 = 0x5C06D03424688744LL;
static int32_t g_969[4] = {0L,0L,0L,0L};
static uint16_t g_1005 = 0xC40AL;
static uint32_t g_1082 = 0UL;
static uint32_t g_1126 = 4294967295UL;
static uint8_t g_1236 = 0xA8L;
static union U1 g_1544 = {0x6477862A46617476LL};
static uint8_t g_1866 = 255UL;
static int8_t g_1876[1] = {0L};
static int16_t g_2021[4][4][5] = {{{(-1L),(-2L),0x66E0L,(-10L),1L},{1L,(-1L),1L,(-1L),1L},{0x6BFEL,(-1L),0x041FL,0xFDA1L,1L},{0xDE72L,0xFDA1L,0L,(-2L),1L}},{{0xD6ECL,(-10L),1L,(-1L),1L},{(-1L),(-2L),0x66E0L,(-10L),1L},{1L,(-1L),1L,(-1L),1L},{0x6BFEL,(-1L),0x041FL,0xFDA1L,1L}},{{0xDE72L,0xFDA1L,0L,(-2L),1L},{0xD6ECL,(-10L),1L,(-1L),1L},{(-1L),(-2L),0x66E0L,(-10L),1L},{1L,(-1L),1L,(-1L),1L}},{{0x6BFEL,(-1L),0x041FL,0xFDA1L,1L},{0xDE72L,0xFDA1L,0L,(-2L),1L},{0xD6ECL,(-10L),1L,(-1L),1L},{(-1L),(-2L),0x66E0L,(-10L),1L}}};
static uint16_t g_2059[1] = {1UL};
static uint32_t g_2062 = 0xCFC6F955L;
static int64_t g_2135 = 0L;
static uint16_t g_2189 = 0xDBE8L;



static union U1  func_1(void);
static int16_t  func_8(union U0  p_9, uint8_t  p_10, union U0  p_11, int32_t  p_12, uint32_t  p_13);
static int32_t  func_15(int32_t  p_16, union U1  p_17);
static int32_t  func_27(uint64_t  p_28, int32_t  p_29, int32_t  p_30);
static int8_t  func_33(int32_t  p_34);
static int32_t  func_41(uint8_t  p_42, uint8_t  p_43, int32_t  p_44, uint64_t  p_45);
static int32_t  func_57(int64_t  p_58, union U0  p_59);
static int64_t  func_60(int8_t  p_61, union U1  p_62, uint8_t  p_63);
static int8_t  func_68(uint32_t  p_69);
static int32_t  func_86(uint32_t  p_87, uint32_t  p_88);
static uint16_t  func_93(int64_t  p_94, int32_t  p_95);
static int64_t  func_96(uint8_t  p_97, uint8_t  p_98, const uint32_t  p_99, union U1  p_100);
static uint16_t  func_108(uint64_t  p_109, union U1  p_110, int16_t  p_111, uint32_t  p_112, const union U1  p_113);
static const union U0  func_114(uint16_t  p_115, int32_t  p_116);
static int32_t  func_137(uint32_t  p_138, uint32_t  p_139, uint16_t  p_140, union U1  p_141, union U1  p_142);
static union U1  func_143(union U0  p_144, uint8_t  p_145, uint8_t  p_146);
static uint8_t  func_154(int64_t  p_155);
static int32_t  func_162(int16_t  p_163, uint8_t  p_164, uint32_t  p_165);
static uint8_t  func_166(int16_t  p_167);
static uint16_t  func_174(int64_t  p_175, int32_t  p_176, const int32_t  p_177, const uint32_t  p_178, int64_t  p_179);
static uint8_t  func_183(union U1  p_184, uint16_t  p_185, int64_t  p_186, union U0  p_187, uint32_t  p_188);
static union U1  func_189(int64_t  p_190, uint64_t  p_191);
static int8_t  func_207(int32_t  p_208, uint32_t  p_209, uint64_t  p_210, uint64_t  p_211, union U0  p_212);
static int32_t  func_213(const uint32_t  p_214, int32_t  p_215, uint16_t  p_216);
static uint16_t  func_220(uint32_t  p_221, uint64_t  p_222, const uint64_t  p_223, int8_t  p_224, uint16_t  p_225);
static uint8_t  func_244(int64_t  p_245, union U1  p_246, union U1  p_247, uint32_t  p_248, int64_t  p_249);
static union U1  func_251(uint8_t  p_252, uint64_t  p_253, int16_t  p_254);
static int8_t  func_258(union U0  p_259, uint32_t  p_260, const uint32_t  p_261, int8_t  p_262);
static union U0  func_263(uint64_t  p_264, int32_t  p_265, uint8_t  p_266, uint64_t  p_267, union U0  p_268);
static int32_t  func_275(int64_t  p_276, uint16_t  p_277);
static union U0  func_283(int32_t  p_284, const union U0  p_285, int32_t  p_286);
static const union U0  func_287(uint64_t  p_288);
static int8_t  func_291(uint32_t  p_292, uint8_t  p_293, int32_t  p_294, union U0  p_295, const uint32_t  p_296);
static int16_t  func_341(union U1  p_342, uint32_t  p_343, int16_t  p_344, uint64_t  p_345);
static union U1  func_346(int64_t  p_347);
static uint16_t  func_352(int8_t  p_353, union U0  p_354, union U1  p_355, union U0  p_356);
static int32_t  func_365(uint8_t  p_366);
static int32_t  func_379(int32_t  p_380, uint32_t  p_381, int32_t  p_382, int64_t  p_383);
static const union U0  func_398(union U1  p_399, int32_t  p_400, const union U0  p_401, union U0  p_402, uint32_t  p_403);
static union U1  func_404(union U0  p_405);
static uint64_t  func_415(union U1  p_416, uint32_t  p_417, int8_t  p_418, uint16_t  p_419, uint32_t  p_420);
static union U1  func_421(int64_t  p_422, union U1  p_423, int32_t  p_424, uint32_t  p_425);
static int64_t  func_437(uint16_t  p_438, uint32_t  p_439, uint32_t  p_440);
static uint16_t  func_441(uint64_t  p_442, int8_t  p_443, int64_t  p_444, uint8_t  p_445, int8_t  p_446);




static union U1  func_1(void)
{ 
    uint64_t l_20 = 0xE124DC41FD9D0890LL;
    union U1 l_21[1] = {{18446744073709551615UL}};
    int i;
    g_3 = g_2;
    g_2189 |= (safe_rshift_func_int8_t_s_u(((((safe_rshift_func_int16_t_s_u(func_8(g_14, g_2, g_14, (g_946[1][0][4] = func_15(((safe_rshift_func_int16_t_s_s(g_14.f0, l_20)) >= (-8L)), l_21[0])), l_21[0].f0), 2)) >= g_14.f0) > g_2021[2][2][3]) ^ l_21[0].f0), 3));
    return g_1544;
}



static int16_t  func_8(union U0  p_9, uint8_t  p_10, union U0  p_11, int32_t  p_12, uint32_t  p_13)
{ 
    return g_614[3][3][0];
}



static int32_t  func_15(int32_t  p_16, union U1  p_17)
{ 
    uint8_t l_22[4][4][4] = {{{0x23L,0x53L,0UL,0x7DL},{255UL,0x53L,0x65L,8UL},{0x65L,8UL,0x23L,0x9EL},{0x65L,0x05L,0x65L,0x5DL}},{{255UL,0x9EL,0UL,0x5DL},{0x23L,0x05L,1UL,0x9EL},{0UL,0x53L,0x23L,0x53L},{0x06L,0x9EL,1UL,0x05L}},{{0x65L,0x9EL,1UL,0x53L},{1UL,0x53L,0x06L,0x5DL},{1UL,0x71L,1UL,0x7DL},{0x65L,0x5DL,1UL,0x7DL}},{{0x06L,0x71L,0x23L,0x5DL},{0UL,0x53L,0x23L,0x53L},{0x06L,0x9EL,1UL,0x05L},{0x65L,0x9EL,1UL,0x53L}}};
    int32_t l_23 = 0xD5FBA252L;
    int8_t l_2176 = 0x72L;
    uint8_t l_2188 = 0x4FL;
    int i, j, k;
    for (p_17.f0 = 0; (p_17.f0 <= 3); p_17.f0 += 1)
    { 
        uint8_t l_2146 = 0x6EL;
        g_24--;
        for (p_16 = 0; (p_16 <= 3); p_16 += 1)
        { 
            uint16_t l_2145 = 0x663BL;
            for (l_23 = 0; (l_23 <= 3); l_23 += 1)
            { 
                int32_t l_2139[3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_2139[i] = 0L;
                l_2139[2] = func_27((safe_rshift_func_int8_t_s_u(func_33(l_22[l_23][p_16][p_17.f0]), (g_40 |= g_14.f0))), func_41((safe_sub_func_int64_t_s_s((safe_mul_func_int8_t_s_s((g_14.f0 , 1L), 4UL)), p_16)), p_16, g_24, p_16), l_22[1][1][3]);
            }
            for (g_555 = 3; (g_555 >= 0); g_555 -= 1)
            { 
                int i, j, k;
                l_2146 ^= ((4294967295UL <= (safe_add_func_uint16_t_u_u(((safe_unary_minus_func_int64_t_s(1L)) , (safe_mod_func_uint8_t_u_u(((l_2145 &= l_22[p_16][p_17.f0][p_16]) ^ l_22[p_16][g_555][p_17.f0]), g_795))), l_22[p_16][g_555][p_17.f0]))) > p_16);
                if (l_22[2][1][3])
                    break;
            }
        }
    }
    for (p_16 = 0; (p_16 <= 0); p_16 += 1)
    { 
        uint64_t l_2155 = 0x7EAF54B45E2810EDLL;
        uint32_t l_2156 = 2UL;
        uint8_t l_2163 = 0xAFL;
        int32_t l_2164 = 5L;
        int i;
        if (((safe_lshift_func_uint16_t_u_s(((0UL < 0xBFD855155DC41718LL) | (((safe_add_func_int16_t_s_s((g_460[p_16] = (~((!(((((g_555 , (safe_mod_func_uint16_t_u_u((l_2155 | g_1082), p_17.f0))) , p_16) && p_17.f0) , 0x513BC32ABB157A87LL) , p_17.f0)) && g_541.f0))), l_2156)) & l_2155) | 1UL)), l_2156)) || 3L))
        { 
            uint8_t l_2177 = 249UL;
            for (g_328 = 0; (g_328 == 31); g_328 = safe_add_func_uint64_t_u_u(g_328, 9))
            { 
                l_2164 ^= (g_104 , (safe_div_func_uint8_t_u_u((0x2DC7L && ((g_457[0][0][0] = ((l_2155 || (safe_rshift_func_uint16_t_u_u(65535UL, 12))) , 0x4AFAL)) | p_17.f0)), l_2163)));
            }
            l_2177 ^= ((safe_rshift_func_int16_t_s_s((p_17.f0 , (safe_unary_minus_func_int32_t_s(((l_23 == (g_590 == (safe_sub_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_sub_func_int8_t_s_s((0x17L == 3L), p_17.f0)), p_17.f0)), p_16)), l_2176)))) ^ 18446744073709551614UL)))), l_2176)) , g_308);
        }
        else
        { 
            int8_t l_2178 = 0L;
            int32_t l_2181[5];
            int i;
            for (i = 0; i < 5; i++)
                l_2181[i] = 1L;
            l_23 = g_946[2][1][0];
            l_2181[2] = ((l_2156 & g_563) || ((l_2164 |= (l_2178 , ((safe_rshift_func_int16_t_s_s(g_542.f0, 1)) || 4294967295UL))) == 18446744073709551607UL));
            l_2181[2] = g_71[0][0][1];
        }
    }
    l_23 &= (safe_lshift_func_uint8_t_u_s(((safe_mul_func_uint8_t_u_u((p_17.f0 , (0x0F1F99CC7F0FD521LL | (l_2176 <= ((safe_rshift_func_uint8_t_u_u(((((p_16 = ((g_927 == l_2188) > 0xE6L)) | g_229) | p_17.f0) != p_17.f0), 3)) < p_17.f0)))), p_17.f0)) , 0xDEL), p_17.f0));
    return p_17.f0;
}



static int32_t  func_27(uint64_t  p_28, int32_t  p_29, int32_t  p_30)
{ 
    int16_t l_1966[3];
    uint64_t l_1971 = 0xAF1AEC402037EDC7LL;
    int32_t l_1973 = 4L;
    int32_t l_2023 = 0x38FBEA88L;
    int32_t l_2024 = (-1L);
    int32_t l_2044 = (-1L);
    int32_t l_2046 = 0L;
    int32_t l_2047 = 6L;
    int32_t l_2048[5] = {0xE9A14EDCL,0xE9A14EDCL,0xE9A14EDCL,0xE9A14EDCL,0xE9A14EDCL};
    union U0 l_2114 = {0UL};
    int i;
    for (i = 0; i < 3; i++)
        l_1966[i] = 4L;
    if ((65534UL == l_1966[2]))
    { 
        int32_t l_1972 = 0x17F5FDECL;
        int32_t l_1981[4];
        uint32_t l_2012 = 0x113587F7L;
        int i;
        for (i = 0; i < 4; i++)
            l_1981[i] = (-6L);
        g_523 = (p_30 != ((p_28 , (((safe_div_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((func_263(g_335, l_1966[0], l_1971, g_104.f0, g_542) , p_28), 6)), l_1972)) , l_1971) & (-2L))) == 0x133D9136E9D12DD7LL));
        if (p_28)
        { 
            int32_t l_1982[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1982[i] = (-8L);
            if ((p_30 && g_480))
            { 
                l_1972 = p_29;
                l_1973 = g_597[0][3];
            }
            else
            { 
lbl_1974:
                g_523 = 0xCC306D2EL;
            }
            if (p_30)
                goto lbl_1974;
            l_1982[0] ^= (((l_1972 = (((safe_mul_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(g_71[0][1][2], ((g_182 = 0L) , (safe_sub_func_int16_t_s_s(((p_30 , (g_885 == l_1972)) <= g_946[2][1][4]), 0xEA8AL))))) < 0xA90EL), 0xC3L)) == 0x86L) && (-10L))) , 0xB1L) < l_1981[1]);
        }
        else
        { 
            uint16_t l_1985 = 4UL;
            int32_t l_1990 = 4L;
            for (g_871 = 22; (g_871 > 34); g_871 = safe_add_func_int8_t_s_s(g_871, 8))
            { 
                int8_t l_1991 = 1L;
                int32_t l_2007 = 1L;
                int32_t l_2008 = 0x875669C0L;
                int32_t l_2009 = (-1L);
                l_1985++;
                l_1991 = ((((safe_mul_func_int8_t_s_s(g_597[0][4], p_28)) | (-3L)) || ((l_1990 = l_1973) != 0UL)) != l_1985);
                l_2009 = (((safe_lshift_func_int8_t_s_s((l_2008 = (((safe_div_func_int8_t_s_s((safe_unary_minus_func_int16_t_s((safe_mod_func_uint32_t_u_u(l_1985, (((safe_rshift_func_uint16_t_u_s((safe_sub_func_int16_t_s_s((l_2007 = (l_1966[0] , (((safe_lshift_func_uint16_t_u_u(l_1971, (safe_lshift_func_int8_t_s_u((g_104.f0 && p_28), g_946[1][1][2])))) >= 2L) && 0xE205L))), g_40)), g_946[1][0][4])) , l_1991) , p_30))))), g_328)) & 0x5EL) || 1L)), 2)) > 4294967287UL) ^ g_457[0][3][1]);
            }
        }
        for (l_1972 = (-28); (l_1972 != (-19)); l_1972 = safe_add_func_uint32_t_u_u(l_1972, 9))
        { 
            ++l_2012;
        }
    }
    else
    { 
        int16_t l_2022 = 0xA4CBL;
        int32_t l_2040 = 0xCF239867L;
        int32_t l_2041 = 0x6023D81FL;
        int32_t l_2049 = (-6L);
        int32_t l_2050 = (-7L);
        int32_t l_2051 = 1L;
        int32_t l_2052 = 0xF5486EADL;
        int32_t l_2053 = 0x5B825BBAL;
        int32_t l_2054 = (-5L);
        int32_t l_2055 = 1L;
        int32_t l_2056 = 1L;
        int32_t l_2057[1][2][5] = {{{0x2EF5861DL,0x2EF5861DL,0x2EF5861DL,0x2EF5861DL,0x2EF5861DL},{3L,3L,3L,3L,3L}}};
        int32_t l_2058 = 0xD8B3CB68L;
        uint8_t l_2137 = 246UL;
        int32_t l_2138 = 0x74AC372AL;
        int i, j, k;
        if (p_29)
        { 
            uint32_t l_2017 = 1UL;
            int32_t l_2020 = (-3L);
            int16_t l_2033 = 0xF477L;
            int32_t l_2042 = 0x0738A4EEL;
            int32_t l_2043[5] = {6L,6L,6L,6L,6L};
            int16_t l_2045 = 0L;
            int i;
            for (g_473 = 0; (g_473 > 18); g_473 = safe_add_func_uint32_t_u_u(g_473, 9))
            { 
                uint32_t l_2025 = 18446744073709551606UL;
                uint16_t l_2028 = 0xAC88L;
                int32_t l_2031 = 0x93B90265L;
                int32_t l_2032 = (-4L);
                l_2017++;
                l_2025--;
                l_2032 = (l_2031 &= (func_346(((l_2028 != ((safe_div_func_uint64_t_u_u((g_134 == (g_448 < ((g_870 = (l_2023 |= p_29)) | g_871))), p_30)) & 65527UL)) && g_460[0])) , l_2025));
            }
            if (l_2033)
            { 
                int32_t l_2039 = 0x13B9461FL;
                l_1973 = (safe_mul_func_int8_t_s_s((p_30 , (((~g_24) <= 0x4BL) ^ ((((g_725 = (((safe_mod_func_uint16_t_u_u(((l_2039 ^ 4L) > l_2022), g_308)) != g_590) & l_2039)) | l_2020) || l_2022) != g_591))), 2UL));
            }
            else
            { 
                l_1973 = 0x42B404A9L;
                return l_2022;
            }
            g_2059[0]--;
        }
        else
        { 
            int32_t l_2070 = 0xDB387268L;
            g_2062 &= (((((((func_251(p_30, g_555, p_28) , 0x333776666A1F6D37LL) < g_967[1][0][0]) ^ l_1973) > p_30) , l_2057[0][1][2]) , (-6L)) < g_239[1][1]);
            l_2070 ^= ((((safe_unary_minus_func_int32_t_s((((p_30 > (safe_mul_func_uint16_t_u_u((g_523 , ((safe_mul_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((g_1005 = (g_885 && (g_561 ^ 0UL))), 0xD6EAL)), g_452)) && 249UL)), 1UL))) <= 0x41D1L) , l_2044))) , l_2057[0][1][2]) >= p_29) > l_2057[0][0][1]);
            for (l_2022 = 0; (l_2022 >= 0); l_2022 -= 1)
            { 
                int i;
                if (g_2059[l_2022])
                    break;
            }
        }
        for (g_555 = 1; (g_555 >= 0); g_555 -= 1)
        { 
            int16_t l_2091 = 1L;
            int32_t l_2092 = (-7L);
            uint32_t l_2109 = 0xF8F6933EL;
            for (l_2049 = 0; (l_2049 <= 0); l_2049 += 1)
            { 
                int32_t l_2083 = 0x9433E09DL;
                int i, j;
                l_2083 = (safe_rshift_func_uint8_t_u_s(g_597[l_2049][(l_2049 + 3)], ((g_885 |= (safe_rshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_s(0xD0D9L, 14)), (safe_rshift_func_int16_t_s_s((((p_28 & (safe_add_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(0xF9L, 0xC2L)), 65535UL))) || g_577) , g_967[1][0][0]), 1))))) <= p_28)));
                l_2050 = (g_969[3] = g_926);
                return p_28;
            }
            if (l_2046)
                continue;
            for (l_2053 = 0; (l_2053 <= 1); l_2053 += 1)
            { 
                int16_t l_2090 = 0x6B98L;
                int32_t l_2105 = 0xD32A9375L;
                int32_t l_2106 = (-1L);
                g_969[0] = (((l_2055 || (safe_div_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u((l_2091 = (safe_rshift_func_uint16_t_u_u(l_2090, (0x5E9A946BL != (((((g_725 = l_2048[3]) < p_30) < p_30) ^ g_969[1]) | g_452))))), p_30)) > 0UL), l_2092))) <= p_28) | g_704[0]);
                l_2106 |= (safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((-4L), (safe_rshift_func_int8_t_s_s(((((l_2092 = p_29) ^ ((safe_lshift_func_uint8_t_u_s(((((safe_sub_func_int64_t_s_s(p_29, ((((g_328--) != 0x517F6618D465AB0ALL) >= 7UL) >= 1UL))) & 2UL) , p_28) != g_591), 3)) <= g_928)) && l_2090) , l_2055), 6)))) == l_2105), g_480)), 2));
                --l_2109;
            }
            for (g_725 = 0; (g_725 <= 1); g_725 += 1)
            { 
                int32_t l_2136 = 0L;
                g_969[3] = (((safe_add_func_uint64_t_u_u(((((g_607 > p_28) != g_229) != g_607) > g_473), p_30)) && p_30) || l_2024);
                if (g_592)
                    break;
                l_2044 = (l_2114 , (g_969[3] = ((((((g_968 = ((safe_rshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s(((safe_mod_func_int64_t_s_s((((safe_div_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((l_2048[0] , 3L), ((safe_rshift_func_uint16_t_u_s((((safe_div_func_int8_t_s_s((l_2057[0][1][2] |= (safe_mul_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(((g_577 = (((g_542.f0 &= ((p_28 || 0x560CB9CEL) >= p_30)) || 0x50L) < g_2135)) ^ 18446744073709551606UL), l_2055)) >= 0x6CDFL), p_28)), g_452))), l_2136)) > p_30) ^ l_2092), g_561)) ^ l_2137))), g_563)) | p_28) == l_2024), 0xFFD24E53EC53E95FLL)) | g_704[0]), 0x9CFFE096L)), l_2138)) && 0xA7639CDC2726369ELL)) | p_29) <= 0UL) | g_314) ^ (-1L)) || 3L)));
            }
        }
    }
    g_969[3] = g_555;
    return p_29;
}



static int8_t  func_33(int32_t  p_34)
{ 
    uint16_t l_35[5][2] = {{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL}};
    int i, j;
    g_39 = (l_35[1][0] && ((safe_div_func_int16_t_s_s(((p_34 || g_14.f0) != ((safe_unary_minus_func_int8_t_s(g_24)) , p_34)), g_24)) ^ 0x3523L));
    return p_34;
}



static int32_t  func_41(uint8_t  p_42, uint8_t  p_43, int32_t  p_44, uint64_t  p_45)
{ 
    uint32_t l_64 = 0UL;
    union U1 l_65 = {18446744073709551609UL};
    int8_t l_1964 = (-1L);
    int32_t l_1965 = 0x5C1BB2A5L;
    for (p_45 = 0; (p_45 != 51); ++p_45)
    { 
        int8_t l_54 = 0x05L;
        union U0 l_1937[2][3][4] = {{{{255UL},{1UL},{1UL},{255UL}},{{0x81L},{1UL},{0xE0L},{1UL}},{{1UL},{0x76L},{0xE0L},{0xE0L}}},{{{0x81L},{0x81L},{1UL},{0xE0L}},{{255UL},{0x76L},{255UL},{1UL}},{{255UL},{1UL},{1UL},{255UL}}}};
        uint32_t l_1948[3][2][3];
        int32_t l_1949[2];
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 3; k++)
                    l_1948[i][j][k] = 0x19DB9283L;
            }
        }
        for (i = 0; i < 2; i++)
            l_1949[i] = 0x9BF3AEAEL;
        l_1949[1] = (((((safe_sub_func_int8_t_s_s(l_54, p_42)) >= (((safe_div_func_int32_t_s_s(func_57(func_60(((g_24 | (((g_14.f0 & g_24) < 255UL) || l_64)) == g_24), l_65, g_14.f0), l_1937[0][1][3]), 0x6AF4D8CDL)) & 1L) || l_65.f0)) ^ g_927) , l_1948[1][1][1]) & g_967[1][0][0]);
        for (g_590 = 0; (g_590 != 8); g_590 = safe_add_func_int8_t_s_s(g_590, 4))
        { 
            uint64_t l_1958 = 0x6EE5B527B950FC43LL;
            g_523 ^= (((safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((255UL > (safe_lshift_func_uint8_t_u_s(l_1958, (l_1965 = (~(safe_rshift_func_uint16_t_u_u(((l_1958 && (((g_541.f0 = (p_42 = (safe_mul_func_uint8_t_u_u((l_1964 >= g_704[0]), p_44)))) && l_64) , l_1958)) | l_1958), g_577))))))), p_45)), 1)) , g_335) && p_44);
        }
    }
    return l_1964;
}



static int32_t  func_57(int64_t  p_58, union U0  p_59)
{ 
    int64_t l_1943 = (-1L);
    int32_t l_1947[1];
    int i;
    for (i = 0; i < 1; i++)
        l_1947[i] = 0xFA18EBFAL;
    l_1947[0] &= ((safe_lshift_func_int16_t_s_u((safe_add_func_uint16_t_u_u((!l_1943), 65535UL)), 8)) != (safe_div_func_int32_t_s_s(((+((g_182 = (g_457[0][3][1] && g_1126)) & p_59.f0)) && 1L), p_58)));
    return g_614[3][3][0];
}



static int64_t  func_60(int8_t  p_61, union U1  p_62, uint8_t  p_63)
{ 
    uint32_t l_66 = 9UL;
    uint8_t l_67[3][4] = {{0xE1L,0UL,0x5AL,0UL},{0UL,0UL,0x5AL,0x5AL},{0xE1L,0xE1L,0UL,0x5AL}};
    int32_t l_1870[2][1];
    uint32_t l_1877 = 4UL;
    uint32_t l_1927 = 0xAC9C1B0EL;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1870[i][j] = (-2L);
    }
    l_66 |= p_61;
    for (p_63 = 0; (p_63 <= 2); p_63 += 1)
    { 
        uint32_t l_1867[5][3] = {{0UL,0UL,0xBCB54D6CL},{0UL,0UL,0xBCB54D6CL},{0UL,0UL,0xBCB54D6CL},{0UL,0UL,0xBCB54D6CL},{0UL,0UL,0xBCB54D6CL}};
        int32_t l_1868 = 1L;
        int32_t l_1869 = (-1L);
        int32_t l_1871 = (-1L);
        int32_t l_1872 = (-1L);
        int16_t l_1897 = 0x7B96L;
        int i, j;
        for (p_61 = 0; (p_61 <= 2); p_61 += 1)
        { 
            int i, j;
            l_1867[1][0] = (l_67[p_61][p_61] || func_68(p_61));
            l_1868 = l_67[p_61][p_61];
        }
        for (g_928 = 0; (g_928 <= 0); g_928 += 1)
        { 
            int8_t l_1873 = (-1L);
            const uint32_t l_1898[4] = {0x57962CD2L,0x57962CD2L,0x57962CD2L,0x57962CD2L};
            int32_t l_1899 = 0L;
            int i;
            for (g_314 = 0; (g_314 <= 0); g_314 += 1)
            { 
                int8_t l_1874[3];
                int32_t l_1875 = 1L;
                int i, j;
                for (i = 0; i < 3; i++)
                    l_1874[i] = (-6L);
                ++l_1877;
                l_1870[1][0] = (safe_rshift_func_int8_t_s_s(l_67[(g_928 + 2)][(g_928 + 1)], (p_61 = g_597[g_314][g_928])));
                l_1870[0][0] |= (safe_mul_func_int16_t_s_s(0L, 0x10D7L));
            }
            l_1899 = (((((p_62.f0 < (safe_mod_func_int64_t_s_s(((safe_lshift_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(((safe_sub_func_uint16_t_u_u((l_1870[1][0] = (safe_lshift_func_uint16_t_u_s((g_928 != ((safe_lshift_func_uint16_t_u_u((l_1870[1][0] <= (!((l_1897 == p_62.f0) || l_67[1][0]))), l_1870[0][0])) < l_1867[1][0])), g_704[0]))), p_62.f0)) && g_1005), l_1898[0])) & p_63), 5)) == 6UL), l_1873))) > 5UL) && p_61) || g_969[3]) | g_592);
            g_969[0] &= (g_328 & (safe_add_func_int16_t_s_s(((((((safe_mul_func_int8_t_s_s((((((safe_unary_minus_func_int8_t_s((-7L))) && ((0x73B51860291D2E47LL & (safe_sub_func_uint32_t_u_u((safe_unary_minus_func_int16_t_s((!(safe_add_func_int64_t_s_s(l_1897, 0xF88E67A5F4F658FCLL))))), p_62.f0))) , l_67[2][3])) & 0L) != g_460[0]) < g_1126), g_1544.f0)) ^ p_63) , 0UL) ^ 0x0BAEL) < 0L) || 8UL), g_460[0])));
            for (g_578 = 0; (g_578 <= 2); g_578 += 1)
            { 
                g_523 &= 1L;
                if (p_62.f0)
                    break;
            }
        }
        for (l_1868 = 2; (l_1868 >= 0); l_1868 -= 1)
        { 
            int16_t l_1925 = 5L;
            int32_t l_1926 = 6L;
            int i, j;
            l_1871 = (safe_add_func_uint8_t_u_u(255UL, (g_1876[0] &= (((safe_mul_func_int8_t_s_s(((((safe_mod_func_uint64_t_u_u(8UL, (((((safe_div_func_int16_t_s_s((((l_67[p_63][(p_63 + 1)]--) == g_597[0][3]) | ((safe_sub_func_int32_t_s_s((safe_div_func_uint64_t_u_u(l_1870[1][0], p_62.f0)), 0x9EB713DCL)) && p_63)), g_795)) , p_62.f0) || 4294967295UL) > g_928) & 0x33E4L))) && l_1925) <= p_62.f0) < g_104.f0), l_1925)) > l_1925) <= l_66))));
            ++l_1927;
            g_969[2] = (safe_mul_func_int16_t_s_s(0x099CL, (safe_div_func_uint8_t_u_u(p_63, (((g_308 & (safe_div_func_int8_t_s_s(((!0x2A32L) | l_1897), l_1926))) >= g_870) , p_62.f0)))));
        }
    }
    return p_62.f0;
}



static int8_t  func_68(uint32_t  p_69)
{ 
    int32_t l_70 = (-1L);
    int32_t l_79 = (-9L);
    int32_t l_80 = 0xB2365B21L;
    int32_t l_81 = 0xD465F4E4L;
    int32_t l_82 = 0x84767EE7L;
    uint32_t l_83 = 0xD740F48BL;
    g_71[0][0][1] = l_70;
    l_81 = ((g_1866 |= (l_80 = (((safe_add_func_uint32_t_u_u(0x4C8A1B61L, (safe_lshift_func_int16_t_s_u((+(safe_sub_func_int8_t_s_s(((--l_83) | func_86(l_81, ((safe_add_func_uint32_t_u_u(l_70, (g_14.f0 || 1UL))) , 0x5FC64312L))), l_82))), g_946[1][0][4])))) & 0x6C36L) , 0x821AL))) == 0UL);
    return p_69;
}



static int32_t  func_86(uint32_t  p_87, uint32_t  p_88)
{ 
    uint32_t l_101[4] = {1UL,1UL,1UL,1UL};
    int32_t l_102 = 4L;
    int32_t l_103[4] = {1L,1L,1L,1L};
    int i;
    l_103[0] = (safe_sub_func_uint64_t_u_u((func_93(func_96(l_101[0], p_87, (l_103[2] = (l_102 = l_101[0])), g_104), l_101[0]) <= 0x1D68L), p_87));
    for (g_607 = 0; g_607 < 4; g_607 += 1)
    {
        l_103[g_607] = 0x6ED6F4E6L;
    }
    for (g_1544.f0 = 0; (g_1544.f0 != 4); g_1544.f0 = safe_add_func_uint16_t_u_u(g_1544.f0, 4))
    { 
        const int32_t l_1865[4][5][5] = {{{0x9CD67F22L,0x9CD67F22L,(-2L),0x9CD67F22L,0x9CD67F22L},{0x9FAD19D8L,0x11D3D393L,0x9FAD19D8L,0x9FAD19D8L,0x11D3D393L},{0x9CD67F22L,0x650725D4L,0x650725D4L,0x9CD67F22L,0x650725D4L},{0x11D3D393L,0x11D3D393L,0x07DAE3ECL,0x11D3D393L,0x11D3D393L},{0x650725D4L,0x9CD67F22L,0x650725D4L,0x650725D4L,0x9CD67F22L}},{{0x11D3D393L,0x9FAD19D8L,0x9FAD19D8L,0x11D3D393L,0x9FAD19D8L},{0x9CD67F22L,0x9CD67F22L,(-2L),0x9CD67F22L,0x9CD67F22L},{0x9FAD19D8L,0x11D3D393L,0x9FAD19D8L,0x9FAD19D8L,0x11D3D393L},{0x9CD67F22L,0x650725D4L,0x650725D4L,0x9CD67F22L,0x650725D4L},{0x11D3D393L,0x11D3D393L,0x07DAE3ECL,0x11D3D393L,0x11D3D393L}},{{0x650725D4L,0x9CD67F22L,0x650725D4L,0x650725D4L,0x9CD67F22L},{0x11D3D393L,0x9FAD19D8L,0x07DAE3ECL,0x9FAD19D8L,0x07DAE3ECL},{0x650725D4L,0x650725D4L,0x9CD67F22L,0x650725D4L,0x650725D4L},{0x07DAE3ECL,0x9FAD19D8L,0x07DAE3ECL,0x07DAE3ECL,0x9FAD19D8L},{0x650725D4L,(-2L),(-2L),0x650725D4L,(-2L)}},{{0x9FAD19D8L,0x9FAD19D8L,0x11D3D393L,0x9FAD19D8L,0x9FAD19D8L},{(-2L),0x650725D4L,(-2L),(-2L),0x650725D4L},{0x9FAD19D8L,0x07DAE3ECL,0x07DAE3ECL,0x9FAD19D8L,0x07DAE3ECL},{0x650725D4L,0x650725D4L,0x9CD67F22L,0x650725D4L,0x650725D4L},{0x07DAE3ECL,0x9FAD19D8L,0x07DAE3ECL,0x07DAE3ECL,0x9FAD19D8L}}};
        int i, j, k;
        l_102 = (func_143(func_287(l_101[1]), (p_87 , ((((safe_div_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u(g_541.f0, l_1865[2][0][0])) <= (-6L)), l_101[0])) , l_1865[2][0][0]) && 18446744073709551608UL) == g_182)), g_1544.f0) , 1L);
        return p_87;
    }
    return p_88;
}



static uint16_t  func_93(int64_t  p_94, int32_t  p_95)
{ 
    union U0 l_1858 = {1UL};
    p_95 ^= (safe_mul_func_int16_t_s_s((func_143(l_1858, l_1858.f0, ((0xDE88C158L != g_946[1][0][4]) == l_1858.f0)) , 0x5C98L), p_94));
    return l_1858.f0;
}



static int64_t  func_96(uint8_t  p_97, uint8_t  p_98, const uint32_t  p_99, union U1  p_100)
{ 
    int16_t l_1824[3];
    int32_t l_1825 = 0xC035C8D2L;
    int32_t l_1827 = 0x4C1C5181L;
    int32_t l_1831 = 0xC21E52E8L;
    uint32_t l_1832 = 0xAA0D94B7L;
    int i;
    for (i = 0; i < 3; i++)
        l_1824[i] = (-1L);
    for (p_100.f0 = 0; (p_100.f0 <= 1); p_100.f0 += 1)
    { 
        int32_t l_107 = (-1L);
        union U1 l_1778 = {0UL};
        int32_t l_1826 = 5L;
        int32_t l_1828 = 0x0EBB5DC6L;
        int8_t l_1829 = 0xA6L;
        int32_t l_1830 = 0x1E1C4404L;
        g_969[0] = (safe_mod_func_uint16_t_u_u(l_107, func_108((func_114((((safe_lshift_func_uint8_t_u_u((p_98 < ((safe_sub_func_int8_t_s_s((0xFA172C13L || p_98), l_107)) && 9L)), 0)) <= l_107) & 0xC325DF25B48F2706LL), p_100.f0) , 18446744073709551606UL), l_1778, g_946[0][0][1], p_100.f0, g_1544)));
        l_1824[1] &= (!1L);
        l_1832++;
        for (l_1827 = 1; (l_1827 >= 0); l_1827 -= 1)
        { 
            const int32_t l_1853 = 0xBA6076E0L;
            int32_t l_1854 = (-6L);
            if (g_885)
                break;
            for (g_542.f0 = 0; (g_542.f0 <= 1); g_542.f0 += 1)
            { 
                int32_t l_1855 = 0x8BAB0B54L;
                int i, j, k;
                l_1825 = ((safe_mod_func_int8_t_s_s(((g_460[0] & ((((p_98 = g_555) == p_99) , (safe_rshift_func_int8_t_s_s(l_1826, 0))) > 0x2D76L)) != 8L), p_97)) || p_97);
                g_969[2] = (safe_sub_func_uint64_t_u_u((safe_mod_func_int32_t_s_s((safe_add_func_int32_t_s_s(0x34BB358EL, ((safe_sub_func_int64_t_s_s((safe_mul_func_int16_t_s_s((g_71[g_542.f0][(g_542.f0 + 3)][(p_100.f0 + 1)] = (safe_div_func_uint64_t_u_u((g_457[0][3][1] , (l_1854 = ((p_97 < (safe_mod_func_int16_t_s_s(l_1853, g_523))) | p_98))), l_1853))), 0xA765L)), 0xE66E73D9C33488B1LL)) != l_1855))), 1L)), g_969[3]));
                if (l_1825)
                    break;
            }
        }
    }
    return p_97;
}



static uint16_t  func_108(uint64_t  p_109, union U1  p_110, int16_t  p_111, uint32_t  p_112, const union U1  p_113)
{ 
    int16_t l_1785 = 0xD465L;
    int32_t l_1790 = (-7L);
    if ((g_14.f0 > (((((safe_mul_func_int16_t_s_s((g_926 = (g_542.f0 && (((g_523 = (-3L)) || (safe_lshift_func_int8_t_s_s((g_448 = (safe_div_func_int32_t_s_s(((p_110.f0 || p_112) | 0x5B588EC8L), g_1236))), 0))) < (-8L)))), g_577)) == l_1785) , g_555) < p_113.f0) & g_885)))
    { 
        uint16_t l_1791[1][5][3] = {{{0UL,0x88FAL,0UL},{0UL,0xB0B0L,0x88FAL},{0xB0B0L,0UL,0UL},{0x88FAL,0UL,0x2EF0L},{1UL,0xB0B0L,65531UL}}};
        int i, j, k;
        l_1791[0][2][1] |= (((l_1790 = (p_112 , ((g_704[1] >= ((((safe_lshift_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u(p_113.f0, (p_112 = 4294967295UL))) && l_1785), 4)) <= g_795) & 0x5EAF0220L) ^ 0x0DL)) , 0x868FL))) == g_336) , 0x7BCF6BCFL);
    }
    else
    { 
        int8_t l_1793 = 0xDEL;
        int32_t l_1804 = 0xB8C12B5BL;
        g_523 = (+(g_927 < l_1793));
        if ((safe_add_func_uint8_t_u_u(((((safe_lshift_func_uint8_t_u_s(g_1544.f0, 0)) , l_1793) == (safe_rshift_func_uint8_t_u_s((safe_add_func_int32_t_s_s((-1L), (safe_rshift_func_int16_t_s_u(l_1793, 14)))), 6))) | 0xB64EB871L), 9UL)))
        { 
            uint32_t l_1805[2];
            int i;
            for (i = 0; i < 2; i++)
                l_1805[i] = 4294967288UL;
            l_1805[0]++;
        }
        else
        { 
            uint32_t l_1813 = 4294967294UL;
            int16_t l_1820 = 1L;
            l_1820 &= (p_110.f0 ^ (safe_add_func_int64_t_s_s((safe_mul_func_int8_t_s_s((+l_1813), ((safe_sub_func_int64_t_s_s(p_110.f0, (safe_rshift_func_int8_t_s_u((((safe_sub_func_int32_t_s_s(4L, l_1804)) & 18446744073709551607UL) >= 0xCAB9L), l_1793)))) < p_109))), 0x09C0A6B00451C29BLL)));
            g_969[3] = (safe_rshift_func_int8_t_s_u(g_1005, 5));
        }
        g_969[3] |= (-10L);
    }
    return p_112;
}



static const union U0  func_114(uint16_t  p_115, int32_t  p_116)
{ 
    uint16_t l_135 = 0xFFAFL;
    union U1 l_1545[1][3] = {{{0x5A2BCECCD7FF7105LL},{0x5A2BCECCD7FF7105LL},{0x5A2BCECCD7FF7105LL}}};
    int32_t l_1775 = 0x3CBA366FL;
    const union U0 l_1777[1] = {{255UL}};
    int i, j;
    for (p_115 = 0; (p_115 < 45); p_115 = safe_add_func_uint64_t_u_u(p_115, 8))
    { 
        uint16_t l_131 = 65533UL;
        int32_t l_133 = 0xD5F2590CL;
        const union U0 l_1776 = {6UL};
        if (((safe_div_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((g_134 |= (safe_mod_func_uint16_t_u_u(g_104.f0, (safe_mod_func_int8_t_s_s((l_131 | 1L), (l_133 &= (!p_115))))))), l_135)) != p_115), 0x3B5EL)) || 0x9B4DC16DL))
        { 
            return g_14;
        }
        else
        { 
            int32_t l_136 = 0xF697105BL;
            union U0 l_147 = {0x48L};
            int32_t l_1543 = (-10L);
            l_136 = g_104.f0;
            l_1775 = func_137(p_116, (l_1543 = (func_143(((l_133 = 0x6CD2L) , l_147), p_116, p_115) , l_135)), g_14.f0, g_1544, l_1545[0][1]);
        }
        return l_1776;
    }
    return l_1777[0];
}



static int32_t  func_137(uint32_t  p_138, uint32_t  p_139, uint16_t  p_140, union U1  p_141, union U1  p_142)
{ 
    uint16_t l_1559 = 0UL;
    uint16_t l_1560[5][3] = {{65529UL,0xA38FL,65529UL},{65535UL,65535UL,65535UL},{65529UL,0xA38FL,65529UL},{65535UL,65535UL,65535UL},{65529UL,0xA38FL,65529UL}};
    int32_t l_1561[4][2] = {{0L,2L},{2L,0L},{2L,2L},{0L,2L}};
    const union U0 l_1562[4] = {{0UL},{0UL},{0UL},{0UL}};
    uint8_t l_1563 = 0xC7L;
    uint8_t l_1564[5];
    int32_t l_1573 = 0xCF7130A0L;
    uint64_t l_1589 = 1UL;
    int32_t l_1603[2][3][1] = {{{0xF143837EL},{0xA04024A4L},{0xF143837EL}},{{0xA04024A4L},{0xF143837EL},{0xA04024A4L}}};
    int32_t l_1609 = 0x58445589L;
    int16_t l_1610 = 0x7065L;
    union U1 l_1655 = {2UL};
    uint8_t l_1752[2];
    uint32_t l_1764 = 0x98FCCD2EL;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_1564[i] = 2UL;
    for (i = 0; i < 2; i++)
        l_1752[i] = 0xC0L;
    if ((g_969[0] = ((((((p_138 >= (+(safe_mul_func_int16_t_s_s(((((((((((((((((((safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((func_404(func_398(p_142, ((((g_1126 == (l_1559 && l_1559)) & 0xB8827D69156320DCLL) , l_1560[4][2]) , l_1561[1][1]), l_1562[0], g_542, l_1562[0].f0)) , l_1560[0][0]), 0)), 65535UL)), g_182)), g_968)), p_138)) <= l_1563) | p_138) == l_1561[1][1]) < p_142.f0) , p_140) != 18446744073709551615UL) >= g_24) || g_523) , 0xF4L) || 0x13L) ^ 1UL) > l_1561[1][1]) <= g_71[0][0][1]) || g_104.f0) & 0x192285D0L) & g_968) < 8L), 0xFC2AL)))) & p_141.f0) && g_885) ^ l_1564[2]) , g_607) && 0xC335L)))
    { 
        return l_1561[0][0];
    }
    else
    { 
        int16_t l_1576 = 0xDEB3L;
        int32_t l_1592 = (-6L);
        for (g_590 = (-12); (g_590 < 15); g_590 = safe_add_func_int64_t_s_s(g_590, 9))
        { 
            uint32_t l_1594 = 0x82EDFA92L;
            int32_t l_1595[2];
            int i;
            for (i = 0; i < 2; i++)
                l_1595[i] = 0xB05F03D5L;
            g_523 = (safe_rshift_func_int8_t_s_s((safe_add_func_int8_t_s_s(((safe_rshift_func_int16_t_s_u((g_926 , g_448), 8)) && (1L && g_577)), 0x2FL)), p_142.f0));
            l_1573 = 0x8D7DC3FFL;
            for (l_1559 = 0; (l_1559 == 29); l_1559++)
            { 
                uint16_t l_1593 = 65535UL;
                l_1576 &= (-7L);
                g_523 = (((l_1595[1] = (safe_sub_func_int64_t_s_s((l_1594 = (((g_1236 > (safe_lshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_div_func_int8_t_s_s((safe_mul_func_int8_t_s_s((g_597[0][3] = (safe_sub_func_int8_t_s_s((l_1589 == 0x8A8EFF1AL), (((((l_1593 = ((l_1592 = ((safe_rshift_func_int8_t_s_s((p_139 == g_928), l_1576)) || 0UL)) , g_946[1][0][4])) <= 0xF6B33158D8B2BD45LL) | l_1560[4][2]) , 0x5492L) == g_452)))), 0L)), 0x49L)), p_140)), p_139))) && p_140) && p_138)), p_142.f0))) < g_229) ^ 0x3637ABE6L);
            }
        }
        for (g_328 = 0; (g_328 <= 5); g_328 = safe_add_func_int16_t_s_s(g_328, 8))
        { 
            int32_t l_1598[5][1][5] = {{{0xBBC26CF4L,0xBBC26CF4L,0xBBC26CF4L,0xBBC26CF4L,0xBBC26CF4L}},{{(-1L),(-1L),(-1L),(-1L),(-1L)}},{{0xBBC26CF4L,0xBBC26CF4L,0xBBC26CF4L,0xBBC26CF4L,0xBBC26CF4L}},{{(-1L),(-1L),(-1L),(-1L),(-1L)}},{{0xBBC26CF4L,0xBBC26CF4L,0xBBC26CF4L,0xBBC26CF4L,0xBBC26CF4L}}};
            int i, j, k;
            l_1592 |= l_1598[2][0][4];
        }
    }
    if ((safe_div_func_int32_t_s_s((p_141.f0 ^ (p_138 == g_578)), p_139)))
    { 
        int32_t l_1602 = (-10L);
        int32_t l_1608 = 0xFE08E82DL;
        int32_t l_1611 = 0xF6B1ED4DL;
        int32_t l_1613[3][3][3] = {{{1L,0xBAD6334EL,1L},{1L,7L,0xBAD6334EL},{7L,1L,1L}},{{0xBAD6334EL,1L,0x85C87912L},{0xF32EE3E0L,7L,(-1L)},{0xBAD6334EL,0xBAD6334EL,(-1L)}},{{7L,0xF32EE3E0L,0x85C87912L},{1L,0xBAD6334EL,1L},{1L,7L,0xBAD6334EL}}};
        union U1 l_1629 = {0x055D49A82DC22D0CLL};
        int i, j, k;
        if ((((l_1573 || 0UL) , (safe_unary_minus_func_int16_t_s((g_969[0] == (l_1602 = ((g_457[0][3][1] = (((l_1560[0][1] || g_14.f0) != g_1544.f0) >= (-1L))) ^ 65535UL)))))) && 255UL))
        { 
            int64_t l_1604 = 6L;
            int32_t l_1605 = 0x72565213L;
            int32_t l_1606[4][5][2] = {{{(-7L),(-7L)},{(-7L),0x57CFD69DL},{0xCA0DB47BL,0x5621D3D8L},{0x57CFD69DL,0x5621D3D8L},{0xCA0DB47BL,0x57CFD69DL}},{{(-7L),(-7L)},{(-7L),0x57CFD69DL},{0xCA0DB47BL,0x5621D3D8L},{0x57CFD69DL,0x5621D3D8L},{0xCA0DB47BL,0x57CFD69DL}},{{(-7L),(-7L)},{(-7L),0x57CFD69DL},{0xCA0DB47BL,0x5621D3D8L},{0x57CFD69DL,0x5621D3D8L},{0xCA0DB47BL,0x57CFD69DL}},{{(-7L),(-7L)},{(-7L),0x57CFD69DL},{0xCA0DB47BL,0x5621D3D8L},{0x57CFD69DL,0x5621D3D8L},{0xCA0DB47BL,0x57CFD69DL}}};
            int64_t l_1607 = 0xDD7DB41943E5B7FELL;
            int16_t l_1612 = 1L;
            uint16_t l_1614[2][5] = {{1UL,1UL,0xC0AFL,0xA4EAL,0xBB68L},{0xC0AFL,0xC0AFL,0xBB68L,1UL,0xBB68L}};
            int i, j, k;
            l_1614[1][3]++;
            for (g_229 = (-19); (g_229 == 28); g_229 = safe_add_func_uint64_t_u_u(g_229, 2))
            { 
                uint16_t l_1636 = 0x4151L;
                l_1603[1][2][0] = p_140;
                if (l_1562[0].f0)
                    break;
                g_523 = (safe_lshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s(l_1613[2][0][0], p_140)) > (g_460[0] = (safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s((l_1629 , (safe_rshift_func_int8_t_s_s(((safe_mod_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((p_142.f0 == 65534UL), p_139)), l_1636)) > l_1611), g_460[0]))), p_139)), l_1561[0][1])))) == p_139), 0UL)), p_139));
            }
            return g_239[1][2];
        }
        else
        { 
            for (g_134 = 12; (g_134 <= 10); g_134--)
            { 
                g_969[3] ^= (safe_sub_func_uint16_t_u_u(g_71[0][0][1], p_142.f0));
                return l_1560[4][2];
            }
        }
    }
    else
    { 
        uint32_t l_1645[5][5] = {{0x00C83632L,0x9CA8CCC8L,8UL,0xB1C9B7B7L,0x309B3D10L},{0x00C83632L,8UL,0xFF885F9FL,8UL,0x00C83632L},{0x9CA8CCC8L,1UL,1UL,0xB1C9B7B7L,0x23CF9AD2L},{1UL,1UL,0x9CA8CCC8L,0x9CA8CCC8L,1UL},{0xFF885F9FL,8UL,0x00C83632L,1UL,0x23CF9AD2L}};
        int16_t l_1658 = 1L;
        int32_t l_1659 = 0x6F0C9EFEL;
        int i, j;
        g_523 = (safe_div_func_int8_t_s_s((safe_mod_func_int8_t_s_s(g_614[3][3][0], (g_1005 , l_1563))), l_1645[1][3]));
        l_1659 = ((p_138 = (safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((safe_div_func_int8_t_s_s((((safe_mod_func_int16_t_s_s((g_336 = (!0xE83FL)), (l_1655 , (((safe_div_func_uint8_t_u_u(g_578, p_141.f0)) == g_967[1][0][0]) && g_104.f0)))) && 1UL) | l_1645[1][3]), l_1658)), g_561)), p_142.f0))) || g_335);
        for (g_1126 = 0; (g_1126 > 27); g_1126++)
        { 
            for (g_928 = 0; g_928 < 2; g_928 += 1)
            {
                g_704[g_928] = 0xCD1B2ED3E8D2396CLL;
            }
            l_1603[0][2][0] = p_141.f0;
            g_523 = p_142.f0;
        }
    }
    if (((safe_mul_func_int8_t_s_s((+(g_614[3][3][0] == (safe_mul_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u(65529UL, l_1603[0][2][0])), (safe_div_func_uint8_t_u_u(((safe_add_func_int32_t_s_s(((((safe_lshift_func_int16_t_s_s(((safe_sub_func_int64_t_s_s(((p_139 || 0x82L) > l_1564[2]), l_1655.f0)) | 0UL), g_969[3])) == l_1603[0][1][0]) <= p_139) && g_969[2]), p_139)) >= p_141.f0), g_927)))) >= 0xB533L), l_1573)))), 0x3CL)) && p_140))
    { 
        const uint32_t l_1683 = 0x51174EE2L;
        int32_t l_1688 = 0L;
        int32_t l_1700[5];
        int32_t l_1711 = (-1L);
        int i;
        for (i = 0; i < 5; i++)
            l_1700[i] = (-1L);
        g_523 ^= ((safe_add_func_int8_t_s_s(l_1683, (safe_mod_func_int8_t_s_s((l_1603[0][2][0] = g_969[3]), (safe_rshift_func_int8_t_s_s((-1L), (0xB974L & 9L))))))) && l_1683);
        if (((p_140++) < (safe_add_func_int64_t_s_s((l_1688 |= (safe_rshift_func_uint8_t_u_s(g_968, (safe_mod_func_uint16_t_u_u((((safe_unary_minus_func_int16_t_s((((safe_lshift_func_uint16_t_u_u(((l_1700[2] &= g_885) > ((safe_mul_func_int16_t_s_s(l_1561[1][1], (((p_138 != 7UL) <= p_139) < 0x46L))) ^ p_139)), 0)) , p_142.f0) , l_1564[2]))) == 0x56L) || 8UL), g_523))))), p_141.f0))))
        { 
            int32_t l_1710 = (-1L);
            const int32_t l_1712 = 0x37D61044L;
            int32_t l_1713 = 0x82A67C3CL;
            int32_t l_1714 = (-4L);
            l_1714 = (p_140 ^ (l_1713 = (((safe_mul_func_uint16_t_u_u(((g_335 >= (g_542 , (safe_add_func_int32_t_s_s((l_1710 = (((l_1688 |= (safe_div_func_int32_t_s_s((g_969[2] = (!0xCCL)), 4L))) ^ 0xF05DD865L) == 0x8742DD3BL)), g_308)))) , g_969[3]), l_1711)) > 0x1681CE3EL) == l_1712)));
        }
        else
        { 
            uint8_t l_1724 = 0x22L;
            int32_t l_1725 = 0x11FF16DAL;
            l_1603[1][1][0] = (g_523 |= g_541.f0);
            if ((p_138 == ((!(g_1082 >= (((safe_div_func_int16_t_s_s((safe_mod_func_int32_t_s_s(((((safe_div_func_int32_t_s_s(((l_1724 = g_870) != g_591), 0x9FA53EFEL)) == 0x6832128E4E8EC6C1LL) , 0x1BL) == 0x76L), l_1725)), l_1725)) != 0xAE2F0F71D7135BEFLL) != 0xD8L))) , p_140)))
            { 
                int8_t l_1736 = 0x6CL;
                g_969[1] = ((l_1563 && 3L) >= (safe_mul_func_int8_t_s_s((safe_mod_func_int64_t_s_s(((safe_sub_func_uint8_t_u_u(6UL, (safe_add_func_uint16_t_u_u(((((((((safe_div_func_uint16_t_u_u((0x7680L <= 65534UL), 1L)) <= l_1700[1]) , g_473) ^ p_139) & l_1736) <= l_1724) , g_946[1][0][4]) , p_142.f0), l_1736)))) || p_141.f0), l_1559)), g_704[1])));
            }
            else
            { 
                return l_1573;
            }
        }
    }
    else
    { 
        int16_t l_1741 = 1L;
        for (l_1563 = 0; (l_1563 > 44); l_1563 = safe_add_func_int64_t_s_s(l_1563, 7))
        { 
            uint64_t l_1748 = 0x1BC5CC480325B859LL;
            uint64_t l_1765 = 0x8B772113A7FCEE06LL;
            for (g_523 = 0; (g_523 <= (-17)); --g_523)
            { 
                int32_t l_1751 = 9L;
                g_969[3] = ((l_1741 >= ((((safe_div_func_int8_t_s_s(p_138, (safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s(l_1748, ((safe_mod_func_int8_t_s_s(((0x6DAC6184093C545ALL != 0x3E059BDB2AAB1DFFLL) & p_140), 246UL)) <= g_885))), g_541.f0)))) , 0UL) < l_1751) && p_138)) >= p_139);
                return l_1752[0];
            }
            for (l_1589 = 11; (l_1589 == 30); l_1589++)
            { 
                int8_t l_1763[2][2];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_1763[i][j] = 0x07L;
                }
                l_1603[0][2][0] = (safe_lshift_func_int8_t_s_u(((safe_rshift_func_uint8_t_u_u((l_1765 = ((safe_add_func_int32_t_s_s(g_927, ((l_1763[1][1] ^ (-6L)) && ((g_614[3][4][0] ^= 0xFDA7L) <= 0x50F2L)))) | l_1764)), g_71[1][2][3])) < p_142.f0), 6));
                g_969[3] = (p_140 , ((+(safe_add_func_int64_t_s_s(0x0F96E3725AB3AE73LL, (safe_add_func_int8_t_s_s((((g_597[0][0] || ((safe_sub_func_int64_t_s_s((((l_1603[1][0][0] |= (-4L)) , l_1741) >= (-8L)), p_138)) | p_139)) >= p_139) < 1UL), 0x3BL))))) != l_1561[1][1]));
                g_969[1] = (safe_mul_func_int8_t_s_s(0x78L, (p_138 == (0xB185D339L ^ l_1564[2]))));
            }
        }
    }
    return g_14.f0;
}



static union U1  func_143(union U0  p_144, uint8_t  p_145, uint8_t  p_146)
{ 
    int64_t l_168 = 0L;
    int32_t l_1436 = (-9L);
    uint8_t l_1536 = 0xFAL;
    int32_t l_1537[4] = {0x90F64501L,0x90F64501L,0x90F64501L,0x90F64501L};
    int i;
    for (p_144.f0 = (-14); (p_144.f0 < 57); ++p_144.f0)
    { 
        uint64_t l_1526 = 0x90399E2B37638915LL;
        int32_t l_1527 = 0xCE3594F0L;
        uint16_t l_1542 = 0x3BD5L;
        l_1527 = ((g_71[1][1][2] != (l_1526 = (safe_rshift_func_uint16_t_u_s((safe_mod_func_uint8_t_u_u(func_154((safe_lshift_func_uint16_t_u_u((l_1436 |= (g_71[0][0][1] > (safe_mul_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((func_162(g_14.f0, func_166(l_168), p_146) > g_795), 0xD99A18E8ED90F171LL)), g_967[1][0][0])))), 14))), 1L)), 11)))) , p_144.f0);
        l_1537[2] = (0UL > (~(safe_div_func_uint64_t_u_u((((safe_add_func_uint64_t_u_u(0x0332CCC0E478C6B7LL, (l_1436 = (!g_967[1][0][0])))) | (safe_lshift_func_uint8_t_u_u(4UL, 0))) > 4294967295UL), l_1536))));
        l_1542 &= ((((p_146 > (((safe_mul_func_uint8_t_u_u(l_1526, g_24)) || (g_590 = (safe_sub_func_uint64_t_u_u(6UL, p_144.f0)))) > 1UL)) , g_71[1][0][1]) >= l_1526) || 0xCA86C58CC8D1B7BELL);
    }
    return g_104;
}



static uint8_t  func_154(int64_t  p_155)
{ 
    uint32_t l_1437 = 0xA2EA5225L;
    int32_t l_1453 = 0x3889524EL;
    union U1 l_1472 = {0x4630A398DC99C8DDLL};
    int64_t l_1479 = 0x24BF02787D1BA3C6LL;
    uint64_t l_1525 = 0x25957D3FB70DB8CALL;
    l_1437++;
    for (g_926 = 1; (g_926 >= 0); g_926 -= 1)
    { 
        union U1 l_1450 = {0xEBA6739C31B20B65LL};
        uint8_t l_1460 = 0UL;
        int32_t l_1461 = 0x8E41DAA8L;
        union U0 l_1471[5][4][3] = {{{{0xF5L},{255UL},{0UL}},{{0x25L},{0x3EL},{0x7DL}},{{0xBDL},{255UL},{0xBDL}},{{0xD2L},{0x25L},{0x93L}}},{{{1UL},{250UL},{0xBDL}},{{0x93L},{0xD2L},{0x7DL}},{{0x40L},{4UL},{0UL}},{{0x93L},{0x93L},{247UL}}},{{{1UL},{0xEAL},{255UL}},{{0xD2L},{0x93L},{0xD2L}},{{0xBDL},{4UL},{0xF5L}},{{0x25L},{0xD2L},{0xD2L}}},{{{0xF5L},{250UL},{255UL}},{{0x3EL},{0x25L},{247UL}},{{0xF5L},{255UL},{0UL}},{{0x25L},{0x3EL},{0x7DL}}},{{{0xBDL},{255UL},{0xBDL}},{{0xD2L},{0x25L},{0x93L}},{{1UL},{250UL},{0xBDL}},{{0x93L},{0xD2L},{0x7DL}}}};
        int i, j, k;
        g_523 = ((((g_577 | (safe_rshift_func_uint16_t_u_s(0UL, 9))) && (safe_mod_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(g_927, 15)), (safe_mod_func_uint64_t_u_u((l_1450 , g_885), l_1450.f0)))), 0xF210BC8588C4A939LL))) ^ g_308) || p_155);
        for (g_795 = 0; (g_795 <= 1); g_795 += 1)
        { 
            int32_t l_1468 = 0xCC27D8C9L;
            int32_t l_1483 = 0x2DF3D885L;
            union U0 l_1489 = {0x14L};
            int i, j;
            l_1461 = ((safe_div_func_int8_t_s_s(1L, (l_1453 = g_239[g_795][(g_926 + 1)]))) , (safe_add_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((0x07D2L <= (l_1460 ^= ((safe_rshift_func_int8_t_s_u(g_239[g_926][(g_795 + 1)], l_1450.f0)) , 9UL))), l_1437)), l_1453)));
            if (((((safe_sub_func_uint16_t_u_u(((((l_1453 = ((safe_lshift_func_uint16_t_u_u(g_969[3], ((safe_sub_func_int8_t_s_s(g_239[g_795][(g_926 + 1)], (g_541.f0++))) ^ (((((func_263(((l_1468 && (((g_239[g_795][(g_926 + 1)] != p_155) && 0x41ED0F09988190EDLL) && 1L)) , p_155), p_155, g_590, g_968, l_1471[2][3][2]) , p_155) <= 0xBAL) > g_24) < (-5L)) != 0x6C4FL)))) , g_473)) , 0x4809L) , g_14.f0) <= 0xA4L), p_155)) , l_1472) , g_967[1][0][0]) & g_796))
            { 
                int64_t l_1480 = 0x8C81614E89C42F83LL;
                if (p_155)
                    break;
                l_1483 &= ((safe_rshift_func_uint16_t_u_s((safe_add_func_uint16_t_u_u(((l_1468 = 0x72L) || (((safe_mod_func_uint32_t_u_u(((l_1468 |= ((l_1479 && (g_104.f0--)) > g_328)) == 0xD8660198L), l_1453)) >= 0x37L) & 0xD334F3830407945FLL)), 0xCE4DL)), 0)) == p_155);
            }
            else
            { 
                int32_t l_1490 = 0x02F2E9FAL;
                g_523 = ((((g_885 = ((safe_mod_func_int64_t_s_s((((0xD85CL | 0xA83AL) && (safe_unary_minus_func_uint32_t_u((safe_mod_func_uint16_t_u_u(0x59BBL, (l_1489 , g_480)))))) , g_577), l_1490)) , 0x6F23D516L)) != g_239[0][1]) , g_542.f0) , 0xB50DC669L);
                l_1490 &= (l_1461 & (safe_mod_func_uint16_t_u_u(((0xAEL ^ p_155) || (safe_add_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s(g_239[g_795][(g_926 + 1)], g_946[1][1][0])) || p_155), g_328))), g_870)));
                l_1453 = (safe_mul_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s(l_1461, 0)) < l_1461), (safe_mod_func_uint16_t_u_u(((safe_add_func_uint8_t_u_u(((4L | (safe_mul_func_uint16_t_u_u(g_578, 0xDB7EL))) < p_155), p_155)) >= l_1450.f0), 0xB26AL))));
            }
            for (g_473 = 0; (g_473 <= 0); g_473 += 1)
            { 
                int32_t l_1524 = 1L;
                int i, j, k;
                l_1453 = (safe_add_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((safe_add_func_uint64_t_u_u(((((((safe_div_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((l_1524 = (((0UL >= g_614[(g_795 + 2)][(g_795 + 2)][g_473]) == ((((safe_mod_func_uint8_t_u_u((g_473 <= (~(safe_div_func_int64_t_s_s(1L, g_457[0][3][1])))), g_1082)) , p_155) || g_460[0]) , 4294967288UL)) ^ p_155)), 4L)), 8)), p_155)) == g_542.f0) == g_578) & g_704[0]) & p_155) , p_155), g_614[(g_795 + 2)][(g_795 + 2)][g_473])), 1UL)) , 1UL), l_1460));
            }
        }
    }
    l_1525 = 0x581771AEL;
    return p_155;
}



static int32_t  func_162(int16_t  p_163, uint8_t  p_164, uint32_t  p_165)
{ 
    int32_t l_1302 = 0xDD6F2C6BL;
    int32_t l_1303[5];
    int32_t l_1304 = (-7L);
    int64_t l_1329 = 0L;
    uint32_t l_1330 = 3UL;
    uint64_t l_1375 = 0x3183910BB9D957ECLL;
    int32_t l_1376 = 0x942881E6L;
    int64_t l_1411 = 1L;
    int16_t l_1413[1];
    uint32_t l_1414[3];
    uint32_t l_1430 = 0UL;
    int i;
    for (i = 0; i < 5; i++)
        l_1303[i] = 0x1592AA36L;
    for (i = 0; i < 1; i++)
        l_1413[i] = 1L;
    for (i = 0; i < 3; i++)
        l_1414[i] = 0UL;
    if ((((safe_sub_func_int16_t_s_s(((l_1304 = (safe_lshift_func_uint8_t_u_s(0xE9L, ((safe_sub_func_uint32_t_u_u(((l_1303[1] = (safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(0x4F1AL, ((((0x28C363BE41D1F26ELL || (safe_rshift_func_int8_t_s_s((p_164 >= 0xDE9EL), g_870))) > g_563) & l_1302) & p_163))), l_1302))) != p_164), g_597[0][3])) || l_1302)))) | 1L), p_163)) , l_1304) , 0xF98FD8D9L))
    { 
        union U1 l_1309 = {0xB6B0B5CF3B5D366ALL};
        int64_t l_1312 = 0x5EB4D345DF8D07C0LL;
        union U0 l_1337 = {255UL};
        int32_t l_1338 = 0x481592DEL;
        int32_t l_1354[1][3];
        int32_t l_1399 = 0x8F2207BCL;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_1354[i][j] = 0xAD1DD060L;
        }
        for (g_335 = 0; (g_335 >= 15); ++g_335)
        { 
            union U1 l_1317 = {1UL};
            union U0 l_1322 = {0UL};
            int32_t l_1323[2];
            int i;
            for (i = 0; i < 2; i++)
                l_1323[i] = 0xAD925D53L;
            l_1303[1] &= (safe_mul_func_int8_t_s_s(0x74L, (((((l_1309 , (safe_mul_func_uint16_t_u_u(l_1312, ((((safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_u((l_1317 , 0x21L), 3)), 0x2217B56CCAE58D9ELL)) > g_870) <= 1L) , 1L)))) | p_164) != 0L) != l_1312) > 0UL)));
            l_1330 = (safe_lshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((((l_1322 , l_1323[1]) <= (g_104.f0 = p_164)) && (((g_555 = ((safe_unary_minus_func_uint32_t_u((safe_sub_func_uint32_t_u_u((((((safe_add_func_int64_t_s_s((5L <= (-1L)), 9L)) > 0UL) != g_452) | g_967[1][0][0]) , g_452), l_1329)))) == g_229)) | 0x1ED0L) | p_165)), l_1312)), p_163));
            g_969[1] &= (l_1338 ^= (safe_mod_func_uint8_t_u_u(((p_164 <= g_563) <= ((safe_add_func_int32_t_s_s(l_1312, ((func_263((safe_rshift_func_uint8_t_u_u((g_229 &= ((0x613CL && 0x3E30L) , g_541.f0)), l_1309.f0)), p_165, p_163, l_1309.f0, l_1337) , l_1323[1]) <= l_1337.f0))) != l_1309.f0)), g_1236)));
        }
        for (g_229 = 0; (g_229 != 14); g_229 = safe_add_func_uint16_t_u_u(g_229, 1))
        { 
            uint64_t l_1353 = 8UL;
            uint8_t l_1374 = 0xD0L;
            int32_t l_1392 = 3L;
            int32_t l_1402 = 8L;
            int32_t l_1403 = 1L;
            int32_t l_1404 = 0x90B09327L;
            uint8_t l_1405[2];
            int i;
            for (i = 0; i < 2; i++)
                l_1405[i] = 0UL;
            l_1354[0][0] = (l_1338 = ((0UL == (l_1353 &= ((safe_mod_func_uint32_t_u_u((((safe_add_func_uint32_t_u_u((safe_div_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(p_163, 8L)), (safe_add_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s((((g_480 , p_165) , l_1303[1]) ^ p_165), l_1312)), 0x85C76A7D48E4A17CLL)))), l_1302)) ^ 18446744073709551613UL) | l_1337.f0), 0x7351FA0EL)) || p_164))) & p_165));
            if (((safe_sub_func_uint64_t_u_u((!(l_1376 = (g_614[3][3][0] = (l_1303[1] = (safe_div_func_int32_t_s_s(((safe_rshift_func_int8_t_s_s(g_725, 4)) != ((safe_div_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((((safe_mod_func_uint8_t_u_u((g_328 > (l_1304 = ((((p_164 = (safe_sub_func_uint16_t_u_u((((safe_add_func_uint64_t_u_u(0x0092E333B3DFAF60LL, (safe_add_func_int8_t_s_s((p_165 < g_24), l_1304)))) == p_164) >= g_71[0][1][2]), l_1374))) != p_163) , p_164) ^ 3UL))), g_457[0][3][1])) , g_134) , g_561), 0L)), 0xD3L)) == l_1375)), p_165)))))), l_1330)) | g_590))
            { 
                int16_t l_1379 = 0xF031L;
                uint16_t l_1391 = 0x3655L;
                if (p_163)
                    break;
                l_1392 = (safe_mod_func_int64_t_s_s(l_1379, (((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((((safe_mul_func_int16_t_s_s(0L, ((safe_rshift_func_uint8_t_u_s((g_1082 & (((l_1303[1] &= (!(((((((g_870 |= (func_287((safe_rshift_func_int8_t_s_s((g_591 = (l_1353 || 0x7BL)), l_1391))) , 0xF34F64F2L)) != p_165) ^ p_163) ^ g_460[0]) > p_165) | l_1304) != l_1353))) > 0xCEB5L) == g_1236)), 5)) ^ l_1330))) < l_1379) > 65535UL), l_1337.f0)), g_335)) && 0xD703A9E5L) & p_163)));
                if (p_165)
                    break;
            }
            else
            { 
                int8_t l_1400[3][1];
                int32_t l_1401 = 0xE27D63F6L;
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1400[i][j] = 0xF7L;
                }
                g_523 |= (((safe_div_func_uint64_t_u_u(18446744073709551608UL, (safe_div_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u((g_1126 || ((l_1376 = (p_164 , l_1376)) > 0xA250L)), l_1354[0][2])) > g_71[1][1][3]), l_1399)))) != g_104.f0) , l_1374);
                l_1392 = (-1L);
                l_1405[0]++;
            }
        }
        g_523 = (-5L);
    }
    else
    { 
        int32_t l_1408 = (-5L);
        int32_t l_1409 = (-1L);
        int32_t l_1410[1][1][5];
        int8_t l_1412 = 0x36L;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 5; k++)
                    l_1410[i][j][k] = 0x607FF452L;
            }
        }
        ++l_1414[1];
    }
    g_969[3] = l_1330;
    l_1303[1] = (((!(safe_add_func_int16_t_s_s(((safe_mod_func_uint64_t_u_u(0x0B9C14516151B16ELL, (safe_sub_func_int64_t_s_s((safe_add_func_int32_t_s_s((safe_add_func_int64_t_s_s(((((safe_div_func_uint16_t_u_u(((++l_1430) ^ p_165), (~((18446744073709551615UL & (safe_mul_func_int8_t_s_s(l_1413[0], l_1414[1]))) , l_1303[1])))) <= g_71[0][2][2]) , 0UL) , 4L), (-1L))), l_1414[2])), l_1376)))) == g_946[1][0][4]), 0x0428L))) != p_165) >= l_1414[1]);
    return l_1413[0];
}



static uint8_t  func_166(int16_t  p_167)
{ 
    const uint64_t l_171 = 18446744073709551615UL;
    int32_t l_1277 = 9L;
    int32_t l_1278 = 0x3DF91639L;
    uint8_t l_1289 = 1UL;
    l_1278 |= (safe_mul_func_uint8_t_u_u(l_171, ((l_1277 ^= ((safe_mod_func_int16_t_s_s(g_134, func_174((safe_sub_func_int8_t_s_s((g_182 = l_171), (((g_104.f0 && g_24) && p_167) > g_71[0][4][2]))), g_24, l_171, g_71[0][0][1], p_167))) <= l_171)) != 0x740E9F8BL)));
    l_1278 = 1L;
    l_1277 = (safe_mul_func_int8_t_s_s(l_171, ((((safe_mul_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s(l_1277, 15)), l_1278)), 0xD4C5L)), l_171)) != p_167) >= g_578) > p_167)));
    return l_1289;
}



static uint16_t  func_174(int64_t  p_175, int32_t  p_176, const int32_t  p_177, const uint32_t  p_178, int64_t  p_179)
{ 
    uint32_t l_194 = 0x6D9F78EBL;
    int32_t l_195[2];
    int32_t l_197[5];
    union U0 l_1217[4] = {{0xD9L},{0xD9L},{0xD9L},{0xD9L}};
    int32_t l_1238 = 0xDE28480BL;
    int i;
    for (i = 0; i < 2; i++)
        l_195[i] = 0xD717EF14L;
    for (i = 0; i < 5; i++)
        l_197[i] = 0xF0035E4DL;
    p_176 ^= p_175;
lbl_1249:
    l_1238 ^= (func_183(func_189(p_177, (safe_lshift_func_uint8_t_u_s((l_194 & ((l_195[0] = l_194) >= (l_197[4] = (safe_unary_minus_func_int64_t_s(((l_194 , (-4L)) | g_134)))))), p_175))), l_194, l_194, l_1217[0], g_795) ^ (-3L));
    for (g_328 = 22; (g_328 < 32); g_328 = safe_add_func_uint16_t_u_u(g_328, 6))
    { 
        const int32_t l_1241 = 0x5834FAB2L;
        int32_t l_1245 = 0xA24CEFDDL;
        int64_t l_1246[1][4][4];
        int32_t l_1257[1];
        int32_t l_1270 = 0xF7A4C266L;
        int32_t l_1271[4];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
            {
                for (k = 0; k < 4; k++)
                    l_1246[i][j][k] = 0xCBA85E7BBECF8D4CLL;
            }
        }
        for (i = 0; i < 1; i++)
            l_1257[i] = 0x8457D2EDL;
        for (i = 0; i < 4; i++)
            l_1271[i] = (-7L);
        if ((l_1241 || (p_175 != (!((-1L) & ((safe_mul_func_int16_t_s_s((func_263((l_1245 = ((g_71[1][1][0] == g_577) && p_177)), p_177, l_1241, l_1246[0][0][3], g_14) , (-6L)), l_1241)) || 0UL))))))
        { 
            for (g_563 = 0; (g_563 != (-8)); g_563 = safe_sub_func_int64_t_s_s(g_563, 8))
            { 
                if (g_927)
                    goto lbl_1249;
                return p_178;
            }
        }
        else
        { 
            uint32_t l_1258 = 1UL;
            const int32_t l_1267 = 0L;
            int32_t l_1268 = 0L;
            int32_t l_1269 = 0xDD06C94DL;
            int32_t l_1272 = (-3L);
            int32_t l_1273 = 0xE2FFEF61L;
            uint32_t l_1274 = 0xE8033F8BL;
            l_1245 |= (safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((l_1258 = (safe_mod_func_int32_t_s_s((!l_1257[0]), p_177))), l_1217[0].f0)), (safe_rshift_func_uint8_t_u_u((l_197[4] = ((g_229 = (g_578--)) , ((safe_lshift_func_int16_t_s_s((safe_mod_func_int16_t_s_s((p_179 && l_1267), 65535UL)), p_176)) < 0x8A4D7971L))), 5))));
            ++l_1274;
        }
    }
    return p_175;
}



static uint8_t  func_183(union U1  p_184, uint16_t  p_185, int64_t  p_186, union U0  p_187, uint32_t  p_188)
{ 
    int64_t l_1218 = 1L;
    for (g_473 = 0; (g_473 <= 1); g_473 += 1)
    { 
        uint32_t l_1235[5][5][2] = {{{0x2C4B7CD0L,4UL},{0x20FFCA5FL,0x3115AB6AL},{0x20FFCA5FL,4UL},{0x2C4B7CD0L,0x0FC2C351L},{4UL,0xB0C2AEA4L}},{{1UL,0xCE8574CFL},{0x0FC2C351L,1UL},{1UL,1UL},{0x0FC2C351L,0xCE8574CFL},{1UL,0xB0C2AEA4L}},{{4UL,0x0FC2C351L},{0x2C4B7CD0L,4UL},{0x20FFCA5FL,0x3115AB6AL},{0x20FFCA5FL,4UL},{0x2C4B7CD0L,0x0FC2C351L}},{{4UL,0xB0C2AEA4L},{1UL,0xCE8574CFL},{0x0FC2C351L,1UL},{1UL,1UL},{0x0FC2C351L,0xCE8574CFL}},{{1UL,0xB0C2AEA4L},{4UL,0x0FC2C351L},{0x2C4B7CD0L,4UL},{0x20FFCA5FL,0x3115AB6AL},{0x20FFCA5FL,4UL}}};
        int i, j, k;
        if (l_1218)
            break;
        for (p_186 = 0; (p_186 <= 1); p_186 += 1)
        { 
            int32_t l_1237 = 0x0F73552DL;
            int i, j;
            g_523 ^= g_239[p_186][p_186];
            for (g_1126 = 0; (g_1126 <= 1); g_1126 += 1)
            { 
                l_1237 = (safe_add_func_uint64_t_u_u(g_308, (safe_lshift_func_uint8_t_u_s(((safe_sub_func_int32_t_s_s(g_870, (safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((safe_unary_minus_func_int8_t_s(((((((((((~(safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u((g_523 , (0xB0A53188L != p_187.f0)), p_188)), 0UL))) <= l_1235[2][3][1]) >= 0x46885AED47D2626CLL) & g_968) < g_796) && (-6L)) ^ g_967[1][0][0]) & g_239[0][0]) , 65535UL) && g_1236))), g_473)), l_1235[2][4][0])))) > p_188), 3))));
                if (p_188)
                    continue;
            }
        }
    }
    return l_1218;
}



static union U1  func_189(int64_t  p_190, uint64_t  p_191)
{ 
    uint8_t l_198 = 0xD7L;
    int32_t l_204 = 0x89FD49C4L;
    int64_t l_219 = 0x31C418A464987A42LL;
    int32_t l_1146[2];
    union U0 l_1147 = {1UL};
    union U1 l_1148 = {0x030DF8A52660BC41LL};
    uint64_t l_1177 = 1UL;
    int64_t l_1194 = 0xB479FF2F8DDFC343LL;
    int i;
    for (i = 0; i < 2; i++)
        l_1146[i] = 0x46D408F5L;
lbl_1206:
    l_198--;
    for (p_190 = 16; (p_190 > (-30)); p_190--)
    { 
        int32_t l_203 = 0x3AFC3C34L;
        int32_t l_230[3];
        int32_t l_236 = 0xA37329A5L;
        union U0 l_237 = {0UL};
        int i;
        for (i = 0; i < 3; i++)
            l_230[i] = 0x975BB608L;
        l_1146[0] = ((l_204 = (l_203 = 7L)) == (safe_lshift_func_int8_t_s_s(func_207(func_213((safe_lshift_func_int8_t_s_u(l_219, 2)), (l_230[0] = (g_229 = ((((func_220(g_71[1][3][1], (p_191 && p_190), p_191, g_182, g_104.f0) == 0xC22DL) && p_190) ^ 0x77237EC01D75DE8CLL) ^ 0xB3L))), p_190), l_198, l_236, p_190, l_237), l_198)));
        for (g_725 = 0; (g_725 <= 1); g_725 += 1)
        { 
            uint16_t l_1157[2];
            union U1 l_1158 = {18446744073709551608UL};
            int32_t l_1175[5];
            int i;
            for (i = 0; i < 2; i++)
                l_1157[i] = 0x3A6CL;
            for (i = 0; i < 5; i++)
                l_1175[i] = 0x23DB1BC3L;
            for (g_590 = 1; (g_590 >= 0); g_590 -= 1)
            { 
                int i, j, k;
                l_1146[g_725] = (l_1147 , (func_421((l_1148 , (safe_mul_func_uint16_t_u_u(g_946[g_590][g_725][g_590], ((l_1146[g_590] = (safe_mod_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_u((safe_add_func_int32_t_s_s(l_1146[g_725], l_230[g_590])), p_190)) > l_1157[0]), l_219))) > 4294967286UL)))), l_1158, g_614[1][4][0], g_928) , (-1L)));
            }
            for (g_541.f0 = 0; (g_541.f0 <= 1); g_541.f0 += 1)
            { 
                int32_t l_1176 = 0xC2B10CB1L;
                int32_t l_1184 = 0x7FDE7CB6L;
                int i, j, k;
                l_1146[g_541.f0] = (safe_lshift_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((safe_div_func_int8_t_s_s((0x3A44B2BDDAD598D0LL <= ((safe_mul_func_uint8_t_u_u(((g_946[g_725][g_725][(g_541.f0 + 2)] != (safe_add_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((((((safe_add_func_uint32_t_u_u(((((((safe_rshift_func_int8_t_s_s((-1L), (l_1175[2] = l_1146[g_541.f0]))) < l_1146[g_541.f0]) & 3L) > l_1146[g_541.f0]) > p_191) || l_1176), p_191)) > g_597[0][3]) <= l_1157[0]) & l_198) , l_198), 3)), l_1146[0]))) == 0x46B1L), 0xEFL)) != p_190)), l_1177)), g_946[g_725][g_725][(g_541.f0 + 2)])), g_473));
                l_1184 = (l_1146[1] = (safe_mul_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(g_229, (((safe_mod_func_uint8_t_u_u((((5L > (p_190 , ((l_230[1] = l_203) | g_946[1][0][4]))) | 0x4CB0L) || g_704[0]), g_1082)) ^ 0x19CDA262DA6AB176LL) != l_1175[0]))) < l_1146[g_541.f0]), p_190)));
            }
            l_1146[g_725] = ((l_1146[g_725] <= (((safe_unary_minus_func_int32_t_s((((safe_mul_func_int16_t_s_s(((safe_div_func_int8_t_s_s((safe_div_func_uint8_t_u_u(l_1146[0], (safe_mod_func_int64_t_s_s(0x24C578060D84A43FLL, l_230[0])))), 0x9BL)) > l_236), l_1194)) , 0UL) <= p_190))) < (-1L)) <= 0x7A90D696C140D1A4LL)) && (-9L));
            for (g_523 = 0; (g_523 <= 1); g_523 += 1)
            { 
                int32_t l_1205 = 0x3978B64FL;
                int i, j, k;
                l_1205 &= (safe_lshift_func_int16_t_s_u((0x9784L || ((safe_lshift_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(0x4AE5FE0EL, (safe_mul_func_int8_t_s_s(g_946[(g_725 + 1)][g_725][(g_725 + 2)], ((safe_rshift_func_uint16_t_u_u((((l_1146[0] = l_219) | l_1157[0]) | l_1157[1]), g_946[(g_725 + 1)][g_725][(g_725 + 2)])) == 4UL))))), p_191)) != l_1175[1])), 1));
                if (g_725)
                    goto lbl_1206;
                g_969[3] = ((4294967295UL <= ((safe_mod_func_int8_t_s_s((((((safe_mod_func_uint32_t_u_u(l_237.f0, (safe_rshift_func_int8_t_s_u((safe_sub_func_int16_t_s_s((safe_mul_func_int32_t_s_s(0x09182BD3L, (g_71[0][1][3] >= l_236))), 0xF80AL)), 2)))) >= 0x224F25DAL) <= g_969[1]) > 0x2BCB943D82D33A2FLL) ^ 0L), 0x23L)) >= g_542.f0)) ^ 0x89FF5C02C04F6028LL);
            }
        }
    }
    return l_1148;
}



static int8_t  func_207(int32_t  p_208, uint32_t  p_209, uint64_t  p_210, uint64_t  p_211, union U0  p_212)
{ 
    uint32_t l_238 = 4294967295UL;
    union U1 l_250 = {0UL};
    int32_t l_1129 = 0x1A7F1540L;
    l_238 = g_134;
    if (l_238)
    { 
        uint16_t l_255 = 0UL;
        int32_t l_1128 = (-1L);
        for (g_182 = 1; (g_182 >= 0); g_182 -= 1)
        { 
            uint32_t l_1127 = 18446744073709551615UL;
            g_969[1] = (((l_1129 = func_213((l_1128 = (safe_mod_func_int64_t_s_s((0x33L ^ (safe_sub_func_uint64_t_u_u((func_244(l_238, l_250, func_251(((g_14.f0 <= l_250.f0) , p_209), l_255, g_182), p_212.f0, l_238) > p_210), p_210))), l_1127))), g_927, l_255)) && l_255) == 0xE9E6734CL);
            for (g_591 = 1; (g_591 >= 0); g_591 -= 1)
            { 
                int32_t l_1131 = 0L;
                int i, j;
                l_1131 = (!g_239[g_182][g_182]);
            }
        }
        if ((g_592 <= (((safe_unary_minus_func_int8_t_s((safe_rshift_func_int16_t_s_u(((safe_mod_func_uint8_t_u_u((p_212.f0 = (safe_add_func_int64_t_s_s((~(safe_lshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u(p_209, (g_457[0][3][1] == (g_480 = p_209)))), p_212.f0))), p_211))), l_1129)) >= 0xE2L), p_211)))) & p_210) && 0x9FC8L)))
        { 
            for (g_607 = 16; (g_607 >= 9); --g_607)
            { 
                return p_210;
            }
            return g_24;
        }
        else
        { 
            return g_591;
        }
    }
    else
    { 
        g_969[3] = 0x43C486D0L;
    }
    return p_208;
}



static int32_t  func_213(const uint32_t  p_214, int32_t  p_215, uint16_t  p_216)
{ 
    int32_t l_231 = 0x286A6E12L;
    int64_t l_234 = (-2L);
    int32_t l_235 = 0xA2E113F5L;
    p_215 = (p_216 && func_220(l_231, ((((l_235 = func_220((g_24 , ((l_234 = (0x06L < 0UL)) <= 0xEAL)), g_134, p_216, l_231, l_231)) ^ 0UL) , g_104.f0) , 18446744073709551615UL), p_215, g_71[0][1][0], l_231));
    return g_71[0][0][1];
}



static uint16_t  func_220(uint32_t  p_221, uint64_t  p_222, const uint64_t  p_223, int8_t  p_224, uint16_t  p_225)
{ 
    uint16_t l_226 = 65529UL;
    l_226++;
    return l_226;
}



static uint8_t  func_244(int64_t  p_245, union U1  p_246, union U1  p_247, uint32_t  p_248, int64_t  p_249)
{ 
    uint64_t l_1124 = 1UL;
    int32_t l_1125 = 0x35BE258FL;
    for (g_870 = 0; (g_870 < 30); g_870 = safe_add_func_uint8_t_u_u(g_870, 1))
    { 
        uint8_t l_1108 = 0x56L;
        l_1108--;
    }
    g_1126 = (safe_lshift_func_uint16_t_u_s(0UL, ((p_247.f0 || ((safe_lshift_func_int8_t_s_u((g_308 , ((safe_div_func_uint16_t_u_u((g_457[0][3][1] = (l_1125 = ((safe_mul_func_int16_t_s_s(((~(((g_523 = (safe_div_func_int32_t_s_s((g_969[3] = 0xCC036088L), l_1124))) == l_1124) & 1UL)) != g_328), g_1082)) > 0x68L))), 0xB82AL)) | p_248)), g_229)) >= (-1L))) & l_1124)));
    return p_248;
}



static union U1  func_251(uint8_t  p_252, uint64_t  p_253, int16_t  p_254)
{ 
    uint16_t l_278[3][5] = {{0x71E2L,65535UL,0x7879L,0x4ADCL,0x7879L},{0x7879L,0x7879L,0x0709L,0x4ADCL,0xC286L},{65535UL,0x71E2L,0x71E2L,65535UL,0x7879L}};
    int32_t l_931 = 0x696B6E9BL;
    int8_t l_932 = (-1L);
    int32_t l_948 = 0x3D511CD5L;
    int32_t l_977 = 0x4683590FL;
    int32_t l_980 = 0x3C8F50BCL;
    int32_t l_991 = 0x6B44E91CL;
    int32_t l_992 = (-10L);
    union U1 l_1008 = {0x4FB33DAC6BA5699BLL};
    const int8_t l_1030 = (-1L);
    int i, j;
    l_948 &= (safe_mul_func_int8_t_s_s(func_258(func_263(((safe_rshift_func_uint16_t_u_s(g_14.f0, 13)) , (safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(func_213(((l_931 = func_275((g_14.f0 , l_278[2][4]), l_278[1][3])) && g_14.f0), l_278[2][4], g_927), g_71[1][1][2])), 0xA9L))), l_932, p_254, p_252, g_14), l_932, p_253, l_278[2][4]), 0xC5L));
    for (g_523 = 0; (g_523 >= (-11)); g_523 = safe_sub_func_int32_t_s_s(g_523, 7))
    { 
        uint64_t l_951 = 0x52BD86AFA23F84AELL;
        int32_t l_971 = 0x2EF5B6FFL;
        int32_t l_976 = 0x1ABF2959L;
        int32_t l_978 = 0xD5356A86L;
        int32_t l_983 = 0x30CE9AF5L;
        uint8_t l_984[3];
        int32_t l_989 = 1L;
        int32_t l_990[3];
        uint32_t l_993 = 0UL;
        int32_t l_1002 = 0xF866C8C4L;
        int i;
        for (i = 0; i < 3; i++)
            l_984[i] = 250UL;
        for (i = 0; i < 3; i++)
            l_990[i] = 1L;
        --l_951;
        for (g_229 = 0; (g_229 <= 1); g_229 += 1)
        { 
            uint16_t l_966 = 65535UL;
            int32_t l_970 = 0xF76BF01CL;
            int32_t l_973 = (-9L);
            int32_t l_982 = 4L;
            int32_t l_988[3][4] = {{(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L)}};
            union U0 l_1003[2][3][2] = {{{{6UL},{0x96L}},{{6UL},{6UL}},{{0x96L},{6UL}}},{{{6UL},{0x96L}},{{6UL},{6UL}},{{0x96L},{6UL}}}};
            union U1 l_1004 = {0x9694E8B6CB277D4DLL};
            int i, j, k;
            if ((l_931 = ((safe_rshift_func_uint16_t_u_u((l_966 ^= (((safe_mod_func_int64_t_s_s(0xADEE50C0E8AA3B91LL, (safe_rshift_func_uint8_t_u_u(((((safe_unary_minus_func_int8_t_s(((safe_rshift_func_uint16_t_u_u(((0xBDB3L != g_725) > (safe_unary_minus_func_uint16_t_u((safe_add_func_uint64_t_u_u(g_796, p_252))))), p_254)) , p_254))) || 1UL) && p_252) && p_253), 0)))) <= 0xD2FAL) == p_254)), p_252)) ^ p_254)))
            { 
                int32_t l_972[5][4][1] = {{{0xAB4F38CBL},{0L},{0xAB4F38CBL},{0L}},{{0xAB4F38CBL},{0L},{0xAB4F38CBL},{0L}},{{0xAB4F38CBL},{0L},{0xAB4F38CBL},{0L}},{{0xAB4F38CBL},{0L},{0xAB4F38CBL},{0L}},{{0xAB4F38CBL},{0L},{0xAB4F38CBL},{0L}}};
                int32_t l_974 = 1L;
                int32_t l_975 = (-1L);
                int32_t l_979 = 0L;
                int32_t l_981 = 0xA5B43B9FL;
                int32_t l_987[5][4] = {{0x067DA672L,0x067DA672L,0x8E6EC3A9L,0x8E6EC3A9L},{0x067DA672L,0x067DA672L,0x8E6EC3A9L,0x8E6EC3A9L},{0x067DA672L,0x067DA672L,0x8E6EC3A9L,0x8E6EC3A9L},{0x067DA672L,0x067DA672L,0x8E6EC3A9L,0x8E6EC3A9L},{0x067DA672L,0x067DA672L,0x8E6EC3A9L,0x8E6EC3A9L}};
                int i, j, k;
                --l_984[0];
                l_993--;
                l_970 &= (l_992 = ((safe_unary_minus_func_int32_t_s((((((safe_sub_func_uint8_t_u_u(p_253, (~0UL))) != ((((safe_rshift_func_int8_t_s_u(l_976, 0)) > l_1002) || 1UL) == l_951)) , 1UL) , l_1003[1][2][0]) , p_252))) > g_239[0][0]));
            }
            else
            { 
                return l_1004;
            }
            for (l_970 = 1; (l_970 >= 0); l_970 -= 1)
            { 
                int i, j, k;
                ++g_1005;
                l_980 = g_457[l_970][(l_970 + 1)][l_970];
            }
        }
        return l_1008;
    }
    for (g_928 = 4; (g_928 != 22); g_928++)
    { 
        const uint16_t l_1029[1] = {0xEC38L};
        uint32_t l_1056 = 0x9253CDBFL;
        int32_t l_1062 = 0xA2C69B3CL;
        union U1 l_1080 = {18446744073709551615UL};
        int i;
        if (((safe_mul_func_int16_t_s_s((l_931 &= ((safe_lshift_func_int16_t_s_u(((safe_lshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u(((((((safe_mod_func_int16_t_s_s((safe_div_func_uint8_t_u_u(246UL, ((safe_mod_func_int64_t_s_s(((0x6D70EA3EL <= (safe_div_func_int64_t_s_s((((p_254 = (((l_1029[0] < g_336) , p_252) < g_473)) != g_967[1][0][0]) | l_1030), l_991))) < p_252), p_253)) ^ 6UL))), l_1029[0])) ^ 65535UL) == (-10L)) < 0xF90EEA8EL) ^ p_252) ^ g_1005), g_182)), g_577)), p_252)) && p_254), 14)) || p_254)), 65527UL)) > g_969[1]))
        { 
            const union U1 l_1041 = {0x982AC0DE20CBC915LL};
            int32_t l_1043 = (-1L);
            for (l_932 = 0; (l_932 < (-18)); l_932--)
            { 
                const int16_t l_1042[3][2][2] = {{{1L,9L},{0x6AAAL,0x6AAAL}},{{0x6AAAL,9L},{1L,(-10L)}},{{9L,(-10L)},{1L,9L}}};
                int i, j, k;
                l_1043 &= (safe_add_func_int64_t_s_s((((((safe_div_func_int32_t_s_s(l_1029[0], (((safe_add_func_uint16_t_u_u(65527UL, (safe_mul_func_uint8_t_u_u((p_252 = (((l_1041 , ((l_1008 , 0x1DL) >= p_252)) <= g_614[1][0][0]) | p_253)), g_14.f0)))) > g_597[0][3]) ^ g_523))) | 1UL) , p_254) ^ l_1042[1][1][0]) , g_795), 9L));
                l_1043 ^= 0x8E5D746EL;
            }
            l_948 ^= (-9L);
        }
        else
        { 
            uint8_t l_1061[5];
            int i;
            for (i = 0; i < 5; i++)
                l_1061[i] = 0x98L;
            for (g_796 = 0; (g_796 <= 22); g_796++)
            { 
                int16_t l_1046 = 0x0FBAL;
                l_1046 |= l_1008.f0;
            }
            if (g_725)
            { 
                g_969[3] = (safe_add_func_int16_t_s_s(((((g_725 > ((safe_rshift_func_int16_t_s_s((0x4CL != (safe_sub_func_int8_t_s_s((((((((((~((g_927 > (l_977 = (safe_div_func_int8_t_s_s((g_523 >= p_252), l_1056)))) > g_542.f0)) < 0x4BDAD7E6CF7CFFADLL) & l_1029[0]) | p_252) == g_328) ^ g_542.f0) , g_229) | g_968) > 0x6FB5E9BD16E02F8FLL), 7UL))), l_1029[0])) != p_254)) > g_457[0][4][1]) , 65533UL) <= p_254), g_591));
                g_523 = (l_1062 = (l_1029[0] <= ((((g_885 = ((g_614[3][3][0] = 0x2EA1L) > ((safe_div_func_uint16_t_u_u(p_253, (safe_mod_func_int64_t_s_s(p_253, l_1029[0])))) || l_1061[2]))) <= l_991) && 0x2FL) <= 0xFBDCL)));
                if (g_452)
                    continue;
            }
            else
            { 
                g_523 = (p_252 | (safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(g_460[0], 4)), 1)), ((((!(p_253--)) , p_252) , ((0x83AA1088L > g_457[0][2][0]) ^ 0L)) >= g_328))));
            }
        }
        l_931 = (l_1062 = (safe_rshift_func_int16_t_s_u(0x6BD1L, (0x34L <= (0x33014DDAL > l_948)))));
        for (g_541.f0 = 0; (g_541.f0 <= 0); g_541.f0 += 1)
        { 
            int16_t l_1081[3];
            uint32_t l_1093 = 0x012CE8C8L;
            int32_t l_1103 = 0L;
            int i;
            for (i = 0; i < 3; i++)
                l_1081[i] = 0x260CL;
            g_1082 &= ((safe_add_func_int64_t_s_s((l_992 , (((safe_add_func_int16_t_s_s((((l_1080 , ((p_253 || p_252) && l_1081[1])) != g_452) < l_1081[1]), 0x6E81L)) >= l_1056) >= g_480)), p_254)) == g_969[3]);
            for (g_335 = 0; (g_335 >= 0); g_335 -= 1)
            { 
                int32_t l_1087 = (-6L);
                int i, j, k;
                l_1093 = (2L > (7UL >= (((safe_sub_func_uint16_t_u_u(((((safe_sub_func_uint16_t_u_u((g_614[3][3][0]--), (((+(g_555 &= ((((safe_lshift_func_uint8_t_u_s((l_1081[1] == (((l_1056 , p_253) && g_967[1][0][0]) & 0x207CD332L)), g_969[3])) & p_253) , p_254) >= 0x138CEB85L))) != g_563) <= g_607))) , g_71[1][2][3]) | p_253) && 0x0FL), p_254)) || 0UL) , g_182)));
                if (l_278[2][4])
                    continue;
                l_1062 |= ((safe_sub_func_uint64_t_u_u((safe_sub_func_int32_t_s_s(l_1008.f0, (g_968 || (!(0x9AL ^ (l_992 = (((safe_rshift_func_uint16_t_u_u((safe_div_func_uint16_t_u_u((g_452++), (g_457[1][0][1] ^= ((0xA7B8C8D204B47DB5LL || p_252) ^ (-1L))))), 15)) & p_254) ^ 255UL))))))), g_967[(g_541.f0 + 1)][g_541.f0][g_541.f0])) > g_928);
            }
        }
    }
    return l_1008;
}



static int8_t  func_258(union U0  p_259, uint32_t  p_260, const uint32_t  p_261, int8_t  p_262)
{ 
    return g_563;
}



static union U0  func_263(uint64_t  p_264, int32_t  p_265, uint8_t  p_266, uint64_t  p_267, union U0  p_268)
{ 
    uint8_t l_945 = 0xE8L;
    int32_t l_947 = (-1L);
    l_947 = ((safe_lshift_func_int8_t_s_s(p_267, 4)) , (safe_lshift_func_int8_t_s_u(p_265, (safe_rshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s((safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(1UL, l_945)), g_871)), g_946[1][0][4])) ^ (-9L)), 7)))));
    return p_268;
}



static int32_t  func_275(int64_t  p_276, uint16_t  p_277)
{ 
    uint64_t l_279[3][2];
    int32_t l_280 = 4L;
    int64_t l_884[5];
    int32_t l_897[2][5][1] = {{{9L},{2L},{9L},{2L},{9L}},{{2L},{9L},{2L},{9L},{2L}}};
    union U1 l_916 = {0xD54A946F482B1340LL};
    union U1 l_917 = {0x0A2CD494C50F03CCLL};
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_279[i][j] = 0x6E628875917A22F1LL;
    }
    for (i = 0; i < 5; i++)
        l_884[i] = (-1L);
lbl_898:
    l_280 = l_279[2][1];
    for (l_280 = 10; (l_280 != 10); l_280 = safe_add_func_uint64_t_u_u(l_280, 7))
    { 
        const uint8_t l_298[4] = {1UL,1UL,1UL,1UL};
        int32_t l_882 = 0x742BEAE5L;
        union U1 l_915 = {4UL};
        int32_t l_925[5];
        int i;
        for (i = 0; i < 5; i++)
            l_925[i] = (-10L);
        for (g_104.f0 = 0; (g_104.f0 <= 1); g_104.f0 += 1)
        { 
            union U0 l_297 = {0x4BL};
            int32_t l_883 = 8L;
            int i, j;
            l_883 = (l_882 ^= (((l_297 = func_283(g_239[g_104.f0][(g_104.f0 + 1)], func_287(((safe_lshift_func_uint8_t_u_u((func_291(g_239[g_104.f0][g_104.f0], g_239[g_104.f0][g_104.f0], (func_213(g_71[0][0][1], p_276, p_277) , 0xC008CE35L), l_297, l_298[3]) == 1L), 3)) == (-3L))), p_276)) , 1L) > p_276));
            for (g_448 = 1; (g_448 >= 0); g_448 -= 1)
            { 
                --g_885;
                return g_590;
            }
        }
        if ((safe_lshift_func_uint8_t_u_s(p_276, 3)))
        { 
            uint32_t l_894 = 0UL;
            if (((safe_mul_func_uint16_t_u_u(((g_607 = (l_298[3] ^ (safe_rshift_func_int8_t_s_u(g_704[1], l_894)))) , (((safe_mod_func_uint32_t_u_u(((l_894 && 18446744073709551613UL) >= l_894), l_279[2][1])) > 0UL) >= l_279[0][0])), p_277)) || p_277))
            { 
                if (l_894)
                    break;
                l_897[0][2][0] = g_335;
            }
            else
            { 
                if (l_280)
                    goto lbl_898;
            }
            for (g_314 = 2; (g_314 <= 16); g_314 = safe_add_func_uint64_t_u_u(g_314, 8))
            { 
                int64_t l_901 = 1L;
                l_901 |= p_277;
            }
            g_523 &= p_277;
        }
        else
        { 
            int8_t l_902 = 7L;
            l_897[1][4][0] ^= (g_523 &= l_902);
        }
        for (g_725 = 0; (g_725 < 5); g_725 = safe_add_func_int64_t_s_s(g_725, 7))
        { 
            int16_t l_920 = (-3L);
            if ((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((l_897[0][4][0] = p_277), 6)), ((((safe_rshift_func_int8_t_s_s((safe_add_func_int32_t_s_s(p_277, ((((safe_lshift_func_int16_t_s_s((((l_917 = (l_916 = l_915)) , (safe_rshift_func_int16_t_s_u(l_884[3], 7))) | g_597[0][3]), 13)) == g_578) ^ g_24) > 0x8637L))), 7)) <= p_277) | p_277) | 0UL))))
            { 
                return p_277;
            }
            else
            { 
                l_920 ^= p_276;
            }
            if ((((safe_unary_minus_func_uint16_t_u(g_871)) | (safe_sub_func_uint64_t_u_u((func_421(g_239[1][0], g_104, p_276, g_182) , 0x2A2B2E422E0EE37ALL), 0x0FB5DF2AC1516685LL))) || 0x2B6122386F98635ALL))
            { 
                int16_t l_924 = (-3L);
                if (g_590)
                    goto lbl_898;
                if (l_298[0])
                    continue;
                l_924 = g_591;
            }
            else
            { 
                if (l_279[2][1])
                    break;
            }
            g_928--;
        }
    }
    return g_328;
}



static union U0  func_283(int32_t  p_284, const union U0  p_285, int32_t  p_286)
{ 
    int16_t l_338 = 0xB0AAL;
    union U1 l_357 = {18446744073709551615UL};
    union U0 l_358 = {0xF2L};
    int32_t l_877[3][5][1];
    int32_t l_881 = (-1L);
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
                l_877[i][j][k] = (-10L);
        }
    }
    l_881 = (safe_unary_minus_func_int8_t_s((l_877[2][1][0] = (l_338 != (safe_mod_func_int8_t_s_s((func_341(func_346(func_213(g_229, (safe_sub_func_uint8_t_u_u((safe_div_func_int64_t_s_s(((func_352((l_338 , 0x67L), p_285, l_357, l_358) , p_284) , p_285.f0), p_286)), l_357.f0)), g_71[0][0][1])), p_285.f0, l_877[2][1][0], p_286) , l_877[2][1][0]), g_795))))));
    return p_285;
}



static const union U0  func_287(uint64_t  p_288)
{ 
    return g_14;
}



static int8_t  func_291(uint32_t  p_292, uint8_t  p_293, int32_t  p_294, union U0  p_295, const uint32_t  p_296)
{ 
    int64_t l_299[2][4] = {{0xA8CD555FCFD5121ELL,0L,0xA8CD555FCFD5121ELL,0L},{0xA8CD555FCFD5121ELL,0L,0xA8CD555FCFD5121ELL,0L}};
    uint8_t l_307 = 255UL;
    uint32_t l_330[2];
    int i, j;
    for (i = 0; i < 2; i++)
        l_330[i] = 0x1B32DCA3L;
    for (p_293 = 0; (p_293 <= 1); p_293 += 1)
    { 
        g_308 = (l_299[1][1] || (((safe_unary_minus_func_int16_t_s((safe_sub_func_int64_t_s_s((safe_add_func_int64_t_s_s((safe_sub_func_int32_t_s_s(g_239[1][2], (l_307 <= 4294967294UL))), 0UL)), g_104.f0)))) < (-1L)) , p_292));
        for (g_308 = 0; (g_308 <= 1); g_308 += 1)
        { 
            uint8_t l_313 = 250UL;
            for (l_307 = 0; (l_307 <= 1); l_307 += 1)
            { 
                int32_t l_312[2][3][4] = {{{(-8L),0x3B81CEEBL,(-8L),0x3B81CEEBL},{(-8L),0x3B81CEEBL,(-8L),0x3B81CEEBL},{(-8L),0x3B81CEEBL,(-8L),0x3B81CEEBL}},{{(-8L),0x3B81CEEBL,(-8L),0x3B81CEEBL},{(-8L),0x3B81CEEBL,(-8L),0x3B81CEEBL},{(-8L),0x3B81CEEBL,(-8L),0x3B81CEEBL}}};
                int i, j, k;
                g_314 |= (safe_mul_func_uint16_t_u_u((l_299[p_293][(l_307 + 2)] | (+(l_312[0][1][2] = g_14.f0))), (l_313 &= 65530UL)));
            }
        }
    }
    for (p_295.f0 = 0; (p_295.f0 <= 1); p_295.f0 += 1)
    { 
        uint8_t l_319 = 0x2BL;
        int32_t l_327[1][1];
        const int8_t l_329 = (-3L);
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_327[i][j] = 0x016EBDA9L;
        }
        l_330[0] = (safe_sub_func_uint16_t_u_u(g_24, ((func_220(g_182, ((safe_lshift_func_int8_t_s_u(((g_328 = (l_319 , ((l_327[0][0] |= ((safe_sub_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((p_293 = (!((safe_mod_func_uint32_t_u_u(p_295.f0, l_307)) == l_319))), g_182)), l_299[0][3])) && g_134)) > g_308))) ^ l_319), g_239[0][2])) , g_134), l_329, g_14.f0, l_319) | l_319) , p_296)));
        for (p_293 = 0; (p_293 <= 1); p_293 += 1)
        { 
            int i, j;
            g_335 = (safe_mod_func_int32_t_s_s((safe_add_func_uint32_t_u_u(l_299[p_295.f0][p_293], (p_296 ^ func_213(l_330[1], g_71[0][2][0], g_328)))), p_293));
        }
    }
    g_336 = l_330[0];
    return l_299[0][3];
}



static int16_t  func_341(union U1  p_342, uint32_t  p_343, int16_t  p_344, uint64_t  p_345)
{ 
    int8_t l_880 = 0xE5L;
    for (g_871 = (-3); (g_871 == 26); g_871 = safe_add_func_uint8_t_u_u(g_871, 5))
    { 
        return g_541.f0;
    }
    return l_880;
}



static union U1  func_346(int64_t  p_347)
{ 
    const uint16_t l_875 = 0UL;
    int32_t l_876 = 0xC1C82289L;
    l_876 = (safe_add_func_uint32_t_u_u(0xB07B7CA4L, l_875));
    return g_104;
}



static uint16_t  func_352(int8_t  p_353, union U0  p_354, union U1  p_355, union U0  p_356)
{ 
    int32_t l_371 = (-1L);
    int32_t l_372 = (-4L);
    int32_t l_378 = 0x4B6C8C4DL;
    int64_t l_872[5][1] = {{0x986043964D8535DALL},{(-1L)},{0x986043964D8535DALL},{(-1L)},{0x986043964D8535DALL}};
    int i, j;
    g_871 = (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s((g_14.f0 ^ (func_365((safe_div_func_uint16_t_u_u(((safe_mod_func_int8_t_s_s(g_134, (((func_213(((((l_372 &= l_371) , (safe_mul_func_uint16_t_u_u((!(p_353 = (safe_sub_func_int16_t_s_s(((((l_372 = (0UL && l_372)) == g_239[0][1]) == l_371) | 0x3A8AAE3DL), l_371)))), p_355.f0))) , p_354.f0) >= g_335), l_371, l_378) != l_371) | g_328) & g_71[0][2][1]))) & l_371), g_336))) ^ p_356.f0)), 0x6AL)) , g_229), 3)), g_336));
    g_523 = l_872[0][0];
    return p_355.f0;
}



static int32_t  func_365(uint8_t  p_366)
{ 
    int8_t l_397[4] = {(-1L),(-1L),(-1L),(-1L)};
    const union U0 l_806 = {0x3BL};
    int8_t l_867 = 0L;
    int i;
    g_870 |= func_379((safe_sub_func_int8_t_s_s((safe_unary_minus_func_uint64_t_u(((p_366 <= (safe_sub_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u(((safe_div_func_int16_t_s_s(((safe_div_func_uint64_t_u_u((((safe_lshift_func_uint16_t_u_u(l_397[2], 9)) , func_398(func_404(func_287(p_366)), g_71[0][0][1], l_806, g_14, g_335)) , 0xA0FE4CBD127EF2E9LL), 0x8B73A5177CF2D83CLL)) < g_104.f0), p_366)) == p_366), l_806.f0)), l_806.f0))) ^ l_397[3]))), l_806.f0)), g_182, l_867, g_104.f0);
    return l_397[2];
}



static int32_t  func_379(int32_t  p_380, uint32_t  p_381, int32_t  p_382, int64_t  p_383)
{ 
    g_523 = g_452;
    g_523 = ((--g_796) == (-1L));
    return g_104.f0;
}



static const union U0  func_398(union U1  p_399, int32_t  p_400, const union U0  p_401, union U0  p_402, uint32_t  p_403)
{ 
    uint32_t l_809 = 0x3C893D89L;
    int32_t l_821 = (-4L);
    int32_t l_836 = 0x4B3F3EEAL;
    for (g_335 = 0; (g_335 <= 0); g_335 += 1)
    { 
        int32_t l_810 = 0x5B746D05L;
        int32_t l_814 = 2L;
        int64_t l_846 = 0x44248F9BC9D43066LL;
        int i;
        l_814 &= ((g_460[g_335] == (safe_mod_func_uint32_t_u_u((((l_810 = l_809) <= (~(p_399.f0 ^= g_561))) & (safe_sub_func_int8_t_s_s(0x05L, p_401.f0))), 0x386C42F3L))) <= g_460[g_335]);
        for (g_328 = 0; (g_328 <= 0); g_328 += 1)
        { 
            int i, j;
            if (((((safe_lshift_func_int8_t_s_s((safe_div_func_int64_t_s_s(((l_810 = (g_597[g_335][(g_328 + 1)] > (safe_sub_func_uint32_t_u_u(g_597[g_328][(g_328 + 3)], (l_821 = 4L))))) , ((g_523 = (safe_add_func_uint32_t_u_u(g_239[(g_328 + 1)][(g_335 + 1)], g_460[g_328]))) == l_810)), l_809)), g_597[g_335][(g_328 + 1)])) , 0x8346L) <= 2L) ^ (-1L)))
            { 
                uint32_t l_835 = 0xDF583039L;
                int32_t l_837 = 9L;
                l_837 = (l_836 ^= (safe_sub_func_int64_t_s_s((g_577 &= ((safe_mul_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((g_460[g_335] | (p_403 = 0x17CB2DE0L)), (safe_sub_func_int8_t_s_s(((!(safe_rshift_func_uint16_t_u_s((p_400 || ((l_809 != l_821) , 0x4DC9AE86E7364225LL)), p_400))) <= 18446744073709551608UL), 0x61L)))), l_835)) == p_402.f0)), 0x21BCFB39EDF9B02ALL)));
                g_523 = l_836;
            }
            else
            { 
                int64_t l_847 = 0L;
                l_836 |= ((((safe_rshift_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u(0x2B0800DAFAC68343LL, l_814)) & (safe_add_func_int8_t_s_s(g_460[g_335], ((safe_mul_func_uint8_t_u_u(g_577, p_399.f0)) == g_597[g_335][(g_328 + 1)])))), l_846)) < 0x47L) >= p_399.f0) >= l_847);
                l_836 ^= ((safe_mul_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u(((safe_unary_minus_func_int8_t_s((safe_div_func_uint16_t_u_u((g_704[0] & (safe_div_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_u((g_104 , (safe_rshift_func_int16_t_s_u((g_590 = g_597[g_328][(g_328 + 3)]), 13))), g_480)), p_399.f0)), g_555))), l_810)))) || 65535UL), p_399.f0)) == g_308), 0x7E1EL)) & (-4L));
            }
            for (l_836 = 0; (l_836 >= 0); l_836 -= 1)
            { 
                uint8_t l_863 = 0xD3L;
                int i, j;
                g_523 = ((l_821 = (g_597[l_836][g_335] = (0x9FE74D23L == (((l_810 = g_71[0][0][1]) , ((g_308 = g_134) < p_402.f0)) < l_863)))) || g_597[g_335][(g_328 + 1)]);
            }
        }
        for (g_578 = 0; g_578 < 4; g_578 += 1)
        {
            for (g_607 = 0; g_607 < 5; g_607 += 1)
            {
                for (p_400 = 0; p_400 < 1; p_400 += 1)
                {
                    g_614[g_578][g_607][p_400] = 0x492AL;
                }
            }
        }
        for (g_577 = 0; (g_577 <= 1); g_577 += 1)
        { 
            for (g_448 = 0; (g_448 >= 0); g_448 -= 1)
            { 
                uint8_t l_864[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_864[i] = 255UL;
                --l_864[1];
            }
        }
    }
    return g_542;
}



static union U1  func_404(union U0  p_405)
{ 
    int64_t l_601 = 0L;
    int32_t l_751 = 0x3E4FB458L;
    for (g_314 = 0; (g_314 != 42); g_314 = safe_add_func_uint32_t_u_u(g_314, 7))
    { 
        uint16_t l_412 = 0UL;
        union U1 l_426 = {0xCBCB4272C5433B60LL};
        int32_t l_748[1][4] = {{0x1FBF82BCL,0x1FBF82BCL,0x1FBF82BCL,0x1FBF82BCL}};
        int i, j;
        l_748[0][2] = (safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(l_412, (safe_mul_func_int16_t_s_s(func_220((g_336 , p_405.f0), func_415(func_421(g_335, l_426, l_412, p_405.f0), l_601, g_239[0][1], g_577, g_314), l_601, g_591, p_405.f0), p_405.f0)))), l_412));
    }
    if ((0x6AL < (l_751 = ((safe_rshift_func_int16_t_s_u((g_452 || g_607), 11)) < (-1L)))))
    { 
        int8_t l_756 = 4L;
        g_523 = p_405.f0;
        l_751 = (g_314 || ((0xF36BL != ((g_457[0][3][1] = (safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(l_756, ((safe_sub_func_uint64_t_u_u(((safe_add_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((g_704[0] != l_751), p_405.f0)), g_328)) | 0x5B88F1BCL), p_405.f0)) != g_457[0][3][1]))), 0xA4073B80C8647906LL))) , g_577)) , 0UL));
    }
    else
    { 
        const int32_t l_768 = 7L;
        int32_t l_769 = 0xDF2CCA17L;
        union U1 l_805 = {0x1894A5648E4A59FDLL};
        if (g_597[0][0])
        { 
            uint16_t l_776 = 65535UL;
            for (g_725 = 20; (g_725 == 28); g_725++)
            { 
                uint8_t l_767 = 0x28L;
                int32_t l_782[3][1][1];
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_782[i][j][k] = 0x6782EF53L;
                    }
                }
                l_769 = ((safe_add_func_uint16_t_u_u(l_767, p_405.f0)) <= (l_768 != p_405.f0));
                l_782[0][0][0] = (~(((0xFBCA930CL <= (~((safe_mul_func_int8_t_s_s(l_776, (safe_rshift_func_int8_t_s_u(((!(safe_sub_func_int32_t_s_s((l_776 && (p_405.f0 , 18446744073709551612UL)), 0x2D063C3CL))) , p_405.f0), p_405.f0)))) != l_601))) | 0xD0D8L) <= 0L));
            }
            for (g_563 = 0; (g_563 <= 0); g_563 += 1)
            { 
                return g_104;
            }
        }
        else
        { 
            union U0 l_785 = {0x3CL};
            const int32_t l_792 = 0x60A1E180L;
            int32_t l_794 = 0xB4B3A25EL;
            uint64_t l_804 = 0xDA7586316DA471B6LL;
            for (g_591 = 0; (g_591 >= 25); g_591 = safe_add_func_uint8_t_u_u(g_591, 4))
            { 
                uint32_t l_793[5][2][4] = {{{18446744073709551615UL,0xACE29125L,0x1B0EB049L,0x9861E346L},{18446744073709551612UL,4UL,0x1ED204EBL,0x1ED204EBL}},{{0xD435CDE2L,0xD435CDE2L,18446744073709551611UL,18446744073709551615UL},{18446744073709551611UL,18446744073709551615UL,0x2AD04589L,0x3EE05F0EL}},{{0x3EE05F0EL,18446744073709551615UL,0xD435CDE2L,0x2AD04589L},{0xE50C411EL,18446744073709551615UL,0x469958DFL,0x3EE05F0EL}},{{18446744073709551615UL,18446744073709551615UL,0UL,18446744073709551615UL},{3UL,0xD435CDE2L,0x3438B407L,0x1ED204EBL}},{{0UL,4UL,0xACE29125L,0x9861E346L},{0x1ED204EBL,0xACE29125L,18446744073709551615UL,0x3438B407L}}};
                int i, j, k;
                l_751 = (((l_785 = p_405) , (g_457[1][1][0] , g_308)) < ((safe_add_func_int8_t_s_s(((l_769 = ((safe_rshift_func_int8_t_s_s(((safe_div_func_uint8_t_u_u(l_768, p_405.f0)) >= g_607), 6)) | l_792)) & (-10L)), l_793[3][0][0])) > g_591));
            }
            g_796++;
            for (g_314 = 0; (g_314 <= 1); g_314 += 1)
            { 
                l_769 = 0x1B5C6190L;
                g_523 = ((safe_sub_func_uint64_t_u_u(((safe_unary_minus_func_int16_t_s((safe_rshift_func_uint8_t_u_s((g_614[3][3][0] ^ (g_704[0] || l_751)), (255UL || l_794))))) >= 0x79F0L), g_460[0])) >= l_804);
                g_523 = l_792;
            }
        }
        return l_805;
    }
    return g_104;
}



static uint64_t  func_415(union U1  p_416, uint32_t  p_417, int8_t  p_418, uint16_t  p_419, uint32_t  p_420)
{ 
    union U0 l_606 = {0x4DL};
    uint32_t l_671 = 1UL;
    int16_t l_682 = 8L;
    int32_t l_683 = (-10L);
    int32_t l_709 = 0xAD4536AEL;
    for (g_328 = 13; (g_328 <= 53); g_328 = safe_add_func_uint64_t_u_u(g_328, 1))
    { 
        int64_t l_610 = 4L;
        int32_t l_615 = 0x92C4AB7DL;
        int32_t l_644 = 0x77D8DE58L;
        if (g_460[0])
        { 
            uint32_t l_611 = 0UL;
            int32_t l_642 = (-1L);
            if ((safe_sub_func_int32_t_s_s(((l_606 , g_607) ^ (g_614[3][3][0] = (safe_sub_func_uint8_t_u_u((l_611 = l_610), ((safe_sub_func_int64_t_s_s(((0L != 0xF5L) >= g_590), g_578)) , p_417))))), p_417)))
            { 
                return l_606.f0;
            }
            else
            { 
                uint32_t l_641[5][1][3] = {{{9UL,9UL,9UL}},{{1UL,1UL,1UL}},{{9UL,9UL,9UL}},{{1UL,1UL,1UL}},{{9UL,9UL,9UL}}};
                int32_t l_643 = (-9L);
                int i, j, k;
                g_523 ^= ((l_615 != (safe_mod_func_int64_t_s_s((l_644 &= (safe_mul_func_uint8_t_u_u(((((~((safe_rshift_func_uint8_t_u_u((p_416.f0 | ((g_308 = (g_577 ^= (safe_mod_func_uint64_t_u_u((safe_sub_func_int8_t_s_s(((((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((l_642 = (safe_add_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((l_641[1][0][2] = (safe_rshift_func_int8_t_s_s((((g_24 & (g_597[0][3] ^= 0x26L)) ^ p_420) != g_607), 7))), g_71[0][0][1])), l_615)) ^ l_611), p_418)), g_563))), l_606.f0)), p_416.f0)) , 0x7428L) , p_419) != p_419), g_607)), l_615)))) > l_643)), g_590)) != g_104.f0)) > g_182) < p_418) || l_606.f0), l_615))), l_611))) < 4294967295UL);
                if (l_641[1][0][2])
                    continue;
            }
        }
        else
        { 
            uint32_t l_669 = 0xF11D21E9L;
            int32_t l_670 = 0xE3D81884L;
            int64_t l_710 = (-1L);
            g_523 = (((safe_rshift_func_uint16_t_u_s((l_644 > (safe_mod_func_uint16_t_u_u(p_419, (((safe_div_func_int32_t_s_s((!(((safe_sub_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s((safe_add_func_int64_t_s_s(((((((safe_sub_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((safe_add_func_uint8_t_u_u((g_480 && ((safe_mul_func_uint8_t_u_u(((safe_add_func_int32_t_s_s((l_670 &= (+l_669)), g_229)) < 0L), g_591)) != p_418)), 0x43L)) <= l_606.f0), 0xF1C5D5DF71B75FA6LL)), l_669)) == g_590) , g_541.f0) < p_416.f0) , l_671) != l_669), 0x56C6CD4D1F397B27LL)), 1L)) || p_418), l_671)) & l_671) ^ g_71[0][3][2])), 0x72C395E7L)) | g_473) , l_644)))), l_615)) >= p_420) < p_420);
            l_683 = (safe_sub_func_uint32_t_u_u(l_670, (safe_add_func_int32_t_s_s((safe_mod_func_int8_t_s_s((safe_mod_func_int32_t_s_s((((safe_rshift_func_uint16_t_u_u(p_417, 10)) , p_418) < l_682), 0x4A0A185AL)), 0x8DL)), g_229))));
            g_523 ^= (p_417 >= ((safe_rshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((((safe_rshift_func_uint16_t_u_s(0x7FFEL, 14)) , ((safe_lshift_func_uint16_t_u_s((safe_div_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s(((safe_div_func_uint32_t_u_u((((safe_sub_func_uint32_t_u_u(((l_670 = ((++g_704[0]) > (0x1B0CL == (1UL > 5UL)))) , 0xEA6FD6B7L), 0xE5EF2AA0L)) & g_592) ^ p_418), l_709)) || l_644), 4)), 1L)), 0xF965L)), 255UL)), l_615)) | l_710)) > l_671), (-5L))), g_473)) || g_704[0]));
        }
        for (g_592 = 0; (g_592 <= 0); g_592 += 1)
        { 
            uint8_t l_722 = 0xF6L;
            int32_t l_723 = 0x94898641L;
            int32_t l_724 = 0x7FE9A1CBL;
            int i;
            if ((g_704[(g_592 + 1)] >= (!((+(1L && (0x89L == (safe_rshift_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((l_644 = ((safe_unary_minus_func_uint8_t_u((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(l_683, g_704[(g_592 + 1)])), 6)))) && 7UL)), 0x5071BD91L)), g_473))))) && g_704[(g_592 + 1)]))))
            { 
                union U0 l_730 = {0x22L};
                int32_t l_739[1][3][4] = {{{0x51ED6FAAL,0x51ED6FAAL,0x57BF5D30L,0x51ED6FAAL},{0x51ED6FAAL,0x2B9280CFL,0x2B9280CFL,0x51ED6FAAL},{0x2B9280CFL,0x51ED6FAAL,0x2B9280CFL,0x2B9280CFL}}};
                int i, j, k;
                if (l_722)
                    break;
                --g_725;
                l_739[0][2][1] |= ((safe_sub_func_uint16_t_u_u((l_730 , (safe_rshift_func_uint16_t_u_s((safe_div_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((g_104 , (((safe_div_func_int16_t_s_s(l_722, (g_104 , 1L))) ^ 8UL) ^ 0x1AL)), 0L)), 3UL)), 1))), 3L)) , l_730.f0);
            }
            else
            { 
                if (p_417)
                    break;
                l_683 &= (g_452 == (safe_div_func_int8_t_s_s((g_328 && p_416.f0), (5L || l_723))));
            }
        }
        for (g_555 = 5; (g_555 == (-26)); g_555 = safe_sub_func_uint8_t_u_u(g_555, 5))
        { 
            int16_t l_746 = 0xD242L;
            int64_t l_747[2];
            int i;
            for (i = 0; i < 2; i++)
                l_747[i] = 0xA50311C4F684961CLL;
            for (g_607 = 0; g_607 < 4; g_607 += 1)
            {
                for (l_671 = 0; l_671 < 5; l_671 += 1)
                {
                    for (l_644 = 0; l_644 < 1; l_644 += 1)
                    {
                        g_614[g_607][l_671][l_644] = 0x7881L;
                    }
                }
            }
            l_747[0] ^= (l_746 = (safe_sub_func_uint32_t_u_u(4294967290UL, 0xB0582FCEL)));
            l_644 = g_457[0][3][1];
        }
    }
    return p_416.f0;
}



static union U1  func_421(int64_t  p_422, union U1  p_423, int32_t  p_424, uint32_t  p_425)
{ 
    uint32_t l_434 = 0xA16B7DE6L;
    int32_t l_447 = 1L;
    int32_t l_470 = 0xD7F6A1A7L;
    int32_t l_471 = 0x6449BF79L;
    int32_t l_472 = 1L;
    if ((safe_lshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u((func_220((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_uint64_t_u(p_422)), 7)), l_434, l_434, (safe_sub_func_int64_t_s_s((l_447 = func_437(func_441((((p_422 , g_239[1][2]) ^ p_424) || 0x75E5BE3678092CFCLL), l_434, p_423.f0, p_423.f0, l_447), p_423.f0, l_434)), l_434)), l_434) & g_335), p_424)), 4)))
    { 
        int8_t l_496 = (-1L);
        int32_t l_497 = 0x4FB073FBL;
        l_447 = p_422;
        for (p_422 = 0; (p_422 <= 1); p_422 += 1)
        { 
            uint64_t l_461 = 18446744073709551615UL;
            int32_t l_466 = 3L;
            int32_t l_468 = 1L;
            l_461--;
            for (p_423.f0 = 0; (p_423.f0 <= 1); p_423.f0 += 1)
            { 
                int32_t l_467 = 0xCE192BC7L;
                int32_t l_469 = 0L;
                uint16_t l_483 = 0UL;
                int i, j;
                g_480 = ((safe_add_func_uint32_t_u_u((g_239[p_423.f0][p_423.f0] , (l_469 ^= (g_473--))), (((safe_rshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u(((l_467 >= p_424) >= g_104.f0), p_422)), l_468)) && 0xCB81C1D8L) | 0x8CC7A907L))) , (-1L));
                if (p_423.f0)
                    continue;
                l_483 = (safe_mod_func_int8_t_s_s((0x9423C260L | (((l_447 = g_473) , l_468) | 0xA0L)), 0x8AL));
            }
        }
        l_497 = (safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((g_71[0][0][1] | ((((safe_div_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(0xDF17730468DE327FLL, (safe_sub_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s((l_496 &= ((18446744073709551613UL ^ (((g_104 , g_134) && 0x5FL) || g_328)) && 4294967295UL)), 6)) ^ g_229), 7UL)))), g_457[0][3][1])) , g_239[0][1]) <= g_71[1][2][0]) | p_425)), 13)), 5UL));
    }
    else
    { 
        int8_t l_498 = 9L;
        int32_t l_499 = 0xF5CC839FL;
        p_424 = (((l_471 &= l_498) , ((g_460[0] |= (l_499 = g_457[1][2][1])) & l_472)) == (1L != l_498));
    }
    if (((safe_add_func_uint16_t_u_u(1UL, (safe_rshift_func_uint8_t_u_s(((safe_sub_func_int64_t_s_s(((safe_sub_func_int32_t_s_s(l_470, (safe_add_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u((((safe_mul_func_uint8_t_u_u(l_471, l_471)) == g_134) , 0UL), 0xA7BCFC9B87DF7D04LL)) <= g_314), g_182)))) < p_425), g_71[0][0][1])) && 18446744073709551607UL), l_472)))) , p_423.f0))
    { 
        uint64_t l_540[5][5] = {{0xAE0E397699D0BD61LL,5UL,0xAE0E397699D0BD61LL,5UL,0xAE0E397699D0BD61LL},{0x34A9AF0FEC2A3C25LL,0x34A9AF0FEC2A3C25LL,0x34A9AF0FEC2A3C25LL,0x34A9AF0FEC2A3C25LL,0x34A9AF0FEC2A3C25LL},{0xAE0E397699D0BD61LL,5UL,0xAE0E397699D0BD61LL,5UL,0xAE0E397699D0BD61LL},{0x34A9AF0FEC2A3C25LL,0x34A9AF0FEC2A3C25LL,0x34A9AF0FEC2A3C25LL,0x34A9AF0FEC2A3C25LL,0x34A9AF0FEC2A3C25LL},{0xAE0E397699D0BD61LL,5UL,0xAE0E397699D0BD61LL,5UL,0xAE0E397699D0BD61LL}};
        int16_t l_552 = 0xB84DL;
        int32_t l_576 = 0L;
        union U1 l_583 = {0x1679F912CC45B127LL};
        int32_t l_584 = 0xC40FE088L;
        uint64_t l_585 = 18446744073709551615UL;
        int i, j;
        for (p_422 = 0; (p_422 <= 25); p_422 = safe_add_func_uint16_t_u_u(p_422, 9))
        { 
            uint8_t l_536 = 0xAEL;
            if (p_425)
            { 
                uint8_t l_524 = 0x57L;
                int32_t l_537[5] = {1L,1L,1L,1L,1L};
                int i;
                p_424 = (((((safe_unary_minus_func_int32_t_s((safe_add_func_uint16_t_u_u(g_134, (safe_mul_func_uint16_t_u_u(0xDEFBL, (safe_mul_func_int16_t_s_s(g_460[0], (l_524 ^= (((g_523 = 4294967295UL) <= (-7L)) , g_452)))))))))) && 0x84E3L) , g_14) , 0xB8D20E8FBAA2C014LL) , p_424);
                l_537[3] &= (g_523 ^= (p_424 = ((safe_mod_func_int8_t_s_s(g_104.f0, (safe_sub_func_int32_t_s_s(g_14.f0, ((safe_lshift_func_int8_t_s_s((safe_mod_func_uint8_t_u_u((6L >= (safe_unary_minus_func_int8_t_s(((l_536 ^= (((safe_div_func_int16_t_s_s(l_524, p_425)) == g_24) == 5L)) < 1L)))), (-1L))), 7)) < 9L))))) || p_423.f0)));
                return p_423;
            }
            else
            { 
                return g_104;
            }
        }
        if ((((g_523 |= (7L | ((((safe_sub_func_int32_t_s_s(((l_540[2][1] == ((g_542 = (g_541 = g_14)) , ((l_447 = (((g_452 |= (g_134 , g_314)) <= p_423.f0) , l_540[0][1])) , g_182))) , p_422), l_540[2][1])) && 65535UL) & g_24) == 0xF21BAE7E86B31674LL))) , 65530UL) ^ p_423.f0))
        { 
            uint32_t l_549[4][4];
            int32_t l_562 = 1L;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 4; j++)
                    l_549[i][j] = 0UL;
            }
            p_424 = ((((((safe_div_func_int32_t_s_s(p_423.f0, (safe_sub_func_int64_t_s_s(((safe_div_func_int64_t_s_s((l_549[3][1] = g_541.f0), (((safe_div_func_uint64_t_u_u(l_552, (safe_mod_func_int32_t_s_s((g_71[0][0][2] ^ 0xA64CC767CEC86A8BLL), p_422)))) , g_480) , 18446744073709551613UL))) <= l_552), 0x7028839783EAC6F1LL)))) | g_555) == g_336) , p_423.f0) , 0L) , g_182);
            for (g_448 = (-12); (g_448 != (-9)); g_448++)
            { 
                return g_104;
            }
            for (g_541.f0 = 0; (g_541.f0 <= 1); g_541.f0 += 1)
            { 
                g_563 = (g_448 & (l_562 &= ((g_561 &= (+(safe_mul_func_uint8_t_u_u(p_423.f0, ((((g_523 = (-1L)) ^ ((g_555 = (0UL ^ g_71[1][0][1])) && g_480)) > 0x67L) | g_14.f0))))) , l_471)));
                g_523 = (p_424 = (safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(g_457[0][3][1], p_422)), ((((l_576 = ((safe_mod_func_uint8_t_u_u(((l_562 = p_425) & (safe_add_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u((((safe_div_func_uint64_t_u_u(((((g_14 , p_422) ^ l_549[3][1]) | 3UL) < 9UL), g_71[0][2][2])) & g_460[0]) != 1L), p_424)), g_239[0][2]))), 0xF7L)) == g_460[0])) && p_425) ^ 0UL) , g_308))));
                g_578--;
            }
        }
        else
        { 
            g_523 = 0xCC292E9BL;
            for (p_423.f0 = 0; (p_423.f0 != 10); p_423.f0 = safe_add_func_uint8_t_u_u(p_423.f0, 5))
            { 
                return l_583;
            }
        }
        l_585--;
    }
    else
    { 
        int64_t l_588 = (-1L);
        int32_t l_589[1];
        uint64_t l_598 = 0xEB5A4A2F87CA8DFELL;
        int i;
        for (i = 0; i < 1; i++)
            l_589[i] = 0x1EF9B985L;
        g_592--;
        for (g_541.f0 = (-14); (g_541.f0 <= 26); ++g_541.f0)
        { 
            --l_598;
        }
    }
    return p_423;
}



static int64_t  func_437(uint16_t  p_438, uint32_t  p_439, uint32_t  p_440)
{ 
    uint16_t l_455 = 65535UL;
    int32_t l_456 = 0xB6AFA11AL;
    ++g_452;
    l_456 = ((g_452 = g_452) > ((((l_455 < 0xE9A4L) || (-6L)) | l_455) != p_438));
    g_457[0][3][1]++;
    return p_438;
}



static uint16_t  func_441(uint64_t  p_442, int8_t  p_443, int64_t  p_444, uint8_t  p_445, int8_t  p_446)
{ 
    uint16_t l_449 = 65526UL;
    --l_449;
    return p_446;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_14.f0, "g_14.f0", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_71[i][j][k], "g_71[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_104.f0, "g_104.f0", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_239[i][j], "g_239[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_308, "g_308", print_hash_value);
    transparent_crc(g_314, "g_314", print_hash_value);
    transparent_crc(g_328, "g_328", print_hash_value);
    transparent_crc(g_335, "g_335", print_hash_value);
    transparent_crc(g_336, "g_336", print_hash_value);
    transparent_crc(g_448, "g_448", print_hash_value);
    transparent_crc(g_452, "g_452", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_457[i][j][k], "g_457[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_460[i], "g_460[i]", print_hash_value);

    }
    transparent_crc(g_473, "g_473", print_hash_value);
    transparent_crc(g_480, "g_480", print_hash_value);
    transparent_crc(g_523, "g_523", print_hash_value);
    transparent_crc(g_541.f0, "g_541.f0", print_hash_value);
    transparent_crc(g_542.f0, "g_542.f0", print_hash_value);
    transparent_crc(g_555, "g_555", print_hash_value);
    transparent_crc(g_561, "g_561", print_hash_value);
    transparent_crc(g_563, "g_563", print_hash_value);
    transparent_crc(g_577, "g_577", print_hash_value);
    transparent_crc(g_578, "g_578", print_hash_value);
    transparent_crc(g_590, "g_590", print_hash_value);
    transparent_crc(g_591, "g_591", print_hash_value);
    transparent_crc(g_592, "g_592", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_597[i][j], "g_597[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_607, "g_607", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_614[i][j][k], "g_614[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_704[i], "g_704[i]", print_hash_value);

    }
    transparent_crc(g_725, "g_725", print_hash_value);
    transparent_crc(g_795, "g_795", print_hash_value);
    transparent_crc(g_796, "g_796", print_hash_value);
    transparent_crc(g_870, "g_870", print_hash_value);
    transparent_crc(g_871, "g_871", print_hash_value);
    transparent_crc(g_885, "g_885", print_hash_value);
    transparent_crc(g_926, "g_926", print_hash_value);
    transparent_crc(g_927, "g_927", print_hash_value);
    transparent_crc(g_928, "g_928", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_946[i][j][k], "g_946[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_967[i][j][k], "g_967[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_968, "g_968", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_969[i], "g_969[i]", print_hash_value);

    }
    transparent_crc(g_1005, "g_1005", print_hash_value);
    transparent_crc(g_1082, "g_1082", print_hash_value);
    transparent_crc(g_1126, "g_1126", print_hash_value);
    transparent_crc(g_1236, "g_1236", print_hash_value);
    transparent_crc(g_1544.f0, "g_1544.f0", print_hash_value);
    transparent_crc(g_1866, "g_1866", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1876[i], "g_1876[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_2021[i][j][k], "g_2021[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2059[i], "g_2059[i]", print_hash_value);

    }
    transparent_crc(g_2062, "g_2062", print_hash_value);
    transparent_crc(g_2135, "g_2135", print_hash_value);
    transparent_crc(g_2189, "g_2189", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
