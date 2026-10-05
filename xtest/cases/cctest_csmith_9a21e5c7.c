// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9a21e5c7.c --- cctest case csmith_9a21e5c7 (csmith seed 2585912775)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa846f809 */
/* @exp_ticks 0x265c */
/* @sim_err 2.41 */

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

// Options:   -s 2585912775 -o /tmp/csmith_gen__yxdje9b/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   const volatile int8_t  f0;
   int64_t  f1;
   uint32_t  f2;
   volatile int8_t  f3;
};

union U1 {
   const int16_t  f0;
   const volatile int8_t * const  f1;
   int64_t  f2;
   int64_t  f3;
};


static uint32_t g_2[5] = {2UL,2UL,2UL,2UL,2UL};
static int32_t g_3 = (-1L);
static volatile int32_t g_4 = 0x88E1B61BL;
static volatile int32_t g_5[1] = {0x934215E1L};
static int32_t g_6 = 0x1009D434L;
static int32_t g_8 = (-1L);
static int32_t g_28 = (-1L);
static volatile uint16_t g_29 = 0x3414L;
static int64_t g_32 = 1L;
static union U0 g_73[2] = {{7L},{7L}};
static int32_t * volatile g_79 = (void*)0;
static int32_t * volatile g_80 = &g_8;
static int8_t g_83 = 1L;
static int8_t *g_82 = &g_83;
static uint64_t g_108 = 0x39BA65E968905619LL;
static int32_t g_111 = (-7L);
static uint8_t g_121 = 0x5EL;
static volatile int32_t *g_127 = (void*)0;
static volatile int32_t ** volatile g_129 = &g_127;
static volatile int32_t ** volatile g_134[6][1][6] = {{{(void*)0,&g_127,&g_127,(void*)0,&g_127,(void*)0}},{{(void*)0,&g_127,&g_127,(void*)0,&g_127,&g_127}},{{&g_127,&g_127,(void*)0,&g_127,&g_127,&g_127}},{{(void*)0,&g_127,&g_127,(void*)0,&g_127,(void*)0}},{{(void*)0,&g_127,&g_127,(void*)0,&g_127,&g_127}},{{&g_127,&g_127,(void*)0,&g_127,&g_127,&g_127}}};
static volatile int32_t ** volatile g_135 = (void*)0;
static volatile int32_t ** volatile g_136 = &g_127;
static uint16_t g_145 = 0xFA97L;
static int32_t *g_176 = &g_8;
static int32_t ** volatile g_175 = &g_176;
static int32_t ** volatile g_182 = &g_176;
static int16_t g_277 = 0L;
static uint8_t g_278 = 0xA6L;
static uint16_t *g_330 = &g_145;
static union U0 g_332 = {1L};
static union U0 g_336 = {7L};
static volatile int32_t g_347 = 1L;
static const volatile union U0 g_378 = {0xFDL};
static union U0 g_379[1] = {{0x7CL}};
static volatile uint8_t g_391 = 0x45L;
static const int32_t g_433 = 0x47B40B4BL;
static const int32_t g_435 = 5L;
static const int64_t g_458[6][1] = {{0x50B93B3D16DE5271LL},{0x2C09766265B6BB65LL},{0x50B93B3D16DE5271LL},{0x2C09766265B6BB65LL},{0x50B93B3D16DE5271LL},{0x2C09766265B6BB65LL}};
static volatile union U0 g_478[5][1] = {{{-1L}},{{-1L}},{{-1L}},{{-1L}},{{-1L}}};
static const union U1 g_498 = {0x326DL};
static union U0 g_520 = {0xBEL};
static uint8_t *g_542[5][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
static uint8_t **g_541 = &g_542[2][1];
static uint8_t *** volatile g_540 = &g_541;
static int16_t *g_595 = &g_277;
static int16_t ** volatile g_594 = &g_595;
static int8_t g_620 = 1L;
static uint32_t g_621 = 0UL;
static union U0 *g_637 = (void*)0;
static volatile uint64_t g_638 = 0x724C00A9AE857D75LL;
static const uint8_t g_664 = 250UL;
static const int64_t g_677[2] = {0x74B378B08B273713LL,0x74B378B08B273713LL};
static const int64_t *g_676[5][7] = {{&g_677[1],(void*)0,&g_458[1][0],&g_677[0],&g_458[1][0],&g_458[1][0],(void*)0},{&g_458[1][0],(void*)0,&g_458[2][0],&g_458[2][0],(void*)0,&g_458[1][0],(void*)0},{&g_677[1],&g_677[0],&g_677[0],&g_677[1],(void*)0,&g_677[0],&g_677[0]},{&g_458[2][0],(void*)0,&g_458[1][0],(void*)0,&g_458[1][0],(void*)0,&g_458[2][0]},{(void*)0,&g_677[0],&g_458[2][0],&g_458[1][0],&g_458[2][0],(void*)0,&g_458[1][0]}};
static volatile union U0 g_701 = {0xC3L};
static int8_t *g_739 = &g_83;
static volatile int32_t ** volatile g_740[6][2][6] = {{{&g_127,&g_127,&g_127,&g_127,&g_127,&g_127},{&g_127,&g_127,&g_127,&g_127,&g_127,&g_127}},{{&g_127,&g_127,&g_127,&g_127,&g_127,&g_127},{&g_127,&g_127,&g_127,&g_127,&g_127,&g_127}},{{&g_127,&g_127,&g_127,&g_127,&g_127,&g_127},{&g_127,&g_127,&g_127,&g_127,&g_127,&g_127}},{{&g_127,&g_127,&g_127,&g_127,&g_127,&g_127},{&g_127,&g_127,&g_127,&g_127,&g_127,&g_127}},{{&g_127,&g_127,&g_127,&g_127,&g_127,&g_127},{&g_127,&g_127,&g_127,&g_127,&g_127,&g_127}},{{&g_127,&g_127,&g_127,&g_127,&g_127,&g_127},{&g_127,&g_127,&g_127,&g_127,&g_127,&g_127}}};
static uint32_t **g_742 = (void*)0;
static const union U1 *g_745 = &g_498;
static const union U1 ** volatile g_744 = &g_745;
static int64_t g_752 = 0x7CF4C8EBC4270B2FLL;
static int32_t ** const  volatile g_784 = &g_176;
static uint8_t **** volatile g_786 = (void*)0;
static volatile union U0 g_802 = {-4L};
static int16_t **g_828 = (void*)0;
static const int16_t g_837 = 0x9741L;
static uint64_t * volatile g_854 = (void*)0;
static uint64_t * volatile * const g_853 = &g_854;
static union U1 g_856 = {0xE572L};
static int16_t g_879 = 0L;
static volatile int64_t g_910 = 0xAD7BDE551799246DLL;
static uint16_t g_912 = 0xF7C5L;
static volatile uint32_t g_917 = 3UL;
static int64_t g_944 = 0xF485649594783965LL;
static uint64_t g_950 = 18446744073709551615UL;
static union U1 *g_961[3] = {&g_856,&g_856,&g_856};
static union U1 **g_960[2] = {&g_961[0],&g_961[0]};
static union U1 *** volatile g_959 = &g_960[0];
static union U0 g_973[3] = {{0x34L},{0x34L},{0x34L}};
static volatile union U0 g_999 = {0x23L};
static volatile union U0 *g_998 = &g_999;
static uint32_t ***g_1038 = &g_742;
static const union U1 **g_1064[4] = {&g_745,&g_745,&g_745,&g_745};
static const union U1 ***g_1063 = &g_1064[3];
static uint64_t *g_1075[1] = {&g_950};
static union U0 g_1182 = {5L};
static int32_t ** volatile g_1184 = &g_176;
static union U0 g_1212[4] = {{0x55L},{0x55L},{0x55L},{0x55L}};
static union U0 g_1213[2][1] = {{{3L}},{{3L}}};
static volatile union U0 g_1219 = {2L};
static int16_t *** volatile g_1224[4] = {&g_828,&g_828,&g_828,&g_828};
static union U0 g_1228 = {0L};
static volatile int16_t g_1238 = 1L;
static volatile int16_t * volatile g_1237 = &g_1238;
static int32_t ** const g_1246 = &g_176;
static int32_t ** const *g_1245 = &g_1246;
static int32_t ** const ** volatile g_1244 = &g_1245;
static union U0 g_1249 = {0xFDL};
static union U0 g_1254 = {1L};



static union U0  func_1(void);
static int64_t  func_39(int32_t  p_40);
static uint32_t  func_41(int32_t * p_42, uint64_t  p_43, int32_t  p_44);
static int32_t * func_45(uint32_t  p_46, uint32_t  p_47, uint32_t  p_48, int64_t  p_49);
static uint64_t  func_58(uint32_t  p_59, int32_t  p_60, int32_t * const  p_61);
static uint16_t  func_62(int32_t ** p_63, int64_t  p_64);
static int64_t  func_67(int32_t * p_68, int32_t * p_69, int8_t * p_70);
static int32_t * func_71(union U1  p_72);




static union U0  func_1(void)
{ 
    uint8_t l_9 = 0xD3L;
    int64_t l_10 = 0xBEC0351A93826A05LL;
    int32_t l_14 = 0x4ECB5CB1L;
    int32_t l_18 = 0xB3783EA6L;
    int32_t l_19 = (-1L);
    int32_t l_20 = 1L;
    int32_t l_21 = (-5L);
    int32_t l_22 = 0x899A90ADL;
    uint32_t l_34[5] = {0x70E4C8E5L,0x70E4C8E5L,0x70E4C8E5L,0x70E4C8E5L,0x70E4C8E5L};
    uint64_t *l_818 = &g_108;
    union U1 l_832[5] = {{0xB3DCL},{0xB3DCL},{0xB3DCL},{0xB3DCL},{0xB3DCL}};
    const uint32_t *l_850 = &g_2[1];
    uint16_t l_857 = 0UL;
    uint32_t l_870 = 0UL;
    uint64_t l_877 = 18446744073709551611UL;
    uint16_t l_947 = 0x0F1AL;
    int32_t l_956 = 0xA4FEA684L;
    int32_t *l_974 = &l_20;
    union U1 **l_992 = (void*)0;
    int32_t **l_994 = &g_176;
    uint64_t l_1052 = 0xBC5EE986D1804C2DLL;
    uint16_t l_1081 = 0xD4ABL;
    uint32_t l_1086 = 0x586B02B8L;
    int64_t *l_1087 = &g_32;
    int8_t l_1106[6][2] = {{0x90L,(-1L)},{0x38L,(-1L)},{0x90L,0x38L},{0x87L,0x87L},{0x87L,0x38L},{0x90L,(-1L)}};
    uint32_t l_1121 = 18446744073709551613UL;
    int16_t l_1140 = 8L;
    uint32_t l_1141 = 4294967286UL;
    int16_t l_1142 = 0x2BECL;
    uint32_t l_1144 = 0x8DFC6980L;
    int16_t **l_1223 = &g_595;
    int16_t ***l_1251[4] = {&l_1223,&l_1223,&l_1223,&l_1223};
    int16_t ****l_1250 = &l_1251[3];
    uint8_t l_1252 = 255UL;
    int32_t *l_1253[7][7] = {{&l_19,&l_14,&l_14,&l_19,&l_14,&l_14,&l_19},{&g_6,&l_22,&g_6,(void*)0,&l_14,(void*)0,&g_3},{&l_14,&l_14,&l_19,&l_14,&l_14,&l_19,&l_14},{&g_6,(void*)0,&g_3,(void*)0,&g_3,(void*)0,&g_6},{&g_6,&l_14,&g_6,&g_6,&l_14,&g_6,&g_6},{&g_6,(void*)0,&l_14,(void*)0,&g_6,&l_22,&g_6},{&l_14,&g_6,&g_6,&l_14,&g_6,&g_6,&l_14}};
    int i, j;
    for (g_3 = 0; (g_3 <= 4); g_3 += 1)
    { 
        int64_t l_11 = 0x994B748ABB75DA2CLL;
        int32_t l_12[1][4];
        int32_t l_26 = 1L;
        int8_t l_27 = 0L;
        uint32_t l_38 = 4294967295UL;
        uint32_t l_53 = 0x73355EA1L;
        int32_t *l_66 = &l_22;
        int32_t **l_65 = &l_66;
        union U1 l_78 = {4L};
        int32_t *l_795 = &l_18;
        int8_t l_799[3];
        uint64_t *l_815 = &g_108;
        uint64_t *l_819 = (void*)0;
        int16_t l_951[5][3][5] = {{{(-7L),0xD206L,(-7L),0xD206L,(-7L)},{0x96AEL,0x96AEL,0x05B5L,0x05B5L,0x96AEL},{2L,0xD206L,2L,0xD206L,2L}},{{0x96AEL,0x05B5L,0x05B5L,0x96AEL,0x96AEL},{(-7L),0xD206L,(-7L),0xD206L,(-7L)},{0x96AEL,0x96AEL,0x05B5L,0x05B5L,0x96AEL}},{{2L,0xD206L,2L,0xD206L,2L},{0x96AEL,0x05B5L,0x05B5L,0x96AEL,0x96AEL},{(-7L),0xD206L,(-7L),0xD206L,(-7L)}},{{0x96AEL,0x96AEL,0x05B5L,0x05B5L,0x96AEL},{2L,0xD206L,2L,0xD206L,2L},{0x96AEL,0x05B5L,0x05B5L,0x96AEL,0x96AEL}},{{(-7L),0xD206L,(-7L),0xD206L,(-7L)},{0x96AEL,0x96AEL,0x05B5L,0x05B5L,0x96AEL},{2L,0xD206L,2L,0xD206L,2L}}};
        uint64_t l_970 = 0UL;
        int32_t l_995 = 0x31229CD0L;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
                l_12[i][j] = 3L;
        }
        for (i = 0; i < 3; i++)
            l_799[i] = (-10L);
        for (g_6 = 4; (g_6 >= 0); g_6 -= 1)
        { 
            int32_t *l_7[7][7][1] = {{{&g_3},{&g_3},{&g_3},{&g_3},{&g_3},{&g_8},{&g_8}},{{(void*)0},{&g_8},{&g_8},{&g_3},{&g_3},{&g_3},{&g_3}},{{&g_3},{&g_8},{&g_8},{(void*)0},{&g_8},{&g_8},{&g_3}},{{&g_3},{&g_3},{&g_3},{&g_3},{&g_8},{&g_8},{(void*)0}},{{&g_8},{&g_8},{&g_3},{&g_3},{&g_3},{&g_3},{&g_3}},{{&g_8},{&g_8},{(void*)0},{&g_8},{&g_8},{&g_3},{&g_3}},{{&g_3},{&g_3},{&g_3},{&g_8},{&g_8},{(void*)0},{&g_8}}};
            uint64_t l_23 = 0UL;
            int64_t l_33 = (-7L);
            int64_t *l_793 = &l_11;
            const int32_t l_814 = 0xAC87452FL;
            uint64_t *l_817 = &l_23;
            uint8_t l_825 = 0xBAL;
            uint8_t *** const l_875 = (void*)0;
            int8_t l_880 = 0xCAL;
            union U1 *l_909 = &l_832[4];
            int i, j, k;
            l_10 ^= (l_9 = g_2[g_6]);
            for (g_8 = 1; (g_8 <= 4); g_8 += 1)
            { 
                int8_t l_13 = 6L;
                int32_t l_15 = 0L;
                int32_t l_16 = 0xDF9020C5L;
                int32_t l_17[7][2][1];
                int i, j, k;
                for (i = 0; i < 7; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_17[i][j][k] = (-9L);
                    }
                }
                --l_23;
                --g_29;
                l_34[2]--;
                for (l_26 = 0; (l_26 <= 4); l_26 += 1)
                { 
                    int32_t **l_37 = &l_7[1][4][0];
                    (*l_37) = &g_6;
                }
            }
        }
        for (g_111 = 1; (g_111 <= 4); g_111 += 1)
        { 
            int32_t l_914 = 0x8C43C914L;
            int32_t l_916[6][2];
            union U1 *l_958 = (void*)0;
            union U1 **l_957[3];
            uint32_t l_967 = 4294967295UL;
            const uint32_t * const *l_971 = &l_850;
            const uint32_t * const **l_972 = &l_971;
            int32_t *l_975 = &l_12[0][1];
            int32_t *l_976 = &l_914;
            int32_t *l_977 = &l_916[0][0];
            int32_t *l_978 = &g_6;
            int32_t *l_979 = &l_19;
            int32_t *l_980 = &l_21;
            int32_t *l_981 = (void*)0;
            int32_t *l_982 = &l_916[5][1];
            int32_t *l_983[7] = {&l_14,&l_14,&l_14,&l_14,&l_14,&l_14,&l_14};
            int32_t l_984 = 0x65D30454L;
            int16_t l_985 = (-3L);
            uint8_t l_986 = 0xE5L;
            int i, j;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 2; j++)
                    l_916[i][j] = 0x41E65B62L;
            }
            for (i = 0; i < 3; i++)
                l_957[i] = &l_958;
            for (l_877 = 0; (l_877 <= 4); l_877 += 1)
            { 
                uint64_t l_920[6][1];
                uint32_t *l_927[3];
                int32_t l_941 = 0x1C07A9AFL;
                int32_t l_942 = 0x2C772D9AL;
                int32_t l_943 = (-1L);
                int32_t l_945 = 0xD807B5A4L;
                int8_t l_946 = 0xAFL;
                int64_t l_952 = (-9L);
                int i, j;
                for (i = 0; i < 6; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_920[i][j] = 1UL;
                }
                for (i = 0; i < 3; i++)
                    l_927[i] = &g_2[3];
                if ((*g_176))
                { 
                    int32_t *l_915[4][6][4] = {{{&g_8,&l_19,&l_19,&g_8},{(void*)0,&g_6,&g_111,(void*)0},{&g_8,&g_6,&l_19,&g_8},{(void*)0,&l_19,&g_111,&g_8},{(void*)0,&g_6,&l_19,(void*)0},{(void*)0,&g_6,&l_14,(void*)0}},{{(void*)0,&l_19,&l_19,(void*)0},{&g_6,&l_19,&l_14,(void*)0},{(void*)0,&l_19,&g_6,(void*)0},{(void*)0,&l_19,&l_14,(void*)0},{(void*)0,&l_19,&l_19,(void*)0},{(void*)0,&l_19,&g_111,(void*)0}},{{(void*)0,&l_19,&l_19,(void*)0},{&g_6,&l_19,&l_14,(void*)0},{(void*)0,&l_19,&g_6,(void*)0},{(void*)0,&l_19,&l_14,(void*)0},{(void*)0,&l_19,&l_19,(void*)0},{(void*)0,&l_19,&g_111,(void*)0}},{{(void*)0,&l_19,&l_19,(void*)0},{&g_6,&l_19,&l_14,(void*)0},{(void*)0,&l_19,&g_6,(void*)0},{(void*)0,&l_19,&l_14,(void*)0},{(void*)0,&l_19,&l_19,(void*)0},{(void*)0,&l_19,&g_111,(void*)0}}};
                    int i, j, k;
                    g_917++;
                }
                else
                { 
                    (*l_65) = (*g_784);
                    if (l_920[0][0])
                        continue;
                }
                for (l_27 = 4; (l_27 >= 0); l_27 -= 1)
                { 
                    uint32_t *l_926 = &l_870;
                    int8_t *l_930[4][3];
                    uint8_t *l_939[1];
                    int32_t l_940[3][6] = {{(-1L),0x452D1A72L,0L,0L,0x452D1A72L,(-1L)},{0x9CE83CFFL,(-1L),0L,(-1L),0x9CE83CFFL,0x9CE83CFFL},{(-1L),(-1L),(-1L),(-1L),0x452D1A72L,(-1L)}};
                    uint64_t l_953 = 0xD8E88BE1A98D8124LL;
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_930[i][j] = &g_620;
                    }
                    for (i = 0; i < 1; i++)
                        l_939[i] = &l_9;
                    (*g_176) = (safe_add_func_int8_t_s_s(((+(safe_add_func_uint32_t_u_u((l_926 != (l_927[0] = l_926)), (safe_div_func_int8_t_s_s((l_18 &= ((*g_82) = 0x17L)), (((((safe_lshift_func_int8_t_s_u((l_34[1] < ((**g_744) , 4UL)), ((((safe_sub_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u((g_950 = (--l_947)), (l_953++))) != ((-4L) <= l_940[2][3])), 0xFBL)) != l_857), 0x29FDCB83143C74C7LL)) | l_916[1][0]) , (*g_745)) , (*l_66)))) | 18446744073709551607UL) & l_920[5][0]) < 0xADABL) | (*l_66))))))) <= l_956), l_14));
                }
                (*g_959) = l_957[0];
            }
            (*l_795) &= (safe_add_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(((!(((*l_972) = ((((*g_595) = ((l_967 <= (safe_mod_func_uint32_t_u_u((*l_66), l_970))) || ((-1L) && 0xBCL))) || (*g_330)) , l_971)) == (void*)0)) || 0xBAL), l_21)), 0xF3L));
            for (g_520.f2 = 1; (g_520.f2 <= 4); g_520.f2 += 1)
            { 
                return g_973[1];
            }
            l_974 = &l_916[5][1];
            --l_986;
        }
        if ((**l_65))
            break;
        for (l_22 = 4; (l_22 >= 0); l_22 -= 1)
        { 
            union U0 **l_991 = &g_637;
            union U1 ***l_993 = &l_992;
            uint8_t *l_996 = &g_121;
            uint8_t *l_997[7];
            uint32_t ***l_1006 = (void*)0;
            const int32_t *l_1009[1];
            const int32_t **l_1008[7][5][7] = {{{&l_1009[0],(void*)0,&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],(void*)0},{(void*)0,&l_1009[0],&l_1009[0],(void*)0,(void*)0,(void*)0,(void*)0},{&l_1009[0],(void*)0,(void*)0,&l_1009[0],(void*)0,&l_1009[0],&l_1009[0]},{&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],(void*)0,&l_1009[0],&l_1009[0]},{&l_1009[0],(void*)0,&l_1009[0],(void*)0,&l_1009[0],(void*)0,&l_1009[0]}},{{&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0]},{&l_1009[0],(void*)0,&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],(void*)0},{&l_1009[0],&l_1009[0],(void*)0,(void*)0,&l_1009[0],&l_1009[0],&l_1009[0]},{&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],&l_1009[0],(void*)0,&l_1009[0]},{&l_1009[0],(void*)0,&l_1009[0],(void*)0,(void*)0,(void*)0,&l_1009[0]}},{{&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],&l_1009[0]},{&l_1009[0],(void*)0,&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],(void*)0},{&l_1009[0],&l_1009[0],&l_1009[0],(void*)0,(void*)0,(void*)0,(void*)0},{&l_1009[0],(void*)0,&l_1009[0],&l_1009[0],(void*)0,(void*)0,&l_1009[0]},{&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0]}},{{&l_1009[0],&l_1009[0],(void*)0,(void*)0,&l_1009[0],&l_1009[0],&l_1009[0]},{&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],&l_1009[0]},{&l_1009[0],(void*)0,&l_1009[0],(void*)0,(void*)0,&l_1009[0],(void*)0},{(void*)0,&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0]},{&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0]}},{{&l_1009[0],(void*)0,(void*)0,&l_1009[0],(void*)0,&l_1009[0],&l_1009[0]},{&l_1009[0],&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],&l_1009[0],&l_1009[0]},{(void*)0,&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],(void*)0,&l_1009[0]},{&l_1009[0],&l_1009[0],(void*)0,(void*)0,(void*)0,&l_1009[0],(void*)0},{(void*)0,&l_1009[0],(void*)0,&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0]}},{{&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0]},{&l_1009[0],&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],&l_1009[0],&l_1009[0]},{&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],&l_1009[0]},{&l_1009[0],(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&l_1009[0]},{(void*)0,&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0]}},{{&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0]},{(void*)0,(void*)0,&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],&l_1009[0]},{&l_1009[0],&l_1009[0],&l_1009[0],(void*)0,(void*)0,&l_1009[0],&l_1009[0]},{&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],(void*)0,(void*)0},{&l_1009[0],&l_1009[0],&l_1009[0],&l_1009[0],(void*)0,&l_1009[0],&l_1009[0]}}};
            const int32_t ***l_1007 = &l_1008[5][2][6];
            int64_t *l_1010[6] = {&l_11,&l_11,&l_832[4].f2,&l_11,&l_11,&l_832[4].f2};
            const int16_t l_1018 = 3L;
            const union U1 ***l_1066[2];
            int8_t l_1067 = 9L;
            int32_t l_1069 = (-1L);
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_997[i] = (void*)0;
            for (i = 0; i < 1; i++)
                l_1009[i] = &g_435;
            for (i = 0; i < 2; i++)
                l_1066[i] = &g_1064[3];
            g_998 = (((*l_795) = ((*l_996) &= ((g_2[g_3] , ((**l_994) = (safe_add_func_uint64_t_u_u((&g_478[4][0] == ((*l_991) = &g_520)), (((((&g_745 == ((*l_993) = l_992)) && (g_2[g_3] && (((void*)0 != l_994) , 2UL))) <= 0x0D32809778CDDF48LL) && (*l_66)) > l_995))))) ^ g_2[g_3]))) , (void*)0);
            (*l_795) &= ((safe_rshift_func_uint16_t_u_u(((g_336.f1 = (g_973[1].f1 = ((safe_rshift_func_int8_t_s_s(((((safe_sub_func_int8_t_s_s(((void*)0 == l_1006), g_2[g_3])) , (((*l_1007) = ((((void*)0 == l_992) <= g_2[g_3]) , (void*)0)) != &g_80)) < 0xA8L) || g_278), 2)) & (**l_65)))) , 9UL), (**l_994))) == (**l_994));
            for (g_620 = 0; (g_620 <= 4); g_620 += 1)
            { 
                int8_t l_1032 = 1L;
                l_974 = ((*l_994) = ((+(**l_994)) , ((~(!(safe_add_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(l_1018, (safe_sub_func_uint32_t_u_u((~((**l_994) <= (((safe_add_func_int16_t_s_s((**g_594), (safe_lshift_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u(((((**l_65) || (*g_176)) | (safe_div_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((l_1032 || (*g_330)), (*g_595))), 65528UL))) <= l_1032), 4)) | 65535UL), l_1032)))) && l_1032) & (**l_994)))), (*g_176))))), 1UL)))) , (*g_182))));
            }
            for (l_11 = 0; (l_11 <= 2); l_11 += 1)
            { 
                uint32_t ****l_1037 = (void*)0;
                uint64_t * const l_1039[5] = {&g_950,&g_950,&g_950,&g_950,&g_950};
                int32_t l_1044 = (-1L);
                int64_t l_1045[1];
                uint32_t l_1068 = 0xE9440A34L;
                int i;
                for (i = 0; i < 1; i++)
                    l_1045[i] = 8L;
                if ((((safe_sub_func_uint32_t_u_u((((*g_595) = (((safe_rshift_func_uint16_t_u_u(((g_1038 = l_1006) != ((l_1039[1] == (*g_853)) , &g_742)), 3)) , (*g_82)) , (((safe_add_func_uint16_t_u_u((&g_347 == ((safe_div_func_uint16_t_u_u(0UL, l_1044)) , l_1009[0])), (**g_594))) > l_1045[0]) , (**g_594)))) , 0x2C2CA013L), 0xECFCED27L)) , l_1045[0]) || 4UL))
                { 
                    uint8_t l_1053 = 255UL;
                    (*l_795) = (((safe_lshift_func_uint8_t_u_u((l_1045[0] ^ ((*g_82) = 6L)), (**l_994))) , ((safe_sub_func_int16_t_s_s((safe_sub_func_int32_t_s_s(((*g_637) , (&l_799[2] != (void*)0)), (((((&g_433 != (*l_994)) <= g_856.f0) , 65527UL) != 65531UL) > 0xD4L))), (**l_65))) & (*g_82))) , l_1052);
                    (*g_176) = l_1053;
                    (*g_176) = (**g_175);
                }
                else
                { 
                    const int32_t l_1056 = 1L;
                    const union U1 ****l_1065[1];
                    uint64_t *l_1072 = &g_950;
                    uint64_t **l_1073 = &l_819;
                    uint64_t **l_1074[4] = {&l_815,&l_815,&l_815,&l_815};
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1065[i] = &g_1063;
                    l_1069 = (safe_div_func_int64_t_s_s(l_1056, (safe_add_func_uint64_t_u_u((((-1L) ^ ((((*g_330) |= (**l_65)) | (((*g_595) < (((safe_sub_func_uint32_t_u_u(0xA15D9C1CL, ((safe_div_func_uint64_t_u_u(((l_1066[0] = g_1063) == (void*)0), l_1044)) , (-8L)))) >= (**l_65)) & l_1056)) >= 254UL)) ^ l_1067)) || l_1068), 18446744073709551611UL))));
                    (*g_176) = (safe_add_func_int16_t_s_s((((*l_1073) = l_1072) != (g_1075[0] = &g_108)), 0x3ADAL));
                }
            }
        }
    }
    if ((((safe_rshift_func_uint16_t_u_s((**l_994), ((**l_994) ^ ((!(safe_mul_func_uint16_t_u_u((0xCB9279FE656AC421LL & ((*l_1087) = ((l_1081 >= (0x04B6L ^ (safe_mul_func_uint8_t_u_u((**l_994), ((((safe_mul_func_int8_t_s_s((**l_994), 1UL)) , (**g_594)) != l_1086) > (*g_595)))))) , 0xC8295B0CA09141C4LL))), (*g_330)))) <= 0UL)))) || (**l_994)) ^ (**l_994)))
    { 
        int16_t ** volatile *l_1089 = &g_594;
        int16_t ** volatile **l_1088 = &l_1089;
        int32_t l_1090 = 0x1BB6E195L;
        union U1 l_1095[5] = {{-8L},{-8L},{-8L},{-8L},{-8L}};
        uint32_t *l_1097 = &l_1086;
        uint64_t l_1115 = 0UL;
        int i;
lbl_1091:
        (*l_1088) = &g_594;
        (**l_994) = l_1090;
        if (g_3)
            goto lbl_1091;
        for (g_108 = 0; (g_108 != 60); ++g_108)
        { 
            int64_t l_1096 = 0x4E1EE5A89D0E39CCLL;
            int32_t *l_1103 = &l_21;
            uint32_t l_1110 = 1UL;
            uint16_t **l_1112 = &g_330;
            uint32_t l_1114 = 1UL;
            int32_t l_1117 = 0x2068A381L;
            int32_t l_1120 = 3L;
            int64_t l_1139 = 0xA3855B2B0D39B082LL;
            union U1 l_1143 = {0xD268L};
            uint16_t *l_1148 = (void*)0;
            uint16_t *l_1149 = &l_857;
            (*l_1103) |= (!(((l_1095[3] , l_1096) && (((**l_994) , l_1097) != l_1097)) || (safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s((~((((*l_1087) = (((****l_1088) = (-3L)) ^ l_1096)) != l_1090) ^ 0x8DF59E8068746A56LL)), 0x28685CC8265F7FFELL)), 255UL))));
            for (l_19 = (-1); (l_19 > (-13)); l_19 = safe_sub_func_uint8_t_u_u(l_19, 8))
            { 
                uint64_t l_1109 = 0UL;
                uint8_t *l_1113 = &g_121;
                int32_t l_1116 = 0x38374A32L;
                int32_t *l_1118 = (void*)0;
                int32_t *l_1119[7][2] = {{&g_3,&g_3},{&l_14,&g_3},{&g_3,&l_14},{&l_1116,&l_1116},{&l_1116,&l_14},{&g_3,&g_3},{&l_14,&g_3}};
                int i, j;
                (**l_994) = (l_1106[1][0] >= (safe_mod_func_int32_t_s_s(l_1109, (((*l_1103) || (l_1110 == (*l_1103))) , ((((4294967295UL >= ((((+((*l_1113) = (l_1090 = (((&g_330 == l_1112) != 0x8EL) > (*l_1103))))) , l_1114) ^ l_1109) > (*g_330))) == l_1115) , (*l_1103)) , l_1115)))));
                --l_1121;
                (*l_1103) = l_1090;
            }
            (**l_994) = (safe_mul_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(0xBDCCL, ((*l_1103) = (safe_rshift_func_uint8_t_u_u(((safe_unary_minus_func_uint8_t_u((*l_1103))) , (((((((*g_739) = (((-10L) <= (((safe_add_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s(l_1095[3].f0, ((4294967292UL & (safe_lshift_func_uint16_t_u_u(((((safe_sub_func_int8_t_s_s((-1L), (((**l_994) , 0x1B2DBD98E94E5189LL) != l_1139))) <= (*l_1103)) != (*g_595)) | l_1140), (*g_330)))) != (*l_1103)))) , (*l_1103)), l_1141)) != 0x81CA84F1L) , l_1115)) < l_1142)) && 0xF4L) & (**l_994)) , l_1143) , (**l_994)) , (**l_994))), 3))))), l_1144));
            (*l_1103) = ((**g_182) = ((l_1095[3].f0 < (((*g_330)++) < (l_1143 , (!((*l_1103) != (((((((*l_1103) & (((*l_1149)++) || g_944)) || (*l_1103)) > ((*l_1103) ^ 0xC64CF245EC94D95ELL)) , l_1115) < (*l_1103)) <= 9L)))))) , (**g_175)));
            (*l_1103) &= (*g_176);
        }
    }
    else
    { 
        union U1 ** const l_1152 = (void*)0;
        int32_t l_1157 = 0L;
        int32_t *l_1190 = &l_956;
        int32_t l_1207 = 0L;
        uint32_t l_1209 = 0xEB0869B0L;
lbl_1185:
        (*g_176) = (l_1152 == (void*)0);
        (*l_994) = (*l_994);
        for (g_912 = 0; (g_912 <= 1); g_912 += 1)
        { 
            uint32_t *l_1154 = &l_870;
            uint32_t **l_1153 = &l_1154;
            int32_t l_1161 = 9L;
            uint32_t l_1205 = 18446744073709551615UL;
            int32_t l_1208 = 1L;
            int16_t **l_1226 = &g_595;
            (*g_176) ^= (l_1153 == (void*)0);
            (**l_994) = (((safe_rshift_func_int8_t_s_s(l_1157, (&g_594 != (void*)0))) > (0x5AL || ((((*g_739) && ((~((*g_330) |= ((safe_rshift_func_int8_t_s_s((l_1161 || (safe_sub_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s(((void*)0 == &g_1038), 1)) < 6L), l_1161))), l_1157)) >= l_1161))) >= (**l_994))) ^ l_1161) < 1UL))) >= 65528UL);
            for (g_121 = 0; (g_121 <= 1); g_121 += 1)
            { 
                uint16_t *l_1177 = &g_145;
                int32_t * const l_1183 = &l_18;
                union U1 l_1198 = {0x3E3CL};
                int32_t *l_1206[7];
                int i;
                for (i = 0; i < 7; i++)
                    l_1206[i] = &g_3;
                if ((**l_994))
                { 
                    uint64_t l_1170 = 0x58DBFBE3979B1E32LL;
                    uint16_t **l_1178 = &g_330;
                    uint16_t **l_1179 = (void*)0;
                    uint16_t **l_1180 = (void*)0;
                    uint16_t **l_1181 = &l_1177;
                    (**l_994) = ((l_1157 <= (safe_sub_func_uint16_t_u_u((g_701.f0 , ((--(**l_1153)) != l_1170)), (0x5818BCED754D4F30LL != (((safe_div_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((((5UL || (&g_145 == ((*l_1181) = ((*l_1178) = l_1177)))) , &l_1081) == &g_145), 13)), l_1161)) == 0UL) & (*g_595)))))) , (*g_80));
                    return g_1182;
                }
                else
                { 
                    (*g_1184) = l_1183;
                    if (l_1144)
                        goto lbl_1185;
                    if ((**g_182))
                        break;
                }
                (*g_176) = ((((safe_add_func_int32_t_s_s(l_1157, ((((safe_rshift_func_int16_t_s_u(((**l_994) , (*g_595)), ((*g_330) ^= l_1157))) ^ (l_1183 == l_1190)) | (l_1161 < 6L)) <= l_1161))) >= (*g_82)) <= l_1161) == l_1157);
                (*g_176) = ((*g_82) | ((~((*l_1087) = (safe_mod_func_uint32_t_u_u((l_1205 &= (safe_mul_func_int16_t_s_s(((((*l_1177) = (*g_330)) < (safe_add_func_int16_t_s_s((((l_1198 , (((((((*l_818) = (((l_1157 > (safe_mod_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_s((0xE7L ^ (l_1157 , ((safe_mul_func_int16_t_s_s(((*g_595) = ((((1L || l_1161) >= (*g_595)) | (*g_595)) & l_1157)), l_1157)) , 0x73L))), (*l_1183))) != 0x0EEDL) >= l_1161), 1UL))) <= 0x9CF6L) > (*g_739))) | (*l_1183)) & l_1157) | 2UL) ^ 0L) != l_1161)) , (**l_994)) < (*g_739)), 0xE461L))) , l_1157), g_29))), l_1161)))) < g_856.f0));
                if ((*g_176))
                    continue;
                ++l_1209;
                for (l_1052 = 0; (l_1052 <= 1); l_1052 += 1)
                { 
                    return g_1212[2];
                }
            }
            for (l_1161 = 1; (l_1161 >= 0); l_1161 -= 1)
            { 
                return g_1213[1][0];
            }
            for (g_950 = 0; g_950 < 5; g_950 += 1)
            {
                g_2[g_950] = 0x4446C52BL;
            }
            for (g_336.f1 = 1; (g_336.f1 >= 0); g_336.f1 -= 1)
            { 
                uint8_t l_1214 = 0x3AL;
                int16_t **l_1220 = &g_595;
                int32_t *l_1229 = &g_6;
                if ((*g_176))
                { 
                    int16_t ***l_1221 = &l_1220;
                    int8_t l_1222 = 0x45L;
                    l_1161 &= ((l_1214 == l_1205) >= ((safe_sub_func_int32_t_s_s((((*g_80) , (safe_lshift_func_uint16_t_u_s((((g_1219 , &g_595) != ((*l_1221) = l_1220)) <= (l_1222 = (*g_176))), l_1157))) ^ l_1214), 4294967291UL)) ^ 0x0D36DB139DF13C00LL));
                }
                else
                { 
                    int16_t ***l_1225[4][3] = {{&l_1223,(void*)0,(void*)0},{&l_1220,(void*)0,(void*)0},{&l_1223,(void*)0,(void*)0},{&l_1220,(void*)0,(void*)0}};
                    int32_t *l_1227[7][5] = {{&l_19,&l_18,&l_18,&l_19,&l_18},{&g_3,&g_3,&l_20,&g_3,&g_3},{&l_18,&l_19,&l_18,&l_18,&l_19},{&g_3,&l_14,&l_14,&g_3,&l_14},{&l_19,&l_19,&g_6,&l_19,&l_19},{&l_14,&g_3,&l_14,&l_14,&g_3},{&l_19,&l_18,&l_18,&l_19,&l_18}};
                    int i, j;
                    l_1226 = l_1223;
                    l_22 &= ((l_1214 , 0x077AC3A2A5EC9C5FLL) ^ (**l_994));
                    if (l_1207)
                        continue;
                    if (l_1161)
                        break;
                    return g_1228;
                }
                (*l_1229) ^= (**g_1184);
                (*l_994) = func_71((*g_745));
                for (g_1182.f2 = 0; (g_1182.f2 <= 1); g_1182.f2 += 1)
                { 
                    int16_t *l_1236 = &g_879;
                    int8_t * const l_1239[2] = {&g_620,&g_620};
                    int32_t l_1240 = 0x7A691008L;
                    int i, j, k;
                    (**l_994) = ((safe_add_func_int64_t_s_s(((safe_mod_func_int32_t_s_s(((l_1209 && l_1161) & ((*l_818) ^= l_1209)), (((((0xCBL && ((((*l_1226) = (l_1236 = (*l_1226))) == g_1237) >= ((l_1239[1] == &g_83) >= (*l_1229)))) , (**l_994)) & 0UL) <= (*g_176)) & (*g_330)))) || 0xD903F379L), (*l_1229))) , l_1240);
                }
            }
        }
        if ((safe_div_func_uint64_t_u_u(l_1209, l_1157)))
        { 
            int32_t ** const *l_1243 = &l_994;
            (*l_994) = (*l_994);
            (*l_994) = (*g_175);
            (*g_1244) = l_1243;
        }
        else
        { 
            (*g_176) = (&g_29 == &g_145);
        }
    }
    g_3 ^= ((&g_1224[0] == (((**l_994) != (**l_994)) , (((((safe_lshift_func_int16_t_s_s(((**l_994) > 18446744073709551615UL), 14)) > (g_1249 , (1UL | 0xD840L))) , (*g_82)) != (**l_994)) , l_1250))) >= l_1252);
    return g_1254;
}



static int64_t  func_39(int32_t  p_40)
{ 
    uint32_t l_790 = 0xC52E9914L;
    l_790++;
    return p_40;
}



static uint32_t  func_41(int32_t * p_42, uint64_t  p_43, int32_t  p_44)
{ 
    int32_t l_770 = 0x24ECD4C6L;
    int32_t l_775 = 1L;
    int32_t *l_779[6] = {&l_770,&l_770,&l_770,&l_770,&l_770,&l_770};
    uint32_t l_780[3];
    uint8_t *** const l_785 = &g_541;
    uint8_t ***l_788 = &g_541;
    uint8_t ****l_787[3][6] = {{&l_788,&l_788,&l_788,&l_788,&l_788,&l_788},{&l_788,&l_788,&l_788,&l_788,&l_788,&l_788},{&l_788,&l_788,&l_788,&l_788,&l_788,&l_788}};
    uint8_t ****l_789 = &l_788;
    int i, j;
    for (i = 0; i < 3; i++)
        l_780[i] = 0UL;
    l_770 = (safe_add_func_uint8_t_u_u(l_770, (((safe_div_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((((((((l_770 < (*g_739)) , 0xF166L) == ((*p_42) || 0xB2EB9407L)) >= ((p_44 <= (*g_595)) == l_770)) > p_43) || l_770) >= l_770), 0xEDL)) <= 0x6AF6L) != l_775), p_43)) && 0x8622L) && l_775)));
    for (g_32 = 0; (g_32 < 12); g_32 = safe_add_func_int16_t_s_s(g_32, 3))
    { 
        uint16_t l_778 = 1UL;
        return l_778;
    }
    if (g_32)
        goto lbl_783;
lbl_783:
    ++l_780[0];
    (*g_784) = &p_44;
    (*l_789) = l_785;
    return g_701.f3;
}



static int32_t * func_45(uint32_t  p_46, uint32_t  p_47, uint32_t  p_48, int64_t  p_49)
{ 
    int64_t *l_763 = &g_752;
    int64_t **l_762 = &l_763;
    int32_t l_766[3];
    int32_t *l_767[5][6][5] = {{{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]}},{{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]}},{{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]}},{{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]}},{{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_6,&l_766[0],&g_8,&g_8,&l_766[0]},{&g_8,&l_766[0],&l_766[0],&l_766[0],&l_766[0]},{&g_8,&l_766[0],&l_766[0],&l_766[0],&l_766[0]},{&g_8,&l_766[0],&l_766[0],&l_766[0],&l_766[0]},{&g_8,&l_766[0],&l_766[0],&l_766[0],&l_766[0]}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_766[i] = 0xB0A77D2AL;
    l_766[2] = ((((0x3EEF7F818156A6E6LL | ((safe_add_func_int32_t_s_s(((safe_unary_minus_func_uint8_t_u((safe_mul_func_int8_t_s_s(((safe_add_func_int32_t_s_s((safe_add_func_int64_t_s_s((&p_49 == ((*l_762) = &g_32)), ((safe_mod_func_uint16_t_u_u((*g_330), ((*g_330) , (*g_330)))) <= ((((*g_595) == p_49) | l_766[0]) >= (-8L))))), l_766[0])) || p_46), p_49)))) != 2UL), l_766[0])) , l_766[0])) < p_47) ^ l_766[0]) | 0L);
    return (*g_175);
}



static uint64_t  func_58(uint32_t  p_59, int32_t  p_60, int32_t * const  p_61)
{ 
    int32_t l_751 = 0L;
    (*g_176) = (*p_61);
    return l_751;
}



static uint16_t  func_62(int32_t ** p_63, int64_t  p_64)
{ 
    uint32_t l_425 = 4294967295UL;
    int32_t l_428 = 0L;
    const int32_t *l_434 = &g_435;
    const int32_t *l_436[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int16_t *l_445[2][5][7] = {{{&g_277,&g_277,&g_277,&g_277,&g_277,&g_277,&g_277},{(void*)0,&g_277,&g_277,&g_277,&g_277,&g_277,&g_277},{&g_277,&g_277,&g_277,&g_277,&g_277,&g_277,&g_277},{&g_277,&g_277,&g_277,&g_277,(void*)0,&g_277,(void*)0},{&g_277,&g_277,&g_277,&g_277,&g_277,&g_277,&g_277}},{{&g_277,&g_277,(void*)0,&g_277,&g_277,&g_277,&g_277},{&g_277,&g_277,&g_277,&g_277,&g_277,&g_277,&g_277},{&g_277,&g_277,&g_277,(void*)0,&g_277,&g_277,(void*)0},{&g_277,&g_277,&g_277,&g_277,&g_277,&g_277,&g_277},{&g_277,&g_277,(void*)0,&g_277,&g_277,&g_277,&g_277}}};
    int16_t *l_446 = &g_277;
    union U1 l_471 = {1L};
    uint16_t **l_486 = &g_330;
    int32_t l_512 = 0x6237CF20L;
    const int8_t *l_531[5][4] = {{&g_83,&g_83,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83}};
    const int8_t **l_530 = &l_531[1][2];
    uint32_t l_537[4][7];
    uint8_t **l_539[6];
    int32_t l_554[3];
    int32_t l_555 = 0xFFBC81ABL;
    int32_t l_557 = 1L;
    int32_t l_561 = 0xA3782CEEL;
    int32_t l_562 = 0xCBB042B4L;
    int32_t l_564 = 0xFE93A310L;
    int32_t l_565 = (-1L);
    int32_t l_566 = (-6L);
    int32_t l_569[2];
    const uint32_t l_596[6][1][6] = {{{0UL,0x92ED1863L,1UL,18446744073709551610UL,18446744073709551615UL,18446744073709551615UL}},{{18446744073709551610UL,18446744073709551615UL,18446744073709551615UL,18446744073709551610UL,1UL,0x92ED1863L}},{{0UL,1UL,0x335C159FL,0x92ED1863L,18446744073709551615UL,0UL}},{{18446744073709551615UL,1UL,0x8B5CC57EL,1UL,18446744073709551615UL,0xC4A24A0CL}},{{0UL,1UL,0UL,1UL,1UL,0x335C159FL}},{{0x335C159FL,18446744073709551615UL,1UL,1UL,18446744073709551615UL,0x335C159FL}}};
    uint16_t l_657 = 0x5C5AL;
    const uint8_t *l_663 = &g_664;
    const uint8_t **l_662 = &l_663;
    int8_t l_685 = 0xB0L;
    uint32_t l_692 = 0xF82EC38AL;
    int16_t l_694 = 0xC5A0L;
    int8_t l_748 = 1L;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
            l_537[i][j] = 0x4DCF4F7CL;
    }
    for (i = 0; i < 6; i++)
        l_539[i] = (void*)0;
    for (i = 0; i < 3; i++)
        l_554[i] = 0xA4DD3802L;
    for (i = 0; i < 2; i++)
        l_569[i] = 1L;
    l_428 ^= (safe_add_func_uint8_t_u_u(g_28, (safe_mul_func_uint8_t_u_u((g_336.f3 == (safe_mul_func_uint8_t_u_u(((!4L) | (((*g_82) &= l_425) <= ((safe_mul_func_uint16_t_u_u((((l_425 , (g_32 , (((*g_176) | l_425) < g_3))) | g_278) && g_121), p_64)) <= 1UL))), g_2[3]))), p_64))));
    for (g_108 = 6; (g_108 != 27); g_108 = safe_add_func_int64_t_s_s(g_108, 3))
    { 
        const int32_t *l_432 = &g_433;
        const int32_t **l_431[5] = {&l_432,&l_432,&l_432,&l_432,&l_432};
        int i;
        l_436[2] = (p_64 , (l_434 = (*g_175)));
        if ((*g_176))
            continue;
    }
    for (g_336.f1 = 0; (g_336.f1 <= 0); g_336.f1 += 1)
    { 
        int16_t *l_444 = &g_277;
        int16_t **l_443[5][1][6] = {{{&l_444,(void*)0,&l_444,&l_444,&l_444,&l_444}},{{(void*)0,(void*)0,(void*)0,&l_444,(void*)0,&l_444}},{{&l_444,(void*)0,&l_444,(void*)0,&l_444,(void*)0}},{{&l_444,&l_444,&l_444,&l_444,(void*)0,&l_444}},{{&l_444,&l_444,(void*)0,(void*)0,&l_444,&l_444}}};
        int32_t l_453 = 0L;
        const uint64_t l_462 = 0xC629497943608AF0LL;
        int8_t *l_475 = &g_83;
        int32_t l_480 = (-1L);
        int64_t l_511 = (-1L);
        int32_t l_548 = 0L;
        int32_t l_549 = 6L;
        int32_t l_550 = 6L;
        int32_t l_551 = 5L;
        int32_t l_552 = 0xD9F94F40L;
        int32_t l_558 = (-9L);
        int32_t l_559 = 0x9D635EA5L;
        int32_t l_560 = 0xA2C4D427L;
        int32_t l_563 = 6L;
        int32_t l_567 = 0xE11B7FE4L;
        int32_t l_568 = (-5L);
        int32_t l_570 = 0xC090BF11L;
        uint32_t l_571 = 0x55B0DE15L;
        const uint16_t l_590 = 0x119EL;
        uint32_t l_591 = 0x78DA169CL;
        union U0 *l_636 = (void*)0;
        union U1 l_684 = {0x069CL};
        int16_t l_695[1];
        uint16_t l_707 = 65535UL;
        uint64_t *l_736 = &g_108;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_695[i] = 1L;
    }
    (*g_176) ^= (safe_rshift_func_int16_t_s_u(0L, 8));
    return (*g_330);
}



static int64_t  func_67(int32_t * p_68, int32_t * p_69, int8_t * p_70)
{ 
    uint8_t l_95[5][1][4] = {{{247UL,0x4EL,0x09L,0x4EL}},{{0xA9L,247UL,255UL,255UL}},{{0x4EL,0x4EL,0xA9L,255UL}},{{0x09L,247UL,0x09L,0xA9L}},{{0x09L,0xA9L,0xA9L,0x09L}}};
    int32_t l_106[1][5] = {{1L,1L,1L,1L,1L}};
    int32_t l_122 = (-3L);
    int64_t *l_201[5][7] = {{&g_32,&g_32,&g_32,&g_32,&g_32,&g_32,&g_32},{&g_32,&g_32,&g_32,&g_32,&g_32,&g_32,&g_32},{&g_32,&g_32,&g_32,&g_32,&g_32,&g_32,&g_32},{&g_32,&g_32,&g_32,&g_32,&g_32,&g_32,&g_32},{&g_32,&g_32,&g_32,&g_32,&g_32,&g_32,&g_32}};
    int32_t l_214 = 0L;
    uint32_t l_216[5] = {0xFD954832L,0xFD954832L,0xFD954832L,0xFD954832L,0xFD954832L};
    int64_t l_241 = 0L;
    uint16_t *l_329[4][4][1] = {{{&g_145},{&g_145},{&g_145},{&g_145}},{{&g_145},{&g_145},{&g_145},{&g_145}},{{&g_145},{&g_145},{&g_145},{&g_145}},{{&g_145},{&g_145},{&g_145},{&g_145}}};
    int32_t *l_385 = (void*)0;
    int32_t *l_386 = &l_106[0][1];
    int32_t *l_387 = &l_106[0][1];
    int32_t *l_388 = &l_106[0][1];
    int32_t *l_389[3][4] = {{&g_3,&g_3,&g_6,&g_3},{&g_3,&l_214,&l_214,&g_3},{&l_214,&g_3,&l_214,&l_214}};
    int16_t l_390 = 0xDFFFL;
    uint32_t *l_399 = (void*)0;
    uint32_t **l_398 = &l_399;
    int8_t l_402 = (-10L);
    uint32_t *l_403 = &g_2[2];
    uint64_t l_416 = 0xD05D62F0730E376ELL;
    uint8_t *l_417 = &g_278;
    int i, j, k;
    for (g_28 = 4; (g_28 >= 0); g_28 -= 1)
    { 
        int i;
        return g_2[g_28];
    }
    return g_8;
}



static int32_t * func_71(union U1  p_72)
{ 
    int32_t *l_81 = &g_8;
    (*g_80) &= g_6;
    return l_81;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_5[i], "g_5[i]", print_hash_value);

    }
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_73[i].f0, "g_73[i].f0", print_hash_value);
        transparent_crc(g_73[i].f3, "g_73[i].f3", print_hash_value);

    }
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_277, "g_277", print_hash_value);
    transparent_crc(g_278, "g_278", print_hash_value);
    transparent_crc(g_332.f0, "g_332.f0", print_hash_value);
    transparent_crc(g_332.f3, "g_332.f3", print_hash_value);
    transparent_crc(g_336.f0, "g_336.f0", print_hash_value);
    transparent_crc(g_336.f3, "g_336.f3", print_hash_value);
    transparent_crc(g_347, "g_347", print_hash_value);
    transparent_crc(g_378.f0, "g_378.f0", print_hash_value);
    transparent_crc(g_378.f3, "g_378.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_379[i].f0, "g_379[i].f0", print_hash_value);
        transparent_crc(g_379[i].f3, "g_379[i].f3", print_hash_value);

    }
    transparent_crc(g_391, "g_391", print_hash_value);
    transparent_crc(g_433, "g_433", print_hash_value);
    transparent_crc(g_435, "g_435", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_458[i][j], "g_458[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_478[i][j].f0, "g_478[i][j].f0", print_hash_value);
            transparent_crc(g_478[i][j].f3, "g_478[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_498.f0, "g_498.f0", print_hash_value);
    transparent_crc(g_520.f0, "g_520.f0", print_hash_value);
    transparent_crc(g_520.f3, "g_520.f3", print_hash_value);
    transparent_crc(g_620, "g_620", print_hash_value);
    transparent_crc(g_621, "g_621", print_hash_value);
    transparent_crc(g_638, "g_638", print_hash_value);
    transparent_crc(g_664, "g_664", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_677[i], "g_677[i]", print_hash_value);

    }
    transparent_crc(g_701.f0, "g_701.f0", print_hash_value);
    transparent_crc(g_701.f3, "g_701.f3", print_hash_value);
    transparent_crc(g_752, "g_752", print_hash_value);
    transparent_crc(g_802.f0, "g_802.f0", print_hash_value);
    transparent_crc(g_802.f3, "g_802.f3", print_hash_value);
    transparent_crc(g_837, "g_837", print_hash_value);
    transparent_crc(g_856.f0, "g_856.f0", print_hash_value);
    transparent_crc(g_879, "g_879", print_hash_value);
    transparent_crc(g_910, "g_910", print_hash_value);
    transparent_crc(g_912, "g_912", print_hash_value);
    transparent_crc(g_917, "g_917", print_hash_value);
    transparent_crc(g_944, "g_944", print_hash_value);
    transparent_crc(g_950, "g_950", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_973[i].f0, "g_973[i].f0", print_hash_value);
        transparent_crc(g_973[i].f3, "g_973[i].f3", print_hash_value);

    }
    transparent_crc(g_999.f0, "g_999.f0", print_hash_value);
    transparent_crc(g_999.f3, "g_999.f3", print_hash_value);
    transparent_crc(g_1182.f0, "g_1182.f0", print_hash_value);
    transparent_crc(g_1182.f3, "g_1182.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1212[i].f0, "g_1212[i].f0", print_hash_value);
        transparent_crc(g_1212[i].f3, "g_1212[i].f3", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1213[i][j].f0, "g_1213[i][j].f0", print_hash_value);
            transparent_crc(g_1213[i][j].f3, "g_1213[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_1219.f0, "g_1219.f0", print_hash_value);
    transparent_crc(g_1219.f3, "g_1219.f3", print_hash_value);
    transparent_crc(g_1228.f0, "g_1228.f0", print_hash_value);
    transparent_crc(g_1228.f3, "g_1228.f3", print_hash_value);
    transparent_crc(g_1238, "g_1238", print_hash_value);
    transparent_crc(g_1249.f0, "g_1249.f0", print_hash_value);
    transparent_crc(g_1249.f3, "g_1249.f3", print_hash_value);
    transparent_crc(g_1254.f0, "g_1254.f0", print_hash_value);
    transparent_crc(g_1254.f3, "g_1254.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
