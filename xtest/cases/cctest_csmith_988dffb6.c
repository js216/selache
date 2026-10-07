// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_988dffb6.c --- cctest case csmith_988dffb6 (csmith seed 2559442870)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd0ab9080 */
/* @exp_ticks 0x461b */
/* @sim_err 7336 */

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

// Options:   -s 2559442870 -o /tmp/csmith_gen_yjb2outt/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   uint8_t  f1;
};
#pragma pack(pop)

struct S1 {
   int16_t  f0;
   int32_t  f1;
   uint32_t  f2;
   int32_t  f3;
};

union U2 {
   int64_t  f0;
   uint8_t  f1;
};

union U3 {
   uint8_t  f0;
   int8_t  f1;
   int8_t  f2;
};


static uint32_t g_7[1] = {0x800FA72CL};
static union U2 g_10 = {0x03026D8D38330377LL};
static uint8_t g_11 = 0x32L;
static union U3 g_20 = {0x38L};
static uint16_t g_24 = 0xC2E6L;
static uint64_t g_26 = 0x9200279E56E623B2LL;
static uint32_t g_33[4][3][5] = {{{0x883781CDL,0x387C7A50L,0x12CDFD7FL,0UL,0UL},{0xFFFF9752L,4294967286UL,4UL,0UL,0x880D0E10L},{0x883781CDL,0xFFFF9752L,0x880D0E10L,0xFFFF9752L,0x883781CDL}},{{0x461302D9L,0xAAF7CC73L,0x880D0E10L,4UL,0x31234912L},{0UL,4294967288UL,4UL,0xE49CE570L,4294967294UL},{4294967294UL,0x883781CDL,0x12CDFD7FL,0xAAF7CC73L,0x31234912L}},{{0x880D0E10L,0xE49CE570L,0xE49CE570L,0x880D0E10L,0x883781CDL},{0x31234912L,0xE49CE570L,0xE8B7203FL,0x387C7A50L,0x880D0E10L},{0xAAF7CC73L,0x883781CDL,0x31234912L,0x7B48FE2DL,0UL}},{{0x880D0E10L,0x461302D9L,0UL,0x7B48FE2DL,0x7B48FE2DL},{0x461302D9L,4294967286UL,0x461302D9L,4294967288UL,0UL},{0x461302D9L,0xE49CE570L,0x883781CDL,4294967286UL,0xE8B7203FL}}};
static struct S1 g_39 = {0x7CAFL,-9L,18446744073709551615UL,1L};
static uint32_t g_43 = 4294967293UL;
static struct S0 g_86 = {2L,0x64L};
static uint16_t g_125 = 65527UL;
static int32_t g_130 = 0xFA8D4CD4L;
static int16_t g_131 = 0L;
static int32_t g_133 = 1L;
static int16_t g_135 = 0x64C2L;
static int32_t g_136 = 0x87148A67L;
static uint32_t g_137[4] = {0x2F91EA85L,0x2F91EA85L,0x2F91EA85L,0x2F91EA85L};
static uint32_t g_141 = 4294967295UL;



static union U2  func_1(void);
static union U2  func_2(uint64_t  p_3, const int32_t  p_4, int64_t  p_5, union U2  p_6);
static int32_t  func_12(union U3  p_13, int64_t  p_14);
static union U3  func_15(union U3  p_16, uint64_t  p_17, uint8_t  p_18, uint64_t  p_19);




static union U2  func_1(void)
{ 
    int64_t l_8 = 0xD783989226C312FBLL;
    union U2 l_9 = {2L};
    int32_t l_23 = 0L;
    union U3 l_28 = {0UL};
    struct S0 l_187[2] = {{0x06392A3779968936LL,9UL},{0x06392A3779968936LL,9UL}};
    int i;
    g_11 = (func_2(g_7[0], (g_7[0] != g_7[0]), l_8, l_9) , l_8);
    g_136 = func_12((l_28 = func_15(g_20, g_7[0], ((safe_div_func_int32_t_s_s((l_23 |= ((l_9.f0 != 0x6A0BL) && g_10.f0)), g_24)) != g_20.f2), l_9.f1)), g_24);
    g_86 = l_187[0];
    return l_9;
}



static union U2  func_2(uint64_t  p_3, const int32_t  p_4, int64_t  p_5, union U2  p_6)
{ 
    return g_10;
}



static int32_t  func_12(union U3  p_13, int64_t  p_14)
{ 
    uint16_t l_30 = 65530UL;
    int32_t l_36 = 0x00C25537L;
    struct S1 l_40[1] = {{0x113DL,1L,18446744073709551611UL,2L}};
    union U2 l_87 = {0x5A077DDA0CFD253ELL};
    int8_t l_127[5];
    int32_t l_132[3][4] = {{0xF06EEF2CL,0x997128C3L,0x997128C3L,0xF06EEF2CL},{0x997128C3L,0xF06EEF2CL,0x997128C3L,0x997128C3L},{0xF06EEF2CL,0xF06EEF2CL,0xC3003DDAL,0xF06EEF2CL}};
    int i, j;
    for (i = 0; i < 5; i++)
        l_127[i] = (-1L);
    g_33[1][1][3] = (((!0x342BB1E5L) | l_30) & (l_30 || ((safe_mul_func_uint16_t_u_u(0x0266L, 0x18C6L)) >= 0x663CL)));
    for (g_20.f0 = (-20); (g_20.f0 != 13); g_20.f0++)
    { 
        int64_t l_46 = 0xDD44351D5E8E0599LL;
        l_36 = (g_24 <= (((0L != l_30) || g_33[1][1][3]) == p_14));
        for (g_24 = (-27); (g_24 != 18); ++g_24)
        { 
            l_40[0] = g_39;
            for (g_39.f3 = 0; (g_39.f3 >= (-16)); g_39.f3--)
            { 
                g_43++;
            }
        }
        g_39.f3 = ((l_46 >= 3L) == (l_40[0].f1 = ((safe_sub_func_int64_t_s_s((6L < (safe_mod_func_int64_t_s_s((((((((safe_div_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(((p_14 , l_36) ^ p_14), 0xFAAB159BBC08F528LL)), 18446744073709551615UL)) > l_46) , l_40[0].f1) != 0xC484D54FCFB0F81ALL) < p_13.f1) , g_33[1][1][0]) || l_46), 0xF466F6A0F30BDA1ALL))), p_14)) , p_13.f2)));
    }
    if ((safe_mod_func_int32_t_s_s(p_13.f0, 1UL)))
    { 
        int8_t l_65 = 0x31L;
        int32_t l_69 = (-1L);
        for (g_24 = 0; (g_24 <= 0); g_24 += 1)
        { 
            int32_t l_66 = 0xC6A5050EL;
            int i;
            l_66 = (safe_rshift_func_uint16_t_u_s(((0x279A1AFFL & (safe_lshift_func_int16_t_s_u((g_7[g_24] , (-1L)), 8))) <= (safe_div_func_uint32_t_u_u((safe_mod_func_int16_t_s_s((((18446744073709551610UL ^ l_65) == 0x95200CC90FA27C81LL) != g_11), l_40[0].f2)), g_43))), p_13.f2));
            l_40[0].f1 = g_7[g_24];
        }
        l_69 ^= ((safe_mod_func_int64_t_s_s((l_40[0].f2 >= (p_13.f1 , 65535UL)), (65526UL && l_40[0].f0))) <= g_20.f0);
        if (g_24)
        { 
            int32_t l_76 = 8L;
            l_76 = ((safe_mul_func_int8_t_s_s(0x47L, p_13.f2)) == ((safe_mod_func_int32_t_s_s((safe_mod_func_uint8_t_u_u(g_33[1][1][3], p_13.f1)), 1UL)) ^ (-1L)));
        }
        else
        { 
            const int32_t l_77 = 0xD1E93126L;
            int32_t l_88 = 0x204C5B33L;
            l_88 = (func_2(g_39.f3, l_77, (((safe_rshift_func_int8_t_s_u(6L, 0)) | ((safe_sub_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u((g_33[2][1][2] = ((((g_86 , p_14) | p_13.f2) | g_39.f2) != p_13.f2)), p_13.f1)) != p_13.f0), g_7[0])) != p_13.f1)) == p_13.f2), l_87) , g_26);
        }
    }
    else
    { 
        uint32_t l_100 = 0x7F01E860L;
        int32_t l_116[4][5] = {{0xA8FC2E2BL,(-1L),0x9B47AF96L,0x9B47AF96L,(-1L)},{(-1L),0x86465E51L,1L,1L,0x86465E51L},{0xA8FC2E2BL,(-1L),0x9B47AF96L,0x9B47AF96L,(-1L)},{(-1L),0x86465E51L,1L,1L,0x86465E51L}};
        struct S0 l_186[1][2] = {{{0x3E790F2ED5B99056LL,250UL},{0x3E790F2ED5B99056LL,250UL}}};
        int i, j;
        if ((safe_mul_func_uint8_t_u_u((p_13.f2 < (safe_div_func_uint8_t_u_u((((!((((safe_lshift_func_int16_t_s_s((g_26 <= 0x9A37L), (safe_div_func_uint32_t_u_u((safe_div_func_int16_t_s_s(g_39.f1, p_13.f2)), g_7[0])))) <= p_13.f1) != l_100) | p_13.f0)) > 0xE3F2L) >= g_20.f1), 0x97L))), p_14)))
        { 
            uint32_t l_115 = 0x9C01F846L;
            g_39.f1 ^= (!(g_24 < ((p_13.f0 == (safe_mod_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u((+((safe_mul_func_uint16_t_u_u((((safe_mod_func_uint8_t_u_u((l_116[3][3] ^= (safe_mod_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((g_26 = (g_43 | l_115)), g_20.f1)), g_20.f2))), 0x06L)) < p_13.f1) , g_43), 0xC56EL)) < l_115)), p_14)), g_7[0]))) > g_39.f0)));
        }
        else
        { 
            int8_t l_126 = 0xFFL;
            int32_t l_134[2][3] = {{(-10L),0x8C16D013L,(-10L)},{(-10L),0x8C16D013L,(-10L)}};
            int i, j;
            if ((l_36 = (0xBCL && (p_13.f0 = (18446744073709551613UL ^ ((l_40[0].f1 = ((safe_rshift_func_int16_t_s_u((((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((l_87 , (safe_mul_func_uint16_t_u_u(((l_100 > g_125) & 0x2CL), p_13.f2))) & g_33[1][1][3]), 2)), p_13.f2)) && 0x0430L) < p_13.f2), l_126)) != 0x98L)) || l_126))))))
            { 
                int32_t l_128 = 0L;
                int32_t l_129 = (-1L);
                int32_t l_140 = 0x6B34804FL;
                --g_137[0];
                ++g_141;
            }
            else
            { 
                uint32_t l_144 = 0x37FCE878L;
                l_144 = l_40[0].f2;
            }
            l_134[1][1] = (safe_add_func_int16_t_s_s((safe_sub_func_int64_t_s_s(p_13.f1, (((((g_39.f3 = (((((((safe_mul_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((g_39.f1 &= ((safe_rshift_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((l_100 < (safe_unary_minus_func_int32_t_s(((((func_15(p_13, l_134[1][2], g_136, p_13.f0) , 0L) || p_13.f0) < g_33[2][1][0]) < 0UL)))), p_14)), g_133)) != 7L)), (-1L))) ^ 0UL), 1UL)) ^ l_134[1][1]) | p_13.f0) | 255UL) > l_126) | p_13.f2) > g_11)) || l_87.f1) >= l_127[3]) != l_116[2][2]) != l_134[0][0]))), p_13.f1));
            l_134[0][1] ^= (0x43A823590D9D044DLL && ((-3L) >= ((safe_div_func_int8_t_s_s(p_13.f1, (((+g_131) || 0L) && l_126))) >= l_40[0].f2)));
        }
        for (p_13.f1 = 0; (p_13.f1 <= 3); p_13.f1 += 1)
        { 
            uint64_t l_175 = 18446744073709551615UL;
            if (g_86.f1)
                break;
            for (p_14 = 0; (p_14 <= 3); p_14 += 1)
            { 
                int i, j;
                l_116[p_13.f1][p_14] = (safe_mod_func_uint16_t_u_u((safe_div_func_int16_t_s_s((safe_div_func_uint32_t_u_u(((safe_add_func_uint16_t_u_u((l_175++), (safe_lshift_func_int8_t_s_s(0x75L, (safe_mul_func_int16_t_s_s((safe_add_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((-9L), ((0x4A48L >= 0x4371L) | 1L))) == 1UL), (-1L))), 65535UL)))))) >= 0x91124A36L), l_116[p_14][(p_14 + 1)])), l_100)), 65534UL));
                g_86 = l_186[0][1];
            }
        }
        for (g_10.f0 = 0; (g_10.f0 <= 0); g_10.f0 += 1)
        { 
            for (p_13.f2 = 0; p_13.f2 < 1; p_13.f2 += 1)
            {
                struct S1 tmp = {0x8E93L,0xEB66CF8EL,0UL,8L};
                l_40[p_13.f2] = tmp;
            }
            return p_13.f2;
        }
    }
    return g_24;
}



static union U3  func_15(union U3  p_16, uint64_t  p_17, uint8_t  p_18, uint64_t  p_19)
{ 
    int16_t l_25 = (-4L);
    union U3 l_27 = {0x9EL};
    l_25 = p_17;
    g_26 |= (g_20.f1 >= 0xFBFCC013L);
    for (g_10.f1 = 0; (g_10.f1 <= 0); g_10.f1 += 1)
    { 
        for (p_19 = 0; (p_19 <= 0); p_19 += 1)
        { 
            for (g_20.f2 = 0; g_20.f2 < 1; g_20.f2 += 1)
            {
                g_7[g_20.f2] = 0xB26D8F9CL;
            }
        }
    }
    return l_27;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_7[i], "g_7[i]", print_hash_value);

    }
    transparent_crc(g_10.f1, "g_10.f1", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_20.f0, "g_20.f0", print_hash_value);
    transparent_crc(g_20.f1, "g_20.f1", print_hash_value);
    transparent_crc(g_20.f2, "g_20.f2", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_33[i][j][k], "g_33[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_39.f0, "g_39.f0", print_hash_value);
    transparent_crc(g_39.f1, "g_39.f1", print_hash_value);
    transparent_crc(g_39.f2, "g_39.f2", print_hash_value);
    transparent_crc(g_39.f3, "g_39.f3", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_86.f0, "g_86.f0", print_hash_value);
    transparent_crc(g_86.f1, "g_86.f1", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_137[i], "g_137[i]", print_hash_value);

    }
    transparent_crc(g_141, "g_141", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
