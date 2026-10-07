// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6fb317cb.c --- cctest case csmith_6fb317cb (csmith seed 1874008011)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x615787ec */
/* @exp_ticks 0x5d46 */
/* @sim_err 10449 */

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

// Options:   -s 1874008011 -o /tmp/csmith_gen_guv026uf/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   uint32_t  f1;
   int64_t  f2;
};
#pragma pack(pop)

union U1 {
   int8_t * f0;
   int32_t  f1;
};


static volatile int32_t g_3 = 0x17BE1879L;
static volatile int32_t g_4 = 1L;
static volatile int32_t g_5 = (-1L);
static volatile int32_t g_6 = 0x72A8358BL;
static volatile int32_t g_7 = 1L;
static int32_t g_8 = 1L;
static volatile int8_t * volatile g_41 = (void*)0;
static struct S0 g_46 = {5UL,0x8FAA83FBL,1L};
static int64_t g_58[6][3][5] = {{{0xF0CFADBACD6BCE8DLL,(-6L),0xF0CFADBACD6BCE8DLL,(-6L),(-6L)},{0x50032DC71837DEF5LL,(-3L),(-6L),0x50032DC71837DEF5LL,(-6L)},{0x50032DC71837DEF5LL,0x50032DC71837DEF5LL,0x9BA4AEFC518F82EALL,(-6L),0x3387DD7D552B8909LL}},{{0xF0CFADBACD6BCE8DLL,0x3387DD7D552B8909LL,(-6L),(-6L),0x3387DD7D552B8909LL},{0x3387DD7D552B8909LL,(-3L),0xF0CFADBACD6BCE8DLL,0x3387DD7D552B8909LL,(-6L)},{(-6L),0x3387DD7D552B8909LL,0x9BA4AEFC518F82EALL,0x3387DD7D552B8909LL,(-6L)}},{{0xF0CFADBACD6BCE8DLL,0x50032DC71837DEF5LL,(-3L),(-6L),0x50032DC71837DEF5LL},{(-6L),(-3L),(-3L),(-6L),(-6L)},{0x3387DD7D552B8909LL,(-6L),0x9BA4AEFC518F82EALL,0x50032DC71837DEF5LL,0x50032DC71837DEF5LL}},{{0xF0CFADBACD6BCE8DLL,(-3L),5L,0L,(-3L)},{0xF0CFADBACD6BCE8DLL,0x9BA4AEFC518F82EALL,0L,0xF0CFADBACD6BCE8DLL,0L},{0xF0CFADBACD6BCE8DLL,0xF0CFADBACD6BCE8DLL,0x50032DC71837DEF5LL,(-3L),(-6L)}},{{5L,(-6L),0L,0L,(-6L)},{(-6L),0x9BA4AEFC518F82EALL,5L,(-6L),0L},{(-3L),(-6L),0x50032DC71837DEF5LL,(-6L),(-3L)}},{{5L,0xF0CFADBACD6BCE8DLL,0x9BA4AEFC518F82EALL,0L,0xF0CFADBACD6BCE8DLL},{(-3L),0x9BA4AEFC518F82EALL,0x9BA4AEFC518F82EALL,(-3L),0L},{(-6L),(-3L),0x50032DC71837DEF5LL,0xF0CFADBACD6BCE8DLL,0xF0CFADBACD6BCE8DLL}}};
static uint64_t g_60[5][5] = {{0x3C58D4CCF97A265DLL,0xA978833E6FCB758CLL,0x56065D6F9C2329B6LL,0x56065D6F9C2329B6LL,0xA978833E6FCB758CLL},{0x71DA89A030833618LL,0xF2865603B64E3176LL,0x70E7C4BD4AC961F9LL,0x70E7C4BD4AC961F9LL,0xF2865603B64E3176LL},{0x3C58D4CCF97A265DLL,0xA978833E6FCB758CLL,0x56065D6F9C2329B6LL,0x56065D6F9C2329B6LL,0xA978833E6FCB758CLL},{0x71DA89A030833618LL,0xF2865603B64E3176LL,0x70E7C4BD4AC961F9LL,0x70E7C4BD4AC961F9LL,0xF2865603B64E3176LL},{0x3C58D4CCF97A265DLL,0xA978833E6FCB758CLL,0x56065D6F9C2329B6LL,0x56065D6F9C2329B6LL,0xA978833E6FCB758CLL}};
static int8_t g_66 = (-1L);
static uint8_t g_81 = 0x62L;
static struct S0 g_112 = {18446744073709551611UL,0x4DD3EA5DL,0xB7CA390A4143F402LL};
static uint32_t g_139 = 4294967295UL;
static union U1 g_145 = {0};
static uint8_t g_154 = 247UL;
static uint8_t *g_185 = (void*)0;
static uint16_t g_189 = 9UL;
static uint16_t g_191[4] = {0x4B2EL,0x4B2EL,0x4B2EL,0x4B2EL};
static int32_t g_258 = 2L;
static int32_t g_259 = 0x13B60CE8L;
static int32_t g_261 = 0x992B8F49L;
static uint64_t g_262 = 0UL;
static uint32_t g_269 = 0UL;
static int32_t g_284 = 6L;
static int32_t g_285[6][2] = {{0x46ABD337L,0x78918540L},{0x46ABD337L,0x78918540L},{0x46ABD337L,0x78918540L},{0x46ABD337L,0x78918540L},{0x46ABD337L,0x78918540L},{0x46ABD337L,0x78918540L}};
static uint32_t g_286[1] = {0x14EDE75BL};
static volatile int8_t g_322[7] = {(-6L),(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)};
static volatile int8_t *g_321 = &g_322[6];
static volatile int8_t **g_320 = &g_321;
static uint16_t *g_344 = &g_191[3];
static uint16_t **g_343 = &g_344;
static int32_t g_350 = 0x1C3CD1D0L;
static uint32_t g_395 = 0x50C3E0D1L;
static uint16_t g_417[7][3] = {{0xEE43L,0xEE43L,0x4621L},{0xEB96L,0x4621L,0x4621L},{0x4621L,0xA0EEL,0x7CA7L},{0xEB96L,0xA0EEL,0xEB96L},{0xEE43L,0x4621L,0x7CA7L},{0xEE43L,0xEE43L,0x4621L},{0xEB96L,0x4621L,0x4621L}};
static int32_t **g_457 = (void*)0;
static int8_t *g_469 = &g_66;
static int8_t **g_468 = &g_469;
static const uint64_t g_477[2][7][4] = {{{18446744073709551606UL,6UL,4UL,0xDC3195D9D199BC3ALL},{18446744073709551606UL,0x97212622E38BD596LL,0xD0C052A23B5A4707LL,0xDC3195D9D199BC3ALL},{0UL,6UL,7UL,0x1B0B9837F0132B51LL},{0x3DF845B019ACC03ELL,18446744073709551609UL,0xE5941986A9B86FFALL,18446744073709551615UL},{18446744073709551611UL,18446744073709551615UL,0x1B0B9837F0132B51LL,0x3DF845B019ACC03ELL},{0UL,18446744073709551615UL,0UL,7UL},{6UL,0xF9C3E5F62A797375LL,4UL,18446744073709551611UL}},{{0xF9C3E5F62A797375LL,18446744073709551615UL,0x97212622E38BD596LL,0xF9C3E5F62A797375LL},{0x39E1A2263929AFECLL,0x3DF845B019ACC03ELL,0x97212622E38BD596LL,0x1B0B9837F0132B51LL},{0xF9C3E5F62A797375LL,0xDC3195D9D199BC3ALL,4UL,6UL},{6UL,0x97212622E38BD596LL,0UL,18446744073709551606UL},{0UL,18446744073709551606UL,0x1B0B9837F0132B51LL,0x1B0B9837F0132B51LL},{18446744073709551611UL,18446744073709551611UL,0xE5941986A9B86FFALL,18446744073709551606UL},{0x3DF845B019ACC03ELL,18446744073709551615UL,7UL,18446744073709551609UL}}};
static int16_t g_484 = 0xB883L;
static int32_t g_485 = (-4L);
static uint32_t g_486 = 0xB70940D5L;
static int16_t g_507 = 4L;
static int8_t g_508 = 0x54L;
static int8_t g_510[6] = {8L,8L,8L,8L,8L,8L};
static uint8_t g_511 = 0xACL;
static int64_t g_597 = 0xDE58FD1B7B006082LL;
static int32_t g_598[3] = {0x8FFBBD9EL,0x8FFBBD9EL,0x8FFBBD9EL};
static uint8_t g_612 = 0xCAL;
static int64_t g_732 = 0L;
static int64_t g_746 = 7L;
static int64_t *g_847 = &g_58[4][0][4];
static int64_t **g_846 = &g_847;
static uint32_t g_914[7][4] = {{0x395B2EA7L,0x3FCBD66DL,0x395B2EA7L,0UL},{0x5D3C58BDL,0UL,0UL,0UL},{0x3FCBD66DL,0x3FCBD66DL,0x81E0696EL,0UL},{0UL,0x395B2EA7L,0x3FCBD66DL,0x395B2EA7L},{4294967295UL,0UL,0x81E0696EL,0x3FCBD66DL},{0x395B2EA7L,0UL,0UL,0x395B2EA7L},{0UL,0x395B2EA7L,4294967295UL,0UL}};
static uint8_t g_971 = 2UL;
static uint32_t g_977 = 0x823A3121L;
static uint8_t ** volatile g_1027 = &g_185;
static uint8_t ** volatile *g_1026 = &g_1027;
static uint8_t ** volatile **g_1025 = &g_1026;
static uint8_t *g_1033[7] = {&g_971,&g_971,&g_971,&g_971,&g_971,&g_971,&g_971};
static int32_t *g_1119[6] = {&g_259,&g_259,&g_259,&g_259,&g_259,&g_259};
static int64_t ***g_1171 = &g_846;
static int64_t ****g_1170[6][7] = {{&g_1171,(void*)0,&g_1171,(void*)0,&g_1171,&g_1171,(void*)0},{(void*)0,&g_1171,(void*)0,&g_1171,(void*)0,(void*)0,&g_1171},{(void*)0,&g_1171,&g_1171,&g_1171,&g_1171,(void*)0,&g_1171},{(void*)0,&g_1171,(void*)0,(void*)0,&g_1171,(void*)0,(void*)0},{&g_1171,&g_1171,(void*)0,&g_1171,(void*)0,&g_1171,&g_1171},{&g_1171,&g_1171,(void*)0,&g_1171,&g_1171,&g_1171,(void*)0}};
static int64_t *****g_1169[5][6][2] = {{{(void*)0,&g_1170[4][1]},{&g_1170[0][6],&g_1170[0][6]},{&g_1170[4][1],(void*)0},{(void*)0,(void*)0},{&g_1170[4][1],&g_1170[0][6]},{&g_1170[0][6],&g_1170[4][1]}},{{(void*)0,(void*)0},{(void*)0,&g_1170[4][1]},{&g_1170[0][6],&g_1170[0][6]},{&g_1170[4][1],(void*)0},{(void*)0,(void*)0},{&g_1170[4][1],&g_1170[0][6]}},{{&g_1170[0][6],&g_1170[4][1]},{(void*)0,(void*)0},{(void*)0,&g_1170[4][1]},{&g_1170[0][6],&g_1170[0][6]},{&g_1170[4][1],(void*)0},{(void*)0,(void*)0}},{{&g_1170[4][1],&g_1170[0][6]},{&g_1170[0][6],&g_1170[4][1]},{(void*)0,(void*)0},{(void*)0,&g_1170[4][1]},{&g_1170[0][6],&g_1170[0][6]},{&g_1170[4][1],(void*)0}},{{(void*)0,(void*)0},{&g_1170[4][1],&g_1170[0][6]},{&g_1170[0][6],&g_1170[4][1]},{(void*)0,(void*)0},{(void*)0,&g_1170[4][1]},{&g_1170[0][6],&g_1170[0][6]}}};
static struct S0 *g_1251 = &g_46;
static struct S0 * const * const g_1250 = &g_1251;
static uint8_t **g_1255 = &g_1033[3];
static volatile int32_t g_1280[6][6][6] = {{{0x92B8261EL,0xCAE4C638L,0xAFB0B99DL,6L,0xAFB0B99DL,0xCAE4C638L},{0xAFB0B99DL,0x92B8261EL,0x094F25E8L,6L,6L,0x094F25E8L},{0xAFB0B99DL,0xAFB0B99DL,6L,6L,0L,6L},{0x92B8261EL,0xAFB0B99DL,0x92B8261EL,0x094F25E8L,6L,6L},{0xCAE4C638L,0x92B8261EL,0x92B8261EL,0xCAE4C638L,0xAFB0B99DL,6L},{6L,0xCAE4C638L,6L,0xCAE4C638L,6L,0x094F25E8L}},{{0xCAE4C638L,6L,0x094F25E8L,0x094F25E8L,6L,0xCAE4C638L},{0x92B8261EL,0xCAE4C638L,0xAFB0B99DL,6L,0xAFB0B99DL,0xCAE4C638L},{0xAFB0B99DL,0x92B8261EL,0x094F25E8L,6L,6L,0x094F25E8L},{0xAFB0B99DL,0xAFB0B99DL,6L,6L,0L,0x094F25E8L},{6L,0L,6L,6L,0xAFB0B99DL,0xAFB0B99DL},{0x92B8261EL,6L,6L,0x92B8261EL,0L,0x094F25E8L}},{{0x094F25E8L,0x92B8261EL,0xAFB0B99DL,0x92B8261EL,0x094F25E8L,6L},{0x92B8261EL,0x094F25E8L,6L,6L,0x094F25E8L,0x92B8261EL},{6L,0x92B8261EL,0L,0x094F25E8L,0L,0x92B8261EL},{0L,6L,6L,0xAFB0B99DL,0xAFB0B99DL,6L},{0L,0L,0xAFB0B99DL,0x094F25E8L,0xCAE4C638L,0x094F25E8L},{6L,0L,6L,6L,0xAFB0B99DL,0xAFB0B99DL}},{{0x92B8261EL,6L,6L,0x92B8261EL,0L,0x094F25E8L},{0x094F25E8L,0x92B8261EL,0xAFB0B99DL,0x92B8261EL,0x094F25E8L,6L},{0x92B8261EL,0x094F25E8L,6L,6L,0x094F25E8L,0x92B8261EL},{6L,0x92B8261EL,0L,0x094F25E8L,0L,0x92B8261EL},{0L,6L,6L,0xAFB0B99DL,0xAFB0B99DL,6L},{0L,0L,0xAFB0B99DL,0x094F25E8L,0xCAE4C638L,0x094F25E8L}},{{6L,0L,6L,6L,0xAFB0B99DL,0xAFB0B99DL},{0x92B8261EL,6L,6L,0x92B8261EL,0L,0x094F25E8L},{0x094F25E8L,0x92B8261EL,0xAFB0B99DL,0x92B8261EL,0x094F25E8L,6L},{0x92B8261EL,0x094F25E8L,6L,6L,0x094F25E8L,0x92B8261EL},{6L,0x92B8261EL,0L,0x094F25E8L,0L,0x92B8261EL},{0L,6L,6L,0xAFB0B99DL,0xAFB0B99DL,6L}},{{0L,0L,0xAFB0B99DL,0x094F25E8L,0xCAE4C638L,0x094F25E8L},{6L,0L,6L,6L,0xAFB0B99DL,0xAFB0B99DL},{0x92B8261EL,6L,6L,0x92B8261EL,0L,0x094F25E8L},{0x094F25E8L,0x92B8261EL,0xAFB0B99DL,0x92B8261EL,0x094F25E8L,6L},{0x92B8261EL,0x094F25E8L,6L,6L,0x094F25E8L,0x92B8261EL},{6L,0x92B8261EL,0L,0x094F25E8L,0L,0x92B8261EL}}};
static volatile int32_t *g_1279 = &g_1280[3][2][3];
static uint32_t g_1400 = 4294967295UL;
static union U1 *g_1417 = &g_145;
static struct S0 g_1456 = {18446744073709551615UL,4294967295UL,4L};
static uint64_t * volatile g_1483[5] = {&g_262,&g_262,&g_262,&g_262,&g_262};
static uint64_t * volatile * volatile g_1482 = &g_1483[2];
static uint64_t * volatile * volatile *g_1481 = &g_1482;
static int32_t * volatile *g_1616 = (void*)0;
static uint64_t * volatile g_1652 = &g_60[1][0];
static uint64_t * volatile * const g_1651 = &g_1652;
static int32_t *g_1718[3][4][7] = {{{(void*)0,&g_259,&g_284,&g_8,&g_259,&g_258,&g_259},{&g_350,&g_259,&g_259,&g_350,(void*)0,&g_598[1],&g_8},{&g_598[1],&g_259,(void*)0,&g_258,&g_350,(void*)0,&g_259},{&g_8,&g_259,&g_598[1],&g_598[1],&g_598[1],&g_259,&g_8}},{{(void*)0,&g_350,(void*)0,&g_598[1],&g_8,&g_8,&g_284},{&g_259,&g_8,(void*)0,&g_8,&g_350,&g_350,&g_8},{(void*)0,&g_8,(void*)0,(void*)0,&g_598[0],&g_259,&g_8},{(void*)0,&g_598[1],&g_8,&g_8,&g_284,&g_8,&g_259}},{{&g_259,&g_259,&g_259,&g_259,&g_259,&g_259,&g_350},{&g_259,&g_8,&g_284,&g_259,(void*)0,&g_350,&g_598[0]},{&g_598[1],&g_259,&g_258,&g_8,&g_598[1],&g_8,&g_258},{&g_8,&g_8,&g_8,(void*)0,&g_259,(void*)0,&g_258}}};
static uint64_t g_1725 = 0xD52746D2252D92E0LL;
static uint8_t ***g_1822 = (void*)0;
static uint8_t ****g_1821 = &g_1822;
static int8_t g_1861 = 0xAEL;
static int16_t g_1862 = 0x2969L;
static uint16_t g_1953 = 0x70CDL;
static uint32_t g_2012[6][7][6] = {{{0x3D6C1C92L,0UL,0xBB28B9DDL,18446744073709551610UL,18446744073709551610UL,0xBB28B9DDL},{0x26858079L,0x26858079L,0UL,18446744073709551615UL,0x418E4AA2L,0x160C006EL},{6UL,18446744073709551610UL,18446744073709551611UL,0x97682755L,0xA81B22E0L,0UL},{0xCA997203L,6UL,18446744073709551611UL,0x160C006EL,0x26858079L,0x160C006EL},{0UL,0x160C006EL,0UL,0x80B5C327L,18446744073709551615UL,0xBB28B9DDL},{0x80B5C327L,18446744073709551615UL,0xBB28B9DDL,0xA81B22E0L,0xC870D184L,0x418E4AA2L},{18446744073709551615UL,0xBB28B9DDL,0UL,0xA81B22E0L,0x80B5C327L,0x80B5C327L}},{{0x80B5C327L,0x42402BB9L,0x42402BB9L,0x80B5C327L,6UL,18446744073709551610UL},{0UL,18446744073709551615UL,0x418E4AA2L,0x160C006EL,0UL,18446744073709551611UL},{0xCA997203L,0xA81B22E0L,0x26858079L,0x97682755L,0UL,18446744073709551615UL},{6UL,18446744073709551615UL,0x80B5C327L,18446744073709551615UL,6UL,0x97682755L},{0x26858079L,0x42402BB9L,0x3D6C1C92L,18446744073709551610UL,0x80B5C327L,0xCA997203L},{0x3D6C1C92L,0xBB28B9DDL,6UL,0x42402BB9L,0xC870D184L,0xCA997203L},{0x97682755L,18446744073709551615UL,0x3D6C1C92L,0x3D6C1C92L,18446744073709551615UL,0x97682755L}},{{0xC870D184L,0x160C006EL,0x80B5C327L,0UL,0x26858079L,18446744073709551615UL},{0x160C006EL,6UL,0x26858079L,0x418E4AA2L,0xA81B22E0L,18446744073709551611UL},{0x160C006EL,18446744073709551610UL,0x418E4AA2L,0UL,0x418E4AA2L,18446744073709551610UL},{0xC870D184L,0x26858079L,0x42402BB9L,0x3D6C1C92L,18446744073709551610UL,0x80B5C327L},{0x97682755L,0UL,0UL,0x42402BB9L,0xCA997203L,0x418E4AA2L},{0x3D6C1C92L,0UL,0xBB28B9DDL,18446744073709551610UL,18446744073709551610UL,0xBB28B9DDL},{0x26858079L,0x26858079L,0UL,18446744073709551615UL,0x418E4AA2L,0x160C006EL}},{{6UL,18446744073709551610UL,18446744073709551611UL,0x97682755L,0xA81B22E0L,0UL},{0xCA997203L,6UL,18446744073709551611UL,0x160C006EL,0xCA997203L,0xBB28B9DDL},{0xC870D184L,0xBB28B9DDL,0xC870D184L,0UL,0xA81B22E0L,0x97682755L},{0UL,0xA81B22E0L,0x97682755L,18446744073709551611UL,18446744073709551610UL,6UL},{0x42402BB9L,0x97682755L,0x3D6C1C92L,18446744073709551611UL,0UL,0UL},{0UL,0x26858079L,0x26858079L,0UL,18446744073709551615UL,0x418E4AA2L},{0xC870D184L,0x42402BB9L,6UL,0xBB28B9DDL,0x3D6C1C92L,0x160C006EL}},{{0xCB9A7B84L,18446744073709551611UL,0xCA997203L,0UL,0x3D6C1C92L,0xA81B22E0L},{18446744073709551615UL,0x42402BB9L,0UL,0x42402BB9L,18446744073709551615UL,0UL},{0xCA997203L,0x26858079L,0x80B5C327L,0x418E4AA2L,0UL,0xCB9A7B84L},{0x80B5C327L,0x97682755L,18446744073709551615UL,0x26858079L,18446744073709551610UL,0xCB9A7B84L},{0UL,0xA81B22E0L,0x80B5C327L,0x80B5C327L,0xA81B22E0L,0UL},{18446744073709551610UL,0xBB28B9DDL,0UL,0x3D6C1C92L,0xCA997203L,0xA81B22E0L},{0xBB28B9DDL,18446744073709551615UL,0xCA997203L,6UL,18446744073709551611UL,0x160C006EL}},{{0xBB28B9DDL,0x418E4AA2L,6UL,0x3D6C1C92L,6UL,0x418E4AA2L},{18446744073709551610UL,0xCA997203L,0x26858079L,0x80B5C327L,0x418E4AA2L,0UL},{0UL,0xC870D184L,0x3D6C1C92L,0x26858079L,0xCB9A7B84L,6UL},{0x80B5C327L,0xC870D184L,0x97682755L,0x418E4AA2L,0x418E4AA2L,0x97682755L},{0xCA997203L,0xCA997203L,0xC870D184L,0x42402BB9L,6UL,0xBB28B9DDL},{18446744073709551615UL,0x418E4AA2L,0x160C006EL,0UL,18446744073709551611UL,0xC870D184L},{0xCB9A7B84L,18446744073709551615UL,0x160C006EL,0xBB28B9DDL,0xCA997203L,0xBB28B9DDL}}};
static int32_t ** volatile g_2037 = &g_1119[2];
static int32_t ** volatile g_2055 = (void*)0;
static uint32_t ** volatile g_2099 = (void*)0;
static uint32_t ** volatile * volatile g_2100 = &g_2099;
static volatile int32_t * volatile ** volatile *g_2110 = (void*)0;
static int32_t ** volatile g_2227[2] = {&g_1718[0][2][1],&g_1718[0][2][1]};



static uint64_t  func_1(void);
static int32_t * func_24(struct S0  p_25, int8_t * p_26);
static struct S0  func_27(uint64_t  p_28, int16_t  p_29, const int8_t  p_30, int32_t  p_31);
static uint64_t  func_32(int16_t  p_33, int32_t * const  p_34, uint16_t  p_35);
static uint16_t  func_42(struct S0  p_43, uint8_t  p_44, int32_t * p_45);
static int32_t * func_47(int32_t * p_48, int8_t * p_49, int8_t * p_50, int64_t  p_51);
static int32_t * func_52(int8_t * p_53, int32_t  p_54);
static int8_t * func_55(uint64_t  p_56);




static uint64_t  func_1(void)
{ 
    int32_t l_2[4];
    int32_t *l_2232 = &g_145.f1;
    int8_t l_2233 = 0xA2L;
    int i;
    for (i = 0; i < 4; i++)
        l_2[i] = 0x89351F20L;
    for (g_8 = 3; (g_8 >= 0); g_8 -= 1)
    { 
        int32_t *l_9 = (void*)0;
        int32_t *l_10 = (void*)0;
        int32_t *l_11 = &l_2[2];
        int32_t *l_12 = &l_2[1];
        int32_t *l_13 = &l_2[2];
        int32_t *l_14 = &l_2[3];
        int32_t l_15 = 8L;
        int32_t *l_16 = &l_15;
        int32_t *l_17 = &l_2[3];
        int32_t *l_18 = (void*)0;
        int32_t *l_19 = &l_2[0];
        int32_t *l_20 = &l_15;
        uint8_t l_21 = 0xF3L;
        int8_t *l_40 = (void*)0;
        int64_t *l_57 = &g_58[4][0][4];
        uint64_t *l_59 = &g_60[0][1];
        int32_t **l_2228 = &l_13;
        int i;
        l_21--;
    }
    for (g_1456.f1 = 1; (g_1456.f1 >= 46); g_1456.f1 = safe_add_func_int16_t_s_s(g_1456.f1, 7))
    { 
        int32_t l_2231 = 0x1719A44CL;
        if (l_2231)
            break;
        return l_2231;
    }
    l_2233 ^= (((**g_468) & ((void*)0 == (*g_2100))) <= l_2[3]);
    return l_2[3];
}



static int32_t * func_24(struct S0  p_25, int8_t * p_26)
{ 
    int16_t l_2157 = 0x6F20L;
    int32_t *l_2158 = &g_598[1];
    int64_t *l_2181 = &g_732;
    int64_t *l_2183 = (void*)0;
    int32_t ** const *l_2219 = &g_457;
    int32_t ** const **l_2220 = &l_2219;
    int32_t *l_2221 = &g_145.f1;
    int32_t *l_2222[7][5] = {{&g_598[2],&g_258,&g_258,&g_598[2],&g_598[0]},{(void*)0,&g_284,&g_284,(void*)0,(void*)0},{&g_598[2],&g_258,&g_258,&g_598[2],&g_598[0]},{(void*)0,&g_284,&g_284,(void*)0,(void*)0},{&g_598[2],&g_258,&g_258,&g_598[2],&g_598[0]},{(void*)0,&g_284,&g_284,(void*)0,(void*)0},{&g_598[2],&g_258,&g_258,&g_598[2],&g_598[0]}};
    int8_t l_2223[3];
    uint16_t l_2224 = 0xE7EAL;
    int i, j;
    for (i = 0; i < 3; i++)
        l_2223[i] = 0xE8L;
    (*g_1279) |= ((*l_2158) |= l_2157);
    for (g_511 = 15; (g_511 < 35); g_511++)
    { 
        int32_t l_2165 = 0x9E131B14L;
        int64_t **l_2170 = (void*)0;
        uint32_t *l_2189 = &g_286[0];
        uint32_t **l_2188 = &l_2189;
        uint32_t ***l_2187 = &l_2188;
        int32_t l_2195 = (-1L);
        int32_t l_2203 = 0L;
        int32_t *l_2206 = &g_598[0];
        for (g_259 = 0; (g_259 == 11); g_259 = safe_add_func_int64_t_s_s(g_259, 9))
        { 
            uint16_t l_2168 = 65530UL;
            int64_t **l_2169 = (void*)0;
            int64_t ***l_2171 = &l_2170;
            int32_t l_2185 = 0x963FE579L;
            if (((((*g_344) = ((*g_321) && (l_2165 != ((safe_rshift_func_uint8_t_u_s((((-1L) != ((((*g_1251) = (**g_1250)) , (l_2168 , (((*g_1171) = l_2169) != ((*l_2171) = l_2170)))) , p_25.f0)) , p_25.f1), 1)) == l_2168)))) != l_2165) <= 1L))
            { 
                int8_t l_2172 = 0x99L;
                int32_t l_2175 = (-1L);
                uint32_t *l_2176 = &g_914[0][2];
                int64_t **l_2182[7];
                int16_t *l_2184[1][7] = {{&g_507,&g_507,&g_507,&g_507,&g_507,&g_507,&g_507}};
                int i, j;
                for (i = 0; i < 7; i++)
                    l_2182[i] = &l_2181;
                (**g_1250) = func_27((l_2172 |= ((**g_1651) = p_25.f0)), (g_1862 = ((safe_add_func_int32_t_s_s(l_2175, (++(*l_2176)))) == (safe_mul_func_uint8_t_u_u((*l_2158), (((l_2181 = l_2181) == l_2183) || 4294967294UL))))), (**g_468), p_25.f1);
                (**g_1250) = p_25;
                if (p_25.f2)
                    break;
            }
            else
            { 
                uint32_t *l_2198 = (void*)0;
                uint32_t *l_2199[1];
                int32_t *l_2202 = &g_145.f1;
                int16_t *l_2204 = &g_1862;
                int16_t *l_2205 = &g_507;
                int i;
                for (i = 0; i < 1; i++)
                    l_2199[i] = &g_46.f1;
                l_2185 = l_2168;
                for (g_486 = 0; (g_486 <= 2); g_486 += 1)
                { 
                    int32_t *l_2186 = &g_284;
                    return l_2186;
                }
                if ((l_2187 == ((safe_sub_func_uint64_t_u_u((65535UL != (((*l_2205) |= (0xC1F2L | ((((p_25 , (((~(((*l_2204) &= ((safe_sub_func_uint8_t_u_u((l_2195 = 0x05L), ((safe_mul_func_int16_t_s_s((*l_2158), (((*g_469) &= ((p_25.f1--) >= (l_2203 |= (0UL & (-4L))))) && p_25.f2))) ^ p_25.f2))) <= (*l_2158))) != (-9L))) >= l_2168) & p_25.f2)) , 0x6FA724ABL) < l_2168) > l_2168))) && 9UL)), 0x74130F57F58CE94DLL)) , (void*)0)))
                { 
                    return l_2198;
                }
                else
                { 
                    (*g_1279) |= (p_25.f1 | (l_2203 = l_2203));
                }
                if (p_25.f0)
                    break;
            }
            return l_2206;
        }
        for (g_971 = 0; (g_971 >= 7); g_971 = safe_add_func_uint16_t_u_u(g_971, 6))
        { 
            int32_t *l_2217[5][7][3] = {{{&l_2195,&g_350,&g_598[1]},{&l_2195,&l_2195,&g_284},{&g_258,&g_259,&g_284},{&g_284,&g_598[1],&g_350},{&g_598[1],&g_598[1],&g_284},{&g_258,(void*)0,&l_2203},{(void*)0,&l_2203,&g_258}},{{(void*)0,&l_2203,&g_598[0]},{&g_598[0],(void*)0,&g_258},{&g_350,&g_259,&l_2203},{&g_258,&l_2203,&g_598[2]},{&g_258,&l_2195,(void*)0},{&g_284,&l_2195,&l_2195},{(void*)0,&l_2195,&g_258}},{{&g_598[0],&g_598[1],&g_284},{&l_2195,&g_598[1],&g_258},{&g_350,&l_2195,&l_2203},{&l_2203,&l_2195,(void*)0},{&g_8,&l_2195,&g_8},{&l_2203,&l_2203,&g_259},{(void*)0,&l_2195,&g_598[0]}},{{&l_2195,&g_259,&l_2195},{(void*)0,&g_258,&g_350},{&l_2195,&g_258,&g_258},{(void*)0,&g_284,&g_258},{&l_2203,&g_259,(void*)0},{&g_8,&g_258,&g_259},{&l_2203,&g_259,&g_350}},{{&g_350,&l_2203,&g_258},{&l_2195,&g_350,&g_258},{&g_598[0],&g_598[0],&g_350},{(void*)0,&l_2203,&g_259},{&g_284,(void*)0,(void*)0},{&g_258,(void*)0,&g_258},{&l_2203,&g_258,&g_258}}};
            int i, j, k;
            for (g_46.f2 = 0; (g_46.f2 != 11); g_46.f2++)
            { 
                int16_t l_2211 = 0x7C1BL;
                (*l_2206) = l_2211;
            }
            (*g_1279) ^= (~(*l_2206));
            for (g_1400 = 0; (g_1400 <= 2); g_1400 += 1)
            { 
                int i, j, k;
                return g_1718[g_1400][g_1400][(g_1400 + 1)];
            }
            for (g_284 = 0; (g_284 < 9); g_284 = safe_add_func_uint64_t_u_u(g_284, 1))
            { 
                int32_t *l_2218 = &g_258;
                if (p_25.f0)
                    break;
                for (g_746 = (-14); (g_746 >= (-4)); g_746++)
                { 
                    return l_2218;
                }
                for (l_2195 = 0; l_2195 < 4; l_2195 += 1)
                {
                    g_191[l_2195] = 65535UL;
                }
            }
        }
    }
    (*l_2220) = l_2219;
    ++l_2224;
    return l_2222[2][4];
}



static struct S0  func_27(uint64_t  p_28, int16_t  p_29, const int8_t  p_30, int32_t  p_31)
{ 
    int64_t l_2122 = 1L;
    int32_t l_2123 = 0x069DB776L;
    union U1 l_2151 = {0};
    union U1 ***l_2152[1];
    uint32_t *l_2153 = &g_112.f1;
    int8_t *l_2154 = &g_1861;
    int32_t *l_2155[2];
    struct S0 l_2156[2][6][6] = {{{{8UL,0UL,0x04CF6092038D5A99LL},{3UL,0x3F56E04BL,1L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{3UL,0x3F56E04BL,1L},{8UL,0UL,0x04CF6092038D5A99LL}},{{8UL,0UL,0x04CF6092038D5A99LL},{2UL,1UL,0L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{8UL,0UL,0x04CF6092038D5A99LL},{3UL,0x3F56E04BL,1L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL}},{{8UL,0UL,0x04CF6092038D5A99LL},{3UL,0x3F56E04BL,1L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{3UL,0x3F56E04BL,1L},{8UL,0UL,0x04CF6092038D5A99LL}},{{8UL,0UL,0x04CF6092038D5A99LL},{2UL,1UL,0L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{8UL,0UL,0x04CF6092038D5A99LL},{3UL,0x3F56E04BL,1L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL}},{{8UL,0UL,0x04CF6092038D5A99LL},{3UL,0x3F56E04BL,1L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{3UL,0x3F56E04BL,1L},{8UL,0UL,0x04CF6092038D5A99LL}},{{8UL,0UL,0x04CF6092038D5A99LL},{2UL,1UL,0L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{8UL,0UL,0x04CF6092038D5A99LL},{3UL,0x3F56E04BL,1L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL}}},{{{8UL,0UL,0x04CF6092038D5A99LL},{3UL,0x3F56E04BL,1L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{3UL,0x3F56E04BL,1L},{8UL,0UL,0x04CF6092038D5A99LL}},{{8UL,0UL,0x04CF6092038D5A99LL},{2UL,1UL,0L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{8UL,0UL,0x04CF6092038D5A99LL},{3UL,0x3F56E04BL,1L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL}},{{8UL,0UL,0x04CF6092038D5A99LL},{3UL,0x3F56E04BL,1L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{3UL,0x3F56E04BL,1L},{8UL,0UL,0x04CF6092038D5A99LL}},{{8UL,0UL,0x04CF6092038D5A99LL},{2UL,1UL,0L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{8UL,0UL,0x04CF6092038D5A99LL},{3UL,0x3F56E04BL,1L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL}},{{8UL,0UL,0x04CF6092038D5A99LL},{3UL,0x3F56E04BL,1L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{3UL,0x3F56E04BL,1L},{8UL,0UL,0x04CF6092038D5A99LL}},{{8UL,0UL,0x04CF6092038D5A99LL},{2UL,1UL,0L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL},{8UL,0UL,0x04CF6092038D5A99LL},{3UL,0x3F56E04BL,1L},{0xB4343CAFL,0x4DCBB3E8L,0x9FE9B06FFBB3F430LL}}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_2152[i] = (void*)0;
    for (i = 0; i < 2; i++)
        l_2155[i] = &g_284;
    l_2123 ^= l_2122;
    l_2155[0] = &l_2123;
    return l_2156[0][5][4];
}



static uint64_t  func_32(int16_t  p_33, int32_t * const  p_34, uint16_t  p_35)
{ 
    int32_t *l_1913 = &g_258;
    int32_t **l_1914[7];
    int32_t *l_1915 = &g_258;
    uint32_t *l_1924[1];
    uint64_t l_1927[6][2];
    int8_t ***l_1929 = &g_468;
    uint8_t *l_1971 = &g_154;
    int16_t l_2036[6][5] = {{0xF6EBL,0x2F47L,0L,0x2F47L,0xF6EBL},{0xF6EBL,0x2F47L,0L,0x2F47L,0xF6EBL},{0xF6EBL,0x2F47L,0L,0x2F47L,0xF6EBL},{0xF6EBL,0x2F47L,0L,0x2F47L,0xF6EBL},{0xF6EBL,0x2F47L,0L,0x2F47L,0xF6EBL},{0xF6EBL,0x2F47L,0L,0x2F47L,0xF6EBL}};
    const uint64_t *l_2060 = &g_262;
    const uint64_t **l_2059 = &l_2060;
    const uint64_t ***l_2058[6][4] = {{&l_2059,&l_2059,&l_2059,&l_2059},{&l_2059,&l_2059,&l_2059,&l_2059},{&l_2059,(void*)0,&l_2059,&l_2059},{&l_2059,&l_2059,&l_2059,&l_2059},{&l_2059,(void*)0,&l_2059,&l_2059},{(void*)0,&l_2059,&l_2059,(void*)0}};
    const uint64_t ****l_2057 = &l_2058[4][2];
    uint16_t *l_2085 = &g_189;
    const struct S0 *l_2095 = &g_112;
    const struct S0 **l_2094[7][3][3] = {{{&l_2095,&l_2095,(void*)0},{&l_2095,(void*)0,&l_2095},{&l_2095,&l_2095,(void*)0}},{{&l_2095,&l_2095,&l_2095},{&l_2095,&l_2095,&l_2095},{&l_2095,&l_2095,(void*)0}},{{&l_2095,&l_2095,&l_2095},{(void*)0,(void*)0,&l_2095},{&l_2095,(void*)0,&l_2095}},{{&l_2095,&l_2095,&l_2095},{(void*)0,&l_2095,&l_2095},{&l_2095,&l_2095,&l_2095}},{{(void*)0,&l_2095,&l_2095},{&l_2095,&l_2095,&l_2095},{(void*)0,(void*)0,&l_2095}},{{&l_2095,&l_2095,&l_2095},{&l_2095,&l_2095,&l_2095},{&l_2095,&l_2095,&l_2095}},{{&l_2095,&l_2095,&l_2095},{&l_2095,&l_2095,(void*)0},{&l_2095,(void*)0,&l_2095}}};
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_1914[i] = &g_1119[2];
    for (i = 0; i < 1; i++)
        l_1924[i] = &g_914[6][3];
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
            l_1927[i][j] = 0x035329BC6050246CLL;
    }
    g_1119[2] = l_1913;
    l_1915 = p_34;
    if ((safe_mod_func_int64_t_s_s((*l_1915), (p_35 | ((0xAE03DCC2L > (safe_sub_func_int8_t_s_s(((**g_468) = (((*g_344)++) != g_262)), p_33))) != (safe_sub_func_uint32_t_u_u((++g_977), (g_46.f1 = (((p_35 || (*p_34)) < l_1927[2][0]) > (*l_1915))))))))))
    { 
        int8_t ***l_1928 = &g_468;
        int32_t l_1940 = 0x96C5D307L;
        uint16_t ***l_1976 = &g_343;
lbl_1939:
        g_1119[0] = func_52((*g_468), ((l_1928 != l_1929) > (0L >= (((safe_div_func_uint32_t_u_u(p_33, 4294967295UL)) && 18446744073709551612UL) >= 0xC0E1B743FE9063C1LL))));
        for (g_261 = 0; (g_261 <= (-10)); --g_261)
        { 
            int32_t *l_1936 = &g_350;
            int8_t *l_1970 = &g_508;
            struct S0 * const *l_1973 = &g_1251;
            struct S0 * const **l_1972 = &l_1973;
            int32_t *l_1974[4][4][4] = {{{&g_485,&g_285[1][1],&g_485,(void*)0},{&g_485,(void*)0,&g_485,&g_485},{&g_285[3][1],(void*)0,&g_485,(void*)0},{&g_485,&g_285[1][1],&g_485,(void*)0}},{{&g_285[3][1],&g_261,&g_485,(void*)0},{&g_485,&g_285[1][1],&g_485,(void*)0},{&g_485,(void*)0,&g_485,&g_485},{&g_285[3][1],(void*)0,&g_485,(void*)0}},{{&g_485,&g_285[1][1],&g_485,(void*)0},{&g_285[3][1],&g_261,&g_485,(void*)0},{&g_485,&g_285[1][1],&g_485,(void*)0},{&g_485,(void*)0,&g_485,&g_485}},{{&g_285[3][1],(void*)0,&g_485,(void*)0},{&g_485,&g_285[1][1],&g_485,(void*)0},{&g_285[3][1],&g_261,&g_485,(void*)0},{&g_485,&g_285[1][1],&g_485,(void*)0}}};
            int8_t *l_1975 = &g_1861;
            int i, j, k;
            for (g_1456.f1 = 0; (g_1456.f1 >= 6); ++g_1456.f1)
            { 
                for (g_597 = 0; (g_597 <= 1); g_597 += 1)
                { 
                    int i, j;
                    return l_1927[(g_597 + 3)][g_597];
                }
                (*g_1279) = 0x52B25E93L;
                g_1718[2][2][0] = (l_1936 = &g_258);
                for (g_139 = 13; (g_139 <= 24); g_139 = safe_add_func_int64_t_s_s(g_139, 9))
                { 
                    if (g_261)
                        goto lbl_1939;
                    return l_1940;
                }
            }
            (*l_1915) = ((safe_mul_func_int8_t_s_s((((***l_1928) = ((*l_1975) &= ((safe_rshift_func_uint8_t_u_u(((safe_add_func_int32_t_s_s((safe_add_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((*p_34) ^ g_269), ((g_1953 | (*g_469)) <= ((safe_sub_func_uint64_t_u_u(0x5653D42374B1B055LL, (((safe_div_func_int64_t_s_s((safe_lshift_func_uint8_t_u_u((((((safe_mul_func_int16_t_s_s(((((*l_1913) = (l_1940 , ((((((safe_mod_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((((safe_sub_func_int8_t_s_s(((*l_1970) = 0x8DL), 0xFAL)) , l_1970) != l_1971), (**g_1482))), 0x69L)) | 1L), (-1L))) > p_33) && 6L) & p_33) , &g_1250) != l_1972))) , 0x75DF1563L) < (*l_1915)), 1L)) , p_35) == l_1940) != 0x44BDL) <= p_33), p_33)), p_33)) == p_33) | l_1940))) | 0x518DB068L)))), 2)), p_33)), 0L)) == 0xC9A81FFDE63B6910LL), 3)) , p_35))) < l_1940), 0L)) , (*p_34));
            l_1976 = l_1976;
            for (g_258 = 8; (g_258 < (-26)); --g_258)
            { 
                return p_35;
            }
        }
    }
    else
    { 
        int32_t l_1988 = 6L;
        int32_t l_2034 = 0xFC626D9AL;
        int32_t *l_2035[7][5][4] = {{{&g_350,&g_259,&g_598[1],&g_598[0]},{(void*)0,&g_258,&g_350,&g_598[1]},{(void*)0,(void*)0,(void*)0,&g_598[2]},{&g_284,&g_350,&g_8,&g_598[0]},{&g_598[0],&g_259,&g_258,&g_350}},{{&g_8,&g_259,&g_258,(void*)0},{&g_598[0],&g_8,&g_8,&g_259},{&g_284,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_350,&g_259},{(void*)0,&g_8,&g_598[1],&g_284}},{{&g_350,&g_8,&g_8,&g_350},{&g_258,&g_259,&g_284,&g_284},{(void*)0,&g_350,&g_259,&g_598[1]},{&g_284,&g_598[1],&g_598[1],(void*)0},{&g_598[1],&g_8,&g_8,&g_284}},{{(void*)0,&g_258,&g_259,&g_8},{&g_598[2],&g_350,&g_258,&g_259},{&g_8,&g_350,&g_8,&g_8},{&g_284,&g_598[1],&g_259,&g_598[1]},{&g_259,&g_8,&g_598[1],&g_258}},{{&g_8,&g_350,&g_8,&g_598[1]},{&g_8,&g_598[2],&g_598[1],&g_8},{&g_8,&g_8,&g_8,&g_350},{&g_8,&g_8,&g_598[1],&g_8},{&g_259,&g_284,&g_259,(void*)0}},{{&g_284,&g_258,&g_8,&g_350},{&g_8,&g_258,&g_258,&g_258},{&g_598[2],&g_598[2],&g_259,&g_259},{(void*)0,&g_259,&g_8,&g_258},{&g_598[1],&g_598[1],&g_598[1],&g_8}},{{&g_259,&g_598[1],&g_598[0],&g_258},{&g_598[1],&g_259,&g_8,&g_259},{&g_258,&g_598[2],&g_350,&g_258},{&g_8,&g_258,&g_284,&g_350},{&g_598[1],&g_258,&g_598[1],(void*)0}}};
        uint64_t *l_2064 = &g_60[0][1];
        uint64_t **l_2063 = &l_2064;
        uint64_t ***l_2062 = &l_2063;
        uint64_t ****l_2061 = &l_2062;
        int8_t l_2067 = 0L;
        int32_t l_2069 = (-4L);
        uint32_t l_2093 = 0x49CD5C75L;
        uint8_t *l_2115 = &g_612;
        int i, j, k;
        for (g_485 = 1; (g_485 <= (-6)); --g_485)
        { 
            uint16_t ***l_1985[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int i;
            (*l_1913) |= (((***g_1481) = (0xCDL | 0x21L)) != (p_35 , (safe_mul_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(((void*)0 != l_1985[3]), (((safe_lshift_func_uint16_t_u_u((((void*)0 == &l_1927[2][0]) > p_35), (**g_343))) == p_33) > (*g_344)))) || g_597), l_1988))));
        }
        for (g_1456.f1 = 0; (g_1456.f1 < 20); g_1456.f1 = safe_add_func_uint8_t_u_u(g_1456.f1, 8))
        { 
            int64_t ** const **l_2005 = (void*)0;
            int64_t ** const ***l_2004[1][7][4] = {{{&l_2005,&l_2005,&l_2005,&l_2005},{&l_2005,&l_2005,&l_2005,&l_2005},{&l_2005,&l_2005,&l_2005,&l_2005},{&l_2005,&l_2005,&l_2005,&l_2005},{&l_2005,&l_2005,&l_2005,&l_2005},{&l_2005,&l_2005,&l_2005,&l_2005},{&l_2005,&l_2005,&l_2005,&l_2005}}};
            int32_t l_2024 = (-1L);
            int32_t l_2025 = 0x7B5DC454L;
            union U1 l_2053[1][4][3] = {{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}}};
            uint16_t l_2071 = 0x36DCL;
            int i, j, k;
            for (g_977 = 0; (g_977 != 24); ++g_977)
            { 
                const int64_t *l_2003 = (void*)0;
                const int64_t **l_2002 = &l_2003;
                const int64_t ***l_2001 = &l_2002;
                const int64_t *** const *l_2000 = &l_2001;
                const int64_t *** const **l_1999 = &l_2000;
                struct S0 l_2026[5] = {{0xC39DB43FL,0x50FDF9F9L,-3L},{0xC39DB43FL,0x50FDF9F9L,-3L},{0xC39DB43FL,0x50FDF9F9L,-3L},{0xC39DB43FL,0x50FDF9F9L,-3L},{0xC39DB43FL,0x50FDF9F9L,-3L}};
                int32_t **l_2056 = &g_1718[0][2][1];
                uint64_t *****l_2065 = &l_2061;
                int32_t l_2066[6] = {0x7B03FFABL,(-1L),(-1L),0x7B03FFABL,(-1L),(-1L)};
                int i;
                if (((*l_1913) , (safe_lshift_func_uint16_t_u_u((l_2025 &= ((safe_sub_func_uint64_t_u_u(((***g_1481) = (safe_sub_func_uint32_t_u_u((l_1999 == l_2004[0][3][3]), (*p_34)))), (((+(((safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint32_t_u(((safe_div_func_uint64_t_u_u((((g_2012[0][1][2] ^= 65533UL) > (safe_div_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((safe_div_func_int32_t_s_s(((*l_1913) = (safe_rshift_func_uint8_t_u_u(0xE9L, ((*l_1971) = (safe_sub_func_uint64_t_u_u((((~(7L || l_1988)) == (*g_344)) >= l_2024), p_35)))))), p_33)), p_33)), (*g_469)))) & g_977), 0xA8FA0B358DD5D93DLL)) < 0x64BAD57AL))), (*g_344))) ^ p_33) | l_2024)) >= p_35) != l_2024))) > 4UL)), 4))))
                { 
                    int32_t *l_2030 = &g_261;
                    int32_t ** const l_2029 = &l_2030;
                    int32_t ** const *l_2028 = &l_2029;
                    int32_t ** const **l_2027 = &l_2028;
                    l_2026[4] = (*g_1251);
                    (*p_34) |= 4L;
                    (*g_1279) = ((*l_1913) = ((*p_34) ^= ((void*)0 == l_2027)));
                    (*g_1279) = ((((*p_34) = ((safe_mod_func_uint32_t_u_u((!(((*g_847) = (((l_2034 &= 0UL) , &l_2025) == l_2035[0][4][2])) , 0x1AA1L)), p_33)) == ((void*)0 != (***l_1999)))) > 0xF6D4BD0DL) < l_2036[1][1]);
                }
                else
                { 
                    const uint32_t l_2054 = 0xB15AC177L;
                    if (l_2026[4].f0)
                        break;
                    (*l_1913) |= (*g_1279);
                    (*g_2037) = p_34;
                    (*l_1913) = ((safe_lshift_func_uint16_t_u_u(((*g_344) = 0UL), 15)) < (0UL <= (((safe_div_func_uint64_t_u_u(l_2024, p_33)) != (p_33 == ((safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((safe_unary_minus_func_uint64_t_u((g_1725 , (safe_sub_func_int16_t_s_s(((g_145 = l_2053[0][0][2]) , l_2054), l_2054))))), g_112.f1)), p_35)) > p_35))) == p_33)));
                }
                (*g_1251) = (*g_1251);
                (*l_2056) = p_34;
                if ((l_2057 != ((*l_2065) = l_2061)))
                { 
                    (*g_1279) |= (-4L);
                }
                else
                { 
                    int64_t l_2068 = 0L;
                    int32_t l_2070 = (-1L);
                    int32_t *l_2074 = &g_350;
                    ++l_2071;
                    l_2074 = &l_2070;
                }
                for (g_112.f2 = 0; (g_112.f2 >= 17); ++g_112.f2)
                { 
                    (*g_1251) = (*g_1251);
                }
            }
        }
        for (g_258 = 0; (g_258 <= (-8)); g_258 = safe_sub_func_int8_t_s_s(g_258, 1))
        { 
            int8_t *l_2079 = &g_1861;
            int32_t l_2080 = 0xC1D74413L;
            int32_t l_2104 = 0xAFE29848L;
            int32_t l_2105 = 1L;
            (*p_34) |= 0L;
            l_2035[1][4][2] = func_52(l_2079, ((((0xAAL >= p_33) <= l_2080) ^ g_477[1][4][3]) < p_33));
            if ((*p_34))
            { 
                uint16_t **l_2086 = &l_2085;
                if (l_2080)
                    break;
                (*g_1279) = ((*g_469) < ((safe_mul_func_uint8_t_u_u(l_2080, ((safe_rshift_func_uint8_t_u_u((((*g_344) |= 1UL) < ((*g_343) != ((*l_2086) = l_2085))), 7)) == (((safe_mod_func_uint8_t_u_u(((++(***g_1481)) || ((&g_1251 != ((safe_lshift_func_int8_t_s_s((((l_2093 & p_33) && 0L) , (**g_320)), l_2080)) , l_2094[3][0][1])) <= 1UL)), (*g_469))) && (*l_1915)) & p_35)))) > p_33));
            }
            else
            { 
                struct S0 *l_2097 = &g_1456;
                int8_t *l_2101 = &l_2067;
                int32_t *l_2102 = &g_259;
                int32_t l_2103 = 0x1B309466L;
                int32_t l_2106 = 0x601DA3A3L;
                uint32_t l_2107 = 0x979257A5L;
                for (g_350 = 0; (g_350 <= 3); g_350 += 1)
                { 
                    struct S0 l_2096[5] = {{0UL,4294967293UL,0xCC96602D585D5F9ALL},{0UL,4294967293UL,0xCC96602D585D5F9ALL},{0UL,4294967293UL,0xCC96602D585D5F9ALL},{0UL,4294967293UL,0xCC96602D585D5F9ALL},{0UL,4294967293UL,0xCC96602D585D5F9ALL}};
                    struct S0 *l_2098 = (void*)0;
                    int i;
                    (*g_1251) = l_2096[0];
                    l_2098 = l_2097;
                    (*g_2100) = g_2099;
                    l_2102 = func_52(l_2101, g_322[(g_350 + 1)]);
                    ++l_2107;
                }
                (*p_34) = ((((((((void*)0 == g_2110) > (safe_sub_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u((l_2115 == ((***g_1025) = l_2079)), (((g_58[4][0][4] & p_35) || (safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s((((((*l_2097) , (*l_2102)) ^ 0x36E93BA542B8B1C4LL) || p_35) && (*l_2102)), p_33)), p_33)), (*g_847)))) | p_33))), p_33))) != p_33) | g_977) == 0xFBL) ^ p_35) , 0x26330A32L);
            }
        }
    }
    return (*l_1915);
}



static uint16_t  func_42(struct S0  p_43, uint8_t  p_44, int32_t * p_45)
{ 
    int32_t *l_1581 = &g_8;
    int32_t **l_1582 = &g_1119[5];
    int32_t l_1605[6][5] = {{0xBBBE1E72L,0xBBBE1E72L,0xBBBE1E72L,0xBBBE1E72L,0xBBBE1E72L},{(-1L),(-1L),(-1L),(-1L),(-1L)},{0xBBBE1E72L,0xBBBE1E72L,0xBBBE1E72L,0xBBBE1E72L,0xBBBE1E72L},{(-1L),(-1L),(-1L),(-1L),(-1L)},{0xBBBE1E72L,0xBBBE1E72L,0xBBBE1E72L,0xBBBE1E72L,0xBBBE1E72L},{(-1L),(-1L),(-1L),(-1L),(-1L)}};
    struct S0 l_1624 = {0x6A1C24F0L,0x249890B3L,0x79618BA8B7F74FECLL};
    int8_t *l_1650 = &g_508;
    uint64_t *l_1654 = &g_60[0][1];
    uint64_t **l_1653 = &l_1654;
    int64_t * const ***l_1667 = (void*)0;
    uint8_t ** const * const l_1670 = &g_1255;
    uint8_t ***l_1672 = &g_1255;
    uint8_t ****l_1671 = &l_1672;
    const uint64_t *l_1777 = &g_477[1][3][0];
    const uint64_t **l_1776 = &l_1777;
    const uint64_t ***l_1775[7][4][4] = {{{&l_1776,&l_1776,&l_1776,&l_1776},{&l_1776,&l_1776,&l_1776,(void*)0},{&l_1776,&l_1776,&l_1776,&l_1776},{&l_1776,&l_1776,&l_1776,(void*)0}},{{(void*)0,&l_1776,&l_1776,&l_1776},{&l_1776,&l_1776,&l_1776,&l_1776},{(void*)0,&l_1776,&l_1776,&l_1776},{&l_1776,&l_1776,&l_1776,&l_1776}},{{&l_1776,&l_1776,&l_1776,(void*)0},{&l_1776,&l_1776,&l_1776,&l_1776},{&l_1776,(void*)0,&l_1776,&l_1776},{(void*)0,&l_1776,&l_1776,&l_1776}},{{&l_1776,&l_1776,&l_1776,(void*)0},{(void*)0,&l_1776,&l_1776,(void*)0},{&l_1776,&l_1776,&l_1776,(void*)0},{&l_1776,&l_1776,&l_1776,&l_1776}},{{&l_1776,&l_1776,(void*)0,&l_1776},{&l_1776,&l_1776,(void*)0,(void*)0},{&l_1776,&l_1776,&l_1776,(void*)0},{&l_1776,&l_1776,(void*)0,(void*)0}},{{(void*)0,&l_1776,&l_1776,&l_1776},{&l_1776,&l_1776,&l_1776,&l_1776},{&l_1776,(void*)0,&l_1776,&l_1776},{&l_1776,&l_1776,(void*)0,(void*)0}},{{&l_1776,&l_1776,(void*)0,&l_1776},{&l_1776,&l_1776,&l_1776,&l_1776},{&l_1776,&l_1776,&l_1776,&l_1776},{&l_1776,&l_1776,&l_1776,&l_1776}}};
    const uint64_t ****l_1774[2];
    int16_t l_1831 = 0x4484L;
    int64_t l_1833[6][6][7] = {{{0L,0x2A9962DD31F7C050LL,0x4844DD3C0EA7EC00LL,0xC058B14BDD4BC0F8LL,0x10DD194AB5D34151LL,0x2684F6D9C7643630LL,(-10L)},{0xD0EED0750E6D5344LL,0x9E25D43792C35AC7LL,0L,(-1L),0L,2L,0xC4A513ACDA38E401LL},{7L,(-10L),0x10DD194AB5D34151LL,0x79D83E3D30802029LL,(-1L),0x79D83E3D30802029LL,0x10DD194AB5D34151LL},{1L,1L,(-3L),0x9E25D43792C35AC7LL,(-1L),0xD0EED0750E6D5344LL,0xE02A7F4AF8D637F1LL},{0x4844DD3C0EA7EC00LL,0x3DB0F73AA3DA1AE0LL,0x96C09A2132F70075LL,5L,0L,0x10DD194AB5D34151LL,0x6920EE58B171DBD9LL},{(-3L),(-9L),0xA462784A3AD5326CLL,0x5FA4005466CBA27BLL,(-1L),0L,1L}},{{0x2684F6D9C7643630LL,(-9L),(-10L),(-9L),(-1L),(-1L),(-9L)},{(-4L),0x3AEECF55CE38FD1BLL,(-4L),1L,0L,(-1L),0x5FA4005466CBA27BLL},{0x2A9962DD31F7C050LL,0x4901C8342FC73FE0LL,0xB996E4B7E7A9BBD5LL,0x6920EE58B171DBD9LL,0x10DD194AB5D34151LL,0L,5L},{0x6A2A469AE6E31A3ELL,0L,(-1L),0xE02A7F4AF8D637F1LL,0xD0EED0750E6D5344LL,(-1L),0x9E25D43792C35AC7LL},{0xBA96C9DFD80944B2LL,7L,(-10L),0x10DD194AB5D34151LL,0x79D83E3D30802029LL,(-1L),0x79D83E3D30802029LL},{0xC4A513ACDA38E401LL,0x1EDAFA4765647D67LL,0x1EDAFA4765647D67LL,0xC4A513ACDA38E401LL,2L,0L,(-1L)}},{{(-2L),0x7F123B2AFDD8BDC2LL,(-1L),(-10L),0x2684F6D9C7643630LL,0x10DD194AB5D34151LL,0xC058B14BDD4BC0F8LL},{0L,(-3L),(-9L),0xA462784A3AD5326CLL,0x5FA4005466CBA27BLL,(-1L),0L},{0x96C09A2132F70075LL,1L,5L,(-1L),0x0FE7DEC78096D1A2LL,0x7F123B2AFDD8BDC2LL,0x7F123B2AFDD8BDC2LL},{0xC04DA2F9FC18498FLL,(-1L),1L,(-1L),0xC04DA2F9FC18498FLL,0xD0EED0750E6D5344LL,0L},{0x79D83E3D30802029LL,5L,0xB996E4B7E7A9BBD5LL,0xC058B14BDD4BC0F8LL,(-1L),(-9L),0x2A9962DD31F7C050LL},{6L,0xC04DA2F9FC18498FLL,2L,0x6A2A469AE6E31A3ELL,(-3L),0x5FA4005466CBA27BLL,(-1L)}},{{0x79D83E3D30802029LL,0xC058B14BDD4BC0F8LL,0x7E2EBC14FC6D6DCFLL,0x4901C8342FC73FE0LL,(-10L),0x0FE7DEC78096D1A2LL,0x96C09A2132F70075LL},{0xC04DA2F9FC18498FLL,1L,0xF502CCB3DCEEDD2DLL,0xF502CCB3DCEEDD2DLL,1L,0xC04DA2F9FC18498FLL,0x5FA4005466CBA27BLL},{0x96C09A2132F70075LL,0x2A9962DD31F7C050LL,(-9L),(-10L),0L,(-1L),1L},{0x944C973008A7AA50LL,1L,(-1L),(-4L),(-1L),(-3L),0x1EDAFA4765647D67LL},{(-10L),0x2A9962DD31F7C050LL,7L,0xB19F620F3A7A0DCFLL,(-9L),(-10L),0xBA96C9DFD80944B2LL},{(-9L),1L,1L,(-2L),1L,1L,(-9L)}},{{(-2L),0xC058B14BDD4BC0F8LL,0x96C09A2132F70075LL,(-1L),0xB19F620F3A7A0DCFLL,0L,0x79D83E3D30802029LL},{0x9E25D43792C35AC7LL,0xC04DA2F9FC18498FLL,(-4L),0L,0x3AEECF55CE38FD1BLL,(-1L),0xA462784A3AD5326CLL},{0L,5L,0x96C09A2132F70075LL,0x3DB0F73AA3DA1AE0LL,0x4844DD3C0EA7EC00LL,(-9L),(-1L)},{0xE41A572D94DFA503LL,(-1L),1L,0x9E25D43792C35AC7LL,0x9E25D43792C35AC7LL,1L,(-1L)},{(-9L),1L,7L,0x6920EE58B171DBD9LL,(-1L),0xB19F620F3A7A0DCFLL,0xC058B14BDD4BC0F8LL},{0L,(-3L),(-1L),0xC4A513ACDA38E401LL,0xF502CCB3DCEEDD2DLL,0x3AEECF55CE38FD1BLL,0x6A2A469AE6E31A3ELL}},{{(-1L),0x3DB0F73AA3DA1AE0LL,(-9L),0x6920EE58B171DBD9LL,1L,0x4844DD3C0EA7EC00LL,0x4901C8342FC73FE0LL},{0x5FA4005466CBA27BLL,0x6A2A469AE6E31A3ELL,0xF502CCB3DCEEDD2DLL,0x9E25D43792C35AC7LL,0L,0x9E25D43792C35AC7LL,0xF502CCB3DCEEDD2DLL},{0xB19F620F3A7A0DCFLL,0xB19F620F3A7A0DCFLL,0x7E2EBC14FC6D6DCFLL,0x3DB0F73AA3DA1AE0LL,0x2684F6D9C7643630LL,(-1L),(-10L)},{(-1L),0x944C973008A7AA50LL,2L,0L,0L,0xF502CCB3DCEEDD2DLL,(-4L)},{0x7E2EBC14FC6D6DCFLL,0x0FE7DEC78096D1A2LL,0xB996E4B7E7A9BBD5LL,(-1L),0x2684F6D9C7643630LL,1L,0xB19F620F3A7A0DCFLL},{0x3AEECF55CE38FD1BLL,(-1L),1L,(-2L),0L,0L,(-2L)}}};
    uint8_t l_1834[1][7];
    uint16_t l_1863 = 65535UL;
    uint8_t l_1895 = 253UL;
    int32_t *l_1896 = &g_284;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1774[i] = &l_1775[6][0][0];
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
            l_1834[i][j] = 0x7EL;
    }
lbl_1647:
    (*l_1582) = l_1581;
    for (g_154 = (-3); (g_154 <= 42); g_154++)
    { 
        uint16_t *l_1593[5][6][3] = {{{(void*)0,(void*)0,&g_191[0]},{&g_191[3],&g_189,&g_191[2]},{&g_189,&g_189,(void*)0},{(void*)0,(void*)0,(void*)0},{&g_417[1][2],&g_417[2][2],(void*)0},{&g_189,(void*)0,&g_189}},{{(void*)0,&g_189,(void*)0},{&g_417[3][2],&g_189,&g_191[0]},{&g_191[0],(void*)0,&g_189},{(void*)0,&g_417[2][2],&g_191[0]},{&g_417[3][2],&g_417[3][2],&g_417[3][2]},{(void*)0,&g_191[1],&g_189}},{{&g_189,&g_191[1],&g_189},{(void*)0,&g_417[3][2],&g_191[3]},{&g_191[0],&g_191[3],&g_191[3]},{&g_189,&g_417[3][2],&g_417[5][0]},{&g_191[0],&g_191[1],&g_191[3]},{(void*)0,&g_191[1],&g_189}},{{&g_189,&g_417[3][2],&g_417[5][1]},{(void*)0,&g_191[3],&g_417[3][2]},{(void*)0,&g_417[3][2],&g_191[3]},{(void*)0,&g_191[1],&g_417[5][1]},{&g_191[2],&g_191[1],&g_191[2]},{&g_191[0],&g_417[3][2],&g_189}},{{&g_189,&g_191[3],&g_417[5][0]},{&g_191[2],&g_417[3][2],&g_417[3][2]},{(void*)0,&g_191[1],&g_189},{&g_189,&g_191[1],&g_189},{(void*)0,&g_417[3][2],&g_191[3]},{&g_191[0],&g_191[3],&g_191[3]}}};
        int32_t l_1594 = 0x498773A5L;
        int32_t l_1595[1][2][3] = {{{0x34603981L,0x34603981L,0x34603981L},{0xEF02130CL,0xEF02130CL,0xEF02130CL}}};
        uint32_t *l_1598 = (void*)0;
        uint32_t *l_1599 = (void*)0;
        uint64_t l_1600 = 0x997BCA09975DBC1DLL;
        int32_t *l_1603 = (void*)0;
        int32_t *l_1604[5] = {&l_1594,&l_1594,&l_1594,&l_1594,&l_1594};
        int32_t l_1610 = 0x768E4591L;
        uint64_t *l_1611 = &g_60[0][3];
        uint32_t *l_1614 = &g_1400;
        uint32_t l_1615 = 0x39F0F7E8L;
        uint32_t l_1617 = 0UL;
        uint32_t l_1621 = 0xF4CB026BL;
        const uint64_t l_1641 = 0x2A2A3143D47529BCLL;
        int64_t **l_1646[4][2];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_1646[i][j] = &g_847;
        }
        l_1605[0][2] |= ((*p_45) &= (safe_mul_func_int16_t_s_s(p_43.f0, (((--(*g_344)) || ((((l_1600 = (safe_lshift_func_int16_t_s_u(((safe_sub_func_uint16_t_u_u((**g_343), (g_417[3][2]--))) == ((l_1595[0][1][1] , 0x268803F7L) <= g_597)), 8))) || (((safe_mul_func_uint16_t_u_u(65535UL, (*g_344))) & p_43.f0) & g_60[0][1])) , (**g_343)) | g_507)) <= (*l_1581)))));
        if (((safe_mul_func_uint16_t_u_u((((0xAF56B557A8032217LL < (((((safe_mul_func_uint16_t_u_u(((((*l_1611) = l_1610) >= (safe_mod_func_uint32_t_u_u((((*g_1251) , &g_1481) != &g_1481), ((*p_45) = (((*l_1614) = g_58[4][0][4]) , (*l_1581)))))) || p_43.f2), l_1615)) && p_43.f0) == p_43.f1) , g_1616) != (void*)0)) ^ p_43.f0) || (-4L)), p_43.f1)) || l_1617))
        { 
            int32_t l_1618 = 0xE2970AF6L;
            int32_t l_1619 = 1L;
            int32_t l_1620 = (-7L);
            int32_t l_1642 = 0x3C252C51L;
            l_1621--;
            (*p_45) = 0x9F13F8DDL;
            if ((l_1624 , ((*l_1581) > 0x1FC6C35105331F21LL)))
            { 
                int64_t *l_1627[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_1627[i] = &g_732;
                for (l_1619 = 0; (l_1619 == (-10)); --l_1619)
                { 
                    uint8_t l_1628 = 253UL;
                    l_1628 ^= (l_1627[3] == (void*)0);
                    (*p_45) |= 0x32988B18L;
                    (*l_1582) = &l_1594;
                }
                return p_43.f1;
            }
            else
            { 
                int64_t ** const l_1645 = &g_847;
                (*p_45) = ((safe_div_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_u(((~((safe_rshift_func_uint16_t_u_u(0x987BL, ((safe_mul_func_int8_t_s_s(((**g_1250) , ((*g_469) = (~0x06L))), l_1641)) > l_1642))) ^ (((safe_add_func_int8_t_s_s(p_43.f1, (l_1645 != l_1646[1][1]))) , (*g_1250)) == &l_1624))) && p_43.f2), 7)) != g_46.f0), g_191[3])) | 0L);
            }
            if (l_1641)
                goto lbl_1647;
            for (g_112.f1 = (-27); (g_112.f1 > 37); g_112.f1++)
            { 
                (*l_1582) = &l_1620;
            }
        }
        else
        { 
            uint64_t ***l_1655 = &l_1653;
            int32_t l_1660 = 0xD6DC8724L;
            (*l_1582) = func_52(l_1650, (g_1651 == ((*l_1655) = l_1653)));
            for (g_259 = (-19); (g_259 == 8); g_259 = safe_add_func_uint8_t_u_u(g_259, 2))
            { 
                int8_t **l_1658 = &g_469;
                int8_t ***l_1659 = &g_468;
                l_1658 = ((*l_1659) = l_1658);
                return l_1660;
            }
            (*p_45) &= (safe_unary_minus_func_uint8_t_u((+((***l_1655) = l_1660))));
            (*l_1582) = func_52(l_1650, (*p_45));
        }
        l_1605[0][2] |= (safe_div_func_int32_t_s_s((*p_45), 0xB5841F2FL));
    }
    if ((safe_rshift_func_uint8_t_u_s(((void*)0 == l_1667), (&l_1653 != ((((safe_add_func_uint16_t_u_u((l_1670 != ((*l_1671) = &g_1255)), p_43.f1)) < ((**l_1653) ^= (p_43.f2 < p_43.f0))) | g_112.f0) , (void*)0)))))
    { 
        uint64_t ***l_1674 = &l_1653;
        uint64_t ****l_1673 = &l_1674;
        int32_t l_1695 = 0x92B80CBBL;
        int32_t l_1696 = 0x89C02EDBL;
        int16_t *l_1697 = &g_484;
        uint8_t *l_1698 = &g_971;
        int32_t *l_1720[6] = {&l_1695,&l_1695,(void*)0,&l_1695,&l_1695,(void*)0};
        uint16_t l_1724 = 0x6A80L;
        uint8_t ****l_1731 = &l_1672;
        int32_t ***l_1759 = &g_457;
        int32_t l_1828 = 0x8D4D0069L;
        int8_t l_1859 = 0x89L;
        int32_t l_1860 = (-2L);
        struct S0 l_1871 = {18446744073709551615UL,0x8DA81D5AL,6L};
        int i;
        (*p_45) = (((*l_1673) = &l_1653) == &g_1651);
        if ((safe_div_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((*l_1698) = (safe_sub_func_uint32_t_u_u(((safe_unary_minus_func_uint8_t_u(((p_43.f2 , ((((*g_847) = (safe_rshift_func_int16_t_s_s(((*l_1697) |= ((safe_rshift_func_int8_t_s_s((!(((safe_rshift_func_int16_t_s_u((p_43 , p_44), 7)) & p_43.f1) | (safe_add_func_uint32_t_u_u(0UL, 0xBDFC1634L)))), ((safe_mod_func_int8_t_s_s((safe_add_func_uint64_t_u_u((((((*p_45) |= ((l_1695 = 255UL) || 0x2EL)) && l_1695) , p_43) , p_43.f1), l_1696)), p_44)) , p_43.f2))) & p_44)), p_43.f0))) , 0xC583B8D083CD9AE7LL) & g_1456.f0)) <= l_1696))) <= l_1696), 0xE1AB31D6L))), p_43.f2)), 6L)))
        { 
            union U1 **l_1705 = &g_1417;
            int32_t **l_1719[2][5][2];
            int32_t *l_1721 = (void*)0;
            int32_t *l_1722 = (void*)0;
            int32_t *l_1723[3];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 5; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_1719[i][j][k] = &g_1119[2];
                }
            }
            for (i = 0; i < 3; i++)
                l_1723[i] = &g_285[3][1];
            p_45 = (void*)0;
            (**g_1250) = (*g_1251);
            (*l_1705) = (((safe_add_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(0x05L, p_43.f1)), ((void*)0 == (***l_1671)))) >= p_43.f2) , ((p_43 , (safe_mod_func_int16_t_s_s(0L, l_1695))) , (void*)0));
            l_1605[5][4] ^= ((((l_1696 = (((safe_rshift_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((l_1695 = ((l_1724 = ((-1L) && ((g_395 , 0xBAD41D5F96C28984LL) < (safe_add_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((safe_add_func_uint8_t_u_u(((*l_1698) = p_43.f2), (p_44 , (((safe_lshift_func_uint16_t_u_s(((l_1720[1] = (p_45 = g_1718[0][2][1])) != ((&l_1654 != g_1651) , &g_8)), 4)) != (-1L)) | l_1695)))), 1)), l_1695))))) , (**g_343))), 65535UL)), 1)) ^ p_43.f0) < p_44)) >= 3UL) || g_1725) & 8L);
        }
        else
        { 
            uint8_t *****l_1730 = &l_1671;
            int32_t l_1740 = 0xB956CFB9L;
            int32_t ***l_1760 = &l_1582;
            const uint32_t *l_1768 = &g_46.f0;
            const uint32_t **l_1767 = &l_1768;
            (*l_1582) = func_52(((safe_mod_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(((((*l_1730) = ((**g_468) , (void*)0)) != l_1731) || (*l_1581)), (safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((((*g_1417) , (*l_1581)) >= ((***g_1171) ^ (*l_1581))) , (*g_344)), g_46.f1)), 1)), 2)))) == 0x96FEE674EE2264A0LL), p_44)) , (void*)0), (*p_45));
            (*l_1582) = &g_350;
            for (g_269 = (-21); (g_269 <= 45); g_269 = safe_add_func_int32_t_s_s(g_269, 7))
            { 
                uint32_t l_1741 = 18446744073709551615UL;
                int32_t l_1748 = 9L;
                uint16_t l_1762[1];
                const uint32_t *l_1764[2][3][1] = {{{&g_1456.f0},{&g_1456.f0},{(void*)0}},{{&g_1456.f0},{&g_1456.f0},{(void*)0}}};
                const uint32_t **l_1763 = &l_1764[0][0][0];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_1762[i] = 0x3190L;
                l_1740 &= (*p_45);
                --l_1741;
                for (l_1724 = 0; (l_1724 <= 5); l_1724 += 1)
                { 
                    uint32_t *l_1746 = (void*)0;
                    uint32_t *l_1747[4] = {&g_269,&g_269,&g_269,&g_269};
                    int32_t ***l_1758 = (void*)0;
                    int32_t ****l_1757[1];
                    int64_t l_1761 = 8L;
                    const uint32_t ***l_1765 = (void*)0;
                    const uint32_t ***l_1766[4] = {&l_1763,&l_1763,&l_1763,&l_1763};
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1757[i] = &l_1758;
                    (*p_45) = ((safe_mod_func_int32_t_s_s(g_510[l_1724], (p_43.f1 &= p_44))) , (((l_1748 |= (*p_45)) != ((safe_mul_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u(((**g_343) = ((safe_rshift_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u(((l_1759 = (void*)0) != l_1760), (p_43.f1 , ((*g_344) ^ g_977)))) == (*g_344)), l_1761)) ^ p_43.f0)), 0xA316L)) ^ p_44), (-1L))) , (*p_45))) , l_1762[0]));
                    l_1767 = l_1763;
                    (*p_45) ^= ((!((**l_1731) != (void*)0)) , (l_1762[0] ^ l_1762[0]));
                }
                return (**g_343);
            }
            (*p_45) &= (!65535UL);
            for (g_597 = 21; (g_597 >= 12); g_597 = safe_sub_func_uint32_t_u_u(g_597, 1))
            { 
                int16_t l_1773 = 0x6335L;
                int32_t l_1783 = (-1L);
                if (l_1773)
                    break;
                l_1740 ^= ((&g_1481 == l_1774[1]) , (safe_div_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((+l_1783), 12)), (safe_mod_func_uint16_t_u_u((0UL != p_43.f1), (((*p_45) = (*p_45)) & (safe_mod_func_int32_t_s_s((-4L), 4294967286UL))))))));
            }
        }
        if (p_44)
        { 
            uint16_t l_1788 = 0x8101L;
            int32_t * const *l_1795 = &g_1119[2];
            int32_t * const **l_1794 = &l_1795;
            int32_t * const ***l_1793 = &l_1794;
            int32_t *l_1817 = (void*)0;
            int32_t l_1818 = 0x467DD28CL;
            int32_t l_1832 = 0xF7AFA45FL;
            int32_t *l_1850 = &g_258;
            uint64_t l_1851 = 0xD201D20773FD3FF4LL;
lbl_1823:
            l_1788++;
            if ((safe_rshift_func_uint8_t_u_u((((l_1793 == (void*)0) , (((+((!g_598[1]) && 18446744073709551613UL)) > (safe_mul_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((((*g_1251) , (safe_mod_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u((p_43.f2 && (safe_sub_func_uint8_t_u_u(5UL, (**g_468)))), 0L)) && p_43.f0) >= (*g_344)), p_44))) != p_43.f0), 1UL)), (*g_344))), (**g_343)))) && p_43.f2)) <= 0x8E3BF273F15C115BLL), 6)))
            { 
                int32_t *l_1810 = &g_8;
                volatile int8_t ***l_1812[2];
                volatile int8_t ****l_1811 = &l_1812[0];
                int i;
                for (i = 0; i < 2; i++)
                    l_1812[i] = (void*)0;
                (*l_1582) = l_1810;
                g_1417 = (void*)0;
                (*l_1811) = &g_320;
            }
            else
            { 
                int32_t **l_1813 = &g_1718[2][1][0];
                (*l_1582) = p_45;
                if (p_43.f0)
                    goto lbl_1814;
lbl_1814:
                (*l_1813) = (p_45 = ((*l_1582) = p_45));
                for (l_1624.f2 = 0; (l_1624.f2 >= (-24)); --l_1624.f2)
                { 
                    uint8_t ****l_1819 = (void*)0;
                    uint8_t *****l_1820[6] = {&l_1731,&l_1731,&l_1731,&l_1731,&l_1731,&l_1731};
                    int i;
                    l_1817 = &g_598[2];
                    l_1818 = ((*l_1817) = p_43.f0);
                    g_1821 = l_1819;
                    (*l_1813) = &g_598[1];
                }
                if (g_154)
                    goto lbl_1823;
                for (g_612 = (-17); (g_612 == 50); g_612 = safe_add_func_int32_t_s_s(g_612, 5))
                { 
                    const uint32_t l_1826 = 7UL;
                    int32_t l_1827 = 0x060E906BL;
                    l_1827 |= l_1826;
                    if (l_1828)
                        continue;
                    (*l_1582) = &l_1827;
                    l_1818 = (p_44 > ((***g_1171) || ((void*)0 == &g_1822)));
                    return p_43.f0;
                }
            }
            l_1605[1][2] &= p_44;
            l_1834[0][3]++;
            if ((safe_add_func_int32_t_s_s(((safe_unary_minus_func_int16_t_s(((*l_1697) = g_286[0]))) && (safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s((*l_1581), ((*l_1581) | (l_1832 = ((*l_1850) = ((((((**g_343)--) > (((**g_1250) , ((p_45 != l_1850) > ((****l_1673) = ((p_43.f1 >= (*l_1850)) > (*l_1581))))) <= 8L)) , p_43) , (void*)0) != (void*)0)))))), (-6L))), 0xDAL)), (**g_846)))), 0xCBF43B36L)))
            { 
                struct S0 *l_1854 = (void*)0;
                struct S0 **l_1855 = (void*)0;
                struct S0 **l_1856 = &l_1854;
                (*l_1850) = (-5L);
                --l_1851;
                (*l_1856) = l_1854;
            }
            else
            { 
                return (**g_343);
            }
        }
        else
        { 
            struct S0 **l_1857[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            struct S0 **l_1858 = &g_1251;
            int i;
            (*l_1858) = (*g_1250);
        }
        l_1863++;
        for (g_46.f0 = 0; (g_46.f0 != 54); g_46.f0 = safe_add_func_int64_t_s_s(g_46.f0, 2))
        { 
            const uint32_t l_1868 = 4294967288UL;
            uint8_t **l_1879 = &g_1033[1];
            uint64_t ***l_1880 = &l_1653;
            int32_t l_1891[3];
            int32_t l_1892 = 0L;
            int i;
            for (i = 0; i < 3; i++)
                l_1891[i] = 0xCCC7BDB1L;
            if (l_1868)
                break;
            for (l_1624.f0 = 0; (l_1624.f0 == 39); l_1624.f0 = safe_add_func_int32_t_s_s(l_1624.f0, 7))
            { 
                int16_t l_1878 = 0xEE68L;
                l_1878 ^= (((**g_468) == p_43.f1) || (l_1871 , ((*l_1581) ^ ((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(((*l_1697) ^= 0xD4A2L), 7)), (*g_344))) <= (safe_lshift_func_uint8_t_u_u(0xCAL, 6))))));
            }
            l_1605[0][2] = ((l_1879 = (void*)0) != ((*l_1672) = (**l_1731)));
            if (p_44)
                break;
            l_1892 ^= (l_1891[2] = (((*l_1673) = l_1880) != (((-1L) != (safe_add_func_uint32_t_u_u((((safe_mul_func_int8_t_s_s(((((((l_1868 <= ((++p_44) == ((3L ^ ((((p_43.f0 , func_52((*g_468), (safe_div_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((4UL ^ l_1868), p_43.f0)), g_46.f0)))) == (void*)0) < p_43.f1) > l_1868)) , 0x2BL))) == l_1868) || 255UL) , &l_1731) == &l_1671) , 1L), (**g_468))) > p_43.f0) == g_746), g_46.f1))) , l_1880)));
        }
    }
    else
    { 
        (*l_1582) = (void*)0;
        return p_43.f1;
    }
    (*l_1896) ^= ((l_1667 != ((*g_1251) , ((l_1895 = ((((p_44 &= 9UL) >= p_43.f1) >= (((*g_469) = (((((safe_lshift_func_uint8_t_u_u(((*l_1581) > (((l_1605[0][3] = (((*g_344) , &g_1481) == &g_1481)) < p_43.f1) | g_261)), 3)) <= p_43.f1) || p_43.f0) == p_43.f1) >= 4294967295UL)) || 1L)) >= 0UL)) , l_1667))) || 65527UL);
    for (g_1400 = 0; (g_1400 > 57); g_1400 = safe_add_func_int32_t_s_s(g_1400, 2))
    { 
        int16_t l_1899 = 0x7D7FL;
        int16_t l_1900 = 0L;
        int32_t l_1901 = (-4L);
        int32_t *l_1902 = &g_259;
        int32_t *l_1903 = &g_284;
        int32_t *l_1904 = (void*)0;
        int32_t *l_1905 = &g_598[1];
        int32_t *l_1906 = &g_258;
        int32_t l_1907 = (-1L);
        int32_t *l_1908[7] = {&g_350,&g_350,&g_350,&g_350,&g_350,&g_350,&g_350};
        uint64_t l_1909 = 18446744073709551615UL;
        int32_t **l_1912 = &l_1908[5];
        int i;
        --l_1909;
        (*l_1912) = ((*l_1582) = &l_1901);
    }
    return p_43.f0;
}



static int32_t * func_47(int32_t * p_48, int8_t * p_49, int8_t * p_50, int64_t  p_51)
{ 
    int32_t l_1502[4] = {1L,1L,1L,1L};
    uint32_t l_1508 = 0xE8B3DCC4L;
    struct S0 l_1509 = {4UL,0x19F79700L,0x384E6891A674CD40LL};
    union U1 **l_1513[4][1][3] = {{{&g_1417,(void*)0,&g_1417}},{{&g_1417,&g_1417,(void*)0}},{{&g_1417,(void*)0,(void*)0}},{{(void*)0,&g_1417,&g_1417}}};
    uint8_t ***l_1514 = (void*)0;
    uint8_t ***l_1515 = &g_1255;
    uint64_t ****l_1554[1];
    uint64_t *****l_1553 = &l_1554[0];
    int32_t *l_1579 = &g_485;
    int32_t **l_1578 = &l_1579;
    int32_t *** const l_1577[3][5][2] = {{{&l_1578,&l_1578},{&l_1578,&l_1578},{&l_1578,&l_1578},{&l_1578,&l_1578},{&l_1578,&l_1578}},{{&l_1578,&l_1578},{&l_1578,&l_1578},{(void*)0,&l_1578},{&l_1578,&l_1578},{(void*)0,&l_1578}},{{&l_1578,&l_1578},{(void*)0,&l_1578},{&l_1578,&l_1578},{&l_1578,&l_1578},{&l_1578,&l_1578}}};
    int16_t l_1580 = 0x7F75L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1554[i] = (void*)0;
    for (g_1400 = (-23); (g_1400 <= 36); ++g_1400)
    { 
        struct S0 **l_1488 = (void*)0;
        struct S0 **l_1489 = &g_1251;
        uint64_t *l_1500 = &g_60[3][4];
        int32_t l_1501[1][6][3] = {{{0xC9C7A294L,(-1L),0xC9C7A294L},{0xA3D57FB1L,(-1L),1L},{0xA3D57FB1L,0xA3D57FB1L,(-1L)},{0xC9C7A294L,(-1L),(-1L)},{(-1L),(-1L),1L},{0xC9C7A294L,(-1L),0xC9C7A294L}}};
        int32_t *l_1510 = (void*)0;
        int32_t *l_1511 = &g_485;
        const int32_t l_1512 = (-1L);
        int i, j, k;
        (*l_1489) = (*g_1250);
        (*p_48) = (((safe_rshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((*g_1251) , (safe_mod_func_int32_t_s_s((safe_mod_func_int8_t_s_s((l_1501[0][0][0] |= (safe_mul_func_uint64_t_u_u(g_485, ((*l_1500) = (0xFEL && 0x00L))))), l_1502[2])), (~(safe_lshift_func_int8_t_s_s(((l_1502[2] == (l_1508 <= p_51)) >= 0x7304L), 0)))))), p_51)), 2)) & p_51) != p_51);
        l_1509 = (*g_1251);
        (*p_48) = ((((((((*l_1511) = (g_259 == (0L <= (l_1509.f2 , l_1501[0][3][1])))) , l_1501[0][0][0]) >= l_1512) , l_1513[2][0][0]) == l_1513[2][0][0]) && p_51) , (*p_48));
    }
    (*l_1515) = &g_185;
    for (l_1509.f0 = (-15); (l_1509.f0 < 55); l_1509.f0 = safe_add_func_uint16_t_u_u(l_1509.f0, 9))
    { 
        int8_t l_1530 = 0xFDL;
        int32_t l_1534 = 1L;
        int32_t l_1536 = (-7L);
        int32_t l_1539 = 9L;
        int32_t l_1540 = 0x43538056L;
        int32_t l_1541 = 6L;
        int32_t l_1542 = 0xF9506C5CL;
        uint32_t l_1546[1][6][3] = {{{4294967291UL,0x0E4F2FACL,0x0E4F2FACL},{0x812684BEL,4294967295UL,4294967295UL},{4294967291UL,0x0E4F2FACL,0x0E4F2FACL},{0x812684BEL,4294967295UL,4294967295UL},{4294967291UL,0x0E4F2FACL,0x0E4F2FACL},{0x812684BEL,4294967295UL,4294967295UL}}};
        int32_t l_1559 = 0L;
        int32_t l_1560[3];
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1560[i] = 1L;
        for (g_1456.f0 = 0; (g_1456.f0 <= 54); ++g_1456.f0)
        { 
            (*p_48) ^= (p_51 | 0x088BL);
        }
        for (g_259 = 0; (g_259 <= 1); g_259 += 1)
        { 
            int i;
            if (l_1502[(g_259 + 2)])
                break;
        }
        for (g_154 = 0; (g_154 == 48); ++g_154)
        { 
            int32_t l_1533 = 0x8CBB4C6DL;
            int32_t l_1535 = 1L;
            int32_t l_1537[3];
            int32_t *l_1567 = &g_285[5][0];
            int32_t **l_1566 = &l_1567;
            int32_t ***l_1565 = &l_1566;
            int i;
            for (i = 0; i < 3; i++)
                l_1537[i] = 0xB49BA759L;
            for (g_112.f0 = (-24); (g_112.f0 > 28); g_112.f0 = safe_add_func_uint16_t_u_u(g_112.f0, 6))
            { 
                union U1 *l_1524 = &g_145;
                int32_t l_1531 = 1L;
                int32_t l_1532[3];
                int64_t l_1538 = 4L;
                uint32_t l_1543 = 0xF47B4DB3L;
                int32_t *l_1547 = &l_1502[2];
                int i;
                for (i = 0; i < 3; i++)
                    l_1532[i] = (-6L);
                for (g_612 = 0; (g_612 <= 5); g_612 += 1)
                { 
                    int32_t l_1525 = 0x1DAD69B9L;
                    int32_t *l_1526 = &l_1502[0];
                    int32_t *l_1527 = &g_145.f1;
                    int32_t *l_1528 = &g_258;
                    int32_t *l_1529[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1529[i] = (void*)0;
                    l_1524 = (void*)0;
                    --l_1543;
                    if (l_1546[0][0][2])
                        break;
                    if (l_1543)
                        break;
                    if ((*p_48))
                        break;
                }
                return p_48;
            }
            l_1537[1] = l_1535;
            for (g_597 = 0; (g_597 <= 3); g_597 += 1)
            { 
                for (g_511 = 0; (g_511 <= 3); g_511 += 1)
                { 
                    uint64_t *l_1552 = (void*)0;
                    uint64_t **l_1551 = &l_1552;
                    uint64_t ***l_1550 = &l_1551;
                    uint64_t ****l_1549 = &l_1550;
                    uint64_t *****l_1548[2][6] = {{&l_1549,&l_1549,&l_1549,&l_1549,&l_1549,&l_1549},{&l_1549,&l_1549,&l_1549,&l_1549,&l_1549,&l_1549}};
                    int32_t l_1555 = 0L;
                    int i, j;
                    l_1553 = l_1548[1][3];
                    (*p_48) = l_1555;
                    l_1537[0] |= ((-1L) != 1L);
                }
            }
            for (g_977 = 0; (g_977 != 25); g_977 = safe_add_func_uint64_t_u_u(g_977, 5))
            { 
                int32_t *l_1558[7][4][3] = {{{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0},{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0}},{{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0},{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0}},{{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0},{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0}},{{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0},{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0}},{{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0},{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0}},{{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0},{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0}},{{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0},{&l_1534,&g_258,&g_258},{(void*)0,(void*)0,(void*)0}}};
                uint16_t l_1561[4][5] = {{3UL,65532UL,65532UL,3UL,65532UL},{0xCE45L,0xCE45L,0xAC7FL,0xCE45L,0xCE45L},{65532UL,3UL,65532UL,65532UL,3UL},{0xCE45L,0x3735L,0x3735L,0xCE45L,0x3735L}};
                int32_t **l_1564 = &g_1119[2];
                int i, j, k;
                ++l_1561[2][0];
                (*l_1564) = &l_1502[2];
                if (l_1535)
                    continue;
                p_48 = p_48;
                (*l_1564) = (*l_1564);
            }
            (*l_1565) = (void*)0;
        }
        for (g_1456.f1 = 0; (g_1456.f1 >= 2); g_1456.f1++)
        { 
            int32_t *l_1576 = (void*)0;
            int32_t ** const l_1575[3] = {&l_1576,&l_1576,&l_1576};
            int32_t ** const *l_1574[2][3] = {{&l_1575[2],&l_1575[2],&l_1575[2]},{&l_1575[2],&l_1575[2],&l_1575[2]}};
            int32_t ** const **l_1573 = &l_1574[1][2];
            int i, j;
            (*p_48) = (safe_add_func_int32_t_s_s(0xB98D53C7L, (((((((safe_unary_minus_func_int64_t_s(l_1534)) && ((**g_846) >= (l_1541 || (((*l_1573) = (void*)0) == l_1577[2][3][1])))) != ((**g_1250) , (*g_469))) || 0x7435L) | p_51) || l_1580) | 0xF3AEL)));
            if ((*p_48))
                continue;
        }
    }
    return p_48;
}



static int32_t * func_52(int8_t * p_53, int32_t  p_54)
{ 
    struct S0 l_1459 = {0xCA4C1879L,0x3E639C96L,0xCD9067B5A913C479LL};
    int32_t *l_1485 = &g_258;
    for (g_508 = (-16); (g_508 <= (-12)); g_508 = safe_add_func_int8_t_s_s(g_508, 1))
    { 
        uint64_t l_1476 = 0UL;
        union U1 **l_1480 = &g_1417;
        union U1 ***l_1479 = &l_1480;
        uint64_t * volatile * volatile **l_1484[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1484[i] = &g_1481;
        for (g_977 = 0; (g_977 != 36); g_977++)
        { 
            uint16_t **l_1471[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1471[i] = &g_344;
            for (g_1400 = 11; (g_1400 != 53); ++g_1400)
            { 
                uint64_t l_1472 = 18446744073709551615UL;
                for (g_112.f0 = 2; (g_112.f0 <= 6); g_112.f0 += 1)
                { 
                    struct S0 *l_1455 = &g_1456;
                    int32_t *l_1458 = &g_259;
                    (*l_1455) = (**g_1250);
                    (*l_1458) = (!p_54);
                    (*l_1455) = l_1459;
                }
                for (g_484 = 5; (g_484 >= 0); g_484 -= 1)
                { 
                    int32_t *l_1473 = &g_145.f1;
                    int32_t *l_1474 = (void*)0;
                    int32_t *l_1475 = &g_259;
                    l_1476 |= (((*l_1475) ^= (safe_add_func_int64_t_s_s(((~(safe_div_func_int32_t_s_s((safe_div_func_uint16_t_u_u((p_54 | p_54), (safe_rshift_func_int16_t_s_s((18446744073709551609UL & (0x5C04L < (((((void*)0 != l_1471[0]) != ((**g_343) = (p_54 > l_1472))) , (*g_344)) , g_417[3][2]))), g_262)))), 0xDA80DA1FL))) , 0L), p_54))) == p_54);
                    if (l_1476)
                        continue;
                }
            }
            for (g_262 = 0; (g_262 <= 17); ++g_262)
            { 
                for (l_1476 = 0; (l_1476 <= 5); l_1476 += 1)
                { 
                    return &g_258;
                }
            }
        }
        (*l_1479) = &g_1417;
        g_1481 = g_1481;
    }
    return l_1485;
}



static int8_t * func_55(uint64_t  p_56)
{ 
    int8_t *l_65 = &g_66;
    const union U1 l_69 = {0};
    uint64_t *l_75 = (void*)0;
    uint64_t **l_74 = &l_75;
    int32_t l_79 = (-1L);
    uint8_t *l_80[5][4][6] = {{{&g_81,&g_81,&g_81,&g_81,&g_81,&g_81},{&g_81,&g_81,&g_81,&g_81,&g_81,&g_81},{&g_81,&g_81,&g_81,&g_81,&g_81,&g_81},{&g_81,(void*)0,(void*)0,&g_81,&g_81,&g_81}},{{&g_81,(void*)0,&g_81,&g_81,(void*)0,&g_81},{&g_81,&g_81,&g_81,&g_81,(void*)0,&g_81},{&g_81,(void*)0,&g_81,&g_81,&g_81,&g_81},{&g_81,(void*)0,&g_81,(void*)0,&g_81,(void*)0}},{{&g_81,&g_81,(void*)0,&g_81,&g_81,&g_81},{&g_81,&g_81,&g_81,&g_81,&g_81,&g_81},{&g_81,&g_81,(void*)0,&g_81,&g_81,&g_81},{&g_81,&g_81,&g_81,&g_81,&g_81,&g_81}},{{&g_81,&g_81,&g_81,&g_81,&g_81,&g_81},{&g_81,&g_81,&g_81,&g_81,&g_81,&g_81},{&g_81,&g_81,&g_81,&g_81,&g_81,&g_81},{&g_81,&g_81,&g_81,&g_81,&g_81,&g_81}},{{&g_81,(void*)0,&g_81,&g_81,&g_81,&g_81},{&g_81,&g_81,&g_81,&g_81,&g_81,(void*)0},{&g_81,&g_81,&g_81,&g_81,&g_81,&g_81},{&g_81,(void*)0,&g_81,&g_81,&g_81,&g_81}}};
    int32_t l_82[3];
    int32_t l_108 = 0xE285A49BL;
    const int32_t * const l_292 = (void*)0;
    int32_t * const *l_345 = (void*)0;
    const struct S0 l_363[6][2] = {{{0x72F55523L,1UL,-1L},{0x72F55523L,1UL,-1L}},{{0x72F55523L,1UL,-1L},{0x5C6CC39CL,2UL,0x221912F0F49DFCFBLL}},{{18446744073709551612UL,0x8D75C585L,0L},{0xF1B3D6E3L,1UL,0x7F92BECF892AC792LL}},{{0x5C6CC39CL,2UL,0x221912F0F49DFCFBLL},{0xF1B3D6E3L,1UL,0x7F92BECF892AC792LL}},{{18446744073709551612UL,0x8D75C585L,0L},{0x5C6CC39CL,2UL,0x221912F0F49DFCFBLL}},{{0x72F55523L,1UL,-1L},{0x72F55523L,1UL,-1L}}};
    uint8_t l_420 = 246UL;
    uint8_t l_448 = 1UL;
    int32_t l_473 = 3L;
    uint64_t l_564 = 0x838E247480E45A62LL;
    int8_t l_565 = 1L;
    int16_t *l_588 = &g_507;
    int16_t l_606 = 0x985DL;
    int16_t l_635 = (-1L);
    struct S0 l_678[2][5] = {{{0xAA17853FL,0x5F047806L,0xF4DAD03EC6AE309CLL},{0xAA17853FL,0x5F047806L,0xF4DAD03EC6AE309CLL},{18446744073709551607UL,0x4AFFEE3AL,2L},{0xAA17853FL,0x5F047806L,0xF4DAD03EC6AE309CLL},{0xAA17853FL,0x5F047806L,0xF4DAD03EC6AE309CLL}},{{0x401F76B1L,0xA4E367F7L,0x973FE1FB8854B269LL},{0xAA17853FL,0x5F047806L,0xF4DAD03EC6AE309CLL},{0x401F76B1L,0xA4E367F7L,0x973FE1FB8854B269LL},{0x401F76B1L,0xA4E367F7L,0x973FE1FB8854B269LL},{0xAA17853FL,0x5F047806L,0xF4DAD03EC6AE309CLL}}};
    int32_t l_727 = (-1L);
    int32_t l_728 = 0x80FD6031L;
    int64_t l_730 = 0xB6B0081B6C9D0AB9LL;
    int32_t *l_748 = &g_259;
    int16_t l_764 = 0L;
    uint8_t l_772 = 255UL;
    int8_t *l_785 = &g_510[2];
    uint32_t l_806 = 1UL;
    int32_t l_843[3];
    int8_t *l_925 = &g_510[3];
    int16_t l_954 = (-5L);
    int32_t l_970 = 0xD3E569EEL;
    int64_t * const *l_1023 = (void*)0;
    int64_t * const **l_1022 = &l_1023;
    int8_t l_1083[3][4][1];
    union U1 *l_1092 = &g_145;
    union U1 **l_1091 = &l_1092;
    int64_t ***l_1168 = (void*)0;
    int64_t ****l_1167 = &l_1168;
    int64_t *****l_1166 = &l_1167;
    int8_t l_1195 = 0xA8L;
    int32_t l_1198 = (-1L);
    volatile int32_t *l_1281 = (void*)0;
    uint32_t l_1301[2];
    int16_t l_1307 = 0L;
    int8_t l_1369[2];
    int16_t l_1372 = 0xD4CAL;
    int32_t l_1373 = (-5L);
    uint16_t l_1374 = 0x5172L;
    int32_t *l_1390 = &l_82[0];
    uint32_t l_1427[3];
    int8_t *l_1448 = &g_508;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_82[i] = (-3L);
    for (i = 0; i < 3; i++)
        l_843[i] = 9L;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
                l_1083[i][j][k] = 0xBCL;
        }
    }
    for (i = 0; i < 2; i++)
        l_1301[i] = 1UL;
    for (i = 0; i < 2; i++)
        l_1369[i] = 0xFCL;
    for (i = 0; i < 3; i++)
        l_1427[i] = 0x10BECBA2L;
    return l_1448;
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
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_46.f0, "g_46.f0", print_hash_value);
    transparent_crc(g_46.f1, "g_46.f1", print_hash_value);
    transparent_crc(g_46.f2, "g_46.f2", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_58[i][j][k], "g_58[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_60[i][j], "g_60[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_112.f0, "g_112.f0", print_hash_value);
    transparent_crc(g_112.f1, "g_112.f1", print_hash_value);
    transparent_crc(g_112.f2, "g_112.f2", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_191[i], "g_191[i]", print_hash_value);

    }
    transparent_crc(g_258, "g_258", print_hash_value);
    transparent_crc(g_259, "g_259", print_hash_value);
    transparent_crc(g_261, "g_261", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_269, "g_269", print_hash_value);
    transparent_crc(g_284, "g_284", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_285[i][j], "g_285[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_286[i], "g_286[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_322[i], "g_322[i]", print_hash_value);

    }
    transparent_crc(g_350, "g_350", print_hash_value);
    transparent_crc(g_395, "g_395", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_417[i][j], "g_417[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_477[i][j][k], "g_477[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_484, "g_484", print_hash_value);
    transparent_crc(g_485, "g_485", print_hash_value);
    transparent_crc(g_486, "g_486", print_hash_value);
    transparent_crc(g_507, "g_507", print_hash_value);
    transparent_crc(g_508, "g_508", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_510[i], "g_510[i]", print_hash_value);

    }
    transparent_crc(g_511, "g_511", print_hash_value);
    transparent_crc(g_597, "g_597", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_598[i], "g_598[i]", print_hash_value);

    }
    transparent_crc(g_612, "g_612", print_hash_value);
    transparent_crc(g_732, "g_732", print_hash_value);
    transparent_crc(g_746, "g_746", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_914[i][j], "g_914[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_971, "g_971", print_hash_value);
    transparent_crc(g_977, "g_977", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1280[i][j][k], "g_1280[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1400, "g_1400", print_hash_value);
    transparent_crc(g_1456.f0, "g_1456.f0", print_hash_value);
    transparent_crc(g_1456.f1, "g_1456.f1", print_hash_value);
    transparent_crc(g_1456.f2, "g_1456.f2", print_hash_value);
    transparent_crc(g_1725, "g_1725", print_hash_value);
    transparent_crc(g_1861, "g_1861", print_hash_value);
    transparent_crc(g_1862, "g_1862", print_hash_value);
    transparent_crc(g_1953, "g_1953", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_2012[i][j][k], "g_2012[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
