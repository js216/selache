// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_89306510.c --- cctest case csmith_89306510 (csmith seed 2301650192)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf903569d */
/* @exp_ticks 0x98c */
/* @sim_err 11.43 */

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

// Options:   -s 2301650192 -o /tmp/csmith_gen_d411wuft/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
   uint32_t  f1;
   int16_t  f2;
};
#pragma pack(pop)

union U1 {
   const struct S0  f0;
   struct S0  f1;
   uint8_t  f2;
};


static const uint32_t g_18 = 18446744073709551615UL;
static union U1 g_21 = {{0x37D02268F62C4DF8LL,0x3BF118C8L,0xB7B8L}};
static uint16_t g_29 = 1UL;
static uint32_t g_48 = 0xA6F85D55L;
static uint32_t g_65 = 1UL;
static uint16_t g_72 = 0UL;
static int64_t g_73 = 0xC9F79E4B39C2D96ALL;
static int32_t g_74 = 1L;
static int32_t g_85 = 0x132C5A17L;
static int8_t g_107 = 0x01L;



static struct S0  func_1(void);
static int32_t  func_2(uint32_t  p_3);
static int32_t  func_7(uint8_t  p_8, uint8_t  p_9, union U1  p_10);
static union U1  func_12(const int32_t  p_13, const int64_t  p_14, uint32_t  p_15, uint32_t  p_16);




static struct S0  func_1(void)
{ 
    uint8_t l_4 = 0x12L;
    int16_t l_114[5] = {0x5353L,0x5353L,0x5353L,0x5353L,0x5353L};
    int32_t l_115 = 2L;
    uint8_t l_128 = 9UL;
    struct S0 l_129 = {0xC7D366BA46063A1CLL,0UL,-1L};
    int i;
    if (func_2(l_4))
    { 
        uint64_t l_116 = 7UL;
        for (g_73 = 4; (g_73 >= 0); g_73 -= 1)
        { 
            l_116--;
        }
    }
    else
    { 
        struct S0 l_119[1] = {{18446744073709551612UL,4UL,6L}};
        int i;
        l_119[0] = g_21.f0;
    }
    l_115 = (safe_lshift_func_uint8_t_u_u((l_115 <= (safe_sub_func_uint8_t_u_u(((l_115 ^ (((g_65 > (safe_sub_func_int64_t_s_s((((safe_rshift_func_int8_t_s_u(1L, g_21.f1.f1)) , l_128) , g_21.f0.f2), l_4))) & (-8L)) , l_114[0])) > l_4), 1L))), 2));
    g_74 ^= 0x78DD8142L;
    return l_129;
}



static int32_t  func_2(uint32_t  p_3)
{ 
    const uint32_t l_17 = 0xBDD7770BL;
    int32_t l_110 = 0xBD8041E7L;
    for (p_3 = 0; (p_3 >= 52); p_3++)
    { 
        int64_t l_11[4][4][2] = {{{0x409884CB8F6C218ELL,0x409884CB8F6C218ELL},{0x409884CB8F6C218ELL,0x205B2906C902DAFBLL},{0x409884CB8F6C218ELL,0x409884CB8F6C218ELL},{0x409884CB8F6C218ELL,0x205B2906C902DAFBLL}},{{0x409884CB8F6C218ELL,0x409884CB8F6C218ELL},{0x409884CB8F6C218ELL,0x205B2906C902DAFBLL},{0x409884CB8F6C218ELL,0x409884CB8F6C218ELL},{0x409884CB8F6C218ELL,0x205B2906C902DAFBLL}},{{0x409884CB8F6C218ELL,0x409884CB8F6C218ELL},{0x409884CB8F6C218ELL,0x205B2906C902DAFBLL},{0x409884CB8F6C218ELL,0x409884CB8F6C218ELL},{0x409884CB8F6C218ELL,0x205B2906C902DAFBLL}},{{0x409884CB8F6C218ELL,0x409884CB8F6C218ELL},{0x409884CB8F6C218ELL,0x205B2906C902DAFBLL},{0x409884CB8F6C218ELL,0x409884CB8F6C218ELL},{0x409884CB8F6C218ELL,0x205B2906C902DAFBLL}}};
        int32_t l_19 = 0x7A4129B8L;
        uint64_t l_20[3][2] = {{18446744073709551609UL,18446744073709551609UL},{18446744073709551609UL,18446744073709551609UL},{18446744073709551609UL,18446744073709551609UL}};
        uint64_t l_113[2];
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_113[i] = 0x718CB29726E95652LL;
        l_110 = func_7(p_3, l_11[3][2][0], func_12(l_17, (l_19 = g_18), g_18, l_20[0][1]));
        l_110 = (((((((((safe_div_func_uint64_t_u_u(g_73, ((9L <= g_21.f1.f1) | (4294967289UL || l_11[2][3][1])))) , 4294967291UL) && p_3) , 18446744073709551615UL) >= 0x0ED3B4235E97BC7ELL) <= p_3) , l_20[0][1]) < l_110) , 1L);
        return l_113[0];
    }
    return g_21.f0.f0;
}



static int32_t  func_7(uint8_t  p_8, uint8_t  p_9, union U1  p_10)
{ 
    const int64_t l_22 = (-1L);
    uint8_t l_23 = 0xFCL;
    int32_t l_49 = 0xC545F0A8L;
    int32_t l_108 = 0L;
    int32_t l_109 = 0xDFC5AECEL;
    l_23 = l_22;
    if ((((l_22 > p_10.f0.f1) ^ l_22) , g_21.f1.f1))
    { 
        const int16_t l_28 = 0x8D7CL;
        int32_t l_39 = 0xAED5EBAEL;
        int32_t l_40 = 0x68647D02L;
lbl_75:
        g_29 &= (safe_div_func_uint16_t_u_u(0x65ABL, (safe_div_func_uint8_t_u_u((p_10.f1.f0 , (p_8 = (((g_21.f0.f2 >= (((((0x0CL > 0xBBL) , l_23) , g_21.f0.f2) , g_21.f1.f2) != l_23)) || g_21.f1.f2) >= p_10.f0.f0))), l_28))));
        for (l_23 = 0; (l_23 != 9); l_23 = safe_add_func_uint16_t_u_u(l_23, 1))
        { 
            uint64_t l_34 = 0xD2964071C19CD890LL;
            uint8_t l_54 = 0xF1L;
            l_40 = (safe_add_func_uint16_t_u_u((l_34 || (l_39 = ((-1L) == ((safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(p_10.f1.f1, 7L)), g_21.f2)) >= g_29)))), g_21.f0.f1));
            if ((g_21.f0.f2 & (safe_div_func_uint64_t_u_u(((~((safe_lshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(((l_49 = (g_48 = 0UL)) && (((safe_mod_func_int32_t_s_s(p_10.f1.f1, (safe_mul_func_int8_t_s_s(0xECL, l_28)))) < l_23) ^ 1L)), l_54)), l_39)) < g_21.f0.f0)) != p_10.f0.f1), p_10.f1.f0))))
            { 
                int64_t l_64 = 5L;
                g_65 |= (+(l_49 = ((((((g_21.f0.f2 >= (p_8 = (0UL != 0UL))) < (safe_lshift_func_uint16_t_u_u((safe_div_func_int8_t_s_s((safe_add_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s((0xE6L <= 1L), l_64)) >= l_49), 5UL)), 1L)), l_49))) ^ g_21.f1.f0) <= 18446744073709551609UL) > l_22) == g_21.f1.f1)));
                g_73 = (g_72 = ((0x76079686L > ((p_10.f0.f2 || ((safe_lshift_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u((p_10.f1.f1 , g_21.f0.f1), 11)) >= l_34), 1)) != g_21.f1.f0), 7)) && 0x0AFAA935L)) | l_64)) == 0x46L));
            }
            else
            { 
                g_74 ^= 9L;
            }
            g_21.f1 = p_10.f1;
        }
        if (l_49)
            goto lbl_75;
    }
    else
    { 
        int16_t l_83 = 1L;
        int32_t l_84 = 8L;
        g_85 &= (l_84 = (+(safe_lshift_func_int16_t_s_u(((l_83 |= (p_10.f1.f1 | ((safe_lshift_func_uint16_t_u_u(((g_74 = (((((safe_lshift_func_int8_t_s_s(0xCCL, 5)) < (0x14D58F1AF85E685ALL < p_10.f1.f1)) != g_21.f2) <= 247UL) >= l_49)) , l_49), p_10.f0.f0)) < p_10.f0.f0))) <= 247UL), p_10.f0.f2))));
    }
    for (l_49 = 0; (l_49 <= (-6)); --l_49)
    { 
        uint32_t l_92 = 4294967292UL;
        int32_t l_93 = 0x3263BB6FL;
        for (p_8 = (-20); (p_8 >= 5); ++p_8)
        { 
            if ((safe_sub_func_int32_t_s_s(l_92, g_21.f2)))
            { 
                g_74 = (g_85 = (0UL >= (p_10.f1.f0 < (l_93 = 0xE781L))));
                p_10.f1 = (g_21.f1 = p_10.f0);
                if (g_21.f1.f2)
                    break;
            }
            else
            { 
                int64_t l_94 = 9L;
                if (l_94)
                    break;
            }
            return p_10.f0.f0;
        }
        l_109 = ((safe_lshift_func_uint16_t_u_u((0x1310918DDDCD3E82LL | (--p_10.f1.f0)), 9)) < (safe_mod_func_int16_t_s_s(((l_108 = (g_21.f0.f2 > (safe_mul_func_int16_t_s_s(((g_107 = (safe_add_func_uint8_t_u_u(((((safe_sub_func_uint8_t_u_u((l_93 = (g_21.f0.f0 && g_65)), g_21.f1.f0)) || 0xEEL) , 0x48B2FD71L) || l_93), l_22))) , (-4L)), 0x6D44L)))) == p_9), p_9)));
    }
    return l_22;
}



static union U1  func_12(const int32_t  p_13, const int64_t  p_14, uint32_t  p_15, uint32_t  p_16)
{ 
    return g_21;
}





int test_main(void)
{
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_21.f0.f0, "g_21.f0.f0", print_hash_value);
    transparent_crc(g_21.f0.f1, "g_21.f0.f1", print_hash_value);
    transparent_crc(g_21.f0.f2, "g_21.f0.f2", print_hash_value);
    transparent_crc(g_21.f1.f0, "g_21.f1.f0", print_hash_value);
    transparent_crc(g_21.f1.f1, "g_21.f1.f1", print_hash_value);
    transparent_crc(g_21.f1.f2, "g_21.f1.f2", print_hash_value);
    transparent_crc(g_21.f2, "g_21.f2", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
