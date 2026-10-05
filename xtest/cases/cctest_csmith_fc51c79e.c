// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_fc51c79e.c --- cctest case csmith_fc51c79e (csmith seed 4233217950)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3d5a480b */
/* @exp_ticks 0x3f08 */
/* @sim_err 0.13 */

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

// Options:   -s 4233217950 -o /tmp/csmith_gen_up2owli_/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   uint8_t  f1;
   uint32_t  f2;
   uint64_t  f3;
   uint32_t  f4;
   uint64_t  f5;
   const uint64_t  f6;
   const uint16_t  f7;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   const uint32_t  f1;
};

union U2 {
   uint8_t  f0;
   int32_t  f1;
};

union U3 {
   struct S0  f0;
   const uint64_t  f1;
};


static int32_t g_5[5] = {3L,3L,3L,3L,3L};
static const int32_t *g_4 = &g_5[0];
static int16_t g_36[4] = {0x22ABL,0x22ABL,0x22ABL,0x22ABL};
static int32_t g_75 = 0xFCBD0D79L;
static union U3 g_78 = {{0xA46CL,1UL,0x27C80C7FL,0x3A495B2841C2FCECLL,0xEE8FA1C1L,0xA1C1E9AD3EE7732ALL,18446744073709551609UL,1UL}};
static uint16_t g_83 = 9UL;
static uint16_t g_89[3][3][7] = {{{0x0870L,0x2673L,9UL,6UL,0x4035L,0UL,0x4035L},{0x5DD1L,8UL,8UL,0x5DD1L,0x6C5BL,6UL,0x0870L},{0x0870L,6UL,0x6C5BL,0x5DD1L,8UL,8UL,0x5DD1L}},{{0x4035L,0UL,0x4035L,6UL,9UL,0x2673L,0x0870L},{0UL,0UL,0x4035L,0x6C5BL,0x1F4DL,0x6C5BL,0x4035L},{9UL,9UL,0UL,6UL,0x1F4DL,8UL,1UL}},{{6UL,0x6C5BL,0x5DD1L,8UL,8UL,0x5DD1L,0x6C5BL},{0x5DD1L,0x0361L,0x6C5BL,0x2673L,0x1F4DL,0UL,6UL},{0x5DD1L,1UL,0x0870L,0x6C5BL,0x0870L,1UL,0x5DD1L}}};
static int32_t g_91[7][3] = {{(-1L),0xEC46B6ABL,0xEC46B6ABL},{(-1L),(-10L),(-1L)},{(-1L),0x00D43E6BL,(-1L)},{0L,(-1L),(-1L)},{1L,1L,0xEC46B6ABL},{0x69F1341BL,(-1L),(-1L)},{0xEC46B6ABL,0x00D43E6BL,8L}};
static int32_t *g_97[6] = {&g_75,&g_75,&g_75,&g_75,&g_75,&g_75};
static union U1 g_114 = {{-1L,0x53L,0xD3D76C94L,0x1C119C8BA4A5683ELL,0x5FC24740L,18446744073709551614UL,18446744073709551615UL,1UL}};
static uint64_t **g_158 = (void*)0;
static uint64_t * const g_188 = (void*)0;
static union U2 g_196 = {249UL};
static union U2 *g_222[1] = {(void*)0};
static uint8_t g_254 = 0xE3L;
static struct S0 *g_279 = &g_78.f0;
static struct S0 **g_278 = &g_279;
static uint32_t *g_295 = (void*)0;
static uint32_t **g_294[6][5] = {{&g_295,&g_295,&g_295,&g_295,&g_295},{&g_295,(void*)0,&g_295,(void*)0,&g_295},{&g_295,&g_295,&g_295,&g_295,&g_295},{&g_295,(void*)0,&g_295,(void*)0,&g_295},{&g_295,&g_295,&g_295,&g_295,&g_295},{&g_295,(void*)0,&g_295,(void*)0,&g_295}};
static uint32_t **g_296 = &g_295;
static const uint16_t *g_340 = (void*)0;
static const uint16_t ** const g_339 = &g_340;
static int8_t g_374 = 5L;
static int8_t *g_373[1] = {&g_374};
static int64_t g_394 = 0xE4952E4AD3AE1BF6LL;
static int64_t *g_393 = &g_394;
static int64_t **g_392 = &g_393;
static int32_t * const *g_423 = &g_97[0];
static int32_t * const **g_422 = &g_423;
static uint32_t g_431 = 0x5DB6749CL;
static int64_t g_438[4][5] = {{0x5CBCEDF20CDC2DB3LL,(-1L),0x5CBCEDF20CDC2DB3LL,(-1L),0x5CBCEDF20CDC2DB3LL},{0xB0F77AB9C8DFF175LL,0xB0F77AB9C8DFF175LL,0xB0F77AB9C8DFF175LL,0xB0F77AB9C8DFF175LL,0xB0F77AB9C8DFF175LL},{0x5CBCEDF20CDC2DB3LL,(-1L),0x5CBCEDF20CDC2DB3LL,(-1L),0x5CBCEDF20CDC2DB3LL},{0xB0F77AB9C8DFF175LL,0xB0F77AB9C8DFF175LL,0xB0F77AB9C8DFF175LL,0xB0F77AB9C8DFF175LL,0xB0F77AB9C8DFF175LL}};
static uint8_t *g_467 = &g_78.f0.f1;
static uint8_t **g_466[7] = {&g_467,&g_467,&g_467,&g_467,&g_467,&g_467,&g_467};
static union U3 g_530 = {{0x5A31L,0xFBL,4294967289UL,0x52BA17DC35034025LL,1UL,0UL,0x659C3D2AE5B18AD5LL,0xA591L}};
static uint64_t g_532 = 18446744073709551606UL;
static int32_t g_541 = 1L;
static uint32_t g_550 = 0x9F0CF286L;
static uint8_t g_584 = 255UL;
static union U2 **g_605 = &g_222[0];
static union U2 ***g_604 = &g_605;
static union U2 **** const g_603 = &g_604;
static const int32_t g_643 = 0x6C7974A7L;
static const int32_t * const g_642 = &g_643;
static const int32_t * const *g_641 = &g_642;
static const int32_t * const **g_640 = &g_641;
static uint64_t g_659[7] = {0x818BD6F40EFEF755LL,18446744073709551615UL,18446744073709551615UL,0x818BD6F40EFEF755LL,18446744073709551615UL,18446744073709551615UL,0x818BD6F40EFEF755LL};
static struct S0 ***g_690 = (void*)0;
static int8_t g_726 = 0x7EL;
static uint64_t g_730 = 0x9CE760EB847D7745LL;
static union U1 g_773 = {{0x78A2L,255UL,0x1131F95FL,0UL,0x3F73A035L,0xF9FFE1F9F22DE7AFLL,0xFA790E8397AA347DLL,0xCFF0L}};
static union U1 *g_772[3] = {&g_773,&g_773,&g_773};
static uint16_t g_791 = 0xEB00L;
static int32_t g_831 = (-4L);
static union U3 *g_887 = (void*)0;
static uint8_t ***g_921 = (void*)0;
static uint8_t g_945 = 251UL;
static uint32_t *g_1026 = &g_550;
static uint32_t **g_1025 = &g_1026;
static uint8_t g_1027 = 0x70L;
static struct S0 g_1046 = {-1L,0x6EL,4294967295UL,0x9F1475958286C97BLL,0UL,8UL,0x2B41AA2D941FCA01LL,0x36C8L};
static uint32_t g_1047 = 8UL;
static int32_t *g_1099 = &g_541;
static uint64_t g_1101 = 0x5EB5FE5F617C887DLL;
static int32_t g_1105 = (-8L);
static uint16_t ****g_1165[1][1] = {{(void*)0}};
static uint16_t *****g_1164 = &g_1165[0][0];
static union U2 *g_1179 = (void*)0;
static uint64_t g_1187 = 0xB8996FAE8478692ELL;
static uint16_t g_1260[5] = {65531UL,65531UL,65531UL,65531UL,65531UL};
static uint16_t g_1284[2][6][5] = {{{0x40A3L,0xE9EAL,0UL,1UL,65535UL},{65535UL,1UL,1UL,65535UL,65528UL},{0xA97CL,65535UL,0UL,65535UL,0xE9EAL},{0xA97CL,0UL,65528UL,0UL,0xA97CL},{65535UL,1UL,0x40A3L,65535UL,1UL},{0x40A3L,1UL,65535UL,65535UL,1UL}},{{65528UL,0UL,0xA97CL,1UL,1UL},{0UL,65535UL,0xA97CL,3UL,0xA97CL},{1UL,1UL,65535UL,65528UL,0xE9EAL},{0UL,0xE9EAL,0x40A3L,65528UL,65528UL},{65528UL,6UL,65528UL,3UL,65535UL},{0x40A3L,0xE9EAL,0UL,1UL,65535UL}}};
static int64_t g_1285 = 1L;
static int64_t g_1331[1][1][7] = {{{0x52521F3397AE5C7FLL,0xA6A88AB0EDCF140BLL,0x52521F3397AE5C7FLL,1L,0x52521F3397AE5C7FLL,1L,1L}}};
static int32_t g_1378 = 0xD51822EDL;
static int8_t g_1392 = 0L;
static int32_t **g_1410[2] = {(void*)0,(void*)0};
static uint64_t g_1422 = 18446744073709551607UL;
static int16_t g_1442 = 0x0B46L;
static int8_t g_1486 = 0xAAL;
static int8_t g_1522 = 8L;
static int64_t g_1523[7] = {1L,1L,1L,1L,1L,1L,1L};
static uint8_t g_1524[2] = {255UL,255UL};
static uint32_t g_1551 = 0x7CACEC0EL;
static int64_t ***g_1572[5] = {&g_392,&g_392,&g_392,&g_392,&g_392};
static int64_t ****g_1571 = &g_1572[4];
static int8_t g_1604 = 0x86L;
static int32_t ***g_1627 = &g_1410[0];
static int32_t ****g_1626 = &g_1627;
static int32_t *****g_1625 = &g_1626;
static uint32_t ***g_1640 = &g_296;
static uint64_t g_1646 = 0x2C34BF7165CFF79ELL;
static union U3 * const *g_1675 = &g_887;
static union U3 * const **g_1674 = &g_1675;
static uint32_t g_1749 = 4294967294UL;
static uint32_t g_1784 = 0x496B509FL;
static uint16_t g_1889 = 0xF56DL;
static int8_t g_1916 = 0L;
static int32_t g_1939 = (-5L);
static uint64_t g_1942[6][7] = {{0x1AB372C247AFAE86LL,18446744073709551607UL,7UL,0xD5672FEE61394407LL,7UL,18446744073709551607UL,0x1AB372C247AFAE86LL},{0xB7C392AD5889E59FLL,0x39428F8A558E0D31LL,0xB7C392AD5889E59FLL,0xB7C392AD5889E59FLL,0x39428F8A558E0D31LL,0xB7C392AD5889E59FLL,0xB7C392AD5889E59FLL},{0x1AB372C247AFAE86LL,0xD5672FEE61394407LL,0xA4005DEF9EED1686LL,0xD5672FEE61394407LL,0x1AB372C247AFAE86LL,1UL,0x1AB372C247AFAE86LL},{0x39428F8A558E0D31LL,0xB7C392AD5889E59FLL,0xB7C392AD5889E59FLL,0x39428F8A558E0D31LL,0xB7C392AD5889E59FLL,0xB7C392AD5889E59FLL,0x39428F8A558E0D31LL},{7UL,0xD5672FEE61394407LL,7UL,18446744073709551607UL,0x1AB372C247AFAE86LL,18446744073709551607UL,7UL},{0x39428F8A558E0D31LL,0x39428F8A558E0D31LL,1UL,0x39428F8A558E0D31LL,0x39428F8A558E0D31LL,1UL,0x39428F8A558E0D31LL}};
static int32_t g_2006[5][7][4] = {{{0xC8149AEBL,0xDB78BF6EL,0L,1L},{0x03744F0CL,0x3BB4DD17L,0L,7L},{0xC8149AEBL,(-5L),(-5L),0xC8149AEBL},{0xDB78BF6EL,0x03744F0CL,(-10L),0xFB81438DL},{(-10L),0xFB81438DL,1L,0x3BB4DD17L},{0x256D7E5AL,0x0C02950AL,1L,0x3BB4DD17L},{(-1L),0xFB81438DL,0x256D7E5AL,0xFB81438DL}},{{0L,0x03744F0CL,7L,0xC8149AEBL},{1L,(-5L),(-1L),7L},{0x0C02950AL,0x3BB4DD17L,7L,1L},{0x0C02950AL,0xDB78BF6EL,(-1L),(-1L)},{1L,1L,7L,0L},{0L,7L,0x256D7E5AL,0x03744F0CL},{(-1L),(-10L),1L,0x256D7E5AL}},{{0x256D7E5AL,(-10L),1L,0x03744F0CL},{(-10L),7L,(-10L),0L},{0xDB78BF6EL,1L,(-5L),(-1L)},{0xC8149AEBL,0xDB78BF6EL,0L,1L},{0x03744F0CL,0x3BB4DD17L,0L,7L},{0xC8149AEBL,(-5L),(-5L),0xC8149AEBL},{0xDB78BF6EL,0x03744F0CL,(-10L),0xFB81438DL}},{{(-10L),0xFB81438DL,1L,0x3BB4DD17L},{0x256D7E5AL,0x0C02950AL,1L,0x3BB4DD17L},{(-1L),0xFB81438DL,0x256D7E5AL,0xFB81438DL},{0L,0x03744F0CL,7L,0xC8149AEBL},{1L,(-5L),(-1L),7L},{0x0C02950AL,0x3BB4DD17L,7L,1L},{0x0C02950AL,0xDB78BF6EL,(-1L),(-1L)}},{{1L,1L,7L,0L},{0L,7L,0x256D7E5AL,0x03744F0CL},{(-1L),(-10L),1L,0x256D7E5AL},{0x256D7E5AL,(-10L),1L,0x03744F0CL},{1L,0x3BB4DD17L,1L,0xDB78BF6EL},{(-5L),0x256D7E5AL,1L,(-10L)},{0L,(-5L),0xDB78BF6EL,0x256D7E5AL}}};
static int32_t ***g_2028 = &g_1410[0];
static const uint32_t g_2041[3] = {1UL,1UL,1UL};
static int64_t ***g_2055 = &g_392;
static uint64_t g_2072 = 0x54730C7DF3491AE8LL;
static uint32_t ** const *g_2122 = &g_294[2][4];
static uint32_t ***g_2127 = (void*)0;
static uint32_t ****g_2126[6][4][2] = {{{&g_2127,&g_2127},{&g_2127,(void*)0},{&g_2127,&g_2127},{&g_2127,(void*)0}},{{&g_2127,&g_2127},{&g_2127,&g_2127},{&g_2127,&g_2127},{&g_2127,(void*)0}},{{&g_2127,&g_2127},{&g_2127,(void*)0},{&g_2127,&g_2127},{&g_2127,&g_2127}},{{&g_2127,&g_2127},{&g_2127,(void*)0},{&g_2127,&g_2127},{&g_2127,(void*)0}},{{&g_2127,&g_2127},{&g_2127,&g_2127},{&g_2127,&g_2127},{&g_2127,(void*)0}},{{&g_2127,&g_2127},{&g_2127,(void*)0},{&g_2127,&g_2127},{&g_2127,&g_2127}}};
static uint32_t g_2221 = 0x6A7898F8L;
static uint32_t g_2262 = 0xC8D25674L;
static int32_t *g_2295 = &g_541;
static uint32_t g_2345 = 0UL;
static union U3 **g_2437 = &g_887;
static union U3 ***g_2436[6] = {&g_2437,&g_2437,&g_2437,&g_2437,&g_2437,&g_2437};
static uint8_t g_2476 = 1UL;
static const uint32_t **g_2529 = (void*)0;
static const uint32_t ***g_2528 = &g_2529;
static const uint32_t ****g_2527 = &g_2528;
static const uint32_t *****g_2526 = &g_2527;
static uint32_t g_2535 = 0x12CB8FF7L;
static int16_t g_2580 = 0xA8DEL;



static uint64_t  func_1(void);
static union U1  func_8(uint16_t  p_9, const int32_t  p_10, uint32_t  p_11, int32_t * p_12, int64_t  p_13);
static uint16_t  func_18(int32_t  p_19, uint32_t  p_20, int32_t * const  p_21, uint32_t  p_22, int32_t * p_23);
static int32_t * const  func_24(int32_t * p_25, union U1  p_26, int32_t * p_27, int8_t  p_28, int8_t  p_29);
static int32_t * func_30(int32_t * p_31, int8_t  p_32, int32_t * p_33, int32_t * p_34);
static struct S0  func_37(int32_t * p_38, uint64_t  p_39, uint8_t  p_40, const int8_t  p_41);
static int32_t * func_42(int32_t  p_43);
static int32_t * func_44(int32_t * p_45, int32_t * p_46, uint32_t  p_47, int32_t * p_48, int32_t * p_49);




static uint64_t  func_1(void)
{ 
    const uint8_t l_7 = 1UL;
    int32_t *l_35 = (void*)0;
    union U1 l_1421 = {{0xF9E4L,1UL,4294967295UL,0UL,0xE39FF1F0L,6UL,0x7CA7F34DD38EB231LL,0x779DL}};
    int32_t l_1423[7] = {0x145F0638L,0x145F0638L,0xC48DBE62L,0x145F0638L,0x145F0638L,0xC48DBE62L,0x145F0638L};
    int32_t *l_1487 = &g_5[0];
    int32_t **l_1488 = &g_97[5];
    uint16_t *****l_1491 = &g_1165[0][0];
    uint16_t *l_1494 = &g_1260[0];
    uint64_t *l_1497 = &g_78.f0.f5;
    uint32_t l_1500 = 0x7EF1C995L;
    uint32_t l_1501[3][6] = {{18446744073709551615UL,1UL,18446744073709551615UL,1UL,18446744073709551615UL,1UL},{18446744073709551615UL,1UL,18446744073709551615UL,1UL,18446744073709551615UL,1UL},{18446744073709551615UL,1UL,18446744073709551615UL,1UL,18446744073709551615UL,1UL}};
    uint64_t l_1502 = 7UL;
    int32_t l_1503 = 1L;
    uint16_t l_1504 = 65531UL;
    int32_t l_1505[6];
    int32_t l_1520 = 0x9CB1881FL;
    uint16_t l_1536[4] = {65528UL,65528UL,65528UL,65528UL};
    uint32_t l_1543 = 0x99C84B36L;
    uint16_t l_1561 = 0x2325L;
    int32_t l_1570 = (-2L);
    int64_t *****l_1573 = &g_1571;
    int16_t l_1574 = 1L;
    uint8_t l_1575[2][1];
    union U2 * const l_1586 = &g_196;
    uint32_t ***l_1639 = &g_294[2][4];
    int32_t l_1656 = 0x02D9BB0AL;
    int64_t l_1664 = 0x75826A285A0E2478LL;
    uint32_t l_1668 = 4294967295UL;
    uint16_t l_1680[7] = {65528UL,65528UL,65528UL,65528UL,65528UL,65528UL,65528UL};
    uint64_t l_1700 = 0x2871750572EBF3BALL;
    int8_t l_1710 = (-9L);
    int32_t l_1711 = 0xEB993B48L;
    uint32_t l_1744 = 1UL;
    int32_t l_1804 = 0xF70E8AF6L;
    uint32_t l_1836 = 18446744073709551615UL;
    int32_t l_1901[7];
    int64_t l_2005 = 0x65D8E466642384D7LL;
    union U2 *** const *l_2052 = (void*)0;
    uint32_t l_2097 = 2UL;
    uint32_t l_2116 = 0x56DC0C42L;
    uint64_t l_2171 = 0xE7FABF30F5FABB33LL;
    uint16_t l_2177 = 8UL;
    uint32_t l_2185 = 18446744073709551606UL;
    union U3 l_2210 = {{0x2848L,0xB8L,4294967292UL,0x28D7BF2D8E4A41DFLL,4294967295UL,0x16C40D32A69606F8LL,0x2E7B89689C453166LL,0x1353L}};
    int32_t l_2285 = 5L;
    struct S0 * const l_2297 = &l_1421.f0;
    uint32_t l_2324 = 18446744073709551614UL;
    int16_t l_2362 = (-4L);
    int16_t l_2376[3][5] = {{(-7L),(-7L),(-7L),(-7L),(-7L)},{(-4L),(-4L),(-4L),(-4L),(-4L)},{(-7L),(-7L),(-7L),(-7L),(-7L)}};
    int32_t l_2425 = 2L;
    union U3 **l_2435 = &g_887;
    union U3 ** const *l_2434 = &l_2435;
    uint8_t ***l_2462 = (void*)0;
    union U1 *l_2472 = (void*)0;
    int32_t l_2478 = 0xE2C7E901L;
    int32_t *l_2480[2];
    uint16_t l_2498 = 65535UL;
    const uint16_t * const *l_2520 = &g_340;
    const uint16_t * const **l_2519 = &l_2520;
    const uint32_t *****l_2530[1];
    const uint32_t *****l_2531 = (void*)0;
    uint64_t l_2534 = 0xEB3F6E6DE36C41A3LL;
    uint16_t l_2541 = 0x87CFL;
    int8_t l_2578 = (-5L);
    int i, j;
    for (i = 0; i < 6; i++)
        l_1505[i] = 0xB2198D0DL;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1575[i][j] = 0x82L;
    }
    for (i = 0; i < 7; i++)
        l_1901[i] = (-5L);
    for (i = 0; i < 2; i++)
        l_2480[i] = &l_1503;
    for (i = 0; i < 1; i++)
        l_2530[i] = &g_2527;
    return (*l_1487);
}



static union U1  func_8(uint16_t  p_9, const int32_t  p_10, uint32_t  p_11, int32_t * p_12, int64_t  p_13)
{ 
    uint16_t l_1450[6];
    struct S0 l_1455 = {0x323EL,0x78L,0x2B56AA7FL,0UL,0x890657C0L,18446744073709551614UL,0x44935B67DDC86523LL,0xE789L};
    int32_t *l_1458[6] = {&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105};
    uint8_t ** const l_1459[6][5] = {{&g_467,&g_467,&g_467,&g_467,&g_467},{&g_467,(void*)0,&g_467,&g_467,(void*)0},{&g_467,&g_467,&g_467,&g_467,&g_467},{&g_467,&g_467,&g_467,&g_467,&g_467},{(void*)0,&g_467,&g_467,&g_467,(void*)0},{&g_467,&g_467,&g_467,(void*)0,&g_467}};
    int8_t *l_1460[3][5][4] = {{{&g_1392,&g_1392,&g_1392,&g_1392},{&g_1392,&g_1392,&g_1392,&g_1392},{&g_1392,&g_1392,&g_1392,&g_1392},{(void*)0,&g_1392,&g_1392,&g_1392},{&g_1392,&g_1392,&g_1392,&g_1392}},{{(void*)0,&g_1392,&g_1392,&g_1392},{&g_1392,&g_1392,&g_1392,&g_1392},{&g_1392,&g_1392,&g_1392,&g_1392},{&g_1392,&g_1392,(void*)0,&g_1392},{&g_1392,&g_1392,&g_1392,&g_1392}},{{&g_1392,&g_1392,&g_1392,&g_1392},{&g_1392,&g_1392,(void*)0,&g_1392},{&g_1392,&g_1392,&g_1392,&g_1392},{(void*)0,&g_1392,&g_1392,&g_1392},{&g_1392,&g_1392,&g_1392,&g_1392}}};
    int32_t l_1461 = 0x11983129L;
    int32_t **l_1462 = &g_1099;
    union U1 l_1485 = {{-3L,255UL,0x283E3705L,1UL,4294967287UL,0x10AF70105ED0BFBBLL,18446744073709551615UL,65532UL}};
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_1450[i] = 0x99D9L;
    (*l_1462) = func_30(func_42(l_1450[1]), (l_1450[1] >= (p_11 > (safe_mod_func_int64_t_s_s((safe_mod_func_int32_t_s_s(((l_1455 , &g_1392) != (((((g_831 &= (safe_div_func_int64_t_s_s((((&g_1410[1] != &g_1410[0]) , 9UL) > l_1455.f4), l_1455.f3))) , l_1459[1][0]) != (void*)0) <= 0L) , l_1460[1][2][1])), l_1461)), l_1455.f2)))), l_1458[2], p_12);
    for (l_1455.f1 = 0; (l_1455.f1 <= 9); l_1455.f1 = safe_add_func_int32_t_s_s(l_1455.f1, 3))
    { 
        union U1 l_1465[4] = {{{-1L,1UL,0x5639241CL,0x8E69AD1CD9318396LL,2UL,18446744073709551611UL,0x5EB341760598D0F9LL,65533UL}},{{-1L,1UL,0x5639241CL,0x8E69AD1CD9318396LL,2UL,18446744073709551611UL,0x5EB341760598D0F9LL,65533UL}},{{-1L,1UL,0x5639241CL,0x8E69AD1CD9318396LL,2UL,18446744073709551611UL,0x5EB341760598D0F9LL,65533UL}},{{-1L,1UL,0x5639241CL,0x8E69AD1CD9318396LL,2UL,18446744073709551611UL,0x5EB341760598D0F9LL,65533UL}}};
        uint32_t **l_1481 = &g_1026;
        uint32_t ***l_1482 = &g_1025;
        union U3 * const *l_1483 = &g_887;
        int32_t *l_1484 = &g_75;
        int i;
        for (g_196.f1 = 0; (g_196.f1 <= 4); g_196.f1 += 1)
        { 
            return l_1465[3];
        }
        (*l_1484) = (safe_sub_func_int16_t_s_s((safe_sub_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((*g_467), 6)), (-7L))), (safe_rshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(p_13, ((safe_add_func_uint32_t_u_u(p_9, (safe_unary_minus_func_int32_t_s((safe_add_func_uint8_t_u_u((((*l_1482) = l_1481) == &g_1026), (l_1483 == (void*)0))))))) < l_1465[3].f0.f0))), 7))));
    }
    return l_1485;
}



static uint16_t  func_18(int32_t  p_19, uint32_t  p_20, int32_t * const  p_21, uint32_t  p_22, int32_t * p_23)
{ 
    uint32_t l_1449[1][7] = {{8UL,8UL,8UL,8UL,8UL,8UL,8UL}};
    int i, j;
    return l_1449[0][2];
}



static int32_t * const  func_24(int32_t * p_25, union U1  p_26, int32_t * p_27, int8_t  p_28, int8_t  p_29)
{ 
    uint16_t l_1429 = 3UL;
    int32_t *l_1430 = &g_1378;
    int32_t l_1435 = 0x7EC5990FL;
    int32_t *l_1436 = &g_1378;
    int32_t l_1437 = (-8L);
    int32_t *l_1438 = &g_75;
    int32_t *l_1439 = &l_1435;
    int32_t *l_1440 = &g_75;
    int32_t *l_1441[5];
    int32_t l_1443 = 0xE5C88D23L;
    int64_t l_1444 = 1L;
    int32_t l_1445 = 0x04BA50C3L;
    uint32_t l_1446 = 0x53933CFDL;
    int i;
    for (i = 0; i < 5; i++)
        l_1441[i] = &l_1437;
    if ((safe_div_func_int32_t_s_s((***g_422), (+(*g_642)))))
    { 
        int32_t **l_1431 = &l_1430;
        for (p_28 = 4; (p_28 <= (-21)); p_28--)
        { 
            if (l_1429)
            { 
                for (g_374 = 0; g_374 < 1; g_374 += 1)
                {
                    for (g_532 = 0; g_532 < 1; g_532 += 1)
                    {
                        for (g_550 = 0; g_550 < 7; g_550 += 1)
                        {
                            g_1331[g_374][g_532][g_550] = (-5L);
                        }
                    }
                }
                return p_25;
            }
            else
            { 
                return (**g_422);
            }
        }
        (*l_1431) = l_1430;
    }
    else
    { 
        int32_t **l_1432 = &l_1430;
        (*l_1432) = (void*)0;
        return p_25;
    }
    for (g_78.f0.f4 = (-24); (g_78.f0.f4 > 53); g_78.f0.f4 = safe_add_func_int64_t_s_s(g_78.f0.f4, 3))
    { 
        for (p_26.f0.f5 = 0; (p_26.f0.f5 <= 6); p_26.f0.f5 += 1)
        { 
            if ((*l_1430))
                break;
        }
    }
    l_1446++;
    return p_27;
}



static int32_t * func_30(int32_t * p_31, int8_t  p_32, int32_t * p_33, int32_t * p_34)
{ 
    int32_t *l_50[6];
    uint16_t l_1210[7][3] = {{0x3CF6L,0x3CF6L,0x3CF6L},{0UL,0UL,0UL},{0x3CF6L,0x3CF6L,0x3CF6L},{0UL,0UL,0UL},{0x3CF6L,0x3CF6L,0x3CF6L},{0UL,0UL,0UL},{0x3CF6L,0x3CF6L,0x3CF6L}};
    uint8_t * const *l_1288 = &g_467;
    int64_t ** const *l_1295 = &g_392;
    uint8_t **l_1399 = &g_467;
    int64_t l_1406 = 7L;
    int i, j;
    for (i = 0; i < 6; i++)
        l_50[i] = (void*)0;
    for (p_32 = 0; (p_32 <= 3); p_32 += 1)
    { 
        int32_t l_1199 = 0x4BE4C868L;
        int32_t l_1200 = (-1L);
        int32_t l_1202 = 0x2BEA9B66L;
        int32_t l_1203 = (-4L);
        int32_t l_1204 = (-4L);
        int32_t l_1205 = 1L;
        int32_t l_1207 = (-8L);
        int32_t l_1208 = 0x5414CC51L;
        int32_t l_1209[4][3][6] = {{{(-1L),0x854BF40BL,0x2E89DCD5L,0x2E89DCD5L,0x854BF40BL,(-1L)},{4L,0x4D8C251BL,0x2E89DCD5L,(-1L),(-3L),4L},{0x192CFFC8L,0x4D8C251BL,(-1L),0x192CFFC8L,0x854BF40BL,0x192CFFC8L}},{{0x192CFFC8L,0x854BF40BL,0x192CFFC8L,(-1L),0x4D8C251BL,0x192CFFC8L},{4L,(-3L),(-1L),0x2E89DCD5L,0x4D8C251BL,4L},{(-1L),0x854BF40BL,0x2E89DCD5L,0x2E89DCD5L,0x854BF40BL,(-1L)}},{{4L,0x4D8C251BL,0x2E89DCD5L,(-1L),(-3L),4L},{0x192CFFC8L,0x4D8C251BL,(-1L),0x192CFFC8L,0x854BF40BL,0x192CFFC8L},{0x192CFFC8L,0x854BF40BL,0x192CFFC8L,(-1L),0x4D8C251BL,0x192CFFC8L}},{{4L,(-3L),(-1L),0x2E89DCD5L,0x4D8C251BL,4L},{(-1L),0x854BF40BL,0x2E89DCD5L,0x2E89DCD5L,0x854BF40BL,(-1L)},{4L,0x4D8C251BL,0x2E89DCD5L,(-1L),(-3L),4L}}};
        int8_t l_1222[1];
        const uint16_t **l_1230 = (void*)0;
        uint32_t ***l_1239 = &g_294[2][4];
        int8_t l_1283[5];
        int64_t ***l_1296 = (void*)0;
        const int64_t *l_1302 = &g_394;
        int8_t l_1312[1][7][6] = {{{0x91L,0xDDL,(-5L),(-5L),0xDDL,0x91L},{0xC0L,0x91L,0L,0xDDL,0L,0x91L},{0L,0xC0L,(-5L),0x32L,0x32L,(-5L)},{0L,0L,0x32L,0xDDL,0x15L,0xDDL},{0xC0L,0L,0xC0L,(-5L),0x32L,0x32L},{0x91L,0xC0L,0xC0L,0x91L,0L,0xDDL},{0xDDL,0x91L,0x32L,0x91L,0xDDL,(-5L)}}};
        uint8_t **l_1332 = &g_467;
        union U2 **l_1359 = &g_222[0];
        uint16_t l_1373 = 0x328FL;
        int32_t ***l_1414 = &g_1410[1];
        int32_t ****l_1413 = &l_1414;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1222[i] = (-4L);
        for (i = 0; i < 5; i++)
            l_1283[i] = 0L;
    }
    return l_50[3];
}



static struct S0  func_37(int32_t * p_38, uint64_t  p_39, uint8_t  p_40, const int8_t  p_41)
{ 
    int32_t *l_776[4][7][4] = {{{&g_5[3],&g_75,&g_5[3],(void*)0},{&g_541,(void*)0,&g_541,&g_5[3]},{&g_75,(void*)0,&g_75,(void*)0},{(void*)0,&g_75,&g_5[0],&g_541},{&g_541,&g_5[3],&g_541,&g_75},{&g_5[3],(void*)0,(void*)0,&g_5[3]},{(void*)0,&g_75,&g_541,&g_75}},{{&g_541,&g_5[0],&g_75,(void*)0},{&g_75,(void*)0,&g_5[3],(void*)0},{(void*)0,&g_5[0],(void*)0,&g_75},{&g_75,&g_75,(void*)0,&g_5[3]},{(void*)0,(void*)0,&g_541,&g_541},{(void*)0,(void*)0,(void*)0,(void*)0},{&g_75,&g_541,(void*)0,&g_75}},{{(void*)0,&g_541,&g_5[3],(void*)0},{&g_75,&g_541,&g_75,&g_75},{&g_541,&g_541,&g_541,(void*)0},{(void*)0,(void*)0,(void*)0,&g_541},{&g_5[3],(void*)0,(void*)0,&g_5[3]},{(void*)0,&g_75,&g_541,&g_75},{&g_541,&g_5[0],&g_75,(void*)0}},{{&g_75,(void*)0,&g_5[3],(void*)0},{(void*)0,&g_5[0],(void*)0,&g_75},{&g_75,&g_75,(void*)0,&g_5[3]},{(void*)0,(void*)0,&g_541,&g_541},{(void*)0,(void*)0,(void*)0,(void*)0},{&g_75,&g_541,(void*)0,&g_75},{(void*)0,&g_541,&g_5[3],(void*)0}}};
    uint8_t l_777[1][4];
    int8_t l_780 = 0xCCL;
    union U1 **l_873 = (void*)0;
    int32_t **l_908[4][3];
    int32_t ***l_907 = &l_908[0][1];
    union U2 l_909 = {0xA2L};
    int64_t l_938 = 0L;
    int16_t l_989 = 0xCE97L;
    union U2 l_1008 = {246UL};
    struct S0 l_1011 = {-1L,0xDEL,0x97C2F036L,18446744073709551611UL,4294967291UL,0x208F18068CE4EB5ALL,0UL,0xDBB5L};
    union U2 **l_1022 = &g_222[0];
    uint16_t **** const l_1028[1] = {(void*)0};
    uint16_t l_1092[2];
    const uint32_t l_1098[1][4][7] = {{{18446744073709551615UL,0x968E7B63L,0xB18BE30DL,0x968E7B63L,18446744073709551615UL,0x8E891682L,0x8E891682L},{18446744073709551615UL,0x968E7B63L,0xB18BE30DL,0x968E7B63L,18446744073709551615UL,0x8E891682L,0x8E891682L},{18446744073709551615UL,0x968E7B63L,0xB18BE30DL,0x968E7B63L,18446744073709551615UL,0x8E891682L,0x8E891682L},{18446744073709551615UL,0x968E7B63L,0xB18BE30DL,0x968E7B63L,18446744073709551615UL,0x8E891682L,0x8E891682L}}};
    int16_t l_1107 = (-1L);
    uint32_t l_1112 = 0x57099C66L;
    uint16_t *l_1163 = &l_1092[1];
    uint16_t **l_1162 = &l_1163;
    uint16_t ***l_1161 = &l_1162;
    uint16_t ****l_1160 = &l_1161;
    uint16_t *****l_1159 = &l_1160;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_777[i][j] = 0UL;
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
            l_908[i][j] = &l_776[3][6][1];
    }
    for (i = 0; i < 2; i++)
        l_1092[i] = 1UL;
lbl_851:
    l_777[0][3] |= (safe_rshift_func_uint16_t_u_s(p_40, 4));
    if ((safe_rshift_func_uint16_t_u_s(l_780, p_39)))
    { 
        int8_t l_781 = 4L;
        int32_t l_782 = 0x1D7B7603L;
        int32_t l_793 = 0L;
        int32_t l_795 = (-10L);
        uint8_t l_804 = 0xD6L;
        union U3 *l_885 = (void*)0;
        int32_t l_943 = 0xBE70BF05L;
        int32_t l_944[5];
        uint8_t ** const *l_971 = &g_466[2];
        uint32_t l_990 = 0UL;
        int i;
        for (i = 0; i < 5; i++)
            l_944[i] = 0L;
        for (g_114.f0.f5 = 0; (g_114.f0.f5 <= 2); g_114.f0.f5 += 1)
        { 
            int32_t l_785 = 0x31D54F8FL;
            int32_t l_796 = 0x54D4D835L;
            int32_t l_797 = 5L;
            int32_t l_801 = 8L;
            int32_t l_802 = 1L;
            uint64_t l_837 = 0x6C19192EFAE9AFA7LL;
            struct S0 l_840 = {0L,9UL,4294967295UL,0UL,0x4252CFDEL,18446744073709551610UL,18446744073709551615UL,0x73A4L};
            union U2 *****l_845 = (void*)0;
            uint32_t l_850[2][4] = {{0xAAF0FB73L,0xAAF0FB73L,0xAAF0FB73L,0xAAF0FB73L},{0xAAF0FB73L,0xAAF0FB73L,0xAAF0FB73L,0xAAF0FB73L}};
            struct S0 l_868[4] = {{0xE284L,0UL,0x97A5C76BL,3UL,0UL,18446744073709551607UL,0x5D86A72C681739C8LL,0x9E5BL},{0xE284L,0UL,0x97A5C76BL,3UL,0UL,18446744073709551607UL,0x5D86A72C681739C8LL,0x9E5BL},{0xE284L,0UL,0x97A5C76BL,3UL,0UL,18446744073709551607UL,0x5D86A72C681739C8LL,0x9E5BL},{0xE284L,0UL,0x97A5C76BL,3UL,0UL,18446744073709551607UL,0x5D86A72C681739C8LL,0x9E5BL}};
            int i, j;
            if ((l_781 = g_659[(g_114.f0.f5 + 1)]))
            { 
                uint32_t l_783[1];
                int32_t l_800 = 0x62600A95L;
                uint64_t ** const l_814 = (void*)0;
                int16_t l_815 = 0x36ACL;
                int i;
                for (i = 0; i < 1; i++)
                    l_783[i] = 18446744073709551615UL;
                l_782 &= ((void*)0 == &l_777[0][1]);
                if (g_659[(g_114.f0.f5 + 1)])
                    continue;
                l_783[0] = (*p_38);
                if ((*p_38))
                { 
                    uint8_t l_784[3];
                    int8_t *l_789 = &g_726;
                    int8_t *l_790 = &l_780;
                    int32_t l_792 = (-6L);
                    int32_t l_794 = 0x0E8AC6A5L;
                    int32_t l_798 = (-4L);
                    int32_t l_799 = 0x6F5847D5L;
                    int32_t l_803 = 0x00DBCAA1L;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_784[i] = 2UL;
                    l_792 = (((*g_467) ^= (l_784[2] || (l_785 = 1L))) < (g_530 , (p_39 && (((*l_790) = ((*l_789) &= (safe_rshift_func_uint16_t_u_u((+((0UL < (((((void*)0 != &g_296) == p_39) == 18446744073709551608UL) , 0x6DL)) >= (-8L))), l_784[1])))) && g_791))));
                    --l_804;
                    l_795 ^= (safe_mul_func_uint8_t_u_u((l_797 = ((*g_467)++)), (p_39 || ((safe_div_func_uint8_t_u_u(((~0x5889583EL) <= (((l_814 != (void*)0) && p_40) && ((l_803 = (l_804 || 0xC81EC5BEL)) <= 4294967292UL))), 0xB4L)) >= p_41))));
                }
                else
                { 
                    uint32_t l_816 = 0UL;
                    ++l_816;
                    if (l_785)
                        break;
                }
            }
            else
            { 
                uint8_t l_819 = 0x95L;
                const int16_t *l_832 = &g_773.f0.f0;
                int32_t l_833[1];
                int32_t l_835 = (-8L);
                int i;
                for (i = 0; i < 1; i++)
                    l_833[i] = 1L;
                if (l_819)
                { 
                    int32_t *l_820 = &g_75;
                    int32_t **l_821 = &g_97[1];
                    int8_t *l_828 = &g_726;
                    int32_t l_834 = 0L;
                    int32_t l_836[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_836[i] = 0L;
                    (*l_821) = l_820;
                    (*l_820) = (safe_mul_func_uint8_t_u_u((0x1429081CL == (&g_36[3] != ((safe_add_func_int32_t_s_s((safe_mod_func_int16_t_s_s((((*l_828) = l_819) == (safe_sub_func_int8_t_s_s(0x6AL, ((void*)0 == &g_296)))), ((g_831 = (l_785 , l_819)) || p_41))), 0x12CEDBE8L)) , l_832))), 0x6FL));
                    l_837++;
                }
                else
                { 
                    return l_840;
                }
                l_850[0][1] &= (safe_add_func_uint64_t_u_u(((((safe_mod_func_uint32_t_u_u((l_845 != ((*g_393) , &g_603)), (safe_mod_func_uint8_t_u_u(p_39, (l_795 = ((safe_rshift_func_uint16_t_u_u(p_41, 13)) && ((0x0C64L >= 0xA3E3L) && 0x50L))))))) , &g_422) == &g_640) != p_39), p_40));
                if ((*p_38))
                    continue;
                for (g_78.f0.f5 = 0; (g_78.f0.f5 <= 2); g_78.f0.f5 += 1)
                { 
                    int16_t *l_861 = &l_840.f0;
                    uint64_t *l_874 = &g_530.f0.f3;
                    uint64_t *l_875 = &g_532;
                    int16_t *l_876 = &g_36[2];
                    int32_t l_877[1][5][2] = {{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}}};
                    uint32_t l_878 = 0x5A698CC4L;
                    int32_t **l_879[3];
                    uint8_t ***l_881 = &g_466[1];
                    uint8_t ****l_880 = &l_881;
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_879[i] = &l_776[3][0][3];
                    if (g_530.f0.f4)
                        goto lbl_851;
                    l_795 = ((safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_s(((safe_sub_func_int16_t_s_s(((((l_840 , g_91[(g_114.f0.f5 + 3)][g_114.f0.f5]) & g_91[(g_114.f0.f5 + 1)][g_114.f0.f5]) && ((void*)0 == p_38)) == (18446744073709551615UL & (safe_unary_minus_func_int8_t_s(((0xE8D6A1C3L || (*p_38)) && l_833[0]))))), p_41)) != 0xB9DF5B2E310AB3BALL), 0)), 2)) < l_833[0]);
                    l_878 = (((*l_861) = p_40) != (p_41 == (p_40 & (safe_sub_func_uint16_t_u_u(((l_877[0][0][1] |= (((*l_876) = ((l_781 >= (safe_add_func_int64_t_s_s((((safe_add_func_uint64_t_u_u(((*l_875) |= (l_868[2] , (safe_mul_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(((*l_874) |= (l_873 != (void*)0)), g_91[(g_114.f0.f5 + 1)][g_114.f0.f5])), l_833[0])))), (-9L))) >= (*p_38)) == 0x0FL), l_796))) == 0x01L)) , 0x617FDC8DL)) && l_804), 0L)))));
                    p_38 = (g_97[0] = &g_75);
                    (*l_880) = &g_466[1];
                }
                for (g_584 = (-26); (g_584 == 15); g_584 = safe_add_func_int8_t_s_s(g_584, 1))
                { 
                    uint16_t l_884 = 1UL;
                    union U3 **l_886[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_886[i] = (void*)0;
                    l_884 ^= (l_802 = l_833[0]);
                    l_797 = l_782;
                    g_887 = l_885;
                }
            }
            return l_868[2];
        }
        if ((0xD3BB4EA408CCF479LL >= (p_41 && ((safe_rshift_func_uint8_t_u_s((18446744073709551615UL == (*g_393)), 3)) ^ (((0xD4L ^ 6UL) || (safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s((safe_mod_func_int64_t_s_s((l_782 & (*p_38)), p_40)), p_39)), p_39)), 0L))) >= (*g_642))))))
        { 
            uint32_t l_904 = 0xD7E1D6ACL;
            int64_t *l_910[7] = {&g_438[1][2],&g_438[1][2],&g_438[1][2],&g_438[1][2],&g_438[1][2],&g_438[1][2],&g_438[1][2]};
            int32_t l_911 = 0xDE18AD1FL;
            int i;
            g_97[5] = ((**l_907) = ((g_438[1][2] ^= (safe_mul_func_int16_t_s_s((~(safe_mul_func_int8_t_s_s((~(l_904 < ((safe_sub_func_uint8_t_u_u(l_781, (g_773.f0.f1 & (l_907 == &l_908[1][2])))) == (l_911 = (((*g_393) = l_904) < (l_909 , 7L)))))), (*g_467)))), 0L))) , &l_795));
        }
        else
        { 
            int8_t l_914 = 1L;
            int32_t l_929 = (-10L);
            int32_t l_933 = 0x8607879BL;
            int32_t l_936 = 0x93596DFDL;
            int32_t l_940[3][3] = {{5L,(-9L),(-9L)},{5L,(-9L),(-9L)},{5L,(-9L),(-9L)}};
            int32_t l_988[3];
            struct S0 l_993[1] = {{0xB65EL,255UL,4294967294UL,9UL,4294967294UL,5UL,0UL,65535UL}};
            int i, j;
            for (i = 0; i < 3; i++)
                l_988[i] = 0x6C1CF10BL;
            for (g_791 = 0; (g_791 <= 0); g_791 += 1)
            { 
                uint8_t ***l_919 = &g_466[5];
                int16_t l_925 = 0xAF61L;
                uint8_t l_928 = 0UL;
                int32_t l_930 = 0L;
                int32_t l_931 = 0x9A1A112AL;
                int32_t l_932 = 0x101C707BL;
                int32_t l_935 = 0xE31E88EDL;
                int32_t l_939[6][5];
                struct S0 l_948 = {0x7262L,253UL,1UL,18446744073709551607UL,0x32D01ECFL,7UL,0xAD428DC6B44882C8LL,0x2DAFL};
                union U2 l_960 = {0xEEL};
                union U3 l_978[2][5] = {{{{0L,5UL,0x3B105FBEL,0x93F1A29C40DDD4A2LL,4294967295UL,0x0B84A85563659A45LL,18446744073709551613UL,0x09E0L}},{{0L,5UL,0x3B105FBEL,0x93F1A29C40DDD4A2LL,4294967295UL,0x0B84A85563659A45LL,18446744073709551613UL,0x09E0L}},{{0L,5UL,0x3B105FBEL,0x93F1A29C40DDD4A2LL,4294967295UL,0x0B84A85563659A45LL,18446744073709551613UL,0x09E0L}},{{0L,5UL,0x3B105FBEL,0x93F1A29C40DDD4A2LL,4294967295UL,0x0B84A85563659A45LL,18446744073709551613UL,0x09E0L}},{{0L,5UL,0x3B105FBEL,0x93F1A29C40DDD4A2LL,4294967295UL,0x0B84A85563659A45LL,18446744073709551613UL,0x09E0L}}},{{{0L,5UL,0x3B105FBEL,0x93F1A29C40DDD4A2LL,4294967295UL,0x0B84A85563659A45LL,18446744073709551613UL,0x09E0L}},{{0L,5UL,0x3B105FBEL,0x93F1A29C40DDD4A2LL,4294967295UL,0x0B84A85563659A45LL,18446744073709551613UL,0x09E0L}},{{0L,5UL,0x3B105FBEL,0x93F1A29C40DDD4A2LL,4294967295UL,0x0B84A85563659A45LL,18446744073709551613UL,0x09E0L}},{{0L,5UL,0x3B105FBEL,0x93F1A29C40DDD4A2LL,4294967295UL,0x0B84A85563659A45LL,18446744073709551613UL,0x09E0L}},{{0L,5UL,0x3B105FBEL,0x93F1A29C40DDD4A2LL,4294967295UL,0x0B84A85563659A45LL,18446744073709551613UL,0x09E0L}}}};
                int64_t l_979 = 0L;
                int i, j;
                for (i = 0; i < 6; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_939[i][j] = 0x04ABD1AEL;
                }
                if ((*p_38))
                { 
                    uint8_t ****l_920 = &l_919;
                    uint16_t *l_926 = &g_89[2][0][0];
                    int32_t l_927 = 0xF7FAAE95L;
                    int32_t l_934 = (-1L);
                    int32_t l_937 = 0x611CFC73L;
                    int32_t l_941 = (-1L);
                    int32_t l_942[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_942[i] = 0x6AB068BBL;
                    l_928 &= (safe_rshift_func_int8_t_s_u((l_914 || (l_927 = (p_41 & ((*l_926) |= (safe_mod_func_int64_t_s_s(((safe_mul_func_int16_t_s_s((((*l_920) = l_919) != (g_921 = &g_466[1])), (0xEB48L && (((0x62L > ((+(safe_div_func_uint64_t_u_u(((0x3FL | l_804) & l_925), p_41))) > 0x3BL)) , 1L) , g_773.f0.f3)))) < 4294967293UL), 0xD089D3942F942E56LL)))))), 0));
                    g_945--;
                    return l_948;
                }
                else
                { 
                    uint8_t ****l_970 = &g_921;
                    uint8_t l_972 = 0x1EL;
                    uint16_t *l_975[7];
                    int16_t l_976 = (-2L);
                    int16_t *l_977 = &l_948.f0;
                    int32_t l_980 = 0xEDDDF890L;
                    int32_t l_981 = 0x10E37FA9L;
                    int32_t l_982 = (-9L);
                    int32_t l_983 = 0xACAFBFB0L;
                    int32_t l_984 = 0xC0E32A8EL;
                    int32_t l_985 = 0xE2423417L;
                    int32_t l_986 = 0xCC0CD331L;
                    int32_t l_987[5] = {0L,0L,0L,0L,0L};
                    int i;
                    for (i = 0; i < 7; i++)
                        l_975[i] = &g_791;
                    p_38 = ((((((safe_mod_func_int64_t_s_s((((***l_971) = (safe_lshift_func_int8_t_s_s((safe_div_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_int8_t_s((p_40 , ((((safe_lshift_func_int16_t_s_s((l_960 , (safe_mul_func_int16_t_s_s((!(safe_sub_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(((*l_977) = (safe_rshift_func_int8_t_s_u((l_972 = (((*l_970) = (void*)0) == l_971)), (safe_rshift_func_uint16_t_u_u((p_39 || ((((((l_940[1][1] |= 4294967286UL) , (l_975[0] != (void*)0)) | l_930) <= p_40) != l_976) <= (*g_4))), p_41))))), 0x9EFAL)), l_944[2]))), p_41))), l_976)) <= l_948.f4) , (void*)0) == &p_40)))), l_948.f2)) , p_39), 0xCCL)), p_41))) , 0x8BE08808992DDCADLL), l_976)) & 9L) >= g_584) > l_936) == p_40) , p_38);
                    l_979 = (l_978[0][3] , l_781);
                    if ((*p_38))
                        continue;
                    --l_990;
                }
            }
            return l_993[0];
        }
    }
    else
    { 
        struct S0 l_994 = {1L,0x60L,4294967294UL,18446744073709551606UL,0x1B920398L,0x83EC369B44B1AE9ELL,0x87789E5520C1836ELL,0UL};
        union U2 l_1006[6][2][2] = {{{{9UL},{9UL}},{{9UL},{9UL}}},{{{9UL},{9UL}},{{9UL},{9UL}}},{{{9UL},{9UL}},{{9UL},{9UL}}},{{{9UL},{9UL}},{{9UL},{9UL}}},{{{9UL},{9UL}},{{9UL},{9UL}}},{{{9UL},{9UL}},{{9UL},{9UL}}}};
        union U1 l_1009[1] = {{{-1L,1UL,0x853AFB8DL,1UL,4294967291UL,0x94315A1EEC40A11DLL,0x6C93BA5EA46E57D9LL,0x8905L}}};
        const int64_t l_1015 = 7L;
        const int16_t l_1021 = (-6L);
        int32_t *l_1024 = &g_91[4][2];
        int32_t l_1055[5] = {(-2L),(-2L),(-2L),(-2L),(-2L)};
        int16_t l_1059[1];
        uint16_t l_1060 = 65530UL;
        int32_t * const ***l_1081[2][7][6] = {{{&g_422,&g_422,&g_422,&g_422,&g_422,&g_422},{&g_422,&g_422,&g_422,(void*)0,(void*)0,&g_422},{(void*)0,&g_422,&g_422,&g_422,&g_422,&g_422},{&g_422,&g_422,&g_422,(void*)0,(void*)0,&g_422},{&g_422,&g_422,(void*)0,&g_422,&g_422,&g_422},{(void*)0,&g_422,(void*)0,&g_422,&g_422,&g_422},{&g_422,&g_422,&g_422,&g_422,&g_422,&g_422}},{{&g_422,&g_422,&g_422,&g_422,&g_422,&g_422},{&g_422,&g_422,&g_422,&g_422,(void*)0,&g_422},{(void*)0,&g_422,&g_422,&g_422,(void*)0,&g_422},{&g_422,&g_422,(void*)0,(void*)0,&g_422,&g_422},{&g_422,&g_422,&g_422,&g_422,&g_422,&g_422},{(void*)0,&g_422,(void*)0,(void*)0,&g_422,&g_422},{&g_422,&g_422,&g_422,&g_422,&g_422,&g_422}}};
        uint32_t l_1108 = 0x3DCAE5FBL;
        int8_t l_1111[4][3][3] = {{{(-9L),0x0DL,(-9L)},{0xFDL,0xC8L,(-1L)},{0xFDL,0x4AL,0xDCL}},{{(-9L),0xC8L,0xDCL},{0xDCL,0x0DL,(-1L)},{(-9L),0x0DL,(-9L)}},{{0xFDL,0xC8L,(-1L)},{0xFDL,0x4AL,0xDCL},{(-9L),0xC8L,0xDCL}},{{0xDCL,0x0DL,(-1L)},{(-9L),0x0DL,(-9L)},{0xFDL,0xC8L,(-1L)}}};
        uint64_t *l_1132 = &l_1011.f5;
        uint64_t **l_1131 = &l_1132;
        uint32_t l_1154 = 0x092F5E87L;
        uint32_t l_1155 = 0UL;
        union U2 **l_1168 = &g_222[0];
        union U2 **l_1169 = &g_222[0];
        union U2 **l_1170 = &g_222[0];
        union U2 **l_1171 = &g_222[0];
        union U2 **l_1172 = &g_222[0];
        union U2 **l_1173 = &g_222[0];
        union U2 **l_1174 = &g_222[0];
        union U2 **l_1175 = &g_222[0];
        union U2 **l_1176 = &g_222[0];
        union U2 **l_1177 = (void*)0;
        union U2 **l_1178[6][1] = {{&g_222[0]},{&g_222[0]},{&g_222[0]},{&g_222[0]},{&g_222[0]},{&g_222[0]}};
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1059[i] = 0xBEEEL;
        for (g_791 = 0; (g_791 <= 2); g_791 += 1)
        { 
            return l_994;
        }
        for (g_254 = (-15); (g_254 <= 45); g_254 = safe_add_func_uint16_t_u_u(g_254, 1))
        { 
            union U2 l_997 = {0x87L};
            union U2 *l_1007[6][3][5] = {{{&g_196,&l_1006[4][1][0],&l_1006[3][0][0],&l_1006[3][0][0],&l_1006[4][1][0]},{&l_1006[4][1][0],&l_1006[3][1][1],&g_196,&l_1006[4][1][0],&l_1006[3][0][0]},{&g_196,&l_1006[4][1][0],&l_909,&l_1006[4][1][0],&g_196}},{{&g_196,(void*)0,&l_1006[3][1][1],&l_1006[3][0][0],(void*)0},{&g_196,&l_1006[3][1][1],&l_1006[3][1][1],&g_196,&l_1006[3][0][0]},{&l_1006[4][1][0],&g_196,&l_909,(void*)0,(void*)0}},{{&g_196,&g_196,&g_196,&l_1006[3][0][0],&g_196},{(void*)0,&l_1006[3][1][1],&l_1006[3][0][0],(void*)0,&l_1006[3][0][0]},{(void*)0,(void*)0,&l_909,&g_196,&l_1006[4][1][0]}},{{&g_196,&l_1006[4][1][0],&l_1006[3][0][0],&l_1006[3][0][0],&l_1006[4][1][0]},{&l_1006[3][0][0],&l_909,&l_1006[2][0][1],&l_1006[3][0][0],&l_1006[2][0][1]},{&l_1006[3][1][1],&l_1006[3][0][0],(void*)0,&l_1006[3][0][0],&l_1006[3][1][1]}},{{&l_1006[2][0][1],&g_196,&l_909,&l_1006[2][0][1],&g_196},{&l_1006[3][1][1],&l_909,&l_909,&l_1006[3][1][1],&l_1006[2][0][1]},{&l_1006[3][0][0],&l_1006[3][1][1],(void*)0,&g_196,&g_196}},{{&l_1006[2][0][1],&l_1006[3][1][1],&l_1006[2][0][1],&l_1006[2][0][1],&l_1006[3][1][1]},{&g_196,&l_909,&l_1006[2][0][1],&g_196,&l_1006[2][0][1]},{&g_196,&g_196,(void*)0,&l_1006[3][1][1],&l_1006[3][0][0]}}};
            struct S0 l_1010 = {0x8A54L,0UL,0xF0BC0F08L,18446744073709551615UL,0UL,18446744073709551615UL,0x97A5C60027C23BB6LL,0xD36FL};
            int i, j, k;
            if (((l_997 , (safe_div_func_uint16_t_u_u((safe_mod_func_int32_t_s_s(0xCAB1D5D2L, (safe_lshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s(6L, p_40)), 3)))), 0xF107L))) >= ((l_1008 = l_1006[2][0][1]) , (l_1009[0] , p_41))))
            { 
                return l_1010;
            }
            else
            { 
                return l_1011;
            }
        }
        if ((safe_sub_func_uint64_t_u_u(((((*l_1024) = ((~((-3L) != l_1009[0].f0.f0)) >= (l_1015 ^ (safe_div_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((+((l_1021 , (void*)0) == l_1022)), (~(4294967286UL == 5L)))), p_39))))) , g_1025) == &g_1026), g_1027)))
        { 
            uint16_t ***l_1031 = (void*)0;
            uint16_t ****l_1030 = &l_1031;
            uint16_t *****l_1029[7] = {&l_1030,&l_1030,&l_1030,&l_1030,&l_1030,&l_1030,&l_1030};
            uint16_t *****l_1032[4][3][2] = {{{&l_1030,&l_1030},{&l_1030,&l_1030},{&l_1030,&l_1030}},{{&l_1030,&l_1030},{&l_1030,&l_1030},{&l_1030,&l_1030}},{{&l_1030,&l_1030},{&l_1030,&l_1030},{&l_1030,&l_1030}},{{&l_1030,&l_1030},{&l_1030,&l_1030},{&l_1030,&l_1030}}};
            uint16_t *****l_1033 = (void*)0;
            uint16_t *****l_1034 = &l_1030;
            struct S0 *l_1041[2];
            struct S0 **l_1042 = &g_279;
            struct S0 **l_1043 = &g_279;
            struct S0 **l_1044 = &g_279;
            struct S0 *l_1045 = &g_1046;
            int32_t *l_1054 = &l_1008.f1;
            int32_t l_1056[7][7][5];
            union U2 l_1135 = {0xD9L};
            uint32_t l_1136 = 1UL;
            int32_t *l_1137 = (void*)0;
            int8_t l_1156[7];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1041[i] = (void*)0;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 7; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_1056[i][j][k] = 0L;
                }
            }
            for (i = 0; i < 7; i++)
                l_1156[i] = (-8L);
            (*l_1034) = l_1028[0];
            if (((safe_add_func_int32_t_s_s((safe_sub_func_uint16_t_u_u((+(&g_392 == (p_40 , &g_392))), (((6L ^ (safe_unary_minus_func_int8_t_s(l_1009[0].f0.f0))) , l_1041[0]) != (l_1045 = &l_994)))), g_1047)) == p_41))
            { 
                uint16_t l_1048 = 0x0AA9L;
                int8_t *l_1052 = (void*)0;
                int8_t *l_1053 = &g_374;
                int32_t l_1057 = 0L;
                int32_t l_1058 = 0x4CDB1737L;
                g_97[5] = p_38;
                g_97[5] = (l_1054 = (void*)0);
                l_1060--;
                (**l_907) = (void*)0;
                for (g_1046.f4 = (-30); (g_1046.f4 < 41); g_1046.f4 = safe_add_func_int8_t_s_s(g_1046.f4, 3))
                { 
                    int16_t l_1065 = 0x2789L;
                    if ((*p_38))
                        break;
                    l_1065 &= (*p_38);
                }
            }
            else
            { 
                uint8_t l_1066[6][1] = {{0UL},{0UL},{1UL},{0UL},{0UL},{1UL}};
                uint32_t *l_1082[7] = {&g_114.f0.f4,&g_114.f0.f4,&l_994.f4,&g_114.f0.f4,&g_114.f0.f4,&l_994.f4,&g_114.f0.f4};
                int32_t l_1083 = 0x56972301L;
                int32_t l_1084 = 0xEB21ACAAL;
                int64_t l_1085 = 1L;
                int32_t l_1106[1][6];
                uint8_t **l_1124 = &g_467;
                const union U3 l_1125 = {{0x3BF9L,0xF1L,0UL,4UL,0x38C5B46AL,0x06B1A6660B043F38LL,18446744073709551607UL,0x3B9FL}};
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 6; j++)
                        l_1106[i][j] = 0x724CB654L;
                }
                l_1066[1][0] ^= 0xD0805B79L;
                l_1055[3] = (*g_642);
                if (((safe_div_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((p_40 | (p_41 | (safe_lshift_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u(((((((l_1083 = (+(safe_lshift_func_uint8_t_u_u(l_1009[0].f0.f1, ((safe_mod_func_int64_t_s_s((~(18446744073709551615UL | l_994.f6)), 1UL)) >= (l_1081[1][5][5] == (void*)0)))))) <= 4294967291UL) ^ l_1084) != (-1L)) >= l_1085) && p_41), 0x0BC6L)) != 0xE98243D8C3BB377BLL), 6)))), (*g_467))), 3UL)) == (*g_642)))
                { 
                    struct S0 l_1086 = {4L,1UL,0UL,0xC46D60CAFE9847C8LL,0xCD7B670EL,18446744073709551610UL,0xD62DC788CDBD149ELL,8UL};
                    return l_1086;
                }
                else
                { 
                    const struct S0 l_1091 = {5L,0xACL,0x79626DCDL,0xC95E3746DF2E1F8DLL,0x65C1FE0FL,2UL,0UL,65535UL};
                    union U1 l_1097 = {{0x653DL,250UL,0x24844EBCL,18446744073709551611UL,0x6453869EL,2UL,1UL,65527UL}};
                    int32_t l_1100[7] = {0L,0x2005433DL,0x2005433DL,0L,0x2005433DL,0x2005433DL,0L};
                    uint32_t **l_1115 = &g_1026;
                    int i;
                    (*l_1054) = (p_40 ^ ((safe_lshift_func_int16_t_s_u((((safe_sub_func_uint8_t_u_u((*g_467), (l_1091 , (1L || l_1092[1])))) <= ((safe_lshift_func_uint8_t_u_u(((((safe_sub_func_int32_t_s_s((*p_38), ((l_1097 , (void*)0) != (void*)0))) , 7UL) && g_5[0]) , 255UL), l_1098[0][2][6])) , g_584)) != p_41), 13)) & p_41));
                    if (g_530.f0.f6)
                        goto lbl_1104;
lbl_1104:
                    (**l_907) = p_38;
                    l_1108--;
                    --l_1112;
                    l_1100[4] |= (&g_1026 != l_1115);
                }
                l_1083 = ((safe_add_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(((((*l_1124) = &l_777[0][3]) != &l_777[0][3]) != ((l_1125 , (safe_mul_func_int16_t_s_s(g_773.f0.f0, (safe_unary_minus_func_int16_t_s(g_530.f0.f3))))) , (safe_add_func_int32_t_s_s(((void*)0 == l_1131), (-1L))))), 1L)), 0x2211L)), 4L)), 0xB406L)) && p_39);
            }
            g_97[5] = l_1137;
            l_1156[6] ^= (safe_lshift_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_s((p_41 & ((safe_div_func_uint16_t_u_u((((void*)0 != &l_907) <= (+(!((safe_lshift_func_uint8_t_u_u((p_40 ^= (1L != (safe_sub_func_uint64_t_u_u(18446744073709551610UL, ((p_39 & (safe_mul_func_uint8_t_u_u((((l_994 , (**g_641)) || p_39) == l_1154), 248UL))) || (*p_38)))))), 4)) & 0xF354393EL)))), g_114.f0.f5)) <= l_1155)), g_374)), p_39)) | p_39), 4));
            (**l_907) = p_38;
        }
        else
        { 
            uint8_t l_1158 = 1UL;
            (*g_1099) ^= (+l_1158);
        }
        (*g_1099) = (((p_41 | (-1L)) , ((((g_1164 = l_1159) == (void*)0) || (safe_div_func_uint64_t_u_u(((g_1179 = &l_1006[2][0][1]) != &l_1008), 0xF542FD8037BC4195LL))) , p_41)) < p_41);
    }
    return l_1011;
}



static int32_t * func_42(int32_t  p_43)
{ 
    int64_t l_456 = 0xE99173535C56880BLL;
    int32_t *l_457 = &g_75;
    int32_t l_458[2];
    uint8_t **l_469[6];
    struct S0 l_520 = {0x8CF6L,0x19L,0UL,0x5164092DFCE7FC3DLL,1UL,5UL,18446744073709551608UL,0xF9E3L};
    union U2 l_531 = {255UL};
    struct S0 **l_554 = &g_279;
    union U3 l_575 = {{0x5C1BL,0xA1L,0UL,0xB374B2AAA23B1C42LL,2UL,6UL,18446744073709551615UL,0UL}};
    uint32_t l_610[6] = {0x66216343L,0x27CB2103L,0x66216343L,0x66216343L,0x27CB2103L,0x66216343L};
    int64_t l_633 = 0xDFDFB9767B41E21ELL;
    int32_t *l_634 = &g_5[0];
    uint64_t l_694 = 0x866D8DFA892EC3BCLL;
    const uint64_t *l_728 = &l_520.f5;
    const uint64_t **l_727 = &l_728;
    int32_t l_729 = 0x6C43DEF3L;
    uint16_t l_733 = 0x78C1L;
    int64_t l_734[1];
    int64_t l_761 = (-2L);
    int i;
    for (i = 0; i < 2; i++)
        l_458[i] = 0x04AAD560L;
    for (i = 0; i < 6; i++)
        l_469[i] = &g_467;
    for (i = 0; i < 1; i++)
        l_734[i] = (-1L);
lbl_496:
    l_458[0] = ((*l_457) = (l_456 < 0xB094067AL));
    if ((0xF47FL > g_114.f0.f7))
    { 
        uint64_t l_493 = 0x714C24D0D1F04F9BLL;
        uint64_t l_494 = 0x85C5605CAF8AD1B1LL;
        uint64_t l_522 = 0xC1D3AE5E2163CDFELL;
        int32_t l_525 = 0L;
        const union U2 *l_540 = &g_196;
        const union U2 **l_539 = &l_540;
        const union U2 ***l_538 = &l_539;
        const union U2 ****l_537 = &l_538;
        const union U2 *****l_536 = &l_537;
        for (g_78.f0.f3 = 0; (g_78.f0.f3 == 13); ++g_78.f0.f3)
        { 
            union U2 **l_472[2];
            union U2 ***l_471 = &l_472[0];
            union U2 ****l_470[6][5][2] = {{{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471}},{{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471}},{{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471}},{{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471}},{{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471}},{{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471},{&l_471,&l_471}}};
            int32_t l_498 = (-1L);
            union U1 l_519 = {{-1L,255UL,0UL,0x313F6BCC3E66AD79LL,1UL,0x44AFADEB7AF6B748LL,0x187CCFE374C47196LL,0x9411L}};
            union U3 *l_528 = &g_78;
            int32_t *l_542 = &l_498;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_472[i] = &g_222[0];
            for (g_196.f1 = 16; (g_196.f1 != (-20)); --g_196.f1)
            { 
                int64_t **l_463 = &g_393;
                int64_t ***l_464 = &l_463;
                union U2 ****l_474[6] = {&l_471,&l_471,&l_471,&l_471,&l_471,&l_471};
                int32_t l_509 = 1L;
                uint16_t *l_510 = &g_89[2][0][2];
                int i;
                (*l_464) = l_463;
                if (((g_78.f0.f3 < (safe_unary_minus_func_int8_t_s((-1L)))) >= p_43))
                { 
                    uint8_t ***l_468 = (void*)0;
                    union U2 *****l_473[3][5][6] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&l_470[2][2][0]}},{{&l_470[2][2][0],(void*)0,&l_470[2][2][0],&l_470[2][2][0],(void*)0,&l_470[2][2][0]},{&l_470[2][2][0],(void*)0,&l_470[2][2][0],&l_470[2][2][0],(void*)0,&l_470[2][2][0]},{&l_470[2][2][0],(void*)0,&l_470[2][2][0],&l_470[2][2][0],(void*)0,&l_470[2][2][0]},{&l_470[2][2][0],(void*)0,&l_470[2][2][0],&l_470[2][2][0],(void*)0,&l_470[2][2][0]},{&l_470[2][2][0],(void*)0,&l_470[2][2][0],&l_470[2][2][0],(void*)0,&l_470[2][2][0]}},{{&l_470[2][2][0],(void*)0,&l_470[2][2][0],&l_470[2][2][0],(void*)0,&l_470[2][2][0]},{&l_470[2][2][0],(void*)0,&l_470[2][2][0],&l_470[2][2][0],(void*)0,&l_470[2][2][0]},{&l_470[2][2][0],(void*)0,&l_470[2][2][0],&l_470[2][2][0],(void*)0,&l_470[2][2][0]},{&l_470[2][2][0],(void*)0,&l_470[2][2][0],&l_470[2][2][0],(void*)0,&l_470[2][2][0]},{&l_470[2][2][0],(void*)0,&l_470[2][2][0],&l_470[2][2][0],(void*)0,&l_470[2][2][0]}}};
                    int32_t l_475 = 1L;
                    int16_t *l_495 = &g_36[1];
                    int i, j, k;
                    l_469[3] = g_466[5];
                    l_474[5] = l_470[4][0][0];
                    if (l_475)
                        break;
                    (*l_457) = (((*l_495) = ((safe_lshift_func_uint8_t_u_u(8UL, 0)) , (safe_add_func_uint32_t_u_u((((((l_494 = (((!(0xC7B75965L == (l_493 = (safe_div_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((l_475 = p_43), ((***l_464) = (safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(p_43, (safe_rshift_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u((p_43 != (*g_4)), ((p_43 <= p_43) & p_43))) ^ 248UL) <= (*g_4)), 5)))), 0xFBE5L))))), p_43))))) <= (*l_457)) ^ p_43)) < g_78.f0.f1) == p_43) | (*l_457)) & 8L), 1L)))) > p_43);
                    if (l_475)
                        goto lbl_496;
                }
                else
                { 
                    if ((*g_4))
                        break;
                }
                l_498 = (+3UL);
                (*l_457) = (((safe_sub_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(l_498, (g_114 , g_89[1][2][1]))), (*l_457))) & p_43) , ((safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((*l_510) = ((g_78.f0.f4 & ((safe_sub_func_int16_t_s_s(((((0xC9L || 6L) , p_43) < l_509) ^ (*g_393)), l_493)) == 2UL)) , l_493)), p_43)), 0xD938L)) && 0x1D936EBEL));
            }
            (*l_457) = ((safe_add_func_int16_t_s_s((((~l_493) | (safe_unary_minus_func_int8_t_s((safe_lshift_func_uint8_t_u_u((l_525 = ((safe_mul_func_uint16_t_u_u((l_519 , (l_520 , (((l_522 = (p_43 , (~l_498))) & (l_519 , (((((safe_rshift_func_uint8_t_u_s(0x52L, (*l_457))) , (*g_467)) <= l_493) & p_43) , 255UL))) || 0xA61DL))), p_43)) & 0x1AL)), 0))))) <= p_43), l_493)) & l_498);
            for (p_43 = 0; (p_43 == (-19)); --p_43)
            { 
                union U3 *l_529 = &g_530;
                l_529 = l_528;
            }
            (*l_542) &= (l_531 , (p_43 != (g_532 != ((+(p_43 ^ 65529UL)) <= ((*l_457) == (safe_mul_func_uint8_t_u_u((l_536 != (void*)0), g_541)))))));
        }
    }
    else
    { 
        union U2 l_546 = {248UL};
        uint32_t *l_548 = (void*)0;
        uint32_t *l_549 = &g_550;
        uint64_t l_551 = 0UL;
        int32_t l_579 = 0x95FC30B4L;
        int32_t l_580 = (-4L);
        int32_t l_581[2][4] = {{0xFBB433E3L,0xFBB433E3L,0xFBB433E3L,0xFBB433E3L},{0xFBB433E3L,0xFBB433E3L,0xFBB433E3L,0xFBB433E3L}};
        struct S0 *l_593 = &g_114.f0;
        union U1 l_620 = {{0x3420L,0UL,0x76ACD6D7L,0x66B1D3EB509B6846LL,4294967287UL,18446744073709551610UL,1UL,0x7225L}};
        int32_t l_644 = 0xF172CA6EL;
        uint16_t l_724 = 0x0C37L;
        uint32_t ***l_735 = &g_294[2][4];
        uint16_t l_744 = 2UL;
        uint16_t l_763 = 65535UL;
        uint32_t l_767[6] = {0x16EDBAE4L,0xCDE3BE65L,0xCDE3BE65L,0x16EDBAE4L,0xCDE3BE65L,0xCDE3BE65L};
        int i, j;
        (*l_457) = (+0UL);
        if ((safe_rshift_func_int16_t_s_u((l_546 , (((*l_549) &= (((((safe_unary_minus_func_int16_t_s(((((*l_457) ^= 3L) & 0x145CFE72L) , (-3L)))) ^ 0UL) && p_43) | (l_546.f1 = (p_43 | l_546.f0))) , p_43)) , 0x1C7CL)), l_551)))
        { 
            int16_t *l_561 = &l_520.f0;
            int32_t l_570 = 4L;
            int32_t *l_571 = &l_570;
            (*l_571) = ((*l_457) = (((safe_sub_func_uint8_t_u_u(((void*)0 == l_554), ((~(((safe_add_func_int16_t_s_s((((~((safe_div_func_int32_t_s_s(((g_78.f0.f0 & (((*l_561) &= g_530.f0.f1) , (0x98L ^ (safe_div_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((g_83 = (safe_mul_func_int8_t_s_s(p_43, (&g_295 == (void*)0)))), p_43)), l_570)), l_570))))) <= 1UL), 0x67D783B1L)) , 0x937FB6AB5433FB30LL)) && 0x17L) < 9UL), l_546.f0)) & 0xF26C5374L) > 0x488AL)) >= p_43))) && 0x3818B191L) & (*l_457)));
        }
        else
        { 
            int32_t l_582 = 0x144B49C8L;
            int32_t l_583[2];
            uint32_t *l_595[1][3][4] = {{{&g_550,&g_550,&g_550,&g_550},{&g_550,&g_550,&g_550,&g_550},{&g_550,&g_550,&g_550,&g_550}}};
            const int32_t * const *l_638 = &g_4;
            const int32_t * const **l_637[6][3][1] = {{{(void*)0},{&l_638},{&l_638}},{{&l_638},{(void*)0},{&l_638}},{{&l_638},{&l_638},{(void*)0}},{{&l_638},{&l_638},{&l_638}},{{(void*)0},{&l_638},{&l_638}},{{&l_638},{(void*)0},{&l_638}}};
            const int32_t * const ***l_639[7][7] = {{&l_637[0][2][0],&l_637[0][2][0],&l_637[0][2][0],&l_637[1][0][0],&l_637[2][0][0],&l_637[1][0][0],&l_637[0][2][0]},{&l_637[0][2][0],&l_637[0][2][0],(void*)0,(void*)0,(void*)0,&l_637[0][2][0],&l_637[0][2][0]},{(void*)0,&l_637[0][2][0],&l_637[0][0][0],&l_637[0][2][0],(void*)0,&l_637[0][2][0],&l_637[0][2][0]},{&l_637[0][2][0],&l_637[0][1][0],&l_637[0][2][0],(void*)0,(void*)0,&l_637[0][2][0],&l_637[0][1][0]},{&l_637[0][2][0],&l_637[3][1][0],&l_637[0][0][0],(void*)0,&l_637[2][0][0],&l_637[0][2][0],&l_637[2][0][0]},{&l_637[0][2][0],(void*)0,(void*)0,&l_637[0][2][0],&l_637[0][1][0],&l_637[0][2][0],(void*)0},{(void*)0,&l_637[0][2][0],&l_637[0][2][0],(void*)0,&l_637[0][2][0],&l_637[0][2][0],(void*)0}};
            const int32_t l_666 = 0x2F64E660L;
            int32_t l_675 = (-1L);
            int8_t l_715[3];
            int16_t l_766 = 0x7F65L;
            union U1 *l_771 = &g_114;
            union U1 **l_770[3];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_583[i] = 0x6BE1B5F3L;
            for (i = 0; i < 3; i++)
                l_715[i] = 5L;
            for (i = 0; i < 3; i++)
                l_770[i] = &l_771;
            l_546.f1 = p_43;
lbl_601:
            for (g_78.f0.f2 = 0; (g_78.f0.f2 == 36); g_78.f0.f2 = safe_add_func_uint32_t_u_u(g_78.f0.f2, 3))
            { 
                uint16_t *l_574 = &g_89[0][0][2];
                int32_t l_577[4][6] = {{0xECED897FL,6L,0xFF9DF49CL,6L,0xECED897FL,0xECED897FL},{0L,6L,6L,0L,0xF1045407L,0L},{0L,0xF1045407L,0L,6L,6L,0L},{0xECED897FL,0xECED897FL,6L,0xFF9DF49CL,6L,0xECED897FL}};
                struct S0 *l_594 = &l_575.f0;
                uint32_t **l_596 = (void*)0;
                uint32_t *l_597 = &g_550;
                union U2 **l_600 = &g_222[0];
                int i, j;
                l_546.f1 = ((((*l_574) = (*l_457)) , p_43) >= ((*l_457) <= 0x938935F5L));
                if ((l_575 , (-5L)))
                { 
                    int32_t *l_576 = &g_541;
                    int32_t *l_578[6][7] = {{&g_5[2],&l_458[1],(void*)0,&l_458[1],&g_5[2],&l_577[2][3],&l_577[2][3]},{&g_5[2],&l_458[1],(void*)0,&l_458[1],&g_5[2],(void*)0,(void*)0},{&l_577[2][3],&l_577[3][5],&g_75,&l_577[3][5],&l_577[2][3],(void*)0,(void*)0},{&l_577[2][3],&l_577[3][5],&g_75,&l_577[3][5],&l_577[2][3],(void*)0,(void*)0},{&l_577[2][3],&l_577[3][5],&g_75,&l_577[3][5],&l_577[2][3],(void*)0,(void*)0},{&l_577[2][3],&l_577[3][5],&g_75,&l_577[3][5],&l_577[2][3],(void*)0,(void*)0}};
                    union U3 *l_588[6];
                    union U3 **l_587 = &l_588[2];
                    int i, j;
                    for (i = 0; i < 6; i++)
                        l_588[i] = &l_575;
                    --g_584;
                    if (l_520.f5)
                        goto lbl_601;
                    (*l_587) = &g_530;
                }
                else
                { 
                    if (p_43)
                        break;
                }
                (*l_457) = (((*l_574) ^= (((((*l_457) ^ ((((safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((((l_593 != ((*g_278) = l_594)) , 0UL) < (l_595[0][2][0] == (l_597 = &g_550))) && (safe_add_func_int64_t_s_s(l_546.f0, 0L))), p_43)), p_43)) >= 1L) , (void*)0) == (void*)0)) < p_43) ^ (*l_457)) == p_43)) || 0x9BC6L);
                l_583[1] |= 0xD670ECD3L;
                (*l_600) = &l_531;
            }
            for (g_114.f0.f0 = 1; (g_114.f0.f0 >= 0); g_114.f0.f0 -= 1)
            { 
                int i;
                l_579 ^= (l_458[g_114.f0.f0] = (!((4294967295UL || ((*g_393) < (2L != (l_581[1][3] && 1UL)))) , (((void*)0 == g_603) < p_43))));
                if ((safe_lshift_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u(((l_458[g_114.f0.f0] == ((l_610[2] , (safe_rshift_func_uint16_t_u_u(((+(safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(((*g_603) == ((((safe_sub_func_uint64_t_u_u((l_620 , 0xCB262160BC1BB1F8LL), ((safe_rshift_func_int8_t_s_s((+(((safe_div_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_add_func_int8_t_s_s(p_43, (safe_lshift_func_uint8_t_u_s(((void*)0 != &g_550), 7)))), 3)) && p_43), 0x7CL)) <= 3L) && (*l_457))), 1)) <= l_458[g_114.f0.f0]))) | p_43) <= 0xF06D18D07B69D7C3LL) , (void*)0)), 7)), p_43))) != l_583[0]), (*l_457)))) ^ l_583[1])) & (*l_457)), l_551)) == 0L) > p_43), 4)))
                { 
                    int32_t **l_632[6] = {&g_97[2],&g_97[5],&g_97[2],&g_97[2],&g_97[5],&g_97[2]};
                    int i;
                    (*l_457) &= p_43;
                    g_97[5] = &l_581[1][1];
                }
                else
                { 
                    l_633 = (p_43 & g_530.f0.f6);
                    if (l_458[g_114.f0.f0])
                        continue;
                    if (g_550)
                        goto lbl_496;
                    return l_634;
                }
            }
            if ((safe_div_func_uint32_t_u_u(((g_640 = l_637[0][2][0]) == &g_641), ((*l_457) = ((l_644 | (((g_114 , p_43) , l_620.f0.f0) <= (g_114 , 6UL))) ^ p_43)))))
            { 
                uint16_t *l_648 = &g_83;
                uint16_t *l_651[7][1];
                int64_t *l_658[7][7] = {{&l_633,&l_633,&l_633,&l_633,&g_438[1][2],&g_438[1][2],&g_438[1][2]},{&l_633,&g_394,(void*)0,&g_438[1][2],&g_394,&l_633,&g_438[1][2]},{&g_438[1][2],&g_438[1][2],&g_438[1][2],&l_633,&l_456,&l_633,&g_438[1][2]},{&l_456,&l_456,&g_438[1][2],(void*)0,&l_633,&l_633,&g_438[3][3]},{(void*)0,&g_438[1][2],&g_438[3][3],&l_633,&g_438[1][2],&l_633,&g_394},{&l_633,&g_438[1][2],&l_633,&g_438[3][3],&l_633,&g_438[1][2],&l_633},{&g_394,&l_633,&l_633,&g_438[3][3],&l_456,&g_394,&l_633}};
                int32_t l_667 = 0xC46E23BEL;
                int32_t *l_668 = &g_196.f1;
                int32_t *l_669[4] = {&l_579,&l_579,&l_579,&l_579};
                union U2 l_680 = {255UL};
                int16_t *l_681 = &g_114.f0.f0;
                uint64_t *l_682 = (void*)0;
                uint64_t *l_683[5][1][4];
                int8_t l_692[6][6] = {{0xE8L,(-2L),0xBFL,0x30L,0x09L,0x09L},{0L,0xABL,0xABL,0L,1L,0x30L},{0x09L,(-1L),(-1L),0xFCL,0x49L,0xBFL},{(-1L),0xE8L,4L,(-2L),0x49L,(-2L)},{3L,(-1L),3L,0L,1L,0xE8L},{0x30L,0xABL,0x28L,0xBFL,0x09L,1L}};
                int16_t l_693 = 0xB214L;
                int i, j, k;
                for (i = 0; i < 7; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_651[i][j] = &g_89[1][0][2];
                }
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 4; k++)
                            l_683[i][j][k] = &l_575.f0.f3;
                    }
                }
                l_583[0] &= ((~p_43) , (l_667 = (safe_mul_func_int8_t_s_s((((((g_89[0][0][1] = (++(*l_648))) == (~(safe_mul_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u((g_114 , p_43), (+((*l_457) ^= (*g_393))))) <= ((*g_279) , (*l_634))), (g_659[3]--))))) && ((*l_457) = (((safe_div_func_int64_t_s_s((safe_mul_func_int16_t_s_s((((*l_457) | l_666) , g_89[2][0][1]), 0x0B0CL)), 0xFD4326F65FFBEA28LL)) || 0x41C6L) > p_43))) > (*g_393)) || 0xD62E39DAL), p_43))));
                if (l_456)
                    goto lbl_684;
                for (g_196.f0 = 0; (g_196.f0 <= 3); g_196.f0 += 1)
                { 
                    uint32_t l_670 = 0xB60689D0L;
                    l_670++;
                    if (p_43)
                        continue;
                }
lbl_684:
                l_583[1] &= (safe_rshift_func_uint8_t_u_s(l_675, (safe_mod_func_uint64_t_u_u(((*l_457) |= ((safe_mod_func_uint64_t_u_u(p_43, l_620.f0.f0)) | (p_43 | (l_680 , ((*l_681) = (-1L)))))), 0xD5458658451A808BLL))));
                for (l_520.f2 = 9; (l_520.f2 <= 4); --l_520.f2)
                { 
                    uint32_t l_687 = 0x454473BEL;
                    int32_t *l_691[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_691[i] = &g_75;
                    l_687++;
                    g_690 = &g_278;
                    l_691[0] = l_691[1];
                    l_694++;
                    if (p_43)
                        continue;
                }
            }
            else
            { 
                uint64_t *l_701 = &l_575.f0.f3;
                int32_t l_716 = 6L;
                int8_t *l_717 = &g_374;
                int8_t *l_725 = &g_726;
                int32_t l_760 = 0x3B2C6118L;
                if ((safe_div_func_uint32_t_u_u(((safe_mod_func_int32_t_s_s((((*l_701)++) | (0x36L & (+(safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((safe_div_func_int64_t_s_s((safe_rshift_func_int8_t_s_u(((((l_520 , ((((((*l_717) |= (l_715[0] <= l_716)) & (((((safe_rshift_func_int8_t_s_s(((*l_725) = (0x0C77L < ((p_43 > (l_583[1] = (safe_mod_func_int64_t_s_s((safe_div_func_uint64_t_u_u(((p_43 , (**l_638)) > 6UL), p_43)), (*l_457))))) && l_724))), 3)) , (void*)0) != l_727) & l_729) <= l_716)) ^ p_43) <= p_43) != p_43)) , 0x1C3FL) || (*l_457)) == g_730), 1)), l_546.f0)), (*l_634))), 7))))), (-1L))) || 0UL), l_546.f1)))
                { 
                    union U3 l_736 = {{8L,0x3FL,0x3CAA86B4L,0x92DF4DA98AE73DFDLL,4294967289UL,0x8879F7B4DDE2F921LL,1UL,0x32A2L}};
                    uint16_t *l_743 = &l_724;
                    uint32_t *l_745 = &g_114.f0.f4;
                    int32_t l_746 = (-1L);
                    int16_t *l_755 = (void*)0;
                    int16_t *l_756 = (void*)0;
                    int16_t *l_757 = &l_575.f0.f0;
                    int32_t **l_758 = &l_634;
                    (*l_457) = p_43;
                    (*l_457) = (safe_lshift_func_uint8_t_u_s(l_733, 2));
                    (*l_457) &= l_734[0];
                    l_746 = (((((((*l_745) = ((((((void*)0 == l_735) , p_43) != (l_736 , ((((safe_mul_func_int8_t_s_s(p_43, ((p_43 > ((((*l_743) ^= ((((*g_467)--) == (*l_457)) & p_43)) != l_744) ^ 0x17B71F2BL)) && 0L))) < 0UL) > 0xBC76B8EEF0AD46A5LL) < 0x03D1L))) ^ l_716) != p_43)) || p_43) , (*g_393)) >= (*l_457)) <= (**l_638)) < l_716);
                    (*l_758) = &l_746;
                }
                else
                { 
                    int32_t *l_759[6] = {&g_541,(void*)0,(void*)0,&g_541,(void*)0,(void*)0};
                    int16_t l_762 = 0x1148L;
                    int i;
                    l_763++;
                    --l_767[5];
                }
            }
            g_772[1] = &l_620;
        }
        return &g_541;
    }
    return &g_5[0];
}



static int32_t * func_44(int32_t * p_45, int32_t * p_46, uint32_t  p_47, int32_t * p_48, int32_t * p_49)
{ 
    int32_t *l_56 = &g_5[0];
    int32_t l_68 = (-1L);
    uint64_t l_73 = 18446744073709551615UL;
    int32_t *l_74 = &g_75;
    int32_t l_134 = 0L;
    int32_t l_136 = (-1L);
    int32_t l_137[7][1][3] = {{{0x3375A076L,(-1L),(-1L)}},{{0x3375A076L,(-1L),(-1L)}},{{0x3375A076L,(-1L),(-1L)}},{{0x3375A076L,(-1L),(-1L)}},{{0x3375A076L,(-1L),(-1L)}},{{0x3375A076L,(-1L),(-1L)}},{{0x3375A076L,(-1L),(-1L)}}};
    int8_t l_140 = 0x9BL;
    uint32_t l_142[4][5][5];
    union U2 l_150 = {1UL};
    int64_t l_210[7] = {(-2L),(-4L),(-4L),(-2L),(-4L),(-4L),(-2L)};
    uint16_t *l_225[1][6] = {{&g_89[1][0][2],&g_89[1][0][2],&g_89[1][0][2],&g_89[1][0][2],&g_89[1][0][2],&g_89[1][0][2]}};
    int32_t l_253 = 0x2C3FC2EAL;
    int8_t l_312 = 5L;
    int8_t l_313 = 0xC5L;
    struct S0 **l_348 = &g_279;
    uint16_t **l_378 = &l_225[0][3];
    union U3 l_395[6][6][1] = {{{{{0x6594L,0xFDL,0xEED87206L,0xAD40BC08989A55BDLL,4294967288UL,0x78B7C33F0EB3F9F7LL,18446744073709551608UL,0x5978L}}},{{{7L,0x59L,0x6CD342EAL,1UL,1UL,0x21DBDBB795B9A6DDLL,18446744073709551612UL,1UL}}},{{{7L,0x59L,0x6CD342EAL,1UL,1UL,0x21DBDBB795B9A6DDLL,18446744073709551612UL,1UL}}},{{{0x6594L,0xFDL,0xEED87206L,0xAD40BC08989A55BDLL,4294967288UL,0x78B7C33F0EB3F9F7LL,18446744073709551608UL,0x5978L}}},{{{0xF05DL,1UL,1UL,18446744073709551606UL,4294967292UL,18446744073709551607UL,3UL,3UL}}},{{{0x12B4L,0UL,0UL,0x7DC28FAB63B0B475LL,0x80E21225L,0x9B2F99BDF66824A3LL,0x37ABF046565E62FCLL,0xE81AL}}}},{{{{0xF05DL,1UL,1UL,18446744073709551606UL,4294967292UL,18446744073709551607UL,3UL,3UL}}},{{{0x6594L,0xFDL,0xEED87206L,0xAD40BC08989A55BDLL,4294967288UL,0x78B7C33F0EB3F9F7LL,18446744073709551608UL,0x5978L}}},{{{7L,0x59L,0x6CD342EAL,1UL,1UL,0x21DBDBB795B9A6DDLL,18446744073709551612UL,1UL}}},{{{7L,0x59L,0x6CD342EAL,1UL,1UL,0x21DBDBB795B9A6DDLL,18446744073709551612UL,1UL}}},{{{0x6594L,0xFDL,0xEED87206L,0xAD40BC08989A55BDLL,4294967288UL,0x78B7C33F0EB3F9F7LL,18446744073709551608UL,0x5978L}}},{{{0xF05DL,1UL,1UL,18446744073709551606UL,4294967292UL,18446744073709551607UL,3UL,3UL}}}},{{{{0x12B4L,0UL,0UL,0x7DC28FAB63B0B475LL,0x80E21225L,0x9B2F99BDF66824A3LL,0x37ABF046565E62FCLL,0xE81AL}}},{{{0xF05DL,1UL,1UL,18446744073709551606UL,4294967292UL,18446744073709551607UL,3UL,3UL}}},{{{0x6594L,0xFDL,0xEED87206L,0xAD40BC08989A55BDLL,4294967288UL,0x78B7C33F0EB3F9F7LL,18446744073709551608UL,0x5978L}}},{{{7L,0x59L,0x6CD342EAL,1UL,1UL,0x21DBDBB795B9A6DDLL,18446744073709551612UL,1UL}}},{{{7L,0x59L,0x6CD342EAL,1UL,1UL,0x21DBDBB795B9A6DDLL,18446744073709551612UL,1UL}}},{{{0x6594L,0xFDL,0xEED87206L,0xAD40BC08989A55BDLL,4294967288UL,0x78B7C33F0EB3F9F7LL,18446744073709551608UL,0x5978L}}}},{{{{0xF05DL,1UL,1UL,18446744073709551606UL,4294967292UL,18446744073709551607UL,3UL,3UL}}},{{{0x12B4L,0UL,0UL,0x7DC28FAB63B0B475LL,0x80E21225L,0x9B2F99BDF66824A3LL,0x37ABF046565E62FCLL,0xE81AL}}},{{{0xF05DL,1UL,1UL,18446744073709551606UL,4294967292UL,18446744073709551607UL,3UL,3UL}}},{{{0x6594L,0xFDL,0xEED87206L,0xAD40BC08989A55BDLL,4294967288UL,0x78B7C33F0EB3F9F7LL,18446744073709551608UL,0x5978L}}},{{{7L,0x59L,0x6CD342EAL,1UL,1UL,0x21DBDBB795B9A6DDLL,18446744073709551612UL,1UL}}},{{{7L,0x59L,0x6CD342EAL,1UL,1UL,0x21DBDBB795B9A6DDLL,18446744073709551612UL,1UL}}}},{{{{0x6594L,0xFDL,0xEED87206L,0xAD40BC08989A55BDLL,4294967288UL,0x78B7C33F0EB3F9F7LL,18446744073709551608UL,0x5978L}}},{{{0x6594L,0xFDL,0xEED87206L,0xAD40BC08989A55BDLL,4294967288UL,0x78B7C33F0EB3F9F7LL,18446744073709551608UL,0x5978L}}},{{{6L,255UL,4294967291UL,0xEE602B21C8A31D29LL,1UL,18446744073709551613UL,0x67350298685D49F1LL,65532UL}}},{{{0x6594L,0xFDL,0xEED87206L,0xAD40BC08989A55BDLL,4294967288UL,0x78B7C33F0EB3F9F7LL,18446744073709551608UL,0x5978L}}},{{{0x12B4L,0UL,0UL,0x7DC28FAB63B0B475LL,0x80E21225L,0x9B2F99BDF66824A3LL,0x37ABF046565E62FCLL,0xE81AL}}},{{{-2L,0xC8L,0xA12716E5L,1UL,0x12F3D4EFL,0UL,1UL,1UL}}}},{{{{-2L,0xC8L,0xA12716E5L,1UL,0x12F3D4EFL,0UL,1UL,1UL}}},{{{0x12B4L,0UL,0UL,0x7DC28FAB63B0B475LL,0x80E21225L,0x9B2F99BDF66824A3LL,0x37ABF046565E62FCLL,0xE81AL}}},{{{0x6594L,0xFDL,0xEED87206L,0xAD40BC08989A55BDLL,4294967288UL,0x78B7C33F0EB3F9F7LL,18446744073709551608UL,0x5978L}}},{{{6L,255UL,4294967291UL,0xEE602B21C8A31D29LL,1UL,18446744073709551613UL,0x67350298685D49F1LL,65532UL}}},{{{0x6594L,0xFDL,0xEED87206L,0xAD40BC08989A55BDLL,4294967288UL,0x78B7C33F0EB3F9F7LL,18446744073709551608UL,0x5978L}}},{{{0x12B4L,0UL,0UL,0x7DC28FAB63B0B475LL,0x80E21225L,0x9B2F99BDF66824A3LL,0x37ABF046565E62FCLL,0xE81AL}}}}};
    int64_t **l_398 = (void*)0;
    uint64_t l_439 = 0x357C4981903FA2C9LL;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
                l_142[i][j][k] = 0x950AAE0FL;
        }
    }
    if (((*l_74) |= (+(((safe_add_func_int32_t_s_s((safe_rshift_func_int16_t_s_u(((p_48 = l_56) != ((safe_rshift_func_uint8_t_u_s(p_47, ((((safe_unary_minus_func_uint16_t_u(65533UL)) != ((safe_add_func_uint32_t_u_u((safe_div_func_uint32_t_u_u(((safe_mod_func_int16_t_s_s((safe_sub_func_int32_t_s_s(l_68, (-1L))), (((((*l_56) , (safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((l_73 = 1UL), 9)), (*l_56)))) >= g_5[4]) > 0x5571BE33L) , g_36[0]))) & g_36[2]), p_47)), 0L)) && (*g_4))) , (*l_56)) != 5UL))) , p_49)), (*l_56))), 4294967295UL)) == (*l_56)) || (*l_56)))))
    { 
        int32_t l_79 = 2L;
        uint16_t *l_82 = &g_83;
        uint16_t *l_88[4] = {&g_89[1][2][5],&g_89[1][2][5],&g_89[1][2][5],&g_89[1][2][5]};
        int32_t l_90[3];
        int32_t *l_92 = &l_79;
        uint32_t *l_95 = &g_78.f0.f2;
        int i;
        for (i = 0; i < 3; i++)
            l_90[i] = 0x281B62C3L;
lbl_96:
        (*l_92) = (g_91[0][0] ^= (0L >= ((g_89[2][1][0] |= (l_90[2] ^= (safe_lshift_func_uint8_t_u_u((((g_78 , (l_79 | (safe_sub_func_uint16_t_u_u(0xB6B3L, ((*l_82) = ((*l_74) |= l_79)))))) < ((safe_sub_func_uint64_t_u_u((((safe_sub_func_uint8_t_u_u((&l_68 == (void*)0), 0xEAL)) , l_79) | g_78.f0.f4), p_47)) ^ 0L)) , (*l_74)), (*l_56))))) || 0xBF4DL)));
        (*l_92) ^= ((*l_74) &= (safe_add_func_uint32_t_u_u(((*l_95) = (*l_56)), 0x1A37C057L)));
        if (g_75)
            goto lbl_96;
        g_97[5] = (void*)0;
        return &g_5[0];
    }
    else
    { 
        int32_t *l_98 = &l_68;
        uint64_t *l_111[1][5];
        int64_t l_117 = 1L;
        int32_t l_127 = 1L;
        int32_t l_130[5][4] = {{5L,(-1L),0L,0xFE90CC9FL},{(-1L),0x266863E4L,0x266863E4L,(-1L)},{0L,0xFE90CC9FL,0x266863E4L,(-4L)},{(-1L),5L,0L,5L},{5L,0x266863E4L,0L,5L}};
        uint8_t l_160 = 255UL;
        union U2 *l_223 = &l_150;
        union U3 l_284 = {{0L,1UL,0x3F7037FAL,0xF371F8C915508F23LL,0x3FDCDEE8L,5UL,0x9B1459DAEE6FF539LL,0UL}};
        uint32_t **l_292 = (void*)0;
        uint16_t *l_304 = &g_83;
        int32_t *l_308 = &l_130[1][1];
        uint32_t l_388 = 0UL;
        int64_t **l_399[7] = {&g_393,&g_393,&g_393,&g_393,&g_393,&g_393,&g_393};
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_111[i][j] = &l_73;
        }
        l_56 = (l_98 = &l_68);
        (*l_98) = (safe_add_func_uint16_t_u_u(g_78.f0.f6, (18446744073709551615UL & (~(((*l_74) = ((safe_mod_func_uint16_t_u_u(0xD822L, (*l_98))) <= ((safe_mul_func_uint16_t_u_u((0x8B3BL & (safe_add_func_int16_t_s_s((*l_98), (safe_mod_func_uint16_t_u_u((~p_47), p_47))))), g_78.f0.f2)) ^ (-4L)))) ^ g_78.f0.f1)))));
        if ((safe_div_func_uint64_t_u_u(((g_114 , l_74) == ((g_114.f0.f3 >= p_47) , l_74)), (safe_div_func_uint32_t_u_u((g_78.f0.f0 && (l_117 , (*p_48))), 0x7A2FDF83L)))))
        { 
            uint64_t *l_122 = (void*)0;
            int32_t l_135 = (-1L);
            int32_t l_138 = 0x3918EFA3L;
            int32_t l_139 = (-10L);
            int32_t l_141[2][3][6] = {{{0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L},{0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L},{0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L}},{{0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L},{0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L},{0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L,0xA0CC12B9L}}};
            uint32_t l_151 = 4294967287UL;
            union U2 l_164[6] = {{6UL},{6UL},{6UL},{6UL},{6UL},{6UL}};
            union U2 *l_165 = &l_164[2];
            union U2 *l_166 = &l_150;
            int64_t *l_189 = &l_117;
            union U3 l_195 = {{0x8C44L,0xEDL,0x045812C5L,1UL,0xE483A5F4L,0xCE59F5865897DADBLL,6UL,65535UL}};
            uint16_t *l_227 = &g_83;
            uint16_t **l_226 = &l_227;
            int32_t **l_231 = &g_97[5];
            int32_t ***l_230 = &l_231;
            uint64_t l_314 = 18446744073709551612UL;
            int i, j, k;
            for (g_78.f0.f2 = (-11); (g_78.f0.f2 > 19); g_78.f0.f2 = safe_add_func_int16_t_s_s(g_78.f0.f2, 8))
            { 
                uint32_t l_124[7][4][1] = {{{4294967294UL},{0x5D1DBC6BL},{1UL},{0x5D1DBC6BL}},{{4294967294UL},{0xEFB7DDE4L},{4294967294UL},{0x5D1DBC6BL}},{{1UL},{0x5D1DBC6BL},{4294967294UL},{0xEFB7DDE4L}},{{4294967294UL},{0x5D1DBC6BL},{1UL},{0x5D1DBC6BL}},{{4294967294UL},{0xEFB7DDE4L},{4294967294UL},{0x5D1DBC6BL}},{{1UL},{0x5D1DBC6BL},{4294967294UL},{0xEFB7DDE4L}},{{4294967294UL},{0x5D1DBC6BL},{1UL},{0x5D1DBC6BL}}};
                int32_t *l_128 = &l_68;
                int32_t *l_129 = &g_75;
                int32_t *l_131 = (void*)0;
                int32_t *l_132 = &l_130[3][1];
                int32_t *l_133[4];
                int32_t **l_145 = &l_133[0];
                uint16_t l_159 = 7UL;
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_133[i] = &l_130[3][1];
                for (l_73 = 0; (l_73 <= 0); l_73 += 1)
                { 
                    uint64_t **l_123 = &l_122;
                    int i, j;
                    (*l_98) = ((safe_add_func_int8_t_s_s((&g_83 == (void*)0), g_91[(l_73 + 4)][(l_73 + 2)])) , (l_111[l_73][(l_73 + 3)] != ((*l_123) = l_122)));
                    --l_124[2][2][0];
                    if ((*l_98))
                        break;
                }
                l_142[1][2][0]--;
                (*l_145) = &g_5[0];
                (*l_129) = ((l_160 = (safe_rshift_func_uint16_t_u_s((((*l_98) = (((((*l_74) <= ((((*l_145) == (void*)0) , ((safe_rshift_func_int8_t_s_u((l_150 , l_151), 6)) , (safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(p_47, (safe_mul_func_int8_t_s_s((((void*)0 == g_158) <= (*l_56)), l_159)))), 3L)))) , g_83)) <= g_78.f0.f3) , g_78.f0) , 0UL)) > g_83), 13))) != 1UL);
                return p_48;
            }
            (*l_98) = (((safe_mod_func_uint32_t_u_u((+p_47), p_47)) & 0x17F37F7AL) != g_91[0][0]);
            if (((*l_98) = ((((*l_166) = ((*l_165) = l_164[2])) , (safe_sub_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((safe_div_func_int64_t_s_s(((safe_mod_func_int64_t_s_s(((p_47 | (safe_mod_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((safe_unary_minus_func_int16_t_s((!(safe_rshift_func_int8_t_s_u(0x24L, 6))))), ((safe_unary_minus_func_int32_t_s(((safe_add_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((g_188 == l_122), (((*l_189) |= (&g_75 == (void*)0)) <= p_47))) < g_91[1][2]), p_47)) <= l_151))) == g_114.f0.f4))), 0xFECBL))) <= g_78.f0.f5), p_47)) & g_114.f0.f1), p_47)), g_78.f0.f4)), p_47))) && p_47)))
            { 
                const int64_t * const l_192[1] = {&l_117};
                int i;
                (*l_98) = (((*l_98) > (*g_4)) <= (safe_mul_func_uint16_t_u_u((l_192[0] == (void*)0), 0xB81DL)));
            }
            else
            { 
                uint8_t l_212 = 6UL;
                for (g_114.f0.f3 = 0; (g_114.f0.f3 == 7); g_114.f0.f3 = safe_add_func_int8_t_s_s(g_114.f0.f3, 8))
                { 
                    int32_t l_201 = 1L;
                    int8_t *l_211 = &l_140;
                    uint8_t l_217 = 0UL;
                    union U2 **l_221 = (void*)0;
                    int32_t *l_224[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_224[i] = (void*)0;
                }
            }
            if (((l_225[0][3] == ((*l_226) = l_225[0][0])) > (safe_add_func_uint64_t_u_u(18446744073709551615UL, (((*l_230) = &p_45) == (g_78.f0 , &g_97[5]))))))
            { 
                struct S0 * const l_236 = (void*)0;
                int32_t l_250 = 0x283C7EF2L;
                int32_t l_251[5][1][6] = {{{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)}}};
                int32_t l_252 = 0xB9C9F9E2L;
                int8_t *l_274 = &l_140;
                uint8_t *l_301[7][5] = {{&g_196.f0,&l_284.f0.f1,&l_160,&l_160,&l_284.f0.f1},{&g_196.f0,&l_284.f0.f1,&l_160,&l_160,&l_284.f0.f1},{&g_196.f0,&l_284.f0.f1,&l_160,&l_160,&l_284.f0.f1},{&g_196.f0,&l_284.f0.f1,&l_160,&l_160,&l_284.f0.f1},{&g_196.f0,&l_284.f0.f1,&l_160,&l_160,&l_284.f0.f1},{&g_196.f0,&l_284.f0.f1,&l_160,&l_160,&l_284.f0.f1},{&g_196.f0,&l_284.f0.f1,&l_160,&l_160,&l_284.f0.f1}};
                int i, j, k;
                for (g_83 = 0; (g_83 <= 0); g_83 += 1)
                { 
                    (*l_231) = &g_5[1];
                    g_97[5] = p_48;
                }
                for (l_151 = 5; (l_151 == 46); l_151 = safe_add_func_int8_t_s_s(l_151, 1))
                { 
                    int32_t *l_234 = (void*)0;
                    int32_t *l_235 = &l_138;
                    (*l_235) &= ((*l_74) ^= (*l_56));
                }
                g_97[4] = &l_130[2][0];
                if ((*l_74))
                { 
                    struct S0 **l_237 = (void*)0;
                    struct S0 *l_239 = &l_195.f0;
                    struct S0 **l_238 = &l_239;
                    int32_t *l_240 = &l_137[2][0][2];
                    int32_t *l_241 = &l_127;
                    int32_t *l_242 = (void*)0;
                    int32_t *l_243 = &l_137[6][0][2];
                    int32_t *l_244 = &l_137[2][0][2];
                    int32_t *l_245 = &g_196.f1;
                    int32_t *l_246 = &l_141[0][0][1];
                    int32_t l_247 = (-1L);
                    int32_t *l_248 = (void*)0;
                    int32_t *l_249[7] = {&g_75,(void*)0,(void*)0,&g_75,(void*)0,(void*)0,&g_75};
                    uint8_t *l_269 = &l_195.f0.f1;
                    int i;
                    (*l_238) = l_236;
                    --g_254;
                    (*l_231) = p_45;
                    (*l_56) = ((((safe_div_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u(((*l_227) = (**l_231)), ((safe_rshift_func_uint8_t_u_u((((*l_56) > ((*p_48) , (g_114.f0.f3 &= (safe_lshift_func_uint8_t_u_u(g_83, 7))))) , (&g_83 == (void*)0)), ((*l_269) = (((*l_74) = (safe_lshift_func_uint8_t_u_s(((((((safe_div_func_uint32_t_u_u((0x1EC9L & p_47), g_78.f0.f6)) && (*p_45)) && 0xBE34D859L) , (void*)0) == (void*)0) >= 0xE393L), 5))) , (**l_231))))) || p_47))) < 65535UL), 0xB3L)) == (*l_98)) && g_89[0][0][6]) < g_91[0][0]);
                }
                else
                { 
                    struct S0 l_275 = {0x2C8DL,0UL,0x8F3D68C3L,0x27E377B8EFAE4A95LL,0x72A71F94L,2UL,0xB410F99FADDA2EB4LL,0x8FD8L};
                    union U1 *l_281 = &g_114;
                    union U1 **l_280 = &l_281;
                    int32_t *l_291 = &l_134;
                    uint32_t ***l_293[4][6];
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 6; j++)
                            l_293[i][j] = &l_292;
                    }
                    (*l_56) ^= ((safe_div_func_int64_t_s_s(((safe_add_func_int64_t_s_s(((void*)0 != l_274), (l_275 , (((*p_45) >= (safe_add_func_uint16_t_u_u(l_252, (g_278 != ((g_89[1][0][2] , 0x5E2536E0L) , (void*)0))))) & g_114.f0.f7)))) > p_47), p_47)) != p_47);
                    (*l_280) = &g_114;
                    (*l_291) ^= ((**g_278) , ((0xE1L && (safe_div_func_uint8_t_u_u((((*l_189) = ((l_284 , ((*l_274) = (253UL ^ (safe_mod_func_uint16_t_u_u((g_83 |= ((safe_mul_func_int8_t_s_s(((((((safe_rshift_func_uint8_t_u_s((g_91[3][1] , (g_89[1][0][2] < (1UL && p_47))), p_47)) > 7L) , 0x8C62F77CL) > (*l_74)) ^ 0x03L) || (*l_98)), 0x86L)) && 3UL)), p_47))))) && l_250)) , 0xD1L), g_114.f0.f3))) ^ (*l_98)));
                    g_296 = (g_294[2][4] = l_292);
                }
                (*l_74) = (((0x2CE9L == (safe_mod_func_uint64_t_u_u(((safe_add_func_uint8_t_u_u(((*l_98) = p_47), ((safe_mul_func_uint16_t_u_u((((*l_189) = g_114.f0.f6) < (((0UL & (l_251[0][0][1] = l_250)) >= (p_47 >= (***l_230))) > (-1L))), (-10L))) ^ p_47))) > g_36[1]), g_78.f0.f4))) == l_250) != 1L);
            }
            else
            { 
                int32_t *l_309 = &l_130[3][1];
                int32_t *l_310 = (void*)0;
                int32_t *l_311[5] = {&l_141[1][0][4],&l_141[1][0][4],&l_141[1][0][4],&l_141[1][0][4],&l_141[1][0][4]};
                int32_t l_323 = 5L;
                int i;
                (*l_98) &= 0x2AEF53CFL;
                if (((*l_226) == l_304))
                { 
                    (*l_74) &= (*l_98);
                }
                else
                { 
                    int8_t l_305 = 0x84L;
                    int32_t *l_306[4][3][7] = {{{&g_75,&l_137[2][0][2],&l_137[2][0][2],(void*)0,&l_137[2][0][2],&l_137[2][0][2],(void*)0},{&l_139,&l_135,&l_139,&l_127,&l_135,&l_127,&l_139},{(void*)0,(void*)0,&g_75,(void*)0,(void*)0,&g_75,(void*)0}},{{&l_135,&l_127,&l_139,&l_135,&l_139,&l_127,&l_135},{&l_137[2][0][2],(void*)0,&l_137[2][0][2],&l_137[2][0][2],(void*)0,&l_137[2][0][2],&l_137[2][0][2]},{&l_135,&l_135,&l_68,&l_135,&l_135,&l_137[2][0][2],&l_135}},{{(void*)0,&l_137[2][0][2],&l_137[2][0][2],(void*)0,&l_137[2][0][2],&l_137[2][0][2],(void*)0},{&l_139,&l_135,&l_139,&l_127,&l_135,&l_127,&l_139},{(void*)0,(void*)0,&g_75,(void*)0,(void*)0,&g_75,(void*)0}},{{&l_135,&l_127,&l_139,&l_135,&l_139,&l_127,&l_135},{&l_137[2][0][2],(void*)0,&l_137[2][0][2],&l_137[2][0][2],(void*)0,&l_137[2][0][2],&l_137[2][0][2]},{&l_135,&l_135,&l_68,&l_135,&l_135,&l_137[2][0][2],&l_135}}};
                    int32_t **l_307 = &l_56;
                    int i, j, k;
                    (*l_307) = (l_305 , ((**l_230) = l_306[2][0][6]));
                }
                (*l_231) = l_308;
                l_314--;
                for (p_47 = 0; (p_47 <= 5); ++p_47)
                { 
                    union U2 **l_320[6][4][1] = {{{&g_222[0]},{(void*)0},{(void*)0},{&l_166}},{{(void*)0},{&l_166},{(void*)0},{(void*)0}},{{&g_222[0]},{&l_166},{&g_222[0]},{(void*)0}},{{(void*)0},{&l_166},{(void*)0},{&l_166}},{{(void*)0},{(void*)0},{&g_222[0]},{&l_166}},{{&g_222[0]},{(void*)0},{(void*)0},{&l_166}}};
                    union U2 ***l_319 = &l_320[2][1][0];
                    union U2 **l_322 = (void*)0;
                    union U2 ***l_321 = &l_322;
                    int i, j, k;
                    (*l_321) = ((*l_319) = (void*)0);
                    (**l_230) = (**l_230);
                    if (l_323)
                        break;
                }
            }
            return &g_75;
        }
        else
        { 
            const int32_t l_345[2] = {9L,9L};
            int8_t *l_346 = &l_140;
            int32_t *l_347 = &l_136;
            int i;
            (*l_347) |= (&l_292 == (((*l_346) = (safe_div_func_uint8_t_u_u((((safe_add_func_int16_t_s_s((((safe_mod_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u((safe_sub_func_int32_t_s_s(((safe_unary_minus_func_uint16_t_u((safe_div_func_int8_t_s_s(0xD4L, 1L)))) | (((0xCF3DF36DL | (&l_304 == g_339)) > (safe_div_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((250UL || g_78.f0.f4), (*l_56))), (*l_308)))) == (*l_98))), 1UL)), l_345[1])) >= 0UL), g_91[0][0])) > (-4L)) <= (*l_98)), 0xED90L)) <= 0x1560L) && (*l_74)), 0xF9L))) , &g_296));
            l_348 = (void*)0;
        }
        for (p_47 = 0; (p_47 <= 3); p_47 += 1)
        { 
            int64_t l_354[7] = {1L,1L,0x2DE786BAD744F6EBLL,1L,1L,0x2DE786BAD744F6EBLL,1L};
            int32_t l_355 = 1L;
            int32_t l_356 = 1L;
            int32_t l_357 = 0x3E38FBC6L;
            int32_t l_358[2];
            uint32_t l_359[4][6] = {{0x2A36789DL,0UL,7UL,7UL,0UL,0x2A36789DL},{7UL,0UL,0x2A36789DL,0xF6CB5FA0L,0xF26B18DDL,0x783B51D9L},{0x783B51D9L,0x2C7D7450L,1UL,0x2C7D7450L,0x783B51D9L,0UL},{0x783B51D9L,7UL,0x2C7D7450L,0xF6CB5FA0L,0x22335171L,0x22335171L}};
            union U2 **l_387 = &g_222[0];
            union U2 ***l_386 = &l_387;
            int i, j;
            for (i = 0; i < 2; i++)
                l_358[i] = (-7L);
            for (l_284.f0.f5 = 0; (l_284.f0.f5 <= 3); l_284.f0.f5 += 1)
            { 
                int32_t *l_349 = (void*)0;
                int32_t *l_350 = &l_137[4][0][2];
                int32_t *l_351 = &g_75;
                int32_t *l_352 = (void*)0;
                int32_t *l_353[5];
                int32_t *l_362 = &l_150.f1;
                uint16_t * const *l_381[2][4] = {{&l_225[0][3],(void*)0,&l_225[0][3],(void*)0},{&l_225[0][3],(void*)0,&l_225[0][3],(void*)0}};
                int i, j;
                for (i = 0; i < 5; i++)
                    l_353[i] = &g_75;
                --l_359[0][3];
                for (l_117 = 5; (l_117 >= 0); l_117 -= 1)
                { 
                    struct S0 l_375 = {0x9CB5L,255UL,0xB8D36B13L,18446744073709551615UL,4294967293UL,9UL,0xC9792C464395F246LL,0xEC49L};
                    uint16_t ***l_379 = &l_378;
                    union U1 l_380 = {{-1L,0UL,4294967294UL,1UL,0x309E457AL,1UL,0UL,1UL}};
                    uint16_t * const **l_382 = &l_381[0][2];
                    union U2 * const * const l_385[2][4] = {{&g_222[0],&g_222[0],&l_223,&g_222[0]},{&g_222[0],&l_223,&l_223,&g_222[0]}};
                    union U2 * const * const *l_384 = &l_385[1][0];
                    int i, j;
                    l_362 = g_97[(p_47 + 1)];
                    (*l_74) = (safe_rshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((g_373[0] == ((l_375 , (((safe_rshift_func_int8_t_s_s((((*l_56) &= (((*l_379) = l_378) != ((*l_382) = (l_380 , l_381[0][2])))) < ((((((+((((*l_74) & (((*g_279) , l_384) != l_386)) == 6L) != l_354[2])) || 0xBBL) , g_83) | g_78.f0.f7) >= l_388) & g_114.f0.f3)), 0)) | 0UL) ^ p_47)) , &g_374)), 0x7BL)), 0x774DL)), (*l_308))), g_89[1][0][2])), p_47));
                }
                for (l_73 = 0; (l_73 <= 5); l_73 += 1)
                { 
                    int64_t *l_391 = &l_210[1];
                    int64_t **l_390[3][6][6] = {{{&l_391,&l_391,&l_391,&l_391,&l_391,&l_391},{(void*)0,(void*)0,&l_391,&l_391,(void*)0,&l_391},{&l_391,&l_391,&l_391,&l_391,&l_391,&l_391},{&l_391,&l_391,&l_391,&l_391,&l_391,&l_391},{&l_391,(void*)0,&l_391,&l_391,&l_391,&l_391},{&l_391,&l_391,&l_391,&l_391,&l_391,&l_391}},{{&l_391,&l_391,(void*)0,&l_391,&l_391,&l_391},{&l_391,&l_391,&l_391,&l_391,&l_391,(void*)0},{&l_391,&l_391,&l_391,&l_391,&l_391,&l_391},{&l_391,&l_391,&l_391,&l_391,&l_391,&l_391},{&l_391,&l_391,&l_391,&l_391,&l_391,(void*)0},{&l_391,&l_391,&l_391,&l_391,&l_391,&l_391}},{{&l_391,&l_391,(void*)0,&l_391,(void*)0,&l_391},{&l_391,&l_391,&l_391,&l_391,&l_391,&l_391},{&l_391,&l_391,&l_391,&l_391,&l_391,&l_391},{&l_391,(void*)0,(void*)0,&l_391,&l_391,&l_391},{&l_391,&l_391,&l_391,&l_391,&l_391,(void*)0},{&l_391,&l_391,&l_391,&l_391,&l_391,&l_391}}};
                    int64_t ***l_389[1][4] = {{(void*)0,(void*)0,(void*)0,(void*)0}};
                    int i, j, k;
                    g_392 = (void*)0;
                    if ((*g_4))
                        break;
                }
                if ((*g_4))
                    break;
            }
            for (l_136 = 0; (l_136 <= 3); l_136 += 1)
            { 
                int32_t **l_400 = &g_97[4];
                int i, j;
                l_130[l_136][l_136] = (l_395[3][4][0] , (safe_lshift_func_int8_t_s_s((((l_111[0][3] != ((*l_98) , l_111[0][3])) , p_47) | (&g_393 == (l_399[3] = l_398))), (*l_74))));
                (*l_98) |= (*p_45);
                (*l_400) = &g_5[0];
            }
        }
    }
    for (g_78.f0.f1 = (-27); (g_78.f0.f1 > 28); g_78.f0.f1 = safe_add_func_int64_t_s_s(g_78.f0.f1, 9))
    { 
        struct S0 *l_411 = &g_78.f0;
        int32_t l_419 = (-6L);
        int32_t l_425 = 0L;
        int32_t l_429 = 0x476F2C09L;
        int32_t l_430[7] = {0x140CBF2EL,0x140CBF2EL,(-1L),0x140CBF2EL,0x140CBF2EL,(-1L),0x140CBF2EL};
        union U1 ** const l_449[6][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
        int i, j;
        for (l_140 = 28; (l_140 < 14); l_140 = safe_sub_func_int32_t_s_s(l_140, 5))
        { 
            int64_t l_413 = 0L;
            int32_t *l_424 = (void*)0;
            int32_t *l_426 = &l_136;
            int32_t *l_427 = &g_196.f1;
            int32_t *l_428[1];
            int32_t **l_434[4] = {&l_74,&l_74,&l_74,&l_74};
            int32_t **l_435 = &l_427;
            int i;
            for (i = 0; i < 1; i++)
                l_428[i] = &l_136;
            for (g_196.f0 = 7; (g_196.f0 != 5); --g_196.f0)
            { 
                uint64_t l_412 = 0UL;
                for (g_114.f0.f1 = (-10); (g_114.f0.f1 >= 50); ++g_114.f0.f1)
                { 
                    const int32_t l_409 = 6L;
                    int16_t *l_414 = (void*)0;
                    int16_t *l_415 = (void*)0;
                    int16_t *l_416 = &l_395[3][4][0].f0.f0;
                    int32_t l_420[4][7][3] = {{{(-3L),0x90D8CCECL,0x90D8CCECL},{0x5460CDC5L,0x58BAA836L,1L},{7L,(-3L),0x90D8CCECL},{0x4751B99CL,(-8L),0x4751B99CL},{7L,0x90D8CCECL,(-3L)},{0x5460CDC5L,(-8L),1L},{(-3L),(-3L),(-3L)}},{{0x4751B99CL,0x58BAA836L,0x4751B99CL},{(-3L),0x90D8CCECL,0x90D8CCECL},{0x5460CDC5L,0x58BAA836L,1L},{7L,(-3L),0x90D8CCECL},{0x4751B99CL,(-8L),0x4751B99CL},{7L,0x90D8CCECL,(-3L)},{0x5460CDC5L,(-8L),1L}},{{(-3L),(-3L),(-3L)},{0x4751B99CL,0x58BAA836L,0x4751B99CL},{(-3L),0x90D8CCECL,0x90D8CCECL},{0x5460CDC5L,0x58BAA836L,1L},{7L,(-3L),0x90D8CCECL},{0x4751B99CL,(-8L),0x4751B99CL},{7L,0x90D8CCECL,(-3L)}},{{0x5460CDC5L,(-8L),1L},{(-3L),(-3L),(-3L)},{0x4751B99CL,0x58BAA836L,0x4751B99CL},{(-3L),0x90D8CCECL,0x90D8CCECL},{0x5460CDC5L,0x58BAA836L,1L},{7L,(-3L),0x90D8CCECL},{0x4751B99CL,(-8L),0x4751B99CL}}};
                    int32_t **l_421 = &l_74;
                    int i, j, k;
                }
            }
            --g_431;
            (*l_435) = (**g_422);
        }
        for (l_150.f0 = 0; (l_150.f0 <= 2); l_150.f0 += 1)
        { 
            int32_t l_436 = 0L;
            int32_t *l_437[7] = {&g_5[3],(void*)0,&g_5[3],&g_5[3],(void*)0,&g_5[3],&l_419};
            union U2 *l_450 = &g_196;
            int i;
            if (g_36[(l_150.f0 + 1)])
                break;
            l_439--;
            for (l_140 = 2; (l_140 >= 0); l_140 -= 1)
            { 
                int32_t *l_442[7] = {&l_134,&l_134,&l_134,&l_134,&l_134,&l_134,&l_134};
                int16_t *l_446 = &g_36[(l_150.f0 + 1)];
                uint64_t *l_451 = (void*)0;
                uint64_t *l_452 = &l_395[3][4][0].f0.f5;
                int i;
                (*g_278) = (*g_278);
                for (g_75 = 2; (g_75 >= 0); g_75 -= 1)
                { 
                    int32_t *l_443 = &l_425;
                    return p_49;
                }
                (*l_74) = (safe_div_func_int16_t_s_s(((*l_446) = (g_114.f0.f0 = g_78.f0.f1)), (safe_div_func_uint16_t_u_u(p_47, ((((void*)0 == l_449[4][1]) < l_430[1]) , (((*l_452) &= (((((void*)0 == l_450) & p_47) > (***g_422)) == p_47)) ^ 8UL))))));
                for (g_114.f0.f2 = 0; (g_114.f0.f2 <= 2); g_114.f0.f2 += 1)
                { 
                    uint16_t l_453[6] = {0xEDB1L,0xEDB1L,0xEDB1L,0xEDB1L,0xEDB1L,0xEDB1L};
                    int i;
                    l_453[4]--;
                    if ((***g_422))
                        break;
                    return p_46;
                }
            }
        }
        (*g_278) = l_411;
    }
    (*l_56) = (*g_4);
    return &g_5[0];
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
        transparent_crc(g_5[i], "g_5[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_36[i], "g_36[i]", print_hash_value);

    }
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_78.f0.f0, "g_78.f0.f0", print_hash_value);
    transparent_crc(g_78.f0.f1, "g_78.f0.f1", print_hash_value);
    transparent_crc(g_78.f0.f2, "g_78.f0.f2", print_hash_value);
    transparent_crc(g_78.f0.f3, "g_78.f0.f3", print_hash_value);
    transparent_crc(g_78.f0.f4, "g_78.f0.f4", print_hash_value);
    transparent_crc(g_78.f0.f5, "g_78.f0.f5", print_hash_value);
    transparent_crc(g_78.f0.f6, "g_78.f0.f6", print_hash_value);
    transparent_crc(g_78.f0.f7, "g_78.f0.f7", print_hash_value);
    transparent_crc(g_78.f1, "g_78.f1", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_89[i][j][k], "g_89[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_91[i][j], "g_91[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_114.f0.f0, "g_114.f0.f0", print_hash_value);
    transparent_crc(g_114.f0.f1, "g_114.f0.f1", print_hash_value);
    transparent_crc(g_114.f0.f2, "g_114.f0.f2", print_hash_value);
    transparent_crc(g_114.f0.f3, "g_114.f0.f3", print_hash_value);
    transparent_crc(g_114.f0.f4, "g_114.f0.f4", print_hash_value);
    transparent_crc(g_114.f0.f5, "g_114.f0.f5", print_hash_value);
    transparent_crc(g_114.f0.f6, "g_114.f0.f6", print_hash_value);
    transparent_crc(g_114.f0.f7, "g_114.f0.f7", print_hash_value);
    transparent_crc(g_114.f1, "g_114.f1", print_hash_value);
    transparent_crc(g_196.f0, "g_196.f0", print_hash_value);
    transparent_crc(g_254, "g_254", print_hash_value);
    transparent_crc(g_374, "g_374", print_hash_value);
    transparent_crc(g_394, "g_394", print_hash_value);
    transparent_crc(g_431, "g_431", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_438[i][j], "g_438[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_530.f0.f0, "g_530.f0.f0", print_hash_value);
    transparent_crc(g_530.f0.f1, "g_530.f0.f1", print_hash_value);
    transparent_crc(g_530.f0.f2, "g_530.f0.f2", print_hash_value);
    transparent_crc(g_530.f0.f3, "g_530.f0.f3", print_hash_value);
    transparent_crc(g_530.f0.f4, "g_530.f0.f4", print_hash_value);
    transparent_crc(g_530.f0.f5, "g_530.f0.f5", print_hash_value);
    transparent_crc(g_530.f0.f6, "g_530.f0.f6", print_hash_value);
    transparent_crc(g_530.f0.f7, "g_530.f0.f7", print_hash_value);
    transparent_crc(g_530.f1, "g_530.f1", print_hash_value);
    transparent_crc(g_532, "g_532", print_hash_value);
    transparent_crc(g_541, "g_541", print_hash_value);
    transparent_crc(g_550, "g_550", print_hash_value);
    transparent_crc(g_584, "g_584", print_hash_value);
    transparent_crc(g_643, "g_643", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_659[i], "g_659[i]", print_hash_value);

    }
    transparent_crc(g_726, "g_726", print_hash_value);
    transparent_crc(g_730, "g_730", print_hash_value);
    transparent_crc(g_773.f0.f0, "g_773.f0.f0", print_hash_value);
    transparent_crc(g_773.f0.f1, "g_773.f0.f1", print_hash_value);
    transparent_crc(g_773.f0.f2, "g_773.f0.f2", print_hash_value);
    transparent_crc(g_773.f0.f3, "g_773.f0.f3", print_hash_value);
    transparent_crc(g_773.f0.f4, "g_773.f0.f4", print_hash_value);
    transparent_crc(g_773.f0.f5, "g_773.f0.f5", print_hash_value);
    transparent_crc(g_773.f0.f6, "g_773.f0.f6", print_hash_value);
    transparent_crc(g_773.f0.f7, "g_773.f0.f7", print_hash_value);
    transparent_crc(g_773.f1, "g_773.f1", print_hash_value);
    transparent_crc(g_791, "g_791", print_hash_value);
    transparent_crc(g_831, "g_831", print_hash_value);
    transparent_crc(g_945, "g_945", print_hash_value);
    transparent_crc(g_1027, "g_1027", print_hash_value);
    transparent_crc(g_1046.f0, "g_1046.f0", print_hash_value);
    transparent_crc(g_1046.f1, "g_1046.f1", print_hash_value);
    transparent_crc(g_1046.f2, "g_1046.f2", print_hash_value);
    transparent_crc(g_1046.f3, "g_1046.f3", print_hash_value);
    transparent_crc(g_1046.f4, "g_1046.f4", print_hash_value);
    transparent_crc(g_1046.f5, "g_1046.f5", print_hash_value);
    transparent_crc(g_1046.f6, "g_1046.f6", print_hash_value);
    transparent_crc(g_1046.f7, "g_1046.f7", print_hash_value);
    transparent_crc(g_1047, "g_1047", print_hash_value);
    transparent_crc(g_1101, "g_1101", print_hash_value);
    transparent_crc(g_1105, "g_1105", print_hash_value);
    transparent_crc(g_1187, "g_1187", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1260[i], "g_1260[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1284[i][j][k], "g_1284[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1285, "g_1285", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1331[i][j][k], "g_1331[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1378, "g_1378", print_hash_value);
    transparent_crc(g_1392, "g_1392", print_hash_value);
    transparent_crc(g_1422, "g_1422", print_hash_value);
    transparent_crc(g_1442, "g_1442", print_hash_value);
    transparent_crc(g_1486, "g_1486", print_hash_value);
    transparent_crc(g_1522, "g_1522", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1523[i], "g_1523[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1524[i], "g_1524[i]", print_hash_value);

    }
    transparent_crc(g_1551, "g_1551", print_hash_value);
    transparent_crc(g_1604, "g_1604", print_hash_value);
    transparent_crc(g_1646, "g_1646", print_hash_value);
    transparent_crc(g_1749, "g_1749", print_hash_value);
    transparent_crc(g_1784, "g_1784", print_hash_value);
    transparent_crc(g_1889, "g_1889", print_hash_value);
    transparent_crc(g_1916, "g_1916", print_hash_value);
    transparent_crc(g_1939, "g_1939", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1942[i][j], "g_1942[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_2006[i][j][k], "g_2006[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2041[i], "g_2041[i]", print_hash_value);

    }
    transparent_crc(g_2072, "g_2072", print_hash_value);
    transparent_crc(g_2221, "g_2221", print_hash_value);
    transparent_crc(g_2262, "g_2262", print_hash_value);
    transparent_crc(g_2345, "g_2345", print_hash_value);
    transparent_crc(g_2476, "g_2476", print_hash_value);
    transparent_crc(g_2535, "g_2535", print_hash_value);
    transparent_crc(g_2580, "g_2580", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
