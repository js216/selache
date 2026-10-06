// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_87399cdd.c --- cctest case csmith_87399cdd (csmith seed 2268699869)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x732799b3 */
/* @exp_ticks 0x1fd8 */
/* @sim_err 6.56 */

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

// Options:   -s 2268699869 -o /tmp/csmith_gen_wsnm_1ws/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint64_t  f0;
   volatile int8_t  f1;
};
#pragma pack(pop)

union U1 {
   volatile struct S0  f0;
   volatile struct S0  f1;
   uint8_t  f2;
};

union U2 {
   uint32_t  f0;
};


static int16_t g_2[2] = {8L,8L};
static volatile int32_t g_3 = (-9L);
static volatile int32_t g_4 = (-1L);
static volatile int32_t g_5 = 0x2961C0F8L;
static int32_t g_6[5] = {0xE307B5CAL,0xE307B5CAL,0xE307B5CAL,0xE307B5CAL,0xE307B5CAL};
static union U2 g_24 = {4294967288UL};
static uint64_t g_45 = 0x60F181E214356E3FLL;
static uint32_t g_58 = 4294967295UL;
static int64_t g_70 = (-1L);
static uint32_t g_72 = 4294967295UL;
static uint16_t g_73 = 65535UL;
static int16_t g_78 = 7L;
static int64_t g_95 = 0x930988C8CF6E8DA2LL;
static uint32_t g_98[5][2] = {{0x1B12C121L,0x1B12C121L},{0x1B12C121L,0x1B12C121L},{0x1B12C121L,0x1B12C121L},{0x1B12C121L,0x1B12C121L},{0x1B12C121L,0x1B12C121L}};
static volatile struct S0 g_101 = {18446744073709551615UL,-6L};
static volatile struct S0 g_102[1][1][4] = {{{{4UL,-1L},{4UL,-1L},{4UL,-1L},{4UL,-1L}}}};
static volatile struct S0 g_113 = {0x3BCFB6DD939A86ACLL,0xA7L};
static volatile struct S0 g_114 = {0xC8546551E483D774LL,-1L};
static volatile struct S0 g_117 = {1UL,9L};
static volatile struct S0 g_118 = {0UL,0L};
static volatile int64_t g_148 = 8L;
static int32_t g_149[4] = {5L,5L,5L,5L};
static int32_t g_152 = 7L;
static const struct S0 g_159[5][5] = {{{0xB8F0B0E5E2DEF937LL,1L},{0x66AA345BFC952546LL,-1L},{0x66AA345BFC952546LL,-1L},{0xB8F0B0E5E2DEF937LL,1L},{18446744073709551615UL,7L}},{{0xBB508EA8A6AB5360LL,6L},{0xB8F0B0E5E2DEF937LL,1L},{18446744073709551606UL,0x24L},{0xFFEC7DE130CB797ALL,0L},{0x2C582E535A6E075ELL,0x31L}},{{0xBB508EA8A6AB5360LL,6L},{18446744073709551606UL,0x24L},{18446744073709551615UL,7L},{18446744073709551606UL,0x24L},{0xBB508EA8A6AB5360LL,6L}},{{0xB8F0B0E5E2DEF937LL,1L},{18446744073709551611UL,0xCFL},{0xD6DA497F643767A3LL,-8L},{0xFFEC7DE130CB797ALL,0L},{0x66AA345BFC952546LL,-1L}},{{0xD6DA497F643767A3LL,-8L},{0xB8F0B0E5E2DEF937LL,1L},{0x66AA345BFC952546LL,-1L},{0x66AA345BFC952546LL,-1L},{0xB8F0B0E5E2DEF937LL,1L}}};
static struct S0 g_160 = {18446744073709551615UL,0x70L};
static uint8_t g_185[4] = {255UL,255UL,255UL,255UL};
static struct S0 g_186 = {18446744073709551613UL,-1L};
static struct S0 g_218 = {7UL,0x6DL};
static volatile union U1 g_252[3][2] = {{{{0xCB8241A096EA88E2LL,5L}},{{0xCB8241A096EA88E2LL,5L}}},{{{0xCB8241A096EA88E2LL,5L}},{{0xCB8241A096EA88E2LL,5L}}},{{{0xCB8241A096EA88E2LL,5L}},{{0xCB8241A096EA88E2LL,5L}}}};
static union U1 g_268 = {{5UL,-1L}};
static int64_t g_297[4] = {1L,1L,1L,1L};
static int16_t g_299 = (-1L);
static uint16_t g_310 = 0x7312L;



static int32_t  func_1(void);
static struct S0  func_7(uint32_t  p_8, uint64_t  p_9);
static uint16_t  func_17(union U2  p_18, uint16_t  p_19, uint8_t  p_20, uint8_t  p_21);
static const uint8_t  func_27(uint8_t  p_28, const uint32_t  p_29, int32_t  p_30, int32_t  p_31, int8_t  p_32);




static int32_t  func_1(void)
{ 
    int32_t l_13 = 8L;
    int32_t l_14 = 1L;
    int32_t l_196 = (-2L);
    int32_t l_213 = (-8L);
    uint32_t l_215 = 4UL;
    int32_t l_241 = (-10L);
    int32_t l_242 = 0xC72CF54EL;
    int32_t l_245 = 0x881FC20EL;
    int32_t l_246[4][4][5] = {{{1L,0x6DE92555L,0L,0xE39F24ECL,0x49930D5BL},{1L,1L,7L,1L,0x46245483L},{0L,0L,0xDB7C8199L,0xB5C7476BL,(-5L)},{0L,(-1L),(-3L),0L,(-3L)}},{{1L,1L,0L,0xA5D19DA4L,0L},{1L,0xB7C48007L,0xB5C7476BL,(-2L),(-9L)},{0L,0L,0x45916E1EL,1L,0xE685B2B2L},{0L,0xB7C48007L,1L,(-2L),(-1L)}},{{(-2L),1L,1L,7L,1L},{0x49930D5BL,(-1L),(-2L),0x46245483L,0x897EB013L},{7L,0L,(-2L),0xDB7C8199L,0x6DE92555L},{0L,1L,1L,0L,0x02CF8D8CL}},{{0xE49B171AL,0x6DE92555L,1L,0x882143E8L,0L},{0xB7C48007L,0x46245483L,0x45916E1EL,0x95381760L,0xB5C7476BL},{(-2L),0xA6C4C5D4L,0xB5C7476BL,0x882143E8L,0L},{(-1L),0x49930D5BL,0L,0L,0x95381760L}}};
    uint16_t l_298 = 0x6508L;
    int64_t l_312 = 0xB9C534AEA6BC37FFLL;
    int i, j, k;
    for (g_6[0] = 0; (g_6[0] <= 1); g_6[0] += 1)
    { 
        int32_t l_194 = 0L;
        int32_t l_195 = 0xE929E165L;
        int32_t l_206 = 0x7E22023EL;
        int32_t l_208 = 0xF03CA480L;
        int32_t l_210 = 0x0455E828L;
        int32_t l_211 = 0L;
        uint32_t l_247 = 0xB169CCB4L;
        int i;
        g_102[0][0][0] = func_7(g_2[g_6[0]], (!(safe_mul_func_uint16_t_u_u((l_14 |= l_13), ((safe_lshift_func_int16_t_s_u((func_17(((safe_add_func_int32_t_s_s(((l_13 , g_6[4]) || (-3L)), l_13)) , g_24), g_2[g_6[0]], l_13, g_2[g_6[0]]) & g_2[0]), g_2[g_6[0]])) , g_2[g_6[0]])))));
        if (((safe_mod_func_uint8_t_u_u(((g_152 = (safe_add_func_int32_t_s_s(((((+(0xCEL <= (65535UL ^ (!(g_101 , 18446744073709551610UL))))) && l_14) && l_13) != g_2[g_6[0]]), l_13))) ^ 4294967295UL), 7UL)) <= (-9L)))
        { 
            int64_t l_197 = 0xF9AC471EECA51E73LL;
            int32_t l_198 = 0x420D8647L;
            int32_t l_199 = 0x4F32749CL;
            int32_t l_200 = (-1L);
            int32_t l_201 = 0x0BEB1B7EL;
            int32_t l_202 = 0xD7B9707EL;
            int32_t l_207 = 1L;
            int16_t l_209 = 0x2BD6L;
            int32_t l_214 = (-1L);
            for (g_58 = 0; (g_58 <= 1); g_58 += 1)
            { 
                int8_t l_193[3];
                int32_t l_203 = 0x9769A4CDL;
                int32_t l_204[1][3][3] = {{{0x81461A9EL,0x033DE3EAL,0x81461A9EL},{0x81461A9EL,0x033DE3EAL,0x81461A9EL},{0x81461A9EL,0x033DE3EAL,0x81461A9EL}}};
                int64_t l_205 = 0x37E8331BD6A1D818LL;
                int32_t l_212 = (-2L);
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_193[i] = 1L;
                l_215++;
                g_101 = g_218;
            }
            if ((safe_mul_func_uint8_t_u_u((g_3 ^ (l_210 , (safe_mul_func_uint16_t_u_u(0UL, l_201)))), g_45)))
            { 
                g_149[2] &= l_213;
                if (l_196)
                    break;
            }
            else
            { 
                int8_t l_239[2];
                int32_t l_240 = (-9L);
                int32_t l_243 = (-1L);
                int16_t l_244 = (-1L);
                int i;
                for (i = 0; i < 2; i++)
                    l_239[i] = 9L;
                l_240 |= ((safe_lshift_func_int8_t_s_u(2L, 1)) || ((safe_mul_func_int8_t_s_s((safe_div_func_int8_t_s_s(g_160.f0, (safe_mul_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s(0x8AL, (safe_mul_func_uint8_t_u_u(g_70, 0x32L)))) != 250UL), 11)) , g_72), l_239[1])), g_6[1])))), 0x5FL)) ^ l_14));
                l_247--;
            }
            g_3 = (safe_div_func_uint64_t_u_u(((g_252[2][0] , (func_7(g_70, (g_252[2][0] , (g_148 != l_241))) , (-6L))) == l_202), l_209));
        }
        else
        { 
            int64_t l_255 = 0x2D44C0C1DFA23408LL;
            int16_t l_284 = 0x9E32L;
            int i;
            g_4 = (l_194 ^= (safe_div_func_uint8_t_u_u(252UL, (g_185[0]--))));
            g_268.f1 = func_7(((safe_sub_func_uint32_t_u_u(((safe_add_func_uint16_t_u_u((((safe_div_func_int16_t_s_s(((safe_lshift_func_int16_t_s_s((g_78 ^= ((g_268 , (safe_add_func_int64_t_s_s(((safe_unary_minus_func_uint16_t_u((g_73++))) >= (((((safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((((safe_mod_func_int64_t_s_s((safe_mod_func_uint8_t_u_u(g_159[4][1].f1, (safe_add_func_uint8_t_u_u(((l_255 != (((((((g_2[1] <= 0xB58059803E451AA7LL) , g_6[0]) && l_195) && g_24.f0) > g_70) <= l_194) | 0x7BD8694E4AAB763ALL)) & l_246[3][3][2]), 0x5BL)))), g_152)) | g_95) & l_195), 1)), l_195)) | g_95) ^ g_2[0]) > 0x826AL) & g_149[3])), l_211))) <= l_196)), 14)) , g_159[4][1].f1), 0x13BFL)) && 0L) & 0xA483AFEF4EC5B960LL), g_95)) , g_185[3]), l_284)) <= 0xC4L), l_196);
        }
    }
    if ((safe_lshift_func_int8_t_s_u((((g_5 < (g_45++)) >= (safe_mul_func_uint8_t_u_u((--g_185[2]), (safe_mul_func_uint8_t_u_u((g_299 ^= (safe_add_func_uint32_t_u_u(((((0xB8C5L >= l_196) && ((g_297[0] = (((g_268.f2 = (g_6[3] < g_78)) && l_213) > g_149[2])) && g_73)) < l_298) | 0x16L), 0xC76D6826L))), 0x86L))))) ^ g_98[3][0]), g_70)))
    { 
        int32_t l_302 = 0L;
        l_213 = (safe_mod_func_int16_t_s_s((g_160 , (l_302 == ((g_98[3][0] == (g_218.f0 != 0x2A98C11EL)) & g_45))), l_302));
    }
    else
    { 
        uint16_t l_309 = 65532UL;
        int32_t l_311[5] = {(-2L),(-2L),(-2L),(-2L),(-2L)};
        int i;
        l_311[1] &= (l_196 = (g_149[2] ^= (safe_lshift_func_int8_t_s_s((((g_310 = (((safe_lshift_func_int16_t_s_u(g_98[2][0], 3)) <= g_268.f2) <= ((safe_div_func_int32_t_s_s((g_6[0] &= 0x63BEDA2EL), (l_309 , l_309))) != l_309))) , l_309) & l_215), 3))));
        l_312 = g_297[0];
    }
    for (g_72 = 0; (g_72 <= 3); g_72 += 1)
    { 
        int32_t l_313[2];
        uint8_t l_314 = 255UL;
        uint32_t l_317 = 0xC7F07505L;
        const int32_t l_332 = 0x43D4C7E9L;
        uint16_t l_333 = 0x627CL;
        int i;
        for (i = 0; i < 2; i++)
            l_313[i] = 0L;
        for (l_215 = 0; (l_215 <= 3); l_215 += 1)
        { 
            for (g_24.f0 = 0; (g_24.f0 <= 3); g_24.f0 += 1)
            { 
                int i;
                g_149[2] = g_297[g_72];
            }
        }
        for (l_242 = 3; (l_242 >= 0); l_242 -= 1)
        { 
            for (l_13 = 3; (l_13 >= 0); l_13 -= 1)
            { 
                return l_313[1];
            }
            for (g_268.f2 = 0; (g_268.f2 <= 1); g_268.f2 += 1)
            { 
                int i;
                g_149[0] &= 0L;
                l_314--;
                l_317 ^= g_2[g_268.f2];
            }
        }
        l_246[0][3][2] = (((safe_mod_func_uint16_t_u_u(l_312, ((safe_rshift_func_uint8_t_u_u((0xF98DAF31L >= g_58), 0)) || ((l_241 |= (safe_mod_func_int16_t_s_s(((l_313[1] = (g_2[0] &= (((--g_24.f0) < (((safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(0xC7L, 6)), l_313[1])) & l_317) != l_332)) ^ 2UL))) && l_333), g_310))) , l_314)))) && g_252[2][0].f0.f0) & 18446744073709551610UL);
    }
    return g_268.f2;
}



static struct S0  func_7(uint32_t  p_8, uint64_t  p_9)
{ 
    int32_t l_136 = 0x8029A732L;
    int32_t l_137 = 4L;
    int32_t l_140 = 0x53070A51L;
    int32_t l_142 = 2L;
    int32_t l_143 = 1L;
    int32_t l_144[3][4] = {{(-1L),5L,5L,(-1L)},{5L,(-1L),5L,5L},{(-1L),(-1L),1L,(-1L)}};
    int32_t l_150 = 0x6261DBC5L;
    uint16_t l_156[3][4] = {{0x90FFL,65533UL,65533UL,0x90FFL},{65533UL,0x90FFL,65533UL,65533UL},{0x90FFL,0x90FFL,0x6A26L,0x90FFL}};
    int i, j;
    for (p_9 = 0; (p_9 <= 1); p_9 += 1)
    { 
        int64_t l_134 = 1L;
        int32_t l_135 = (-3L);
        int32_t l_138 = 1L;
        int32_t l_139 = (-3L);
        int32_t l_141 = (-1L);
        int32_t l_145 = 0x74899312L;
        int32_t l_146 = 7L;
        int32_t l_147[5][3] = {{1L,1L,1L},{0xD849AB60L,0xD849AB60L,0xD849AB60L},{1L,1L,1L},{0xD849AB60L,0xD849AB60L,0xD849AB60L},{1L,1L,1L}};
        int16_t l_151 = 0x6F1EL;
        uint32_t l_153 = 4294967295UL;
        int i, j;
        --l_153;
        --l_156[2][2];
        g_160 = g_159[4][1];
        for (l_140 = 1; (l_140 >= 0); l_140 -= 1)
        { 
            int32_t l_167 = (-4L);
            for (l_143 = 0; (l_143 <= 1); l_143 += 1)
            { 
                if (p_8)
                    break;
                g_117 = g_118;
            }
            if ((safe_add_func_int32_t_s_s((safe_rshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u((l_167 < ((safe_unary_minus_func_uint32_t_u(g_6[4])) && (safe_mul_func_int16_t_s_s((((0x49D56FFFL != (safe_add_func_int64_t_s_s(((+(safe_mod_func_int64_t_s_s(((safe_mul_func_int8_t_s_s((p_8 & g_152), p_8)) <= l_143), g_149[3]))) && p_9), g_98[3][0]))) < l_144[0][2]) != g_58), 0xD520L)))), 0x63L)), p_9)), 1UL)))
            { 
                if (l_167)
                    break;
            }
            else
            { 
                l_135 = (g_149[2] = ((65535UL == p_8) == (p_9 < l_167)));
            }
            if (((safe_mod_func_uint64_t_u_u((l_144[0][2] && (g_73 = p_8)), ((safe_rshift_func_int16_t_s_u((1UL <= (((+((safe_rshift_func_uint8_t_u_u(((0x3002C6F77066E75ALL | l_167) == p_8), 5)) < g_185[0])) == p_9) <= l_156[2][2])), p_9)) | 0x5CL))) <= 0L))
            { 
                l_138 = (l_144[0][2] |= l_140);
            }
            else
            { 
                int i, j;
                l_167 = (((g_98[(l_140 + 2)][p_9] &= (l_143 ^ (l_147[4][2] |= (0x8F59L && g_160.f0)))) == g_6[2]) || g_5);
                g_149[2] = 0x0525A454L;
            }
        }
    }
    return g_186;
}



static uint16_t  func_17(union U2  p_18, uint16_t  p_19, uint8_t  p_20, uint8_t  p_21)
{ 
    const uint16_t l_33 = 1UL;
    int32_t l_133 = (-1L);
    for (p_19 = (-14); (p_19 == 40); p_19++)
    { 
        int64_t l_36 = 0x00CA3C47AA296768LL;
        int32_t l_128[5][1][3] = {{{0x38F6180BL,(-6L),(-6L)}},{{0x38F6180BL,(-6L),(-6L)}},{{0x38F6180BL,(-6L),(-6L)}},{{0x38F6180BL,(-6L),(-6L)}},{{0x38F6180BL,(-6L),(-6L)}}};
        int32_t l_129 = 0xBBB0B75AL;
        int i, j, k;
        l_129 = (l_128[1][0][1] &= (func_27(p_18.f0, l_33, (safe_mul_func_int16_t_s_s(((((l_36 , (safe_lshift_func_int8_t_s_u(((g_45 = ((safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(l_36, 0x243A5D8D34108FA7LL)) , 0x11L), 7)), g_6[0])) != g_5)) != g_6[0]), g_6[3]))) && 0x3CBFB41CE094BF7DLL) <= l_33) & g_24.f0), p_19)), g_24.f0, l_36) >= g_6[4]));
        for (g_24.f0 = 0; (g_24.f0 <= 1); g_24.f0 += 1)
        { 
            const int16_t l_132 = 1L;
            l_133 = (safe_rshift_func_uint16_t_u_s((0x8891L || l_132), (0x4EB138F2L >= l_33)));
        }
        for (g_78 = 0; (g_78 >= 0); g_78 -= 1)
        { 
            return p_20;
        }
    }
    return g_58;
}



static const uint8_t  func_27(uint8_t  p_28, const uint32_t  p_29, int32_t  p_30, int32_t  p_31, int8_t  p_32)
{ 
    int32_t l_52[3][5][2] = {{{0xBEF27779L,2L},{0xBEF27779L,0xBEF27779L},{2L,0xBEF27779L},{0xBEF27779L,2L},{0xBEF27779L,0xBEF27779L}},{{2L,0xBEF27779L},{0xBEF27779L,2L},{0xBEF27779L,0xBEF27779L},{2L,0xBEF27779L},{0xBEF27779L,2L}},{{0xBEF27779L,0xBEF27779L},{2L,0xBEF27779L},{0xBEF27779L,0x41F56A6DL},{2L,2L},{0x41F56A6DL,2L}}};
    int8_t l_71 = (-1L);
    int64_t l_96 = 1L;
    int32_t l_97 = 1L;
    int i, j, k;
    if ((safe_mod_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((((l_52[2][4][0] | (((((~(safe_mul_func_int16_t_s_s(g_6[4], g_3))) && (safe_lshift_func_uint8_t_u_u(248UL, g_3))) != g_24.f0) , l_52[1][2][1]) < 0xB2CBD72FL)) , l_52[2][4][0]) <= l_52[2][4][0]), p_29)), g_24.f0)))
    { 
        int32_t l_85[3];
        int i;
        for (i = 0; i < 3; i++)
            l_85[i] = 1L;
        if ((g_58 |= (-4L)))
        { 
            int32_t l_68[4][4][1] = {{{0x0B773B03L},{1L},{0x0B773B03L},{1L}},{{0x0B773B03L},{1L},{0x0B773B03L},{1L}},{{0x0B773B03L},{1L},{0x0B773B03L},{1L}},{{0x0B773B03L},{1L},{0x0B773B03L},{1L}}};
            int32_t l_69 = 0x8BB0E3CFL;
            int16_t l_94 = 6L;
            int i, j, k;
            if (((safe_unary_minus_func_uint64_t_u((p_31 ^ ((safe_sub_func_int64_t_s_s(((g_73 = (0x5A2D5357L >= (g_72 = (safe_lshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((18446744073709551611UL != (((((((l_69 = (l_68[1][1][0] , 0xF3L)) , 0xA6AFL) & g_70) ^ p_32) && l_71) > p_29) <= g_6[0])) , p_28), g_2[0])), g_70))))) != g_24.f0), p_31)) < 0x11L)))) , (-1L)))
            { 
                g_78 &= ((0x2BL ^ ((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(0UL, 2)), 2)) != ((p_32 > (p_28 > g_5)) , p_30))) || g_58);
                g_95 ^= ((safe_mod_func_int64_t_s_s((((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_int8_t_s_s(0xDBL, 7)) != l_85[1]), 8)) == (((safe_div_func_int16_t_s_s((l_85[1] < (safe_div_func_int16_t_s_s((((safe_lshift_func_int16_t_s_s((((safe_rshift_func_int8_t_s_s((l_85[1] ^ g_45), 5)) || 0xE3L) , g_70), 10)) == g_5) > p_32), (-2L)))), l_71)) & l_85[2]) ^ l_85[1])) != l_68[1][1][0]), l_94)) <= 0x7CD71D57L);
                g_98[3][0]--;
            }
            else
            { 
                g_102[0][0][0] = g_101;
            }
        }
        else
        { 
            uint32_t l_108 = 18446744073709551615UL;
            for (g_73 = (-26); (g_73 >= 6); ++g_73)
            { 
                uint16_t l_105 = 9UL;
                --l_105;
            }
            if (g_3)
            { 
                l_108++;
            }
            else
            { 
                g_3 &= (safe_rshift_func_uint16_t_u_s(g_70, 12));
                g_114 = g_113;
            }
        }
    }
    else
    { 
        uint32_t l_119 = 18446744073709551614UL;
        int32_t l_123 = 2L;
        int32_t l_124 = 4L;
        for (g_78 = 0; (g_78 < 15); g_78++)
        { 
            uint32_t l_125[3];
            int i;
            for (i = 0; i < 3; i++)
                l_125[i] = 0xDC9BE968L;
            g_118 = g_117;
            l_119--;
            for (g_95 = 0; (g_95 <= 1); g_95 += 1)
            { 
                uint32_t l_122 = 0x0901DBA8L;
                int i, j;
                l_122 |= g_98[(g_95 + 2)][g_95];
                --l_125[0];
            }
        }
    }
    return g_2[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_6[i], "g_6[i]", print_hash_value);

    }
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_98[i][j], "g_98[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_101.f0, "g_101.f0", print_hash_value);
    transparent_crc(g_101.f1, "g_101.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_102[i][j][k].f0, "g_102[i][j][k].f0", print_hash_value);
                transparent_crc(g_102[i][j][k].f1, "g_102[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_113.f0, "g_113.f0", print_hash_value);
    transparent_crc(g_113.f1, "g_113.f1", print_hash_value);
    transparent_crc(g_114.f0, "g_114.f0", print_hash_value);
    transparent_crc(g_114.f1, "g_114.f1", print_hash_value);
    transparent_crc(g_117.f0, "g_117.f0", print_hash_value);
    transparent_crc(g_117.f1, "g_117.f1", print_hash_value);
    transparent_crc(g_118.f0, "g_118.f0", print_hash_value);
    transparent_crc(g_118.f1, "g_118.f1", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_149[i], "g_149[i]", print_hash_value);

    }
    transparent_crc(g_152, "g_152", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_159[i][j].f0, "g_159[i][j].f0", print_hash_value);
            transparent_crc(g_159[i][j].f1, "g_159[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_160.f0, "g_160.f0", print_hash_value);
    transparent_crc(g_160.f1, "g_160.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_185[i], "g_185[i]", print_hash_value);

    }
    transparent_crc(g_186.f0, "g_186.f0", print_hash_value);
    transparent_crc(g_186.f1, "g_186.f1", print_hash_value);
    transparent_crc(g_218.f0, "g_218.f0", print_hash_value);
    transparent_crc(g_218.f1, "g_218.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_252[i][j].f0.f0, "g_252[i][j].f0.f0", print_hash_value);
            transparent_crc(g_252[i][j].f0.f1, "g_252[i][j].f0.f1", print_hash_value);
            transparent_crc(g_252[i][j].f1.f0, "g_252[i][j].f1.f0", print_hash_value);
            transparent_crc(g_252[i][j].f1.f1, "g_252[i][j].f1.f1", print_hash_value);
            transparent_crc(g_252[i][j].f2, "g_252[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_268.f2, "g_268.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_297[i], "g_297[i]", print_hash_value);

    }
    transparent_crc(g_299, "g_299", print_hash_value);
    transparent_crc(g_310, "g_310", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
