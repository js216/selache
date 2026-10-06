// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3da1422b.c --- cctest case csmith_3da1422b (csmith seed 1033978411)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x883e5fb4 */
/* @exp_ticks 0x1fa4 */
/* @sim_err 6.29 */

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

// Options:   -s 1033978411 -o /tmp/csmith_gen_hj96ly8f/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   int32_t  f1;
   uint8_t  f2;
};
#pragma pack(pop)

struct S1 {
   const int32_t  f0;
   uint64_t  f1;
   int32_t  f2;
   uint64_t  f3;
   int16_t  f4;
   const int16_t  f5;
};

union U2 {
   const uint32_t  f0;
   uint16_t  f1;
   int8_t  f2;
};


static uint32_t g_4 = 1UL;
static int32_t g_6 = (-3L);
static int32_t g_10 = 0x7528ACE4L;
static int64_t g_11[6] = {0xF51AE9A07B30498DLL,(-1L),0xF51AE9A07B30498DLL,0xF51AE9A07B30498DLL,(-1L),0xF51AE9A07B30498DLL};
static int8_t g_13 = 0x4CL;
static uint32_t g_18 = 4UL;
static int32_t *g_27 = (void*)0;
static int32_t g_41[2][7][3] = {{{0x08336182L,(-1L),0x08336182L},{0xD04870E7L,5L,0xD04870E7L},{0x08336182L,(-1L),0x08336182L},{0xD04870E7L,5L,0xD04870E7L},{0x08336182L,(-1L),0x08336182L},{0xD04870E7L,5L,0xD04870E7L},{0x08336182L,(-1L),0x08336182L}},{{0xD04870E7L,5L,0xD04870E7L},{0x08336182L,(-1L),0x08336182L},{0xD04870E7L,5L,0xD04870E7L},{0x08336182L,(-1L),0x08336182L},{0xD04870E7L,5L,0xD04870E7L},{0x08336182L,(-1L),0x08336182L},{0xD04870E7L,(-1L),0x71DA89A0L}}};
static int32_t g_47 = 0L;
static uint8_t g_68[1] = {0xAEL};
static union U2 g_76[5] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
static int32_t *g_95[3] = {&g_47,&g_47,&g_47};
static int32_t **g_94[4] = {&g_95[0],&g_95[0],&g_95[0],&g_95[0]};
static int32_t ***g_93 = &g_94[1];
static struct S1 g_105 = {0xD9272236L,0x1BE0E570C895DEA7LL,0x313D8634L,0UL,0x0A10L,0xB466L};
static int64_t g_125 = 0L;
static uint32_t g_127 = 0xBC829355L;
static struct S1 *g_142 = &g_105;
static struct S1 **g_141[2] = {&g_142,&g_142};
static int64_t g_161 = 0xFA24BEAC12866A87LL;
static uint16_t g_164 = 1UL;
static int64_t g_172 = 3L;
static int32_t g_173 = 0L;
static int32_t g_174 = (-7L);
static int16_t g_176 = 7L;
static uint32_t g_177 = 0x3D636BB8L;
static const struct S1 * const **g_186 = (void*)0;
static const struct S1 * const ***g_185 = &g_186;
static int32_t g_211 = 1L;
static const int32_t *g_269 = &g_10;
static struct S0 *g_325 = (void*)0;
static struct S0 **g_324 = &g_325;
static struct S0 **g_329[4] = {&g_325,&g_325,&g_325,&g_325};
static uint64_t g_336 = 18446744073709551612UL;
static uint64_t g_345 = 0xCDE647F0CF1B3D6ELL;
static uint16_t g_353[5] = {65535UL,65535UL,65535UL,65535UL,65535UL};
static uint16_t **g_449 = (void*)0;
static uint16_t ***g_448 = &g_449;
static int32_t *** const *g_503 = &g_93;
static int32_t *** const **g_502[5][5] = {{&g_503,&g_503,&g_503,&g_503,&g_503},{&g_503,&g_503,&g_503,&g_503,&g_503},{&g_503,&g_503,&g_503,&g_503,&g_503},{&g_503,&g_503,&g_503,&g_503,&g_503},{&g_503,&g_503,&g_503,&g_503,&g_503}};
static int32_t g_534[1] = {0x4796625DL};
static int32_t g_555 = 0xE97C8C40L;
static int8_t g_556 = (-7L);
static int32_t g_557[2][7] = {{1L,0xF6F32158L,1L,0x7DD15D25L,0x7DD15D25L,1L,0xF6F32158L},{0x7DD15D25L,0xF6F32158L,0L,0L,0xF6F32158L,0x7DD15D25L,0xF6F32158L}};
static int32_t g_636[4] = {7L,7L,7L,7L};
static int16_t g_747[2][1][1] = {{{0xF18EL}},{{0xF18EL}}};
static int32_t *g_871 = &g_6;
static int32_t *g_913 = &g_6;
static int32_t g_923 = 1L;
static struct S1 g_944 = {0x8ADCBAE2L,1UL,0xC3E16117L,18446744073709551615UL,0x2626L,0x60E3L};
static uint32_t g_978 = 0x78F933B3L;
static struct S0 ***g_1024 = &g_324;
static uint64_t g_1054 = 0x9BE33CC9168564F3LL;
static union U2 *g_1254 = &g_76[2];
static union U2 **g_1253[1][3][7] = {{{&g_1254,&g_1254,&g_1254,&g_1254,(void*)0,&g_1254,(void*)0},{&g_1254,&g_1254,&g_1254,&g_1254,&g_1254,&g_1254,&g_1254},{&g_1254,(void*)0,&g_1254,&g_1254,(void*)0,&g_1254,&g_1254}}};
static uint64_t g_1279 = 0x2A819B4689557079LL;
static const int64_t g_1356 = 0xEE1106286B40372ELL;
static uint16_t *****g_1373[2] = {(void*)0,(void*)0};
static int64_t *g_1375 = &g_172;
static struct S1 g_1392 = {0x62C2A8F8L,0x0746D1AB6C832571LL,0x4D4FF320L,0xE274C683D54CC6FALL,0x8C13L,0x8268L};
static struct S1 g_1394 = {-1L,18446744073709551615UL,1L,0xC44078CCF38FFB9ALL,1L,1L};
static uint32_t g_1410 = 0xB1C77704L;
static uint8_t *g_1461[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static uint8_t **g_1460 = &g_1461[0];
static uint8_t g_1481[7] = {0xECL,0xECL,7UL,0xECL,0xECL,7UL,0xECL};
static uint8_t **g_1488 = &g_1461[0];
static union U2 g_1521[4][6] = {{{0x333DE16AL},{0x7E5029ACL},{0x7E5029ACL},{0x333DE16AL},{0x7E5029ACL},{0x7E5029ACL}},{{0x333DE16AL},{0x7E5029ACL},{0x7E5029ACL},{0x333DE16AL},{0x7E5029ACL},{0x7E5029ACL}},{{0x333DE16AL},{0x7E5029ACL},{0x7E5029ACL},{0x333DE16AL},{0x7E5029ACL},{0x7E5029ACL}},{{0x333DE16AL},{0x7E5029ACL},{0x7E5029ACL},{0x333DE16AL},{0x7E5029ACL},{0x7E5029ACL}}};
static int32_t ****g_1531 = &g_93;
static int32_t *****g_1530[7] = {&g_1531,&g_1531,&g_1531,&g_1531,&g_1531,&g_1531,&g_1531};
static int32_t g_1557 = 0x71E3DD84L;



static int16_t  func_1(void);
static uint64_t  func_21(int64_t  p_22, int32_t * p_23, int32_t * p_24, int16_t  p_25, int32_t * p_26);
static int8_t  func_32(int32_t  p_33, int32_t  p_34, int32_t * p_35, struct S1  p_36, int32_t * p_37);
static int32_t * func_42(int32_t * p_43, uint16_t  p_44, uint8_t  p_45);
static uint16_t  func_48(int32_t * p_49);
static int32_t * func_50(uint64_t  p_51, uint64_t  p_52, int32_t * p_53);
static struct S1 * func_61(int32_t  p_62, struct S0  p_63, const uint16_t  p_64, int32_t * p_65, struct S1  p_66);
static int8_t  func_69(union U2  p_70, union U2  p_71, int16_t  p_72, int64_t  p_73, union U2  p_74);




static int16_t  func_1(void)
{ 
    int32_t *l_5 = &g_6;
    int32_t l_12 = 0x34C266D8L;
    int32_t *l_46 = &g_47;
    struct S1 l_911[5] = {{0x52E7E827L,18446744073709551610UL,0x2FD960F3L,0x606A1BB2565D9BAFLL,0x5F15L,0x31CDL},{0x52E7E827L,18446744073709551610UL,0x2FD960F3L,0x606A1BB2565D9BAFLL,0x5F15L,0x31CDL},{0x52E7E827L,18446744073709551610UL,0x2FD960F3L,0x606A1BB2565D9BAFLL,0x5F15L,0x31CDL},{0x52E7E827L,18446744073709551610UL,0x2FD960F3L,0x606A1BB2565D9BAFLL,0x5F15L,0x31CDL},{0x52E7E827L,18446744073709551610UL,0x2FD960F3L,0x606A1BB2565D9BAFLL,0x5F15L,0x31CDL}};
    int32_t l_928 = 0xF5C2623EL;
    int64_t *l_937[2];
    int64_t **l_936 = &l_937[1];
    uint8_t l_950 = 0x6DL;
    struct S0 l_959 = {0xB269L,-1L,0x0BL};
    uint8_t l_983 = 255UL;
    const int8_t l_988 = 0x6FL;
    struct S0 l_996 = {65535UL,0xD5FA6E21L,0x83L};
    uint16_t l_1010 = 65526UL;
    int64_t l_1026 = 1L;
    int32_t l_1028 = 0L;
    int32_t l_1030[1][7][7] = {{{(-1L),1L,1L,(-1L),(-1L),0xE0B0874AL,(-1L)},{0xE0B0874AL,1L,(-1L),(-1L),1L,0xE0B0874AL,1L},{1L,(-1L),(-1L),0L,0L,(-1L),(-1L)},{1L,1L,0xE0B0874AL,1L,(-1L),(-1L),1L},{0xE0B0874AL,(-1L),0xE0B0874AL,(-1L),(-1L),1L,1L},{(-1L),1L,(-1L),1L,(-1L),(-1L),0L},{0L,1L,(-1L),0L,(-1L),1L,0L}}};
    int8_t l_1083 = 0xF2L;
    uint32_t l_1106[5][2] = {{1UL,0xEB1CDDF4L},{0xEB1CDDF4L,1UL},{0xEB1CDDF4L,0xEB1CDDF4L},{1UL,0xEB1CDDF4L},{0xEB1CDDF4L,1UL}};
    struct S1 ***l_1111 = &g_141[0];
    struct S1 ****l_1110 = &l_1111;
    struct S1 *****l_1109[4][6][6] = {{{&l_1110,&l_1110,&l_1110,(void*)0,&l_1110,&l_1110},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,(void*)0},{&l_1110,&l_1110,(void*)0,&l_1110,&l_1110,&l_1110},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,(void*)0},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110}},{{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110},{(void*)0,&l_1110,(void*)0,&l_1110,&l_1110,&l_1110},{(void*)0,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110}},{{&l_1110,&l_1110,(void*)0,&l_1110,&l_1110,&l_1110},{&l_1110,&l_1110,(void*)0,&l_1110,&l_1110,&l_1110},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110}},{{&l_1110,(void*)0,&l_1110,&l_1110,&l_1110,(void*)0},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,(void*)0},{&l_1110,&l_1110,&l_1110,(void*)0,&l_1110,&l_1110},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110},{&l_1110,&l_1110,&l_1110,&l_1110,&l_1110,&l_1110},{&l_1110,(void*)0,&l_1110,&l_1110,&l_1110,&l_1110}}};
    uint16_t l_1134 = 0x9AD9L;
    struct S0 **l_1157 = &g_325;
    union U2 l_1162[1][1][3] = {{{{0UL},{0UL},{0UL}}}};
    struct S0 l_1190 = {0x8BB8L,0xA7C8EF7DL,0UL};
    const uint64_t l_1212 = 0xEA21D29C2F116247LL;
    int32_t *l_1214 = &g_6;
    const uint64_t l_1238[1][7] = {{2UL,2UL,0xB657B32A92A20DDBLL,2UL,2UL,0xB657B32A92A20DDBLL,2UL}};
    const uint64_t l_1376 = 6UL;
    uint16_t l_1388 = 0xCA94L;
    uint16_t *l_1406 = &l_959.f0;
    uint8_t * const l_1480 = &g_1481[0];
    uint8_t * const *l_1479 = &l_1480;
    uint32_t l_1495[5] = {18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL};
    int64_t l_1512[7] = {6L,6L,6L,6L,6L,6L,6L};
    struct S1 ****l_1522 = &l_1111;
    int32_t *****l_1532[7] = {&g_1531,&g_1531,&g_1531,&g_1531,&g_1531,&g_1531,&g_1531};
    uint32_t l_1558 = 1UL;
    int32_t *l_1561 = &l_1028;
    int32_t *l_1562 = &g_10;
    int32_t *l_1563 = &l_1030[0][1][1];
    int32_t *l_1564 = &g_10;
    int32_t *l_1565[1][1];
    uint64_t l_1566 = 0xACD48240DB9FD39ALL;
    int32_t ***l_1571[1];
    int32_t **** const l_1570[4] = {&l_1571[0],&l_1571[0],&l_1571[0],&l_1571[0]};
    int32_t **** const *l_1569 = &l_1570[0];
    uint32_t *l_1572[5];
    uint16_t l_1573 = 0xF577L;
    int32_t *l_1577 = (void*)0;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_937[i] = &g_125;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_1565[i][j] = &g_557[1][5];
    }
    for (i = 0; i < 1; i++)
        l_1571[i] = (void*)0;
    for (i = 0; i < 5; i++)
        l_1572[i] = (void*)0;
lbl_7:
    (*l_5) = (safe_div_func_int64_t_s_s(g_4, 0xBD4DFBD6C3F0BC50LL));
    if ((g_6 ^ 0UL))
    { 
        int32_t *l_8 = &g_6;
        int32_t *l_9[1];
        uint64_t l_14 = 7UL;
        int64_t l_17 = 0x2EE72C34CCBB24ADLL;
        int i;
        for (i = 0; i < 1; i++)
            l_9[i] = &g_6;
        if (g_4)
            goto lbl_7;
        --l_14;
        g_18--;
    }
    else
    { 
        int32_t l_39[6][5][1] = {{{0xD46C64E7L},{0xD6BCE8D5L},{(-8L)},{1L},{1L}},{{0x9BA7C338L},{0xDD7D552BL},{(-1L)},{0xC83BE768L},{1L}},{{(-1L)},{0L},{(-1L)},{1L},{0xC83BE768L}},{{(-1L)},{0xDD7D552BL},{0x9BA7C338L},{1L},{1L}},{{0x9BA7C338L},{0xDD7D552BL},{(-1L)},{0xC83BE768L},{1L}},{{(-1L)},{0L},{(-1L)},{1L},{0xC83BE768L}}};
        int32_t *l_40 = &g_41[0][2][1];
        int32_t l_54 = 0x64E3176AL;
        int32_t **l_910 = &g_871;
        union U2 *l_935[6];
        struct S0 l_955 = {0xF052L,1L,4UL};
        int32_t l_976[2];
        int8_t l_1027 = (-10L);
        uint16_t l_1038 = 0x750BL;
        struct S1 ***l_1048[7][3][5] = {{{&g_141[0],(void*)0,&g_141[1],&g_141[0],&g_141[0]},{&g_141[0],&g_141[1],&g_141[0],&g_141[0],&g_141[0]},{(void*)0,&g_141[0],&g_141[0],&g_141[1],&g_141[0]}},{{&g_141[0],(void*)0,&g_141[1],&g_141[0],&g_141[0]},{&g_141[0],&g_141[0],&g_141[0],&g_141[0],&g_141[0]},{&g_141[0],&g_141[0],(void*)0,&g_141[0],&g_141[0]}},{{&g_141[0],&g_141[0],&g_141[0],&g_141[0],&g_141[0]},{&g_141[0],&g_141[0],(void*)0,(void*)0,&g_141[1]},{&g_141[0],&g_141[0],&g_141[0],&g_141[0],&g_141[0]}},{{(void*)0,&g_141[0],&g_141[0],&g_141[0],&g_141[0]},{&g_141[0],&g_141[0],(void*)0,&g_141[0],&g_141[0]},{&g_141[0],&g_141[1],&g_141[0],&g_141[0],&g_141[1]}},{{&g_141[0],(void*)0,&g_141[0],&g_141[0],(void*)0},{&g_141[0],&g_141[1],&g_141[0],(void*)0,&g_141[0]},{(void*)0,(void*)0,&g_141[0],&g_141[0],&g_141[0]}},{{&g_141[0],&g_141[0],&g_141[0],&g_141[0],&g_141[0]},{&g_141[0],&g_141[0],&g_141[0],&g_141[0],&g_141[1]},{&g_141[0],(void*)0,&g_141[0],&g_141[0],&g_141[0]}},{{&g_141[0],&g_141[1],(void*)0,&g_141[1],&g_141[0]},{&g_141[1],(void*)0,&g_141[0],&g_141[0],&g_141[0]},{&g_141[0],&g_141[1],&g_141[0],&g_141[0],(void*)0}}};
        struct S1 ****l_1047[5][5][3] = {{{(void*)0,&l_1048[1][0][2],&l_1048[2][0][0]},{(void*)0,&l_1048[2][0][0],&l_1048[2][0][0]},{&l_1048[6][2][2],&l_1048[3][2][3],&l_1048[2][0][0]},{&l_1048[2][0][0],&l_1048[2][0][0],&l_1048[2][0][0]},{(void*)0,&l_1048[6][2][2],&l_1048[3][1][3]}},{{&l_1048[1][0][2],(void*)0,&l_1048[2][0][0]},{(void*)0,&l_1048[2][0][0],&l_1048[2][0][0]},{&l_1048[2][2][4],(void*)0,&l_1048[2][0][0]},{(void*)0,&l_1048[2][0][0],&l_1048[2][0][0]},{&l_1048[1][0][2],&l_1048[2][2][4],&l_1048[2][0][0]}},{{(void*)0,&l_1048[0][2][2],&l_1048[2][0][0]},{&l_1048[2][0][0],&l_1048[6][2][2],&l_1048[2][0][0]},{&l_1048[6][2][2],(void*)0,&l_1048[2][0][0]},{(void*)0,(void*)0,&l_1048[2][2][1]},{(void*)0,&l_1048[6][2][2],&l_1048[2][0][0]}},{{&l_1048[0][2][2],&l_1048[0][2][2],&l_1048[2][0][0]},{&l_1048[2][0][0],&l_1048[2][2][4],&l_1048[2][0][0]},{&l_1048[2][0][0],&l_1048[2][0][0],&l_1048[2][0][0]},{&l_1048[2][0][0],(void*)0,(void*)0},{&l_1048[1][0][2],&l_1048[2][0][0],&l_1048[3][2][3]}},{{&l_1048[2][0][0],&l_1048[2][2][4],&l_1048[2][0][0]},{&l_1048[2][0][0],&l_1048[2][0][0],(void*)0},{&l_1048[6][2][3],(void*)0,&l_1048[2][0][0]},{&l_1048[2][0][0],&l_1048[1][0][0],&l_1048[2][0][0]},{&l_1048[2][2][4],&l_1048[6][2][3],&l_1048[3][2][3]}}};
        int32_t l_1059 = 4L;
        uint64_t l_1060 = 18446744073709551615UL;
        uint8_t l_1104 = 1UL;
        uint8_t l_1154 = 0x47L;
        int64_t l_1181[1];
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_935[i] = &g_76[3];
        for (i = 0; i < 2; i++)
            l_976[i] = (-1L);
        for (i = 0; i < 1; i++)
            l_1181[i] = 0xF689A69E5D9EC168LL;
    }
    for (g_164 = (-4); (g_164 <= 11); g_164 = safe_add_func_int32_t_s_s(g_164, 7))
    { 
        uint8_t l_1206 = 0x6CL;
        struct S0 l_1218 = {0x0280L,0xF4FAA11CL,0UL};
        union U2 *l_1252 = &g_76[3];
        union U2 **l_1251[6][5] = {{&l_1252,&l_1252,&l_1252,&l_1252,&l_1252},{&l_1252,&l_1252,&l_1252,&l_1252,&l_1252},{&l_1252,&l_1252,&l_1252,&l_1252,&l_1252},{&l_1252,&l_1252,&l_1252,&l_1252,&l_1252},{&l_1252,&l_1252,&l_1252,&l_1252,&l_1252},{&l_1252,&l_1252,&l_1252,&l_1252,&l_1252}};
        int32_t l_1261 = 0x6E8B2693L;
        int32_t l_1262 = 1L;
        int32_t l_1263 = 1L;
        int32_t l_1265 = 0xB75E69CAL;
        uint8_t l_1268 = 250UL;
        struct S1 l_1284[3] = {{0x4CF00FB2L,8UL,0L,0xA7FCD1DC39F8B8BDLL,0x9F2CL,4L},{0x4CF00FB2L,8UL,0L,0xA7FCD1DC39F8B8BDLL,0x9F2CL,4L},{0x4CF00FB2L,8UL,0L,0xA7FCD1DC39F8B8BDLL,0x9F2CL,4L}};
        struct S1 ***l_1327 = &g_141[0];
        int64_t *l_1374 = &g_125;
        const struct S1 * const ****l_1431 = &g_185;
        int32_t **l_1439 = &g_27;
        const int32_t *l_1529 = &g_636[2];
        const int32_t **l_1528 = &l_1529;
        const int32_t ***l_1527 = &l_1528;
        const int32_t *** const *l_1526 = &l_1527;
        const int32_t *** const **l_1525 = &l_1526;
        int32_t l_1548 = 0x7278EE55L;
        int i, j;
        for (l_996.f2 = 0; (l_996.f2 <= 5); l_996.f2 += 1)
        { 
            int i;
            return g_11[l_996.f2];
        }
        for (l_996.f1 = 0; (l_996.f1 >= 0); l_996.f1 -= 1)
        { 
            uint32_t l_1211 = 0UL;
            struct S0 l_1220 = {0x72E2L,0x16B65A2DL,0x10L};
            uint16_t **l_1225[3];
            int32_t l_1264 = 0L;
            int32_t l_1266 = 5L;
            int32_t l_1267 = 0x8579384BL;
            union U2 * const l_1271[7][4] = {{&g_76[4],&g_76[4],&g_76[4],&g_76[4]},{&g_76[4],&g_76[4],&g_76[4],&g_76[4]},{&g_76[4],&g_76[4],&g_76[4],&g_76[4]},{&g_76[4],&g_76[4],&g_76[4],&g_76[4]},{&g_76[4],&g_76[4],&g_76[4],&g_76[4]},{&g_76[4],&g_76[4],&g_76[4],&g_76[4]},{&g_76[4],&g_76[4],&g_76[4],&g_76[4]}};
            union U2 **l_1272 = (void*)0;
            union U2 **l_1273 = (void*)0;
            union U2 **l_1274 = &l_1252;
            int8_t *l_1282 = &g_13;
            struct S0 l_1283 = {6UL,3L,255UL};
            int32_t l_1311 = 0L;
            int16_t l_1329[1];
            const int64_t *l_1355 = &g_1356;
            int8_t l_1377 = 0xFCL;
            struct S1 *l_1391 = &g_1392;
            struct S1 *l_1393 = &g_1394;
            uint32_t l_1407 = 0UL;
            int i, j;
            for (i = 0; i < 3; i++)
                l_1225[i] = (void*)0;
            for (i = 0; i < 1; i++)
                l_1329[i] = 0L;
            for (l_1028 = 2; (l_1028 >= 0); l_1028 -= 1)
            { 
                struct S0 l_1215 = {0xDEC3L,0L,0x6AL};
                struct S0 l_1217[1] = {{0x3B0CL,-3L,0UL}};
                struct S0 *l_1219 = &l_1215;
                int i;
                for (g_125 = 0; (g_125 <= 2); g_125 += 1)
                { 
                    const int32_t **l_1193 = &g_269;
                    int i, j, k;
                    (*l_1193) = (void*)0;
                    if (g_747[(l_996.f1 + 1)][l_996.f1][l_996.f1])
                        continue;
                    return g_747[l_996.f1][l_996.f1][l_996.f1];
                }
                if ((+(((*g_185) == (*g_185)) != g_944.f2)))
                { 
                    uint64_t l_1205 = 0x5B0FDF4FC02BC3E8LL;
                    int32_t *l_1213 = &g_534[0];
                    l_1214 = func_50(g_944.f5, (safe_div_func_uint16_t_u_u(0x1B2DL, (safe_sub_func_uint8_t_u_u(0x14L, ((safe_rshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(l_1205, l_1206)) || (safe_add_func_int16_t_s_s(g_10, ((safe_sub_func_uint16_t_u_u((((l_1205 > g_68[0]) ^ g_173) ^ l_1211), l_1212)) ^ 7L)))), g_944.f3)) == 0x67L), 0)) >= 0L))))), l_1213);
                }
                else
                { 
                    struct S0 *l_1216[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1216[i] = &l_1215;
                    l_1217[0] = l_1215;
                    return l_1217[0].f0;
                }
                l_1220 = ((*l_1219) = l_1218);
            }
            if (((((safe_sub_func_int64_t_s_s(l_1211, (safe_lshift_func_int8_t_s_s(l_1206, ((*g_448) == l_1225[2]))))) , (safe_div_func_int16_t_s_s(((((((g_76[0] , (g_345 , (safe_mul_func_int8_t_s_s((g_556 = (safe_rshift_func_int16_t_s_s((((safe_div_func_uint64_t_u_u(((safe_div_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u(((((*l_46) = (g_636[2] & 0x58D0L)) , (void*)0) == (void*)0), l_1238[0][4])), 0x6694BE8FL)) == 0xDFC77159L), l_1220.f0)) < g_41[0][4][2]) & (*g_871)), 14))), g_76[4].f1)))) , g_127) || g_125) && l_1220.f0) ^ (*g_871)) != l_1206), (*l_5)))) , 0xF14F8247D90AD938LL) , l_1220.f1))
            { 
                int8_t l_1244[7];
                int64_t *l_1247 = &g_11[2];
                union U2 **l_1255 = (void*)0;
                int i;
                for (i = 0; i < 7; i++)
                    l_1244[i] = 0xD5L;
                for (l_1220.f0 = 0; (l_1220.f0 <= 0); l_1220.f0 += 1)
                { 
                    int32_t l_1243 = (-1L);
                    union U2 *l_1250[3];
                    union U2 **l_1249 = &l_1250[1];
                    union U2 ***l_1248[3];
                    int8_t *l_1256 = &l_1083;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1250[i] = &g_76[2];
                    for (i = 0; i < 3; i++)
                        l_1248[i] = &l_1249;
                    (*l_5) = (-1L);
                    l_1220.f1 = ((safe_rshift_func_int16_t_s_u((safe_add_func_int16_t_s_s((((*g_871) = (*l_1214)) == (l_1243 && l_1244[1])), ((0x0A7EDF6753D3E3C1LL < (safe_rshift_func_uint8_t_u_u(((g_68[0] > l_1220.f2) | (((*l_1256) |= ((g_1253[0][2][1] = (l_1251[3][2] = (((void*)0 == l_1247) , (void*)0))) != l_1255)) || 3L)), 4))) , 1L))), 10)) != g_636[0]);
                }
            }
            else
            { 
                int32_t *l_1257 = (void*)0;
                int32_t *l_1258 = &g_6;
                int32_t *l_1259 = &l_1030[0][1][1];
                int32_t *l_1260[7][4] = {{&l_1218.f1,&g_10,&l_928,(void*)0},{&l_928,&g_10,&g_10,&l_928},{&g_10,&l_928,&l_1218.f1,&l_1030[0][1][1]},{&g_10,&l_1218.f1,&g_10,&l_928},{&l_928,&l_1030[0][1][1],&l_928,&l_928},{&l_1218.f1,&l_1218.f1,(void*)0,&l_1030[0][1][1]},{&l_1030[0][1][1],&l_928,(void*)0,&l_928}};
                int i, j;
                --l_1268;
            }
            (*l_1274) = l_1271[3][1];
            (**l_1111) = func_61((safe_sub_func_int8_t_s_s(((*l_1282) = ((g_747[1][0][0] | ((0x185EB982L > (safe_div_func_int8_t_s_s(((l_1261 = g_1279) > (g_353[0] = (0xF0B6L == ((safe_rshift_func_int8_t_s_s((g_345 & (((*l_1214) = l_1206) < (g_76[4].f1 = (l_1220.f2 , l_1220.f1)))), g_923)) && (-1L))))), g_176))) >= g_923)) == l_1264)), g_747[1][0][0])), l_1283, l_1283.f0, &l_1030[0][1][1], l_1284[2]);
            for (g_174 = 0; (g_174 >= 0); g_174 -= 1)
            { 
                int32_t l_1317 = 0x08DFF577L;
                struct S1 ***l_1325 = &g_141[0];
                struct S1 l_1326 = {0xBD2D1085L,0xCC54811C88ABABC6LL,0x372398FBL,0x4BB3082C0721A3FBLL,0xB4E5L,-1L};
                uint16_t l_1328 = 0x09A8L;
                int32_t l_1384 = 1L;
                uint16_t l_1385 = 65526UL;
                if ((*g_913))
                { 
                    struct S0 *l_1285 = &l_959;
                    (*l_1285) = l_1283;
                }
                else
                { 
                    int32_t *l_1286 = &l_12;
                    int32_t *l_1287 = &l_1263;
                    int32_t *l_1288 = &l_1267;
                    int32_t *l_1289 = &g_10;
                    int32_t *l_1290 = &l_1190.f1;
                    int32_t *l_1291 = &l_1028;
                    int32_t *l_1292 = &l_1220.f1;
                    int32_t *l_1293 = &l_1262;
                    int32_t *l_1294 = (void*)0;
                    int32_t *l_1295 = &l_1220.f1;
                    int32_t *l_1296 = &l_1190.f1;
                    int32_t *l_1297 = &l_1220.f1;
                    int32_t *l_1298 = &g_6;
                    int32_t *l_1299 = (void*)0;
                    int32_t *l_1300 = &l_1030[0][1][1];
                    int32_t *l_1301 = &g_557[1][5];
                    int32_t *l_1302 = (void*)0;
                    int32_t *l_1303 = &l_1283.f1;
                    int32_t *l_1304 = &l_1028;
                    int32_t *l_1305 = &g_557[1][5];
                    int32_t *l_1306 = &l_1028;
                    int32_t *l_1307 = &g_557[0][0];
                    int32_t *l_1308 = &l_1265;
                    int32_t *l_1309 = &l_1190.f1;
                    int32_t *l_1310[5][6] = {{&l_12,&l_12,&l_1218.f1,&l_1261,&l_1218.f1,&l_12},{&l_1218.f1,&l_1267,&l_1261,&l_1261,&l_1267,&l_1218.f1},{&l_12,&l_1218.f1,&l_1261,&l_1218.f1,&l_12,&l_12},{&l_1028,&l_1218.f1,&l_1218.f1,&l_1028,&l_1267,&l_1028},{&l_1028,&l_1267,&l_1028,&l_1218.f1,&l_1218.f1,&l_1028}};
                    uint32_t l_1312 = 0xD8466500L;
                    const struct S0 l_1320 = {6UL,0x23F09553L,2UL};
                    int i, j;
                    if (l_1211)
                        goto lbl_7;
                    l_1312++;
                    l_1329[0] &= ((*l_1286) = (safe_rshift_func_int8_t_s_s(l_1317, ((*l_1282) = (0x8A5D63B267D6E1A6LL || ((**l_936) ^= (safe_rshift_func_int16_t_s_u((&g_6 == ((l_1320 , (safe_div_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_s(((l_1325 = &g_141[0]) == ((((l_1326 , (*l_5)) < g_68[0]) == g_105.f1) , l_1327)), 0)) | 65535UL), g_556))) , l_1291)), l_1328))))))));
                }
                for (l_959.f1 = 0; (l_959.f1 >= 0); l_959.f1 -= 1)
                { 
                    uint8_t *l_1335 = &l_950;
                    uint8_t **l_1334 = &l_1335;
                    uint8_t *l_1337[3];
                    uint8_t **l_1336 = &l_1337[1];
                    uint32_t *l_1344 = &g_978;
                    int32_t l_1345 = (-10L);
                    int32_t *l_1346 = &l_1317;
                    uint64_t *l_1361 = &l_911[0].f3;
                    int32_t *l_1378 = (void*)0;
                    int32_t *l_1379 = &l_1220.f1;
                    int32_t *l_1380 = &l_1283.f1;
                    int32_t *l_1381 = &l_1261;
                    int32_t *l_1382[4][7] = {{&g_174,&g_6,&g_557[1][5],&g_557[1][5],&g_6,&g_174,&g_557[0][4]},{&g_557[0][0],&l_12,&g_557[1][5],&g_557[1][5],&l_12,&g_557[0][0],&l_996.f1},{&g_174,&g_6,&g_557[1][5],&g_557[1][5],&g_6,&g_174,&g_557[0][4]},{&g_557[0][0],&l_12,&g_557[1][5],&g_557[1][5],&l_12,&g_557[0][0],&l_996.f1}};
                    int32_t l_1383 = 0x726778B0L;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_1337[i] = &g_68[0];
                    (*l_1346) |= (safe_mod_func_int64_t_s_s(((safe_add_func_int8_t_s_s(((&g_68[0] == ((*l_1336) = ((*l_1334) = &g_68[0]))) , 0x49L), (1L < (((safe_add_func_uint64_t_u_u(((g_18 = ((safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((((*l_1344) = (g_944.f1 , g_47)) == l_1261), l_1326.f4)), 0x9DL)) , 0xCAB94964L)) , g_105.f5), (-1L))) && l_1326.f1) , (*l_5))))) , l_1345), g_11[2]));
                    l_1261 |= ((safe_div_func_int32_t_s_s((safe_mod_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s(((((*l_1282) = ((safe_sub_func_int64_t_s_s(((**l_936) = (((l_1355 = &g_172) == (g_1375 = (((safe_sub_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((((--(*l_1361)) <= (safe_rshift_func_uint16_t_u_s((g_353[2] = (safe_mod_func_int16_t_s_s(g_944.f1, l_1211))), (safe_lshift_func_uint8_t_u_u(l_1264, 1))))) < (~(((l_1265 == (safe_sub_func_int16_t_s_s((0x092CC8022C632E69LL != l_1264), g_172))) , g_1373[1]) != g_1373[1]))) , g_105.f4), g_11[3])), l_1284[2].f4)) < (*l_5)) , l_1374))) || 5UL)), g_127)) != l_1376)) & l_1311) | g_105.f2), (*l_1346))), (*l_1214))), (*l_5))) , (*l_5));
                    --l_1385;
                }
                l_1261 = (*g_913);
                if (g_556)
                    goto lbl_7;
                for (g_978 = 0; (g_978 <= 0); g_978 += 1)
                { 
                    --l_1388;
                }
            }
            for (g_336 = 0; (g_336 <= 0); g_336 += 1)
            { 
                union U2 l_1395 = {18446744073709551615UL};
                l_1393 = ((***l_1110) = (l_1218 , (l_1391 = (**l_1327))));
                for (g_125 = 2; (g_125 >= 0); g_125 -= 1)
                { 
                    int32_t *l_1408[6][7][5] = {{{&g_944.f2,&g_636[1],&g_636[2],&g_211,&g_923},{&g_944.f2,&l_911[0].f2,&g_555,&g_534[0],&g_173},{&g_47,&g_636[2],&g_555,&l_911[0].f2,&g_1394.f2},{(void*)0,&g_534[0],&g_636[2],&g_944.f2,&g_923},{&g_47,&g_211,&g_1392.f2,&g_944.f2,&g_47},{&g_944.f2,&g_636[2],&g_534[0],&g_173,&l_1311},{(void*)0,(void*)0,(void*)0,&l_1284[2].f2,&l_1311}},{{&g_1394.f2,&l_911[0].f2,&l_911[0].f2,&g_1394.f2,&g_173},{(void*)0,(void*)0,(void*)0,&l_1311,(void*)0},{(void*)0,(void*)0,&g_534[0],&g_41[0][2][1],&g_636[0]},{&g_1394.f2,&g_211,&g_944.f2,&l_1311,&g_41[0][2][1]},{(void*)0,&g_211,(void*)0,&g_1394.f2,&g_636[2]},{&g_923,(void*)0,&g_944.f2,&l_1284[2].f2,&g_41[0][2][1]},{&g_41[0][2][1],(void*)0,&g_944.f2,&g_173,&g_636[0]}},{{(void*)0,&l_911[0].f2,(void*)0,&g_923,(void*)0},{&g_41[0][2][1],(void*)0,&g_944.f2,&g_923,&g_173},{&g_923,&l_911[0].f2,&g_534[0],&g_173,&l_1311},{(void*)0,(void*)0,(void*)0,&l_1284[2].f2,&l_1311},{&g_1394.f2,&l_911[0].f2,&l_911[0].f2,&g_1394.f2,&g_173},{(void*)0,(void*)0,(void*)0,&l_1311,(void*)0},{(void*)0,(void*)0,&g_534[0],&g_41[0][2][1],&g_636[0]}},{{&g_1394.f2,&g_211,&g_944.f2,&l_1311,&g_41[0][2][1]},{(void*)0,&g_211,(void*)0,&g_1394.f2,&g_636[2]},{&g_923,(void*)0,&g_944.f2,&l_1284[2].f2,&g_41[0][2][1]},{&g_41[0][2][1],(void*)0,&g_944.f2,&g_173,&g_636[0]},{(void*)0,&l_911[0].f2,(void*)0,&g_923,(void*)0},{&g_41[0][2][1],(void*)0,&g_944.f2,&g_923,&g_173},{&g_923,&l_911[0].f2,&g_534[0],&g_173,&l_1311}},{{(void*)0,(void*)0,(void*)0,&l_1284[2].f2,&l_1311},{&g_1394.f2,&l_911[0].f2,&l_911[0].f2,&g_1394.f2,&g_173},{(void*)0,(void*)0,(void*)0,&l_1311,(void*)0},{(void*)0,(void*)0,&g_534[0],&g_41[0][2][1],&g_636[0]},{&g_1394.f2,&g_211,&g_944.f2,&l_1311,&g_41[0][2][1]},{(void*)0,&g_211,(void*)0,&g_1394.f2,&g_636[2]},{&g_923,(void*)0,&g_944.f2,&l_1284[2].f2,&g_41[0][2][1]}},{{&g_41[0][2][1],(void*)0,&g_944.f2,&g_173,&g_636[0]},{(void*)0,&l_911[0].f2,(void*)0,&g_923,(void*)0},{&g_41[0][2][1],(void*)0,&g_944.f2,&g_923,&g_173},{&g_923,&l_911[0].f2,&g_534[0],&g_173,&l_1311},{(void*)0,(void*)0,(void*)0,&l_1284[2].f2,&l_1311},{&g_1394.f2,&l_911[0].f2,&l_911[0].f2,&g_1394.f2,&g_173},{(void*)0,(void*)0,(void*)0,&l_1311,(void*)0}}};
                    int32_t **l_1409 = &g_913;
                    int i, j, k;
                    (*l_1409) = func_42((((g_944.f2 == (l_1395 , (safe_lshift_func_int8_t_s_u((safe_mod_func_int32_t_s_s(((safe_mul_func_uint8_t_u_u((((void*)0 == &g_174) > (l_1218 , (safe_mod_func_int32_t_s_s((safe_lshift_func_int16_t_s_s((g_747[(l_996.f1 + 1)][l_996.f1][g_336] &= (((void*)0 == l_1406) , 0L)), 6)), l_1395.f2)))), g_68[0])) >= l_1395.f2), l_1407)), 6)))) >= g_6) , l_1408[5][5][0]), l_1283.f1, g_1394.f5);
                }
            }
        }
        if (g_1410)
        { 
            uint8_t *l_1415[2][4][6] = {{{&l_1268,&l_1218.f2,&l_959.f2,&l_1268,&l_1206,&l_1206},{(void*)0,&l_1218.f2,&l_1190.f2,&l_1218.f2,&l_1190.f2,&l_1218.f2},{&l_959.f2,&l_1190.f2,&l_1190.f2,&l_959.f2,&l_1190.f2,&l_1190.f2},{&l_1206,&l_1190.f2,&l_1218.f2,&l_1206,&l_1190.f2,&l_1190.f2}},{{&l_1218.f2,&l_1190.f2,&l_1190.f2,&l_1218.f2,&l_1190.f2,&l_1218.f2},{&l_959.f2,&l_1190.f2,&l_1190.f2,&l_959.f2,&l_1190.f2,&l_1190.f2},{&l_1206,&l_1190.f2,&l_1218.f2,&l_1206,&l_1190.f2,&l_1190.f2},{&l_1218.f2,&l_1190.f2,&l_1190.f2,&l_1218.f2,&l_1190.f2,&l_1218.f2}}};
            int32_t l_1418 = 0x97A9264AL;
            struct S1 **l_1421 = &g_142;
            int8_t l_1425 = (-6L);
            int32_t *l_1426 = &l_959.f1;
            int32_t *l_1427 = (void*)0;
            int32_t *l_1428 = (void*)0;
            int32_t *l_1429 = (void*)0;
            int32_t *l_1430 = &l_1265;
            union U2 l_1442 = {0x2082CBF4L};
            const int16_t l_1457[4][6][3] = {{{7L,0L,0L},{2L,0xC747L,0xC747L},{7L,0L,0L},{2L,0xC747L,0xC747L},{7L,0L,0L},{2L,0xC747L,0xC747L}},{{7L,0L,0L},{2L,0xC747L,0xC747L},{7L,0L,0L},{2L,0xC747L,0xC747L},{7L,0L,0L},{2L,0xC747L,0xC747L}},{{7L,0L,0L},{2L,0xC747L,0xC747L},{7L,0L,0L},{2L,0xC747L,0xC747L},{7L,0L,0L},{2L,0xC747L,0xC747L}},{{7L,0L,0L},{2L,0xC747L,0xC747L},{7L,0L,0L},{2L,0xC747L,0xC747L},{7L,0L,0L},{2L,0xC747L,0xC747L}}};
            int i, j, k;
            if (l_1218.f1)
                break;
            (*l_1430) = ((*l_1426) = ((*g_913) = ((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((((((&l_1268 != l_1415[1][2][0]) & ((safe_div_func_int8_t_s_s((l_1418 , (-8L)), (safe_sub_func_int64_t_s_s((l_1421 != ((safe_lshift_func_uint16_t_u_u(5UL, ((*l_1406) = (((((~l_1418) , l_1284[2].f1) ^ 65535UL) != g_177) <= (*l_5))))) , &g_142)), l_1284[2].f5)))) != l_1418)) >= l_1418) && l_1268) < l_1284[2].f0), g_125)), l_1425)) , 0xE82E7AE6L)));
            l_1431 = &g_185;
            for (g_161 = 0; (g_161 <= 0); g_161 += 1)
            { 
                int32_t *** const *l_1437 = &g_93;
                int32_t l_1438 = (-10L);
                for (g_10 = 0; (g_10 <= 0); g_10 += 1)
                { 
                    uint32_t *l_1434 = &g_1410;
                    uint32_t l_1447 = 0x704AF73FL;
                    int i;
                    l_1438 |= ((((safe_add_func_uint32_t_u_u(((*l_1434) = g_68[g_10]), 0x0B32B590L)) , &g_186) == (void*)0) & (safe_div_func_uint64_t_u_u((((*g_871) > ((void*)0 != l_1437)) < (-1L)), 3L)));
                    (*g_871) = (*g_913);
                    (*l_5) = (l_1447 = ((&l_1214 == l_1439) & (((safe_div_func_int8_t_s_s((l_1442 , g_1394.f4), (((g_68[g_10] == (safe_mod_func_int32_t_s_s((safe_add_func_uint8_t_u_u(g_105.f5, 0x22L)), (-4L)))) , 2L) || (*g_913)))) , (void*)0) == (void*)0)));
                }
            }
            for (l_1218.f0 = 0; (l_1218.f0 <= 1); l_1218.f0 += 1)
            { 
                int16_t l_1465 = 0xB82DL;
                int i, j;
                for (l_1263 = 3; (l_1263 >= 0); l_1263 -= 1)
                { 
                    uint8_t ***l_1462 = &g_1460;
                    const int16_t l_1466[3][4][7] = {{{0L,0L,(-9L),0L,(-9L),0L,0L},{0L,0x7138L,0x906CL,1L,0x7138L,1L,0x906CL},{0L,0L,0xE132L,0L,0L,0xE132L,0L},{3L,0x906CL,0x906CL,3L,1L,0L,3L}},{{1L,0L,(-9L),(-9L),0L,1L,0L},{0xE731L,3L,0L,0x7138L,0x7138L,0L,3L},{0L,0L,1L,0L,(-9L),(-9L),0L},{0L,3L,0L,1L,3L,0x906CL,0x906CL}},{{0L,0L,0xE132L,0L,0L,0xE132L,0L},{0x7138L,0x906CL,1L,0x7138L,1L,0x906CL,0x7138L},{1L,0L,0L,(-9L),0L,(-9L),0L},{0x7138L,0L,0x7138L,0x906CL,1L,0x7138L,1L}}};
                    int16_t *l_1474 = &g_747[1][0][0];
                    uint8_t **l_1491 = &l_1415[1][0][4];
                    struct S0 *l_1492 = &l_959;
                    int i, j, k;
                    (*l_1439) = &g_557[l_1218.f0][(l_1218.f0 + 5)];
                    (*l_1430) ^= ((safe_sub_func_uint64_t_u_u((~((safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(l_1457[2][5][1], ((++(*l_1406)) ^ (((*l_1462) = g_1460) == &g_1461[0])))), (((*g_871) & 1L) && ((((*l_5) >= ((safe_mod_func_int16_t_s_s((((*l_5) == g_557[l_1218.f0][(l_1218.f0 + 5)]) || (*g_871)), (*l_1426))) & 65533UL)) , g_11[4]) <= 0UL)))), 2)) , l_1465)), g_172)) <= l_1466[1][3][1]);
                    (*g_27) &= ((*g_142) , (safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u(((((safe_rshift_func_uint16_t_u_s(4UL, ((*l_1474) = (safe_lshift_func_uint8_t_u_u(0x51L, 4))))) , (safe_lshift_func_uint16_t_u_s((safe_mod_func_int16_t_s_s(l_1466[0][2][2], (((l_1479 = &g_1461[0]) != ((safe_div_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(l_1466[1][3][1], (safe_lshift_func_uint16_t_u_s(65535UL, 15)))), 1UL)) , g_1488)) & 0x2A424B4FCA32035ELL))), g_176))) < 0x656DL) && 65535UL))), (*l_1214))));
                    (*l_1492) = ((safe_add_func_uint64_t_u_u(((*l_1479) != ((*l_1491) = (**l_1462))), (*l_5))) , l_1218);
                    (*l_1439) = &g_6;
                }
                return g_557[l_1218.f0][(l_1218.f0 + 2)];
            }
        }
        else
        { 
            struct S0 *l_1493 = &l_1218;
            int32_t *l_1494[5] = {&g_6,&g_6,&g_6,&g_6,&g_6};
            uint16_t **l_1498 = &l_1406;
            uint32_t *l_1499[1];
            int8_t *l_1507 = &l_1083;
            int8_t **l_1506 = &l_1507;
            int8_t *l_1509[6] = {&l_1083,&l_1083,&l_1083,&l_1083,&l_1083,&l_1083};
            int8_t **l_1508 = &l_1509[2];
            union U2 *l_1520 = &g_1521[1][1];
            uint16_t ****l_1560[2][5] = {{&g_448,(void*)0,&g_448,(void*)0,&g_448},{&g_448,&g_448,&g_448,&g_448,&g_448}};
            uint16_t *****l_1559 = &l_1560[0][0];
            int i, j;
            for (i = 0; i < 1; i++)
                l_1499[i] = &l_1106[3][1];
            (*l_1493) = l_1218;
            l_1495[1]++;
            if ((((((-1L) == ((((*g_448) = (void*)0) != l_1498) <= (g_1410 |= (++g_978)))) >= ((safe_mod_func_uint16_t_u_u((((g_636[2] && (((((l_1162[0][0][2] , ((safe_sub_func_int32_t_s_s((*g_871), (g_127 &= (((*l_1508) = ((*l_1506) = (void*)0)) != &g_13)))) == g_4)) , 1L) <= (*l_1214)) > g_47) < l_1218.f2)) > g_636[3]) || 0x2763B7723C08059BLL), 5UL)) , 8UL)) < g_944.f0) , (*g_913)))
            { 
                int64_t l_1513[4][2][3] = {{{0x51EFB4117DD990D0LL,0L,0x51EFB4117DD990D0LL},{1L,0xB5A913C479C84807LL,0xB5A913C479C84807LL}},{{0L,0L,0L},{1L,1L,0xB5A913C479C84807LL}},{{0x51EFB4117DD990D0LL,0L,0x51EFB4117DD990D0LL},{1L,0xB5A913C479C84807LL,0xB5A913C479C84807LL}},{{0L,0L,0L},{1L,1L,0xB5A913C479C84807LL}}};
                union U2 *l_1519 = &l_1162[0][0][0];
                int i, j, k;
                for (g_1394.f1 = (-25); (g_1394.f1 <= 31); g_1394.f1++)
                { 
                    uint32_t l_1514[6] = {18446744073709551613UL,18446744073709551613UL,18446744073709551613UL,18446744073709551613UL,18446744073709551613UL,18446744073709551613UL};
                    int i;
                    l_1514[1]--;
                    (*l_5) = (-1L);
                }
                for (g_1392.f3 = 18; (g_1392.f3 == 21); ++g_1392.f3)
                { 
                    if ((*g_871))
                        break;
                    l_1520 = l_1519;
                }
            }
            else
            { 
                (*g_871) = (((void*)0 != l_1522) > ((**l_1498) = (l_996 , ((*l_5) == ((l_1525 != (l_1532[1] = (g_1530[4] = g_1530[4]))) != (~(safe_rshift_func_int8_t_s_s((((&g_1254 != (void*)0) || 6L) < g_944.f4), (*l_1214)))))))));
                (*l_1439) = &g_557[1][5];
                (*l_1493) = (*l_1493);
                return g_4;
            }
            (*g_871) = (l_1284[2].f4 & (safe_mod_func_uint32_t_u_u((g_1410 = (safe_div_func_int64_t_s_s((((((g_13 ^ (safe_mul_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(l_1548, (g_555 > ((!g_944.f2) && g_76[4].f1)))), (((safe_rshift_func_int8_t_s_u((+(safe_mul_func_int16_t_s_s(((safe_div_func_uint8_t_u_u((((*l_5) , g_1557) != 0x5A58L), l_1558)) ^ g_1521[1][1].f2), g_47))), (*l_5))) , g_1373[0]) == l_1559))) > (*l_5)) | 0xC34949C2L), 255UL))) , 0x82003627FDA7A15DLL) & (*g_1375)) <= 0UL) & l_1284[2].f4), (*g_1375)))), (-4L))));
        }
    }
    l_1566--;
    (*l_1562) = (((((l_1569 = &g_1531) != (void*)0) || (l_1573 = g_353[4])) , (*l_5)) > (safe_rshift_func_uint8_t_u_s((*l_1562), (!(((***g_503) = ((0xC4L | ((*l_1561) > (*l_5))) , (void*)0)) == l_1577)))));
    return g_105.f3;
}



static uint64_t  func_21(int64_t  p_22, int32_t * p_23, int32_t * p_24, int16_t  p_25, int32_t * p_26)
{ 
    int32_t *l_914 = &g_557[1][3];
    int32_t *l_915 = &g_557[0][0];
    int32_t *l_916 = (void*)0;
    int32_t *l_917 = (void*)0;
    int32_t l_918 = 0x81457066L;
    int32_t *l_919 = (void*)0;
    int32_t l_920[3];
    int32_t *l_921 = &g_174;
    int32_t *l_922[7][7] = {{&l_920[0],(void*)0,&l_920[0],(void*)0,&l_920[0],(void*)0,&l_920[0]},{&l_920[0],&l_920[0],&l_920[2],(void*)0,&g_174,&g_174,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_920[0],(void*)0,(void*)0,&l_920[0],&g_174,&l_920[2],&l_920[2]},{&l_920[0],(void*)0,&l_920[0],(void*)0,&l_920[0],(void*)0,&l_920[0]},{&g_174,&l_920[0],(void*)0,(void*)0,&l_920[0],&g_174,&l_920[2]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    int8_t l_924[1];
    uint16_t l_925[1];
    int i, j;
    for (i = 0; i < 3; i++)
        l_920[i] = 8L;
    for (i = 0; i < 1; i++)
        l_924[i] = 3L;
    for (i = 0; i < 1; i++)
        l_925[i] = 0x901EL;
    l_925[0]--;
    return p_22;
}



static int8_t  func_32(int32_t  p_33, int32_t  p_34, int32_t * p_35, struct S1  p_36, int32_t * p_37)
{ 
    int16_t l_912 = 0x2E83L;
    return l_912;
}



static int32_t * func_42(int32_t * p_43, uint16_t  p_44, uint8_t  p_45)
{ 
    struct S0 l_894 = {2UL,0x7CB75E15L,1UL};
    uint16_t ***l_899[2][2][5] = {{{&g_449,&g_449,&g_449,&g_449,&g_449},{&g_449,&g_449,&g_449,&g_449,&g_449}},{{&g_449,&g_449,&g_449,&g_449,&g_449},{&g_449,&g_449,&g_449,&g_449,&g_449}}};
    int32_t l_900[6][7][1] = {{{0x3E505A89L},{0xEE5C9296L},{(-5L)},{(-5L)},{0xEE5C9296L},{0x3E505A89L},{0L}},{{0x3E505A89L},{0xEE5C9296L},{(-5L)},{(-5L)},{0xEE5C9296L},{0x3E505A89L},{0L}},{{0x3E505A89L},{0xEE5C9296L},{(-5L)},{(-5L)},{0xEE5C9296L},{0x3E505A89L},{0L}},{{0x3E505A89L},{0xEE5C9296L},{(-5L)},{(-5L)},{0xEE5C9296L},{0x3E505A89L},{0L}},{{0x3E505A89L},{0xEE5C9296L},{(-5L)},{(-5L)},{0xEE5C9296L},{0x3E505A89L},{0L}},{{0x3E505A89L},{0xEE5C9296L},{(-5L)},{(-5L)},{0xEE5C9296L},{0x3E505A89L},{0L}}};
    int32_t *l_901 = &g_557[1][5];
    int32_t *l_902 = &g_557[1][5];
    int32_t *l_903 = &g_557[0][4];
    int32_t *l_904 = (void*)0;
    int32_t *l_905[3][4] = {{&l_900[1][3][0],(void*)0,(void*)0,&l_900[1][3][0]},{(void*)0,&l_900[1][3][0],(void*)0,(void*)0},{&l_900[1][3][0],&l_900[1][3][0],(void*)0,&l_900[1][3][0]}};
    int32_t l_906 = 0L;
    uint32_t l_907 = 4UL;
    int i, j, k;
    g_174 ^= p_44;
    (*l_901) = (((safe_add_func_int8_t_s_s(p_45, (safe_add_func_int64_t_s_s((l_894 , ((safe_add_func_int8_t_s_s(((((8UL <= ((1UL <= (((l_899[0][0][4] == (void*)0) > (*g_871)) != (*g_871))) > 0x0C08L)) , l_900[1][3][0]) ^ p_44) ^ 1L), p_44)) , g_555)), l_894.f0)))) < g_177) == 0x65L);
    --l_907;
    return &g_174;
}



static uint16_t  func_48(int32_t * p_49)
{ 
    int32_t * const l_57 = &g_47;
    int32_t * const *l_56[5][1][5] = {{{(void*)0,&l_57,(void*)0,(void*)0,&l_57}},{{(void*)0,&l_57,(void*)0,(void*)0,&l_57}},{{(void*)0,&l_57,&l_57,&l_57,&l_57}},{{&l_57,&l_57,&l_57,&l_57,&l_57}},{{&l_57,&l_57,&l_57,&l_57,&l_57}}};
    int32_t * const **l_55 = &l_56[4][0][0];
    int32_t l_58 = 0x26EBB4DFL;
    union U2 l_81 = {0x77B08CCFL};
    struct S1 *l_888[5] = {&g_105,&g_105,&g_105,&g_105,&g_105};
    uint8_t l_889 = 1UL;
    int i, j, k;
    (*l_55) = (void*)0;
    if (l_58)
    { 
        union U2 l_75 = {0x3F04BF7AL};
        uint64_t l_80 = 0xC168B3AD7D893B25LL;
        struct S0 l_870 = {0x76EDL,1L,0x97L};
        for (g_18 = (-10); (g_18 < 59); g_18 = safe_add_func_uint16_t_u_u(g_18, 8))
        { 
            uint8_t *l_67 = &g_68[0];
            int32_t l_79 = 4L;
            struct S1 l_872 = {-1L,0UL,0xDBB647CAL,1UL,-1L,-1L};
            l_888[1] = func_61((((*l_67) &= l_58) >= func_69(l_75, g_76[4], (((((((((4294967294UL | (l_75.f1 && 0x810CL)) <= ((((*l_55) != (void*)0) >= 18446744073709551609UL) && g_6)) != l_79) > 0UL) ^ l_58) | (-1L)) || l_80) && (*p_49)) , l_79), g_13, l_81)), l_870, l_75.f1, g_871, l_872);
            (*p_49) = (*g_269);
        }
    }
    else
    { 
        l_58 = (0x79927D65L | 1UL);
    }
    return l_889;
}



static int32_t * func_50(uint64_t  p_51, uint64_t  p_52, int32_t * p_53)
{ 
    return &g_10;
}



static struct S1 * func_61(int32_t  p_62, struct S0  p_63, const uint16_t  p_64, int32_t * p_65, struct S1  p_66)
{ 
    uint64_t *l_873 = (void*)0;
    struct S1 **l_876 = &g_142;
    union U2 *l_880 = (void*)0;
    uint32_t l_885 = 0UL;
    struct S1 *l_887 = &g_105;
lbl_886:
    (*l_876) = ((--p_66.f1) , &p_66);
    for (g_556 = 17; (g_556 < (-19)); --g_556)
    { 
        int32_t l_879[7][3] = {{0x91CE56D0L,(-1L),(-1L)},{0x91CE56D0L,(-1L),(-1L)},{0x91CE56D0L,(-1L),(-1L)},{0x91CE56D0L,(-1L),(-1L)},{0x91CE56D0L,(-1L),(-1L)},{0x91CE56D0L,(-1L),(-1L)},{0x91CE56D0L,(-1L),(-1L)}};
        int i, j;
        l_879[6][1] ^= 0xB6ABEB7BL;
        l_885 ^= (p_62 < ((&g_76[1] == l_880) >= (safe_sub_func_int16_t_s_s((l_879[6][1] ^ ((void*)0 == &l_880)), 65530UL))));
    }
    if (p_66.f1)
        goto lbl_886;
    (*l_876) = (*l_876);
    return l_887;
}



static int8_t  func_69(union U2  p_70, union U2  p_71, int16_t  p_72, int64_t  p_73, union U2  p_74)
{ 
    uint16_t l_89 = 0x203DL;
    int32_t ***l_96 = &g_94[3];
    struct S1 *l_104 = &g_105;
    struct S0 l_132 = {1UL,-8L,0x94L};
    int32_t l_160 = 2L;
    int32_t l_162 = (-1L);
    int16_t l_274 = 0x23F3L;
    uint32_t *l_295 = &g_127;
    struct S1 **l_368[3];
    uint8_t *l_416 = &l_132.f2;
    uint16_t ***l_451[3];
    int32_t *** const *l_501[4];
    int32_t *** const **l_500[7][1];
    int32_t l_579 = (-1L);
    int32_t l_580 = 1L;
    int32_t l_581[5][4];
    int32_t l_602 = 0x608DF1ACL;
    uint32_t l_667 = 0x48E16846L;
    union U2 *l_677 = (void*)0;
    union U2 **l_676 = &l_677;
    const int16_t l_679[3] = {0xD073L,0xD073L,0xD073L};
    uint32_t l_832 = 0UL;
    int8_t l_857 = 0L;
    int32_t l_858 = 0x0ED811E8L;
    int8_t l_860 = (-1L);
    uint64_t l_861 = 0UL;
    int32_t l_864[7];
    int32_t *l_865[5] = {&l_579,&l_579,&l_579,&l_579,&l_579};
    int32_t l_866 = 0x32B9A683L;
    uint16_t l_867[4][1];
    int i, j;
    for (i = 0; i < 3; i++)
        l_368[i] = (void*)0;
    for (i = 0; i < 3; i++)
        l_451[i] = (void*)0;
    for (i = 0; i < 4; i++)
        l_501[i] = &l_96;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
            l_500[i][j] = &l_501[2];
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
            l_581[i][j] = 1L;
    }
    for (i = 0; i < 7; i++)
        l_864[i] = (-4L);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_867[i][j] = 0xA1A9L;
    }
    for (p_72 = 0; (p_72 < (-29)); --p_72)
    { 
        int8_t l_88[6][2][5] = {{{(-7L),(-7L),0x32L,0xDCL,0x32L},{(-7L),(-7L),0x32L,0xDCL,0x32L}},{{(-7L),(-7L),0x32L,0xDCL,0x32L},{(-7L),(-7L),0x32L,0xDCL,0x32L}},{{(-7L),(-7L),0x32L,0xDCL,0x32L},{(-7L),(-7L),0x32L,0xDCL,0x32L}},{{(-7L),(-7L),0x32L,0xDCL,0x32L},{(-7L),(-7L),0x32L,0xDCL,0x32L}},{{(-7L),(-7L),0x32L,0xDCL,0x32L},{(-7L),(-7L),0x32L,0xDCL,0x32L}},{{(-7L),(-7L),0x32L,0xDCL,0x32L},{(-7L),(-7L),0x32L,0xDCL,0x32L}}};
        int32_t *l_90 = &g_10;
        struct S0 *l_152[3][6][1] = {{{&l_132},{&l_132},{&l_132},{&l_132},{&l_132},{&l_132}},{{&l_132},{&l_132},{&l_132},{&l_132},{&l_132},{&l_132}},{{&l_132},{&l_132},{&l_132},{&l_132},{&l_132},{&l_132}}};
        int32_t l_158 = 0x2963C60DL;
        int32_t l_175 = (-1L);
        struct S1 l_191 = {0L,0x5122344D1492C190LL,0x5E154013L,0xCC3C0569548CA7A0LL,0x9D88L,0xCDEFL};
        struct S0 *l_251 = &l_132;
        uint32_t l_299[5];
        int16_t l_570 = 0xB41DL;
        int32_t l_574[2];
        uint32_t l_588[6] = {3UL,3UL,3UL,3UL,3UL,3UL};
        int8_t l_601 = (-6L);
        int32_t l_603 = (-7L);
        uint64_t l_604 = 0xCC04D732030F1920LL;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_299[i] = 4294967286UL;
        for (i = 0; i < 2; i++)
            l_574[i] = 0x40D28437L;
    }
    if ((safe_add_func_int32_t_s_s(((*g_448) == (*g_448)), ((*l_295) = p_71.f0))))
    { 
        struct S0 l_624[2][4] = {{{65528UL,-2L,0UL},{65528UL,-2L,0UL},{65526UL,0L,0xC5L},{65528UL,-2L,0UL}},{{65528UL,-2L,0UL},{0x865EL,0xA0DD28C9L,9UL},{0x865EL,0xA0DD28C9L,9UL},{65528UL,-2L,0UL}}};
        int32_t *l_635 = &g_557[0][1];
        int32_t l_665 = 0x9242ACD1L;
        int32_t l_666 = 0L;
        int32_t l_728 = (-1L);
        int32_t l_731 = 0xBED2E235L;
        int32_t l_734 = (-1L);
        const int8_t *l_754 = &g_13;
        const uint16_t *l_763[6] = {&g_353[1],&g_353[1],&g_353[1],&g_353[1],&g_353[1],&g_353[1]};
        const uint16_t **l_762 = &l_763[0];
        const uint16_t ***l_761[7][2][7] = {{{&l_762,&l_762,&l_762,(void*)0,&l_762,&l_762,(void*)0},{&l_762,&l_762,&l_762,&l_762,&l_762,&l_762,&l_762}},{{&l_762,&l_762,&l_762,&l_762,&l_762,&l_762,&l_762},{&l_762,&l_762,&l_762,(void*)0,&l_762,&l_762,(void*)0}},{{&l_762,&l_762,&l_762,&l_762,&l_762,&l_762,&l_762},{&l_762,&l_762,&l_762,&l_762,&l_762,&l_762,&l_762}},{{&l_762,&l_762,&l_762,&l_762,&l_762,&l_762,&l_762},{&l_762,&l_762,(void*)0,&l_762,&l_762,&l_762,&l_762}},{{&l_762,&l_762,(void*)0,&l_762,&l_762,&l_762,&l_762},{(void*)0,&l_762,(void*)0,&l_762,&l_762,&l_762,&l_762}},{{&l_762,&l_762,(void*)0,&l_762,&l_762,&l_762,&l_762},{&l_762,&l_762,(void*)0,&l_762,&l_762,&l_762,&l_762}},{{(void*)0,&l_762,(void*)0,&l_762,&l_762,&l_762,&l_762},{&l_762,&l_762,(void*)0,&l_762,&l_762,&l_762,&l_762}}};
        int32_t **** const *l_780 = (void*)0;
        int64_t l_793 = 0x9711ED36779BF605LL;
        int32_t l_831[3][2];
        struct S1 *l_846 = &g_105;
        struct S1 *l_847 = &g_105;
        int32_t *l_848 = &l_734;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_831[i][j] = (-9L);
        }
        for (g_172 = 0; (g_172 <= 2); g_172 += 1)
        { 
            struct S0 l_643[5][2] = {{{0xD851L,1L,0x94L},{1UL,0xC454E89FL,248UL}},{{0xD851L,1L,0x94L},{0xD851L,1L,0x94L}},{{1UL,0xC454E89FL,248UL},{0xD851L,1L,0x94L}},{{0xD851L,1L,0x94L},{1UL,0xC454E89FL,248UL}},{{0xD851L,1L,0x94L},{0xD851L,1L,0x94L}}};
            int32_t * const **l_647 = (void*)0;
            int32_t * const ***l_646 = &l_647;
            int32_t * const ****l_645[4];
            int32_t *l_648 = (void*)0;
            int32_t *l_664[1][3];
            int8_t *l_678 = &g_556;
            int i, j;
            for (i = 0; i < 4; i++)
                l_645[i] = &l_646;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_664[i][j] = &l_132.f1;
            }
            if (l_132.f0)
            { 
                int32_t * const **l_623 = (void*)0;
                int32_t * const ***l_622[4][5] = {{&l_623,&l_623,&l_623,&l_623,&l_623},{&l_623,&l_623,&l_623,&l_623,&l_623},{&l_623,&l_623,&l_623,&l_623,&l_623},{&l_623,&l_623,&l_623,&l_623,&l_623}};
                int32_t * const ****l_621 = &l_622[2][4];
                struct S0 *l_625 = (void*)0;
                struct S0 *l_626 = &l_132;
                int32_t *l_641 = &g_557[1][3];
                int i, j;
                if ((safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s(((void*)0 == &l_501[(g_172 + 1)]), (safe_sub_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((safe_div_func_int32_t_s_s((((safe_mod_func_uint8_t_u_u((l_621 == ((((*l_626) = l_624[0][1]) , (((safe_mod_func_int16_t_s_s(g_556, ((safe_mul_func_uint8_t_u_u(0x2EL, (safe_add_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_u(p_74.f1, 0)) | g_6), g_11[0])))) , p_74.f1))) , g_76[4].f1) <= (-1L))) , (void*)0)), p_70.f2)) , &l_581[4][0]) == l_635), g_127)), p_71.f0)) & 0x43F4680FL), g_353[4])))), g_636[2])))
                { 
                    union U2 *l_638 = &g_76[3];
                    union U2 **l_637 = &l_638;
                    uint16_t ****l_640 = (void*)0;
                    uint16_t *****l_639 = &l_640;
                    (*l_637) = &p_71;
                    if ((*g_269))
                        break;
                    if ((*l_635))
                        continue;
                    (*l_639) = &l_451[g_172];
                }
                else
                { 
                    int32_t **l_642 = &l_641;
                    const int32_t *****l_644 = (void*)0;
                    int32_t *l_649 = &l_160;
                    int32_t *l_650 = &l_162;
                    int32_t *l_651 = &l_624[0][1].f1;
                    int32_t *l_652 = &g_557[0][3];
                    int32_t *l_653 = &l_643[4][0].f1;
                    int32_t *l_654 = &l_643[4][0].f1;
                    int32_t *l_655[5][6][6] = {{{&l_643[4][0].f1,&g_557[1][5],&g_6,&l_643[4][0].f1,&l_162,&l_643[4][0].f1},{(void*)0,&l_579,(void*)0,&l_643[4][0].f1,&l_579,&l_581[1][1]},{(void*)0,&l_132.f1,&l_162,&g_557[1][5],&l_132.f1,&g_6},{&l_581[1][1],&l_132.f1,&g_557[0][5],&g_557[1][5],&g_10,&l_643[4][0].f1},{(void*)0,&l_624[0][1].f1,&g_174,&l_643[4][0].f1,&l_132.f1,&l_132.f1},{(void*)0,&g_6,&l_579,&l_643[4][0].f1,&l_643[4][0].f1,&l_579}},{{&l_643[4][0].f1,&l_643[4][0].f1,(void*)0,&l_132.f1,&l_581[1][1],&g_6},{&g_10,&l_579,&l_160,&l_579,&g_6,(void*)0},{(void*)0,&g_10,&l_160,&l_581[4][0],&l_643[4][0].f1,&g_6},{&g_557[1][5],&l_581[4][0],(void*)0,&l_160,&l_132.f1,&l_579},{&l_160,&l_132.f1,&l_579,&l_581[4][0],&l_579,&l_132.f1},{&l_132.f1,&l_579,&g_174,&l_162,&g_6,&l_643[4][0].f1}},{{&g_6,(void*)0,&g_557[0][5],&l_624[0][1].f1,(void*)0,&g_6},{&l_643[4][0].f1,(void*)0,&l_162,(void*)0,&g_6,&l_581[1][1]},{&l_581[4][0],&l_579,(void*)0,&g_6,&l_579,&l_643[4][0].f1},{&l_132.f1,&l_132.f1,&g_6,&g_6,&l_132.f1,&l_132.f1},{&l_581[3][1],&l_581[4][0],&l_581[4][0],(void*)0,&l_643[4][0].f1,&g_10},{(void*)0,&g_10,&g_6,&l_624[0][1].f1,&g_6,&l_579}},{{&l_132.f1,&g_174,&l_160,&l_162,&l_132.f1,(void*)0},{(void*)0,(void*)0,&l_643[4][0].f1,&l_581[3][1],&l_132.f1,&l_579},{&l_581[4][0],&l_581[1][1],&l_581[4][0],&l_581[1][1],&l_581[4][0],&g_6},{&g_557[0][5],&g_10,&l_581[4][0],&g_557[1][5],(void*)0,&l_162},{&l_132.f1,&l_581[4][0],(void*)0,&g_10,&l_579,&l_162},{&l_581[1][1],(void*)0,&l_581[4][0],&l_579,(void*)0,&g_6}},{{&l_579,&g_6,&l_581[4][0],&g_557[0][5],&l_579,&l_579},{&l_579,&l_643[4][0].f1,&l_643[4][0].f1,&l_579,&g_6,(void*)0},{&l_643[4][0].f1,&l_624[0][1].f1,&l_160,&l_624[0][1].f1,&l_162,&l_579},{&l_132.f1,&l_643[4][0].f1,&l_581[1][1],(void*)0,&l_162,(void*)0},{(void*)0,&l_624[0][1].f1,&g_557[0][5],(void*)0,&g_6,&l_581[4][0]},{(void*)0,&l_643[4][0].f1,&l_581[3][1],&l_132.f1,&l_579,&l_132.f1}}};
                    uint32_t l_656 = 18446744073709551615UL;
                    int i, j, k;
                    (*l_642) = l_641;
                    if (l_579)
                        continue;
                    (*l_626) = l_643[4][0];
                    (*l_642) = func_50(((*g_448) == (void*)0), l_643[4][0].f0, func_50(p_72, ((l_644 != (void*)0) && (l_645[0] != l_644)), l_648));
                    --l_656;
                }
                for (g_13 = 0; (g_13 <= 3); g_13 += 1)
                { 
                    int8_t *l_659[1];
                    struct S1 l_662[5][6][3] = {{{{7L,2UL,0xC7D9DA26L,18446744073709551615UL,-1L,0L},{-7L,1UL,0x68723D0DL,18446744073709551613UL,0L,2L},{0x113B649EL,1UL,0xEFB6EB90L,0x4415BC0544956E5ELL,0L,0x283CL}},{{9L,18446744073709551611UL,-3L,0UL,-1L,0x6B57L},{0x7EECD292L,6UL,-5L,0x4608ADA05AAD779CLL,1L,0x80CBL},{0L,0xA9C5CEA7F287715FLL,0x3EE1AD46L,7UL,0xA477L,-4L}},{{0x60FA48C7L,1UL,-6L,1UL,0x6354L,0L},{0x7247984DL,0x5405F500E011B4F3LL,0xE2084CCEL,0UL,0x1DB2L,-1L},{0L,18446744073709551612UL,0xCCB6846AL,1UL,0xC25AL,1L}},{{0L,0x80852253277636DDLL,0x85893E5BL,18446744073709551612UL,0xA9D9L,0L},{0L,0x78149A3C40A1CB66LL,0xEFFC5FB3L,1UL,-1L,-10L},{-4L,0x036C3DEDB839DA2ALL,1L,0x4155492675F20E5ELL,0L,-3L}},{{-4L,18446744073709551614UL,0x8ABDF033L,0UL,0L,0x5B26L},{0x7247984DL,0x5405F500E011B4F3LL,0xE2084CCEL,0UL,0x1DB2L,-1L},{7L,2UL,0xC7D9DA26L,18446744073709551615UL,-1L,0L}},{{0xBEE368DAL,3UL,0xCF915E23L,0xD04EDB523373D153LL,0xBED8L,0xAFFEL},{0x7EECD292L,6UL,-5L,0x4608ADA05AAD779CLL,1L,0x80CBL},{-1L,18446744073709551611UL,7L,0x556881461FAA24F7LL,0xC4CAL,0x824CL}}},{{{1L,0xBE5A17A4DDB26CCALL,0L,0x937C166D5F6C7636LL,0xA77FL,0x806DL},{-7L,1UL,0x68723D0DL,18446744073709551613UL,0L,2L},{1L,0xBE5A17A4DDB26CCALL,0L,0x937C166D5F6C7636LL,0xA77FL,0x806DL}},{{0L,0x80852253277636DDLL,0x85893E5BL,18446744073709551612UL,0xA9D9L,0L},{-4L,0x036C3DEDB839DA2ALL,1L,0x4155492675F20E5ELL,0L,-3L},{-1L,18446744073709551611UL,7L,0x556881461FAA24F7LL,0xC4CAL,0x824CL}},{{6L,0x49869681D57EF8BFLL,0x392D8A89L,1UL,-1L,0x0BD3L},{-1L,18446744073709551614UL,0L,0xAE2F0E05AE02C417LL,-1L,-10L},{7L,2UL,0xC7D9DA26L,18446744073709551615UL,-1L,0L}},{{9L,18446744073709551611UL,-3L,0UL,-1L,0x6B57L},{0xBEE368DAL,3UL,0xCF915E23L,0xD04EDB523373D153LL,0xBED8L,0xAFFEL},{-4L,0x036C3DEDB839DA2ALL,1L,0x4155492675F20E5ELL,0L,-3L}},{{0x1AF37CF2L,0x7F3ACFEBCB11C54ALL,-3L,6UL,0L,1L},{-7L,1UL,0x68723D0DL,18446744073709551613UL,0L,2L},{0L,18446744073709551612UL,0xCCB6846AL,1UL,0xC25AL,1L}},{{9L,18446744073709551611UL,-3L,0UL,-1L,0x6B57L},{0xE9A5AF0AL,0xDA8110392E632F07LL,-5L,0xEAF314B036045318LL,0x54A2L,0L},{0L,0xA9C5CEA7F287715FLL,0x3EE1AD46L,7UL,0xA477L,-4L}}},{{{6L,0x49869681D57EF8BFLL,0x392D8A89L,1UL,-1L,0x0BD3L},{0x7247984DL,0x5405F500E011B4F3LL,0xE2084CCEL,0UL,0x1DB2L,-1L},{0x113B649EL,1UL,0xEFB6EB90L,0x4415BC0544956E5ELL,0L,0x283CL}},{{0L,0x80852253277636DDLL,0x85893E5BL,18446744073709551612UL,0xA9D9L,0L},{0L,0x80852253277636DDLL,0x85893E5BL,18446744073709551612UL,0xA9D9L,0L},{-4L,0x036C3DEDB839DA2ALL,1L,0x4155492675F20E5ELL,0L,-3L}},{{1L,0xBE5A17A4DDB26CCALL,0L,0x937C166D5F6C7636LL,0xA77FL,0x806DL},{0x7247984DL,0x5405F500E011B4F3LL,0xE2084CCEL,0UL,0x1DB2L,-1L},{0x1AF37CF2L,0x7F3ACFEBCB11C54ALL,-3L,6UL,0L,1L}},{{0xBEE368DAL,3UL,0xCF915E23L,0xD04EDB523373D153LL,0xBED8L,0xAFFEL},{0xE9A5AF0AL,0xDA8110392E632F07LL,-5L,0xEAF314B036045318LL,0x54A2L,0L},{-1L,18446744073709551611UL,7L,0x556881461FAA24F7LL,0xC4CAL,0x824CL}},{{-4L,18446744073709551614UL,0x8ABDF033L,0UL,0L,0x5B26L},{-7L,1UL,0x68723D0DL,18446744073709551613UL,0L,2L},{-4L,18446744073709551614UL,0x8ABDF033L,0UL,0L,0x5B26L}},{{0L,0x80852253277636DDLL,0x85893E5BL,18446744073709551612UL,0xA9D9L,0L},{0xBEE368DAL,3UL,0xCF915E23L,0xD04EDB523373D153LL,0xBED8L,0xAFFEL},{-1L,18446744073709551611UL,7L,0x556881461FAA24F7LL,0xC4CAL,0x824CL}}},{{{0x60FA48C7L,1UL,-6L,1UL,0x6354L,0L},{-1L,18446744073709551614UL,0L,0xAE2F0E05AE02C417LL,-1L,-10L},{0x1AF37CF2L,0x7F3ACFEBCB11C54ALL,-3L,6UL,0L,1L}},{{9L,18446744073709551611UL,-3L,0UL,-1L,0x6B57L},{-4L,0x036C3DEDB839DA2ALL,1L,0x4155492675F20E5ELL,0L,-3L},{-4L,0x036C3DEDB839DA2ALL,1L,0x4155492675F20E5ELL,0L,-3L}},{{7L,2UL,0xC7D9DA26L,18446744073709551615UL,-1L,0L},{-7L,1UL,0x68723D0DL,18446744073709551613UL,0L,2L},{0x113B649EL,1UL,0xEFB6EB90L,0x4415BC0544956E5ELL,0L,0x283CL}},{{9L,18446744073709551611UL,-3L,0UL,-1L,0x6B57L},{0x7EECD292L,6UL,-5L,0x4608ADA05AAD779CLL,1L,0x80CBL},{0L,0xA9C5CEA7F287715FLL,0x3EE1AD46L,7UL,0xA477L,-4L}},{{0x60FA48C7L,1UL,-6L,1UL,0x6354L,0L},{0x7247984DL,0x5405F500E011B4F3LL,0xE2084CCEL,0UL,0x1DB2L,-1L},{0L,18446744073709551612UL,0xCCB6846AL,1UL,0xC25AL,1L}},{{0L,0x80852253277636DDLL,0x85893E5BL,18446744073709551612UL,0xA9D9L,0L},{0L,0x78149A3C40A1CB66LL,0xEFFC5FB3L,1UL,-1L,-10L},{-4L,0x036C3DEDB839DA2ALL,1L,0x4155492675F20E5ELL,0L,-3L}}},{{{-4L,18446744073709551614UL,0x8ABDF033L,0UL,0L,0x5B26L},{0x7247984DL,0x5405F500E011B4F3LL,0xE2084CCEL,0UL,0x1DB2L,-1L},{7L,2UL,0xC7D9DA26L,18446744073709551615UL,-1L,0L}},{{0xBEE368DAL,3UL,0xCF915E23L,0xD04EDB523373D153LL,0xBED8L,0xAFFEL},{0x7EECD292L,6UL,-5L,0x4608ADA05AAD779CLL,1L,0x80CBL},{-1L,18446744073709551611UL,7L,0x556881461FAA24F7LL,0xC4CAL,0x824CL}},{{1L,0xBE5A17A4DDB26CCALL,0L,0x937C166D5F6C7636LL,0xA77FL,0x806DL},{-7L,1UL,0x68723D0DL,18446744073709551613UL,0L,2L},{1L,0xBE5A17A4DDB26CCALL,0L,0x937C166D5F6C7636LL,0xA77FL,0x806DL}},{{0L,0x80852253277636DDLL,0x85893E5BL,18446744073709551612UL,0xA9D9L,0L},{-4L,0x036C3DEDB839DA2ALL,1L,0x4155492675F20E5ELL,0L,-3L},{-1L,18446744073709551611UL,7L,0x556881461FAA24F7LL,0xC4CAL,0x824CL}},{{6L,0x49869681D57EF8BFLL,0x392D8A89L,1UL,-1L,0x0BD3L},{-1L,18446744073709551614UL,0L,0xAE2F0E05AE02C417LL,-1L,-10L},{7L,2UL,0xC7D9DA26L,18446744073709551615UL,-1L,0L}},{{9L,18446744073709551611UL,-3L,0UL,-1L,0x6B57L},{0xBEE368DAL,3UL,0xCF915E23L,0xD04EDB523373D153LL,0xBED8L,0xAFFEL},{-4L,0x036C3DEDB839DA2ALL,1L,0x4155492675F20E5ELL,0L,-3L}}}};
                    union U2 l_663 = {1UL};
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_659[i] = &g_76[4].f2;
                    (*l_641) &= (((&l_624[1][0] != &l_624[1][2]) | (p_71.f2 = (-2L))) ^ (((safe_mul_func_uint8_t_u_u((1L == (l_662[4][4][1] , ((l_663 , (0xF4L && 0UL)) && p_70.f2))), g_172)) || g_534[0]) >= p_72));
                }
            }
            else
            { 
                return l_643[4][0].f2;
            }
            ++l_667;
            g_10 &= (safe_add_func_uint8_t_u_u((p_72 != (((((((((safe_add_func_uint64_t_u_u((((safe_sub_func_uint16_t_u_u(g_76[4].f0, ((((((void*)0 != l_676) > ((*l_678) = (*l_635))) <= (*l_635)) >= (((((-3L) < 0xD1EC6F3348FBA05CLL) != (*l_635)) || g_164) == (*l_635))) <= g_353[4]))) >= (*l_635)) & l_132.f0), g_6)) , g_636[3]) | l_679[1]) , (*l_635)) > 0x6B92F347L) > g_11[2]) == p_74.f1) >= 0xC35DE915AD03DED5LL) || 0x35FD8686L)), 0x32L));
            return g_105.f3;
        }
        for (p_72 = 0; (p_72 >= 6); p_72 = safe_add_func_uint32_t_u_u(p_72, 7))
        { 
            return g_105.f5;
        }
        for (g_177 = 0; (g_177 <= 51); ++g_177)
        { 
            for (l_665 = 0; l_665 < 4; l_665 += 1)
            {
                g_636[l_665] = (-3L);
            }
        }
        if (((safe_mod_func_uint64_t_u_u((safe_div_func_int64_t_s_s((l_579 | g_47), p_70.f1)), ((g_556 , (safe_div_func_int32_t_s_s(((~(*l_635)) != ((((l_160 |= (((*l_295) |= g_76[4].f0) || 0x04ECFBB8L)) , 6UL) && 0xFEA5A935L) >= 0x86013C20F0A50816LL)), (*g_269)))) || (*l_635)))) <= g_211))
        { 
            int8_t l_726[7];
            int32_t l_727 = 6L;
            int32_t l_733[3];
            int8_t l_738 = 0x13L;
            int8_t *l_739 = (void*)0;
            int i;
            for (i = 0; i < 7; i++)
                l_726[i] = 5L;
            for (i = 0; i < 3; i++)
                l_733[i] = 0x2E12F452L;
            for (l_274 = 0; (l_274 < (-5)); l_274 = safe_sub_func_int64_t_s_s(l_274, 5))
            { 
                uint16_t l_702 = 65530UL;
                int32_t l_706 = 1L;
                int32_t l_729 = (-5L);
                int32_t l_730 = (-1L);
                int32_t l_732[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_732[i] = (-1L);
                if ((~0x60B7671F015D793BLL))
                { 
                    uint32_t l_700 = 0UL;
                    int32_t **l_703 = &l_635;
                    int32_t *l_704 = &l_162;
                    int32_t *l_705 = &l_665;
                    int32_t l_707 = 0x7DA2FF99L;
                    int32_t *l_708 = &g_557[0][5];
                    int32_t *l_709 = &l_580;
                    int32_t *l_710 = &g_174;
                    int32_t *l_711 = &l_579;
                    int32_t *l_712 = &l_132.f1;
                    int32_t *l_713 = (void*)0;
                    int32_t *l_714 = (void*)0;
                    int32_t *l_715 = &g_174;
                    int32_t *l_716 = &l_162;
                    int32_t *l_717 = &l_707;
                    int32_t *l_718 = &l_706;
                    int32_t *l_719 = &g_557[1][2];
                    int32_t *l_720 = &l_666;
                    int32_t *l_721 = (void*)0;
                    int32_t l_722[5];
                    int32_t *l_723 = &l_624[0][1].f1;
                    int32_t *l_724 = &l_162;
                    int32_t *l_725[3][4] = {{(void*)0,&l_160,&l_160,(void*)0},{&l_160,(void*)0,&l_160,&l_160},{(void*)0,(void*)0,&l_722[3],(void*)0}};
                    uint32_t l_735 = 18446744073709551610UL;
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_722[i] = (-1L);
                    (*l_635) &= ((safe_rshift_func_int8_t_s_s(((safe_add_func_int32_t_s_s(((g_105.f0 == ((g_76[0] , p_70.f1) || l_679[1])) && (safe_add_func_uint64_t_u_u(l_700, (+((*l_295) = p_71.f1))))), 0x23308453L)) > 0x61L), 1)) , l_702);
                    (*l_703) = &g_557[1][5];
                    l_735--;
                    return p_71.f0;
                }
                else
                { 
                    return g_105.f4;
                }
            }
            (*l_635) = ((p_71.f2 ^= (0x06L != l_738)) <= ((((((*l_635) , ((l_727 == (safe_mod_func_uint16_t_u_u(((p_70.f2 < (safe_rshift_func_uint16_t_u_u((g_76[4] , p_70.f0), l_580))) > (*l_635)), g_557[1][5]))) == 0xE0L)) || 8L) ^ 0xBAL) && g_18) , p_73));
        }
        else
        { 
            const struct S1 l_746 = {0x7FBC2D66L,18446744073709551611UL,0L,18446744073709551614UL,0xAE90L,7L};
            int16_t *l_755 = &g_176;
            int32_t *l_782 = &g_534[0];
            int32_t l_828 = 0x570DBE32L;
            int32_t l_829 = 0xC7812640L;
            int32_t l_830[6][3];
            int i, j;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 3; j++)
                    l_830[i][j] = (-9L);
            }
            g_174 |= (safe_lshift_func_uint16_t_u_s((l_746 , g_747[1][0][0]), ((*l_755) = (((*l_635) < 8UL) || (safe_mul_func_int16_t_s_s(((safe_sub_func_int16_t_s_s((p_70.f1 | ((l_746.f0 , l_754) == l_416)), 0L)) < 1UL), l_746.f0))))));
            for (g_105.f3 = 0; (g_105.f3 <= 3); g_105.f3 += 1)
            { 
                uint16_t l_756 = 0x9559L;
                const uint16_t *l_759 = &g_353[4];
                const uint16_t **l_758[2][4][7] = {{{&l_759,&l_759,&l_759,(void*)0,&l_759,&l_759,&l_759},{&l_759,(void*)0,&l_759,&l_759,(void*)0,&l_759,&l_759},{&l_759,(void*)0,&l_759,&l_759,&l_759,(void*)0,&l_759},{&l_759,&l_759,&l_759,&l_759,&l_759,&l_759,&l_759}},{{&l_759,&l_759,&l_759,&l_759,&l_759,&l_759,&l_759},{&l_759,&l_759,(void*)0,&l_759,&l_759,(void*)0,&l_759},{&l_759,&l_759,&l_759,&l_759,&l_759,&l_759,&l_759},{&l_759,&l_759,&l_759,&l_759,&l_759,&l_759,&l_759}}};
                const uint16_t *** const l_757 = &l_758[1][2][5];
                uint8_t l_778 = 255UL;
                int32_t l_795 = 0xC5F61750L;
                int32_t l_824[2][7] = {{5L,0x9395CCF6L,5L,0xCDD82972L,0xCDD82972L,5L,0x9395CCF6L},{0xCDD82972L,0x9395CCF6L,0L,0L,0x9395CCF6L,0xCDD82972L,0x9395CCF6L}};
                int i, j, k;
                if (l_756)
                { 
                    const uint16_t ****l_760 = (void*)0;
                    int32_t l_768 = (-1L);
                    int8_t l_779 = 0xD3L;
                    uint64_t *l_781 = &g_345;
                    int32_t **l_783 = &l_635;
                    int i;
                    l_761[3][1][3] = l_757;
                    (*l_783) = func_50(g_336, ((*l_781) = (&g_503 != ((safe_sub_func_int64_t_s_s((safe_add_func_int8_t_s_s(l_768, ((((safe_add_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((~((safe_mul_func_int8_t_s_s(((-1L) < ((*g_324) == &l_624[0][1])), (safe_rshift_func_uint8_t_u_s(((*l_416) = (l_667 || g_161)), l_778)))) ^ 1L)), g_747[1][0][0])), l_779)) , g_747[1][0][0]) != l_756) && 0xB0L))), g_534[0])) , l_780))), l_782);
                    if (p_71.f1)
                        continue;
                    if ((*l_635))
                        break;
                }
                else
                { 
                    uint8_t l_790[4][1];
                    uint32_t *l_794[6] = {&g_4,&g_4,&g_4,&g_4,&g_4,&g_4};
                    int32_t *l_798 = &l_731;
                    struct S1 ** const l_805 = (void*)0;
                    int32_t *l_817 = (void*)0;
                    int32_t *l_818 = &l_624[0][1].f1;
                    int32_t *l_819 = &l_160;
                    int32_t *l_820 = &g_174;
                    int32_t *l_821 = &l_728;
                    int32_t *l_822 = &l_160;
                    int32_t *l_823 = &l_624[0][1].f1;
                    int32_t *l_825 = &l_581[4][0];
                    int32_t *l_826 = &l_160;
                    int32_t *l_827[7][4][2] = {{{&l_824[1][5],&g_557[0][2]},{(void*)0,&l_824[1][5]},{&l_795,&l_824[1][5]},{&l_795,&l_824[1][5]}},{{(void*)0,&g_557[0][2]},{&l_824[1][5],(void*)0},{&g_174,&g_174},{(void*)0,&l_824[1][1]}},{{&l_824[1][1],(void*)0},{&l_824[1][5],(void*)0},{&l_824[1][1],&l_824[1][1]},{(void*)0,&g_174}},{{&g_174,(void*)0},{&l_824[1][5],&g_557[0][2]},{(void*)0,&l_824[1][5]},{&l_795,&l_824[1][5]}},{{&l_795,&l_824[1][5]},{(void*)0,&g_557[0][2]},{&l_824[1][5],(void*)0},{&g_174,&g_174}},{{(void*)0,&l_824[1][1]},{&l_824[1][1],(void*)0},{&l_824[1][5],(void*)0},{&l_824[1][1],&l_824[1][1]}},{{(void*)0,&g_174},{&g_174,(void*)0},{&l_824[1][5],&g_557[0][2]},{(void*)0,&l_824[1][5]}}};
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_790[i][j] = 0x70L;
                    }
                    (*l_798) |= (safe_lshift_func_int16_t_s_u((((safe_mul_func_int8_t_s_s(((p_73 | (((safe_lshift_func_uint16_t_u_u(((l_746.f2 , p_74.f2) && (l_790[2][0] == (safe_sub_func_uint8_t_u_u(l_793, ((l_795 = l_581[2][3]) , (safe_add_func_uint64_t_u_u((((g_125 < 0x30B2BB1EL) > l_790[3][0]) & l_790[2][0]), p_74.f1))))))), l_790[2][0])) , (*l_635)) != p_71.f0)) | p_70.f2), g_161)) | p_74.f1) >= p_74.f0), 0));
                    (*l_798) &= (l_162 = ((safe_lshift_func_uint8_t_u_s((((safe_sub_func_uint64_t_u_u(0x905A0832D113EBD1LL, g_76[4].f1)) , (((&p_73 != &g_161) ^ ((l_805 != (l_746 , l_805)) || g_161)) != p_74.f2)) & 0UL), 5)) >= (*l_635)));
                    (*l_635) = (((((0x1E91L || (g_11[2] && ((~(safe_rshift_func_uint8_t_u_u(l_756, ((safe_rshift_func_int16_t_s_s(l_746.f0, 10)) < p_74.f1)))) == (0x6158L < (safe_sub_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((((p_73 , 4294967295UL) && 0x75104493L) != p_70.f1), 0xEFL)) , (*l_798)), l_746.f0)) == p_71.f0), g_636[2])))))) != (-1L)) , g_636[2]) & g_4) ^ 0L);
                    ++l_832;
                }
                if (l_746.f3)
                    break;
                return g_76[4].f0;
            }
            for (l_832 = 28; (l_832 == 41); l_832 = safe_add_func_uint64_t_u_u(l_832, 2))
            { 
                uint32_t l_839[3][5][6] = {{{0x2DF5AA6DL,0x796D8958L,4294967286UL,4294967287UL,0x9BDF68FDL,4294967294UL},{4294967286UL,0x796D8958L,0x2DF5AA6DL,0x6D73BBFCL,0x0E96ECFBL,0x49FA7F71L},{4294967291UL,0UL,0x251283A9L,0UL,4294967291UL,0x796D8958L},{4294967291UL,4294967287UL,3UL,0x6D73BBFCL,4294967295UL,0xBEB65FA8L},{4294967286UL,0x7630797CL,0x0E96ECFBL,4294967287UL,0x251283A9L,0xBEB65FA8L}},{{0x2DF5AA6DL,0xBEB65FA8L,3UL,0x796D8958L,0xFA63F185L,0x796D8958L},{0x251283A9L,4294967295UL,0x251283A9L,0x6CF77F95L,0xFA63F185L,0x49FA7F71L},{3UL,0xBEB65FA8L,0x2DF5AA6DL,0x131ADEAFL,0x251283A9L,4294967294UL},{0x0E96ECFBL,0x7630797CL,4294967286UL,0x131ADEAFL,4294967295UL,0x6CF77F95L},{3UL,4294967287UL,4294967291UL,0x6CF77F95L,4294967291UL,4294967287UL}},{{0x251283A9L,0UL,4294967291UL,0x796D8958L,0x0E96ECFBL,0x6CF77F95L},{0x2DF5AA6DL,0x796D8958L,4294967286UL,4294967287UL,0x9BDF68FDL,4294967294UL},{4294967286UL,0x796D8958L,0x2DF5AA6DL,0xBEB65FA8L,0x3C4D49A4L,4294967294UL},{0x2DF5AA6DL,4294967295UL,0x9BDF68FDL,4294967295UL,0x2DF5AA6DL,4294967287UL},{0x2DF5AA6DL,0x7630797CL,1UL,0xBEB65FA8L,4294967291UL,0x49FA7F71L}}};
                int i, j, k;
                (*l_676) = &p_74;
                (*l_635) = (*l_635);
                for (g_13 = 0; (g_13 != (-11)); g_13--)
                { 
                    return l_839[1][0][2];
                }
                for (g_4 = 0; (g_4 >= 44); ++g_4)
                { 
                    uint32_t l_842 = 18446744073709551611UL;
                    (*l_635) ^= p_74.f1;
                    l_842++;
                    return p_71.f0;
                }
                for (l_665 = 2; (l_665 >= 0); l_665 -= 1)
                { 
                    struct S0 *l_845 = &l_624[0][1];
                    int i, j;
                    (*l_845) = l_624[1][2];
                    if (l_830[(l_665 + 1)][l_665])
                        break;
                    if (l_830[(l_665 + 2)][l_665])
                        break;
                    return p_71.f1;
                }
            }
        }
        (*l_848) |= ((l_846 = l_846) != ((*l_635) , l_847));
    }
    else
    { 
        int32_t *l_855 = &l_160;
        int32_t *l_856[4] = {&l_581[4][0],&l_581[4][0],&l_581[4][0],&l_581[4][0]};
        int32_t l_859 = 0x770001BAL;
        int i;
        for (g_176 = (-20); (g_176 <= (-22)); g_176--)
        { 
            uint64_t l_851 = 0x0C0CDBB197DD0811LL;
            int32_t *l_854[6][3][4] = {{{&g_557[1][5],&l_580,&g_174,&g_557[1][5]},{&g_174,&l_579,&l_579,&l_581[3][3]},{&g_557[1][3],&l_580,(void*)0,&l_581[3][3]}},{{&l_581[4][0],&l_579,&l_579,&g_557[1][5]},{&g_557[1][5],&l_580,&g_557[0][0],&l_579},{&g_174,(void*)0,&g_557[1][5],&g_557[1][3]}},{{&g_174,&g_557[1][5],&l_579,(void*)0},{(void*)0,&g_174,&g_557[1][5],&g_174},{&g_557[1][3],&l_579,&l_581[4][0],&l_580}},{{&l_579,&g_557[1][5],&g_174,(void*)0},{&l_579,&g_174,&l_160,&l_579},{&l_579,(void*)0,&g_174,&l_581[1][0]}},{{&l_579,&l_579,&l_581[4][0],(void*)0},{&g_557[1][3],(void*)0,&g_557[1][5],&l_581[3][3]},{(void*)0,&g_557[1][5],&l_579,&l_581[1][0]}},{{&g_174,&l_580,&g_557[1][5],&g_557[1][5]},{&g_174,&g_174,&g_557[0][0],&g_557[1][3]},{&g_557[1][5],&l_579,&l_579,&l_580}}};
            int i, j, k;
            ++l_851;
            g_557[1][5] = (*g_269);
            if (p_70.f2)
                continue;
        }
        ++l_861;
    }
    l_867[2][0]--;
    return g_353[3];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_11[i], "g_11[i]", print_hash_value);

    }
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_41[i][j][k], "g_41[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_47, "g_47", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_76[i].f1, "g_76[i].f1", print_hash_value);
        transparent_crc(g_76[i].f2, "g_76[i].f2", print_hash_value);

    }
    transparent_crc(g_105.f0, "g_105.f0", print_hash_value);
    transparent_crc(g_105.f1, "g_105.f1", print_hash_value);
    transparent_crc(g_105.f2, "g_105.f2", print_hash_value);
    transparent_crc(g_105.f3, "g_105.f3", print_hash_value);
    transparent_crc(g_105.f4, "g_105.f4", print_hash_value);
    transparent_crc(g_105.f5, "g_105.f5", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_172, "g_172", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_336, "g_336", print_hash_value);
    transparent_crc(g_345, "g_345", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_353[i], "g_353[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_534[i], "g_534[i]", print_hash_value);

    }
    transparent_crc(g_555, "g_555", print_hash_value);
    transparent_crc(g_556, "g_556", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_557[i][j], "g_557[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_636[i], "g_636[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_747[i][j][k], "g_747[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_923, "g_923", print_hash_value);
    transparent_crc(g_944.f0, "g_944.f0", print_hash_value);
    transparent_crc(g_944.f1, "g_944.f1", print_hash_value);
    transparent_crc(g_944.f2, "g_944.f2", print_hash_value);
    transparent_crc(g_944.f3, "g_944.f3", print_hash_value);
    transparent_crc(g_944.f4, "g_944.f4", print_hash_value);
    transparent_crc(g_944.f5, "g_944.f5", print_hash_value);
    transparent_crc(g_978, "g_978", print_hash_value);
    transparent_crc(g_1054, "g_1054", print_hash_value);
    transparent_crc(g_1279, "g_1279", print_hash_value);
    transparent_crc(g_1356, "g_1356", print_hash_value);
    transparent_crc(g_1392.f0, "g_1392.f0", print_hash_value);
    transparent_crc(g_1392.f1, "g_1392.f1", print_hash_value);
    transparent_crc(g_1392.f2, "g_1392.f2", print_hash_value);
    transparent_crc(g_1392.f3, "g_1392.f3", print_hash_value);
    transparent_crc(g_1392.f4, "g_1392.f4", print_hash_value);
    transparent_crc(g_1392.f5, "g_1392.f5", print_hash_value);
    transparent_crc(g_1394.f0, "g_1394.f0", print_hash_value);
    transparent_crc(g_1394.f1, "g_1394.f1", print_hash_value);
    transparent_crc(g_1394.f2, "g_1394.f2", print_hash_value);
    transparent_crc(g_1394.f3, "g_1394.f3", print_hash_value);
    transparent_crc(g_1394.f4, "g_1394.f4", print_hash_value);
    transparent_crc(g_1394.f5, "g_1394.f5", print_hash_value);
    transparent_crc(g_1410, "g_1410", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1481[i], "g_1481[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1521[i][j].f0, "g_1521[i][j].f0", print_hash_value);
            transparent_crc(g_1521[i][j].f1, "g_1521[i][j].f1", print_hash_value);
            transparent_crc(g_1521[i][j].f2, "g_1521[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_1557, "g_1557", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
