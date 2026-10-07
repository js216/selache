// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_54849526.c --- cctest case csmith_54849526 (csmith seed 1417975078)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdfcd3440 */
/* @exp_ticks 0xa8a1 */
/* @sim_err 21377 */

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

// Options:   -s 1417975078 -o /tmp/csmith_gen_bp59kuii/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   const int32_t  f1;
   uint16_t  f2;
   volatile uint32_t  f3;
};
#pragma pack(pop)

struct S1 {
   volatile int8_t  f0;
   volatile int32_t  f1;
   volatile uint32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const uint32_t  f0;
   uint8_t  f1;
   int8_t  f2;
};
#pragma pack(pop)

struct S3 {
   const uint16_t  f0;
   int32_t  f1;
   const volatile int32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   struct S2  f0;
   struct S0  f1;
   const volatile int32_t  f2;
   uint16_t  f3;
   const uint16_t  f4;
   volatile uint32_t  f5;
   uint32_t  f6;
   volatile uint16_t  f7;
};
#pragma pack(pop)


static int32_t g_2 = 0x08872FA4L;
static volatile int32_t g_7 = 0L;
static volatile int32_t g_8 = 0x9A733E34L;
static volatile int32_t g_9 = 0xB5C6F8B8L;
static volatile int32_t g_10 = 0x05B0BB8BL;
static volatile int32_t g_11[4] = {(-1L),(-1L),(-1L),(-1L)};
static int32_t g_12 = 0xA592C6EEL;
static uint8_t g_51 = 0x30L;
static int32_t g_58[2][2] = {{0x9ABC19ACL,0x9ABC19ACL},{0x9ABC19ACL,0x9ABC19ACL}};
static int16_t g_64 = 0xC155L;
static uint32_t g_68 = 0x5AA7F794L;
static uint32_t g_76 = 4294967294UL;
static int64_t g_93 = (-2L);
static int8_t g_98 = (-2L);
static int64_t g_100 = 0xC76B58F18CA9A6AELL;
static int32_t g_103 = 1L;
static int64_t g_104 = 0x9547896B8AE43225LL;
static uint64_t g_105 = 1UL;
static struct S2 g_108[3] = {{1UL,0x61L,0L},{1UL,0x61L,0L},{1UL,0x61L,0L}};
static int8_t *g_121[5][7] = {{(void*)0,&g_98,(void*)0,&g_98,(void*)0,(void*)0,&g_98},{&g_108[1].f2,&g_98,&g_108[1].f2,&g_98,&g_98,&g_108[1].f2,&g_98},{&g_98,&g_98,(void*)0,(void*)0,&g_98,&g_98,&g_98},{&g_108[1].f2,&g_98,&g_98,&g_108[1].f2,&g_98,&g_108[1].f2,&g_98},{(void*)0,(void*)0,&g_98,(void*)0,&g_98,(void*)0,(void*)0}};
static int32_t * volatile g_133 = (void*)0;
static int64_t *g_161[3][1] = {{&g_100},{&g_100},{&g_100}};
static struct S0 g_170 = {-1L,0xF730CBF7L,0x60F0L,4294967295UL};
static int32_t *g_173 = &g_12;
static int32_t ** volatile g_172 = &g_173;
static struct S1 g_179 = {1L,0x15AF14B1L,0x07F5898AL};
static struct S1 *g_178 = &g_179;
static volatile struct S3 g_180 = {0xC4D8L,-1L,0x5A13A27DL};
static const int64_t g_183 = (-7L);
static const int64_t g_185[3] = {0xF0232DB0CE1991DELL,0xF0232DB0CE1991DELL,0xF0232DB0CE1991DELL};
static struct S1 g_223 = {0x3EL,0x742F6B53L,18446744073709551615UL};
static struct S1 ** volatile g_225[2] = {&g_178,&g_178};
static struct S3 g_228 = {0x299FL,0x02AB11CDL,-10L};
static volatile struct S4 g_229[6][3][3] = {{{{{18446744073709551607UL,2UL,7L},{1L,7L,0xCF2BL,0xF99A31C9L},0x298D2E86L,8UL,1UL,0x4D545308L,4294967295UL,0xB01CL},{{1UL,0UL,0xD7L},{0xEAL,1L,6UL,0x68CDDB16L},0xED1AFC2CL,65533UL,65531UL,4294967294UL,4294967293UL,65535UL},{{0x99B072CAL,0xA9L,-1L},{1L,1L,1UL,0x168D3E81L},-4L,0x2E36L,0x1172L,1UL,0x86E45068L,0x4A97L}},{{{18446744073709551615UL,0UL,0x7AL},{0x22L,0x168FF3D6L,65535UL,0UL},6L,0x8074L,3UL,4UL,0xAE5B8610L,65533UL},{{18446744073709551615UL,0UL,0x7AL},{0x22L,0x168FF3D6L,65535UL,0UL},6L,0x8074L,3UL,4UL,0xAE5B8610L,65533UL},{{1UL,0UL,0xD7L},{0xEAL,1L,6UL,0x68CDDB16L},0xED1AFC2CL,65533UL,65531UL,4294967294UL,4294967293UL,65535UL}},{{{1UL,5UL,0L},{0x53L,1L,65535UL,1UL},-1L,0UL,65535UL,2UL,0x286839DCL,65529UL},{{18446744073709551610UL,0xD0L,0x44L},{0x69L,0x4E368787L,7UL,0xF54D6FE3L},-5L,65535UL,0x0275L,0UL,5UL,0x9F7BL},{{0x57C80C08L,247UL,0x3EL},{0xDEL,0xE2E7B58EL,65531UL,4294967291UL},0x656D3FD8L,8UL,0x020DL,0xC6C70B23L,6UL,0x2F31L}}},{{{{1UL,5UL,0L},{0x53L,1L,65535UL,1UL},-1L,0UL,65535UL,2UL,0x286839DCL,65529UL},{{0xBD3AB86DL,0x19L,1L},{-1L,0x34E232B6L,65530UL,4294967291UL},0xC4FA7118L,65526UL,0x272FL,4294967295UL,1UL,0x18CBL},{{18446744073709551607UL,2UL,7L},{1L,7L,0xCF2BL,0xF99A31C9L},0x298D2E86L,8UL,1UL,0x4D545308L,4294967295UL,0xB01CL}},{{{18446744073709551615UL,0UL,0x7AL},{0x22L,0x168FF3D6L,65535UL,0UL},6L,0x8074L,3UL,4UL,0xAE5B8610L,65533UL},{{8UL,0x6FL,0xF4L},{-7L,0xC185641EL,0xC071L,0x42A211DEL},0L,65527UL,0x6789L,4UL,0x05EC3D7BL,0xDD33L},{{18446744073709551610UL,0xD0L,0x44L},{0x69L,0x4E368787L,7UL,0xF54D6FE3L},-5L,65535UL,0x0275L,0UL,5UL,0x9F7BL}},{{{18446744073709551607UL,2UL,7L},{1L,7L,0xCF2BL,0xF99A31C9L},0x298D2E86L,8UL,1UL,0x4D545308L,4294967295UL,0xB01CL},{{1UL,5UL,0L},{0x53L,1L,65535UL,1UL},-1L,0UL,65535UL,2UL,0x286839DCL,65529UL},{{18446744073709551607UL,2UL,7L},{1L,7L,0xCF2BL,0xF99A31C9L},0x298D2E86L,8UL,1UL,0x4D545308L,4294967295UL,0xB01CL}}},{{{{0x12F1D451L,0x8BL,0xF5L},{0x3CL,0x778F2E37L,65528UL,0UL},0xD2F3559AL,65527UL,0x620EL,0UL,0x4123FC93L,0UL},{{0x30140DCDL,0x04L,0L},{3L,0L,0x023DL,0xF76065F3L},6L,65526UL,2UL,0xC94934B1L,0x1C8C3942L,8UL},{{0x57C80C08L,247UL,0x3EL},{0xDEL,0xE2E7B58EL,65531UL,4294967291UL},0x656D3FD8L,8UL,0x020DL,0xC6C70B23L,6UL,0x2F31L}},{{{7UL,251UL,9L},{0xAEL,-6L,0x0400L,0x35B371F4L},0x7C6743E1L,65530UL,0xFC0FL,0x8E1B70F6L,0x2B4994ACL,0x4636L},{{0x30140DCDL,0x04L,0L},{3L,0L,0x023DL,0xF76065F3L},6L,65526UL,2UL,0xC94934B1L,0x1C8C3942L,8UL},{{1UL,0UL,0xD7L},{0xEAL,1L,6UL,0x68CDDB16L},0xED1AFC2CL,65533UL,65531UL,4294967294UL,4294967293UL,65535UL}},{{{8UL,0x6FL,0xF4L},{-7L,0xC185641EL,0xC071L,0x42A211DEL},0L,65527UL,0x6789L,4UL,0x05EC3D7BL,0xDD33L},{{1UL,5UL,0L},{0x53L,1L,65535UL,1UL},-1L,0UL,65535UL,2UL,0x286839DCL,65529UL},{{0x99B072CAL,0xA9L,-1L},{1L,1L,1UL,0x168D3E81L},-4L,0x2E36L,0x1172L,1UL,0x86E45068L,0x4A97L}}},{{{{0x2AB77A99L,0x0CL,0x16L},{0L,0xE7AC14F0L,0x86FBL,4294967286UL},1L,65527UL,7UL,0x12672E03L,0x3499E892L,0x6C94L},{{8UL,0x6FL,0xF4L},{-7L,0xC185641EL,0xC071L,0x42A211DEL},0L,65527UL,0x6789L,4UL,0x05EC3D7BL,0xDD33L},{{8UL,0x6FL,0xF4L},{-7L,0xC185641EL,0xC071L,0x42A211DEL},0L,65527UL,0x6789L,4UL,0x05EC3D7BL,0xDD33L}},{{{8UL,0x6FL,0xF4L},{-7L,0xC185641EL,0xC071L,0x42A211DEL},0L,65527UL,0x6789L,4UL,0x05EC3D7BL,0xDD33L},{{0xBD3AB86DL,0x19L,1L},{-1L,0x34E232B6L,65530UL,4294967291UL},0xC4FA7118L,65526UL,0x272FL,4294967295UL,1UL,0x18CBL},{{18446744073709551615UL,0UL,0x7AL},{0x22L,0x168FF3D6L,65535UL,0UL},6L,0x8074L,3UL,4UL,0xAE5B8610L,65533UL}},{{{7UL,251UL,9L},{0xAEL,-6L,0x0400L,0x35B371F4L},0x7C6743E1L,65530UL,0xFC0FL,0x8E1B70F6L,0x2B4994ACL,0x4636L},{{18446744073709551610UL,0xD0L,0x44L},{0x69L,0x4E368787L,7UL,0xF54D6FE3L},-5L,65535UL,0x0275L,0UL,5UL,0x9F7BL},{{18446744073709551615UL,0UL,0x7AL},{0x22L,0x168FF3D6L,65535UL,0UL},6L,0x8074L,3UL,4UL,0xAE5B8610L,65533UL}}},{{{{0x12F1D451L,0x8BL,0xF5L},{0x3CL,0x778F2E37L,65528UL,0UL},0xD2F3559AL,65527UL,0x620EL,0UL,0x4123FC93L,0UL},{{18446744073709551615UL,0UL,0x7AL},{0x22L,0x168FF3D6L,65535UL,0UL},6L,0x8074L,3UL,4UL,0xAE5B8610L,65533UL},{{8UL,0x6FL,0xF4L},{-7L,0xC185641EL,0xC071L,0x42A211DEL},0L,65527UL,0x6789L,4UL,0x05EC3D7BL,0xDD33L}},{{{18446744073709551607UL,2UL,7L},{1L,7L,0xCF2BL,0xF99A31C9L},0x298D2E86L,8UL,1UL,0x4D545308L,4294967295UL,0xB01CL},{{1UL,0UL,0xD7L},{0xEAL,1L,6UL,0x68CDDB16L},0xED1AFC2CL,65533UL,65531UL,4294967294UL,4294967293UL,65535UL},{{0x99B072CAL,0xA9L,-1L},{1L,1L,1UL,0x168D3E81L},-4L,0x2E36L,0x1172L,1UL,0x86E45068L,0x4A97L}},{{{18446744073709551615UL,0UL,0x7AL},{0x22L,0x168FF3D6L,65535UL,0UL},6L,0x8074L,3UL,4UL,0xAE5B8610L,65533UL},{{18446744073709551615UL,0UL,0x7AL},{0x22L,0x168FF3D6L,65535UL,0UL},6L,0x8074L,3UL,4UL,0xAE5B8610L,65533UL},{{1UL,0UL,0xD7L},{0xEAL,1L,6UL,0x68CDDB16L},0xED1AFC2CL,65533UL,65531UL,4294967294UL,4294967293UL,65535UL}}},{{{{1UL,5UL,0L},{0x53L,1L,65535UL,1UL},-1L,0UL,65535UL,2UL,0x286839DCL,65529UL},{{18446744073709551610UL,0xD0L,0x44L},{0x69L,0x4E368787L,7UL,0xF54D6FE3L},-5L,65535UL,0x0275L,0UL,5UL,0x9F7BL},{{0x57C80C08L,247UL,0x3EL},{0xDEL,0xE2E7B58EL,65531UL,4294967291UL},0x656D3FD8L,8UL,0x020DL,0xC6C70B23L,6UL,0x2F31L}},{{{1UL,5UL,0L},{0x53L,1L,65535UL,1UL},-1L,0UL,65535UL,2UL,0x286839DCL,65529UL},{{0xBD3AB86DL,0x19L,1L},{-1L,0x34E232B6L,65530UL,4294967291UL},0xC4FA7118L,65526UL,0x272FL,4294967295UL,1UL,0x18CBL},{{18446744073709551607UL,2UL,7L},{1L,7L,0xCF2BL,0xF99A31C9L},0x298D2E86L,8UL,1UL,0x4D545308L,4294967295UL,0xB01CL}},{{{18446744073709551615UL,0UL,0x7AL},{0x22L,0x168FF3D6L,65535UL,0UL},6L,0x8074L,3UL,4UL,0xAE5B8610L,65533UL},{{8UL,0x6FL,0xF4L},{-7L,0xC185641EL,0xC071L,0x42A211DEL},0L,65527UL,0x6789L,4UL,0x05EC3D7BL,0xDD33L},{{18446744073709551610UL,0xD0L,0x44L},{0x69L,0x4E368787L,7UL,0xF54D6FE3L},-5L,65535UL,0x0275L,0UL,5UL,0x9F7BL}}}};
static uint8_t * volatile g_236 = &g_108[1].f1;
static uint8_t * volatile *g_235 = &g_236;
static uint16_t *g_255 = &g_170.f2;
static uint16_t * volatile * volatile g_254 = &g_255;
static uint16_t * volatile * volatile * volatile g_256 = &g_254;
static volatile struct S1 g_262[2] = {{0L,0x3B20B721L,1UL},{0L,0x3B20B721L,1UL}};
static volatile struct S0 g_263 = {-1L,0x08006A75L,0x764AL,0x00B6C39EL};
static struct S1 g_305[7][5] = {{{0x6DL,0x5AE62F83L,0x7F430B14L},{0x0BL,1L,18446744073709551610UL},{0x60L,0L,1UL},{0x60L,0L,1UL},{0x0BL,1L,18446744073709551610UL}},{{0xF3L,2L,1UL},{0L,0L,18446744073709551615UL},{-1L,9L,1UL},{0x7DL,-7L,1UL},{0x7DL,-7L,1UL}},{{-9L,0xDC7D8247L,18446744073709551615UL},{0xFCL,-1L,0xCF390D4EL},{-9L,0xDC7D8247L,18446744073709551615UL},{0x60L,0L,1UL},{0x33L,0x7DFDC958L,0x029A2004L}},{{0x63L,2L,0UL},{0xC7L,0L,0UL},{0x7DL,-7L,1UL},{0xC7L,0L,0UL},{0x63L,2L,0UL}},{{-9L,0xDC7D8247L,18446744073709551615UL},{0x6DL,0x5AE62F83L,0x7F430B14L},{0xFCL,-1L,0xCF390D4EL},{0x0BL,1L,18446744073709551610UL},{0xFCL,-1L,0xCF390D4EL}},{{0xF3L,2L,1UL},{0xF3L,2L,1UL},{0x7DL,-7L,1UL},{0x63L,2L,0UL},{0x78L,0x78EF78CEL,18446744073709551615UL}},{{0x6DL,0x5AE62F83L,0x7F430B14L},{-9L,0xDC7D8247L,18446744073709551615UL},{-9L,0xDC7D8247L,18446744073709551615UL},{0x6DL,0x5AE62F83L,0x7F430B14L},{0xFCL,-1L,0xCF390D4EL}}};
static uint16_t * volatile g_312 = &g_170.f2;
static uint16_t ***g_324 = (void*)0;
static struct S1 g_325 = {0x3FL,-7L,0x1F77DC29L};
static int32_t * volatile g_335 = &g_103;
static volatile struct S4 g_347[2] = {{{0xFE254EADL,7UL,5L},{0xE2L,0x961B5EECL,0x91C0L,4294967293UL},0x94EC9EB8L,1UL,2UL,0xFE1B883AL,0xF60B7082L,1UL},{{0xFE254EADL,7UL,5L},{0xE2L,0x961B5EECL,0x91C0L,4294967293UL},0x94EC9EB8L,1UL,2UL,0xFE1B883AL,0xF60B7082L,1UL}};
static int32_t ** volatile g_360 = &g_173;
static volatile struct S1 g_367 = {-2L,0xA7BCA6CFL,18446744073709551612UL};
static struct S1 g_381 = {0xBAL,0x14A26411L,18446744073709551615UL};
static volatile struct S1 g_382 = {0x92L,0x75AAC8FBL,0xA0D7941CL};
static struct S1 g_402 = {0x65L,-9L,0xDF63DDF1L};
static int32_t ** volatile g_430 = (void*)0;
static uint8_t *g_457 = &g_51;
static struct S1 g_460 = {0xFDL,0L,0x8DAF15B8L};
static struct S1 g_468 = {0x6AL,0x77C4FEF0L,0xBC8DEA38L};
static struct S1 g_470 = {0L,0x04BD5C50L,1UL};
static uint8_t *g_472[2] = {(void*)0,(void*)0};
static volatile struct S1 g_477 = {0x1BL,0x5AD70DF9L,18446744073709551607UL};
static const uint16_t g_506 = 0x06EBL;
static uint16_t ** const *g_508 = (void*)0;
static uint16_t ** const **g_507 = &g_508;
static uint8_t ***g_517 = (void*)0;
static struct S1 g_521[4] = {{0x74L,0x1F02E506L,18446744073709551614UL},{0x74L,0x1F02E506L,18446744073709551614UL},{0x74L,0x1F02E506L,18446744073709551614UL},{0x74L,0x1F02E506L,18446744073709551614UL}};
static const int32_t *g_540 = &g_170.f1;
static const int32_t **g_539 = &g_540;
static uint32_t *g_552 = &g_68;
static struct S4 g_572 = {{0x6242EF76L,0x44L,0xB4L},{0xDDL,0x6711498AL,8UL,4294967289UL},0x94AB8233L,0x34C2L,1UL,1UL,0x4784C0AAL,0xDE27L};
static struct S4 *g_574 = &g_572;
static struct S4 ** volatile g_573 = &g_574;
static int16_t g_579 = 0xF702L;
static volatile int32_t g_580 = (-1L);
static uint8_t g_648[6][7][4] = {{{0UL,0x1CL,0x23L,0x81L},{2UL,246UL,249UL,0x97L},{0UL,0x63L,0x93L,0x2AL},{0UL,0UL,0UL,0UL},{0UL,0x2DL,0x26L,0x1CL},{0x97L,0UL,255UL,0x2DL},{251UL,0xF5L,255UL,0xE4L}},{{0x97L,0x5AL,0x26L,0xD4L},{0UL,1UL,0UL,255UL},{0UL,255UL,0x93L,1UL},{0UL,0x82L,249UL,0x0DL},{2UL,0UL,0x23L,0UL},{0UL,255UL,0UL,251UL},{0x03L,0UL,0xB3L,0xD4L}},{{247UL,0xCFL,255UL,246UL},{0x7DL,0xF5L,0UL,0UL},{0xD4L,1UL,0x7DL,0x1CL},{247UL,0UL,0UL,247UL},{0xB6L,0UL,0UL,255UL},{0x82L,0x1CL,255UL,0x97L},{2UL,0xE4L,1UL,0x97L}},{{0x7DL,0x93L,247UL,0x26L},{0xB6L,255UL,0x03L,0UL},{0xF9L,249UL,0xFDL,0x93L},{0xEFL,0xB6L,0x26L,249UL},{0UL,0x81L,0xD4L,0x23L},{255UL,0xBAL,0xFDL,0UL},{0x1AL,0xF9L,0xF9L,0xB3L}},{{0xB6L,0UL,0x82L,255UL},{255UL,0UL,0x1AL,0UL},{9UL,251UL,0x7DL,0x7DL},{251UL,0UL,1UL,0UL},{0x63L,0x1AL,249UL,0UL},{0xFAL,0xE4L,7UL,255UL},{0UL,0x81L,255UL,1UL}},{{0UL,0xF9L,7UL,0x93L},{0xFAL,1UL,249UL,0xFAL},{0x63L,255UL,1UL,0x7DL},{251UL,3UL,0x7DL,255UL},{9UL,0x23L,0x1AL,0xEFL},{255UL,0x93L,0x82L,0x7DL},{0xB6L,0x7DL,0xF9L,0UL}}};
static volatile struct S4 g_656 = {{0x27685036L,0xDBL,-7L},{0xACL,-7L,0x20B9L,0x2C99FDCCL},-1L,65532UL,0x40CCL,0x57C9D7B1L,4294967291UL,9UL};
static int8_t g_670 = (-6L);
static int32_t g_672[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
static const struct S0 *g_687 = &g_572.f1;
static const struct S0 ** volatile g_686 = &g_687;
static uint64_t g_701 = 0x47AFD68E522BF649LL;
static volatile struct S3 g_730[3][1][6] = {{{{1UL,-8L,0L},{0x4194L,0xE9F5BF49L,0x9F4CF23DL},{1UL,-8L,0L},{1UL,-8L,0L},{0x4194L,0xE9F5BF49L,0x9F4CF23DL},{1UL,-8L,0L}}},{{{1UL,-8L,0L},{0x4194L,0xE9F5BF49L,0x9F4CF23DL},{1UL,-8L,0L},{1UL,-8L,0L},{0x4194L,0xE9F5BF49L,0x9F4CF23DL},{1UL,-8L,0L}}},{{{1UL,-8L,0L},{0x4194L,0xE9F5BF49L,0x9F4CF23DL},{1UL,-8L,0L},{1UL,-8L,0L},{0x4194L,0xE9F5BF49L,0x9F4CF23DL},{1UL,-8L,0L}}}};
static struct S1 g_742 = {0x4FL,0L,0x7E8F25EBL};
static uint8_t g_794 = 0x20L;
static uint32_t g_796[5][4][5] = {{{6UL,0UL,18446744073709551615UL,0UL,1UL},{1UL,0x18F20CD1L,1UL,0x98660DEFL,0x98660DEFL},{18446744073709551611UL,6UL,18446744073709551611UL,0x6DCCAEF8L,1UL},{0x18F20CD1L,18446744073709551614UL,0UL,18446744073709551615UL,0UL}},{{1UL,1UL,0UL,18446744073709551610UL,0x16A763EEL},{18446744073709551615UL,0x98660DEFL,0UL,0UL,0UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551611UL,0x7A993929L,0UL},{0xCE0AE994L,0x3B8CFD7EL,1UL,0x3C20BA3AL,0UL}},{{18446744073709551615UL,1UL,18446744073709551615UL,0x32277FFBL,5UL},{1UL,0x3B8CFD7EL,1UL,1UL,0x3B8CFD7EL},{0x16A763EEL,18446744073709551615UL,18446744073709551610UL,1UL,0x1620401BL},{0x3DD0333CL,0x98660DEFL,18446744073709551608UL,1UL,0x3C20BA3AL}},{{0x7A993929L,1UL,5UL,1UL,0x6DCCAEF8L},{0x3DD0333CL,18446744073709551614UL,0xCE0AE994L,18446744073709551614UL,0x3DD0333CL},{0x16A763EEL,6UL,0x6DCCAEF8L,5UL,18446744073709551615UL},{1UL,0x18F20CD1L,0UL,0xEC3339A4L,18446744073709551615UL}},{{18446744073709551615UL,0UL,6UL,1UL,18446744073709551615UL},{0x18F20CD1L,18446744073709551615UL,18446744073709551615UL,0x18F20CD1L,18446744073709551614UL},{18446744073709551615UL,18446744073709551615UL,0x6DCCAEF8L,0UL,18446744073709551611UL},{1UL,18446744073709551614UL,18446744073709551615UL,0x3DD0333CL,18446744073709551608UL}}};



static int32_t  func_1(void);
static int32_t * func_17(int32_t * const  p_18);
static uint8_t  func_25(int32_t * p_26, int32_t  p_27, int32_t * p_28, uint32_t  p_29, int32_t * const  p_30);
static int32_t * func_31(int8_t  p_32, int32_t * p_33, int32_t * p_34, int32_t * p_35);
static int32_t * func_37(int32_t * p_38, int32_t * p_39);
static int32_t * func_40(uint32_t  p_41, int32_t * p_42, int32_t  p_43);
static uint16_t  func_44(const uint8_t  p_45, uint16_t  p_46, int32_t * p_47, struct S2  p_48, int32_t * p_49);
static int32_t * func_52(int32_t * p_53, int32_t  p_54, uint8_t * p_55, uint8_t  p_56);




static int32_t  func_1(void)
{ 
    uint32_t l_787 = 1UL;
lbl_15:
    for (g_2 = (-21); (g_2 > (-19)); g_2 = safe_add_func_uint16_t_u_u(g_2, 3))
    { 
        return g_2;
    }
    for (g_2 = 0; (g_2 <= 27); g_2 = safe_add_func_int64_t_s_s(g_2, 9))
    { 
        const uint64_t l_16 = 0x06C0E2632C5B641BLL;
        int32_t * const l_19 = &g_12;
        for (g_12 = (-21); (g_12 >= (-16)); ++g_12)
        { 
            int32_t **l_776 = &g_173;
            int32_t *l_778 = &g_672[1];
            int32_t **l_777 = &l_778;
            uint32_t *l_795 = &g_796[1][2][1];
            if (g_12)
                goto lbl_15;
            (*g_360) = (l_16 , func_17(l_19));
            (*l_777) = ((*l_776) = func_37((*g_172), &g_103));
            (*g_173) = (((safe_sub_func_int8_t_s_s((*l_778), (*l_19))) & ((safe_lshift_func_uint8_t_u_s((safe_add_func_int32_t_s_s(((((safe_lshift_func_int8_t_s_s(l_787, (**l_776))) < ((((*l_795) = (g_794 = (((+(!(safe_mod_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((g_185[2] != 0x5DFFE5F3A12D131DLL), 0)), l_787)))) , 4294967295UL) > l_787))) , (*l_778)) ^ (-1L))) >= (*l_19)) <= 0xEEL), (*l_19))), 6)) , g_223.f0)) != 0x5D47L);
        }
    }
    return (*g_173);
}



static int32_t * func_17(int32_t * const  p_18)
{ 
    int32_t l_36 = 0x6EAB3AE5L;
    uint8_t *l_50 = &g_51;
    int32_t *l_114 = &g_12;
    int32_t *l_570 = &g_228.f1;
    int32_t *l_671[1][1][3];
    struct S4 **l_673 = &g_574;
    int32_t l_692 = 0xA6AFC03CL;
    struct S0 *l_766 = (void*)0;
    struct S0 **l_765 = &l_766;
    struct S0 ***l_764 = &l_765;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
                l_671[i][j][k] = &g_672[1];
        }
    }
    g_672[1] &= (safe_rshift_func_int8_t_s_s(((safe_unary_minus_func_int8_t_s((-2L))) != (safe_mod_func_uint8_t_u_u(func_25(func_31(l_36, func_37(func_40((((func_44(((*l_50) &= g_10), l_36, func_52(&g_2, ((l_50 == (void*)0) != l_36), l_50, g_12), g_108[1], &g_12) || (-2L)) , p_18) != &g_2), l_114, (*l_114)), l_570), &g_12, &l_36), (*l_114), l_114, (*l_570), p_18), g_648[1][3][0]))), (*l_114)));
    (*l_673) = (void*)0;
    for (g_105 = (-10); (g_105 >= 52); g_105++)
    { 
        uint32_t l_676 = 0x1F9D2996L;
        int32_t l_695 = (-1L);
        int32_t l_696[6] = {1L,1L,(-2L),1L,1L,(-2L)};
        uint32_t l_705[6];
        int32_t ***l_771 = (void*)0;
        uint32_t l_775[1];
        int i;
        for (i = 0; i < 6; i++)
            l_705[i] = 3UL;
        for (i = 0; i < 1; i++)
            l_775[i] = 0UL;
    }
    (*l_570) |= (*p_18);
    return (*g_172);
}



static uint8_t  func_25(int32_t * p_26, int32_t  p_27, int32_t * p_28, uint32_t  p_29, int32_t * const  p_30)
{ 
    uint32_t l_611 = 0x54B5C8E5L;
    int32_t *l_620 = &g_228.f1;
    uint32_t l_649 = 0x779115C3L;
    int32_t **l_651[1];
    int16_t *l_660 = &g_64;
    int8_t l_667 = 0x7EL;
    uint16_t l_668 = 0x0CBFL;
    int32_t l_669 = (-1L);
    int i;
    for (i = 0; i < 1; i++)
        l_651[i] = (void*)0;
    for (g_572.f1.f2 = 0; (g_572.f1.f2 > 31); g_572.f1.f2 = safe_add_func_uint16_t_u_u(g_572.f1.f2, 3))
    { 
        int32_t * const l_592 = (void*)0;
        const int32_t l_612 = (-6L);
        int32_t ***l_618 = (void*)0;
        uint16_t ****l_642 = &g_324;
        uint16_t *****l_641 = &l_642;
        for (g_572.f0.f1 = 0; (g_572.f0.f1 <= 4); g_572.f0.f1 += 1)
        { 
            int32_t **l_593 = &g_173;
            int16_t *l_598[2][2];
            uint8_t **l_622[5];
            uint8_t ***l_621 = &l_622[1];
            int32_t l_650 = 0xC3DD3550L;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_598[i][j] = &g_579;
            }
            for (i = 0; i < 5; i++)
                l_622[i] = (void*)0;
            (*l_593) = l_592;
            if ((!((safe_div_func_uint64_t_u_u((((g_64 = (safe_unary_minus_func_int16_t_s(g_325.f1))) , 0xE8E85D83L) , (safe_div_func_uint64_t_u_u((((((*p_26) , &g_517) == (void*)0) != ((safe_div_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(((***g_256) <= (safe_rshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(p_27, 4UL)), p_29)), 0))), p_29)) > l_611), l_612)) || 1L)) && g_382.f0), g_170.f0))), p_27)) ^ 5UL)))
            { 
                int32_t ***l_617 = &l_593;
                uint64_t *l_619 = &g_105;
                (**l_617) = func_37(&p_27, (**l_617));
            }
            else
            { 
                uint8_t ***l_623 = &l_622[1];
                int32_t l_624 = 0L;
                uint16_t *l_645 = &g_572.f3;
                (*l_620) = (l_621 != l_623);
                if (l_624)
                    continue;
                l_650 = (safe_sub_func_int16_t_s_s((g_64 = (safe_lshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u((p_29 <= (safe_sub_func_uint32_t_u_u((l_649 &= (safe_rshift_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((safe_add_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((l_641 != (void*)0), ((*l_645) = (--(***g_256))))), 0x90F3FCE9L)), (safe_div_func_int8_t_s_s(g_648[4][4][0], 0x7FL)))), ((*l_620) = p_27)))), (*p_28)))), g_648[2][6][2])), 6))), p_27));
                if ((*l_620))
                    break;
                for (g_100 = 0; (g_100 <= 4); g_100 += 1)
                { 
                    return (*g_236);
                }
            }
            if ((*l_620))
                break;
        }
    }
    (*g_178) = (*g_178);
    (*g_172) = func_37(l_620, l_620);
    g_670 |= (safe_lshift_func_int16_t_s_u(((*l_660) ^= (safe_div_func_int32_t_s_s((l_669 &= ((((g_656 , (g_229[5][0][0].f0.f2 != (safe_rshift_func_uint16_t_u_u((((g_103 &= ((*l_620) &= (((18446744073709551610UL | (((!p_27) < (l_660 != ((safe_add_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((*g_457), ((safe_lshift_func_int16_t_s_s(p_27, 0)) != p_27))), l_667)) , l_660))) & 65535UL)) , (void*)0) != (void*)0))) != 0x0D7F3BEFL) || l_668), 5)))) != 1UL) == (*p_26)) >= p_29)), (*g_540)))), (*g_255)));
    return (*l_620);
}



static int32_t * func_31(int8_t  p_32, int32_t * p_33, int32_t * p_34, int32_t * p_35)
{ 
    const int16_t l_587 = 0xB559L;
    int32_t *l_589[3][1];
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_589[i][j] = &g_12;
    }
    (*p_35) ^= (*g_335);
    for (g_100 = 25; (g_100 == 17); g_100--)
    { 
        int64_t l_588[5] = {(-2L),(-2L),(-2L),(-2L),(-2L)};
        int i;
        l_588[4] |= (l_587 , ((*p_35) = 0xBFA526BAL));
    }
    return l_589[1][0];
}



static int32_t * func_37(int32_t * p_38, int32_t * p_39)
{ 
    struct S4 *l_571[1][7] = {{&g_572,&g_572,&g_572,&g_572,&g_572,&g_572,&g_572}};
    int32_t l_575 = 6L;
    int32_t l_576 = 0L;
    int32_t *l_577 = &l_575;
    int32_t *l_578[3];
    int16_t l_581 = (-10L);
    uint32_t l_582 = 0x9A7E6A49L;
    int i, j;
    for (i = 0; i < 3; i++)
        l_578[i] = &l_575;
    (*g_573) = l_571[0][0];
    ++l_582;
    return p_39;
}



static int32_t * func_40(uint32_t  p_41, int32_t * p_42, int32_t  p_43)
{ 
    int8_t *l_122 = (void*)0;
    int32_t l_131 = 0x6E32D400L;
    uint32_t l_143 = 18446744073709551615UL;
    int32_t l_145 = (-3L);
    int32_t l_146 = (-1L);
    int64_t *l_171[4][1] = {{&g_104},{&g_104},{&g_104},{&g_104}};
    struct S2 l_200 = {1UL,0xBFL,0x60L};
    int32_t l_210 = 6L;
    int32_t l_212 = 0x4F255190L;
    int32_t l_214 = (-3L);
    uint16_t *l_321[4];
    uint16_t **l_320[5][1][5] = {{{&l_321[3],(void*)0,(void*)0,&l_321[3],(void*)0}},{{&l_321[3],&l_321[3],&l_321[2],&l_321[3],&l_321[3]}},{{(void*)0,&l_321[3],(void*)0,(void*)0,&l_321[3]}},{{&l_321[3],(void*)0,(void*)0,&l_321[3],(void*)0}},{{&l_321[3],&l_321[3],&l_321[2],&l_321[3],&l_321[3]}}};
    uint16_t ***l_319 = &l_320[0][0][1];
    int32_t l_337 = 0x545ED4EAL;
    int32_t l_338 = 0x2369CCC1L;
    int32_t l_339 = 0x7394DDC9L;
    int32_t l_340[4] = {(-1L),(-1L),(-1L),(-1L)};
    int32_t l_341[7] = {1L,1L,1L,1L,1L,1L,1L};
    uint16_t l_343 = 65532UL;
    int64_t l_358 = 0xDC9AF7035A538B88LL;
    int32_t l_443[6] = {(-3L),0x36BF669DL,0x36BF669DL,(-3L),0x36BF669DL,0x36BF669DL};
    struct S1 *l_454 = &g_402;
    int32_t l_473[1][5][5] = {{{0xD99CBC0DL,(-10L),(-10L),0xD99CBC0DL,9L},{0x907B8975L,0xD99CBC0DL,0x5F31F384L,(-1L),2L},{0x907B8975L,0x5F31F384L,9L,0x5F31F384L,0x907B8975L},{0xD99CBC0DL,0x1CFBA0FFL,(-1L),(-1L),(-10L)},{(-1L),0x1CFBA0FFL,0xD99CBC0DL,0xD99CBC0DL,0x1CFBA0FFL}}};
    const uint16_t *l_500 = &g_170.f2;
    const uint16_t **l_499 = &l_500;
    const uint16_t ***l_498 = &l_499;
    const uint16_t *** const *l_497[6] = {&l_498,&l_498,&l_498,&l_498,&l_498,&l_498};
    int32_t **l_541 = &g_173;
    uint16_t ** const ***l_543 = &g_507;
    uint64_t l_557 = 0UL;
    uint32_t l_567[1];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_321[i] = &g_170.f2;
    for (i = 0; i < 1; i++)
        l_567[i] = 1UL;
lbl_361:
    if ((safe_add_func_int64_t_s_s((safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s((((((g_121[4][3] = &g_98) == l_122) || ((safe_add_func_int32_t_s_s(((void*)0 != l_122), (~(safe_rshift_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(((!p_43) <= 0UL), l_131)), 3))))) >= l_131)) | l_131) >= (*p_42)), 0xF7L)), (-1L))), 0x5449CDFC879DA914LL)))
    { 
        int32_t *l_134 = &l_131;
        int32_t *l_135 = (void*)0;
        int32_t *l_136 = &g_103;
        uint64_t *l_144[2];
        const int64_t *l_184 = &g_185[2];
        int8_t *l_191[5][2];
        int32_t l_211 = 0x6E7CF41EL;
        int32_t l_213 = 3L;
        uint8_t * const l_238 = &l_200.f1;
        uint8_t * const *l_237 = &l_238;
        struct S1 **l_280 = (void*)0;
        int i, j;
        for (i = 0; i < 2; i++)
            l_144[i] = (void*)0;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 2; j++)
                l_191[i][j] = &g_98;
        }
        (*l_134) |= (!0L);
    }
    else
    { 
        uint64_t l_332 = 0x48C08D3C934C4DA2LL;
        l_332 = (safe_lshift_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(p_43, (safe_div_func_int16_t_s_s(0xBCFAL, p_43)))), p_43));
    }
    for (l_146 = 0; (l_146 <= 3); l_146 += 1)
    { 
        int32_t *l_336[2][3][4] = {{{&l_212,&g_228.f1,&g_228.f1,&l_212},{&l_212,&g_228.f1,&g_228.f1,&l_212},{&l_212,&g_228.f1,&g_228.f1,&l_212}},{{&l_212,&g_228.f1,&g_228.f1,&l_212},{&l_212,&g_228.f1,&g_228.f1,&l_212},{&l_212,&g_228.f1,&g_228.f1,&l_212}}};
        int32_t l_342 = 8L;
        int i, j, k;
        (*g_335) = (safe_mul_func_uint8_t_u_u((*g_236), p_43));
        ++l_343;
        if ((**g_172))
            break;
        if ((*p_42))
            continue;
        for (g_170.f2 = 0; (g_170.f2 <= 0); g_170.f2 += 1)
        { 
            uint16_t ***l_346 = &l_320[0][0][1];
            uint32_t l_348[6][5] = {{4294967295UL,4294967292UL,0xF1E7513BL,0x912B3F79L,0xF1E7513BL},{0xF1E7513BL,0xF1E7513BL,4294967295UL,0x912B3F79L,4294967295UL},{4294967292UL,4294967295UL,4294967295UL,4294967292UL,0xF1E7513BL},{4294967292UL,0x912B3F79L,1UL,1UL,0x912B3F79L},{0xF1E7513BL,4294967295UL,1UL,4294967295UL,4294967295UL},{4294967295UL,0xF1E7513BL,4294967295UL,1UL,4294967295UL}};
            uint32_t *l_355 = (void*)0;
            uint32_t *l_356 = &g_68;
            int32_t l_357[7] = {8L,8L,8L,8L,8L,8L,8L};
            int32_t l_359[1];
            int i, j;
            for (i = 0; i < 1; i++)
                l_359[i] = 0x98621B4DL;
            l_359[0] |= ((l_346 == (g_347[1] , &g_254)) == ((l_348[5][1] & (safe_div_func_uint32_t_u_u(((*g_255) == ((l_357[5] = (safe_add_func_int64_t_s_s((1UL > ((*l_356) ^= ((l_340[1] = (safe_mul_func_uint16_t_u_u((((g_76 , g_183) ^ l_348[4][1]) , p_43), 0xF80CL))) && 0x6460L))), l_348[5][1]))) == (*g_255))), l_358))) != p_43));
            (*g_360) = &l_340[0];
            for (g_103 = 0; (g_103 <= 3); g_103 += 1)
            { 
                int32_t *l_362 = &l_359[0];
                if (g_170.f2)
                    goto lbl_361;
                return p_42;
            }
        }
    }
    if ((safe_mul_func_uint8_t_u_u(p_41, ((void*)0 == (*l_319)))))
    { 
        int32_t l_368 = 0L;
        uint16_t *l_399 = &l_343;
        const struct S0 *l_405 = &g_170;
        const struct S0 *l_407[7][5][4] = {{{&g_170,&g_170,&g_170,&g_170},{&g_170,(void*)0,&g_170,&g_170},{&g_170,&g_170,(void*)0,(void*)0},{&g_170,&g_170,&g_170,&g_170},{&g_170,&g_170,(void*)0,&g_170}},{{&g_170,(void*)0,&g_170,(void*)0},{(void*)0,(void*)0,(void*)0,&g_170},{(void*)0,&g_170,&g_170,(void*)0},{&g_170,&g_170,&g_170,(void*)0},{&g_170,(void*)0,(void*)0,(void*)0}},{{(void*)0,&g_170,&g_170,&g_170},{&g_170,(void*)0,&g_170,(void*)0},{&g_170,&g_170,&g_170,(void*)0},{&g_170,&g_170,&g_170,&g_170},{&g_170,(void*)0,&g_170,(void*)0}},{{(void*)0,&g_170,(void*)0,&g_170},{&g_170,&g_170,&g_170,&g_170},{&g_170,&g_170,&g_170,(void*)0},{(void*)0,&g_170,(void*)0,(void*)0},{(void*)0,&g_170,&g_170,(void*)0}},{{&g_170,&g_170,(void*)0,(void*)0},{&g_170,&g_170,&g_170,&g_170},{&g_170,&g_170,(void*)0,&g_170},{&g_170,&g_170,&g_170,(void*)0},{&g_170,(void*)0,(void*)0,&g_170}},{{(void*)0,&g_170,&g_170,(void*)0},{&g_170,&g_170,&g_170,(void*)0},{(void*)0,(void*)0,(void*)0,&g_170},{&g_170,&g_170,&g_170,(void*)0},{&g_170,(void*)0,(void*)0,(void*)0}},{{&g_170,&g_170,&g_170,(void*)0},{&g_170,&g_170,(void*)0,&g_170},{&g_170,(void*)0,&g_170,(void*)0},{(void*)0,(void*)0,(void*)0,&g_170},{(void*)0,&g_170,&g_170,(void*)0}}};
        int8_t l_423 = 0x64L;
        uint8_t *l_429[7][1][5] = {{{&g_108[1].f1,(void*)0,&g_108[1].f1,(void*)0,&g_108[1].f1}},{{&g_108[1].f1,&l_200.f1,&g_51,&g_51,&g_51}},{{&g_51,&g_51,&g_108[1].f1,&g_108[1].f1,(void*)0}},{{&l_200.f1,&g_108[1].f1,&g_108[1].f1,&l_200.f1,&g_51}},{{(void*)0,&g_108[1].f1,&g_108[1].f1,&g_108[1].f1,&g_108[1].f1}},{{&g_51,&g_108[1].f1,&g_51,&l_200.f1,&l_200.f1}},{{&l_200.f1,&g_51,&l_200.f1,&g_108[1].f1,&g_108[1].f1}}};
        int32_t l_444 = 0xDDB5E0FFL;
        int32_t l_445[7][6][4] = {{{(-5L),1L,1L,(-5L)},{0x965B5E93L,(-5L),1L,0x965B5E93L},{(-5L),(-5L),(-1L),(-5L)},{(-5L),1L,1L,(-5L)},{0x965B5E93L,(-5L),1L,0x965B5E93L},{(-5L),(-5L),(-1L),(-5L)}},{{(-5L),1L,1L,(-5L)},{0x965B5E93L,(-5L),1L,0x965B5E93L},{(-5L),1L,(-5L),0x965B5E93L},{0x965B5E93L,(-1L),(-1L),0x965B5E93L},{0xA3D292CAL,1L,(-1L),0xA3D292CAL},{0x965B5E93L,1L,(-5L),0x965B5E93L}},{{0x965B5E93L,(-1L),(-1L),0x965B5E93L},{0xA3D292CAL,1L,(-1L),0xA3D292CAL},{0x965B5E93L,1L,(-5L),0x965B5E93L},{0x965B5E93L,(-1L),(-1L),0x965B5E93L},{0xA3D292CAL,1L,(-1L),0xA3D292CAL},{0x965B5E93L,1L,(-5L),0x965B5E93L}},{{0x965B5E93L,(-1L),(-1L),0x965B5E93L},{0xA3D292CAL,1L,(-1L),0xA3D292CAL},{0x965B5E93L,1L,(-5L),0x965B5E93L},{0x965B5E93L,(-1L),(-1L),0x965B5E93L},{0xA3D292CAL,1L,(-1L),0xA3D292CAL},{0x965B5E93L,1L,(-5L),0x965B5E93L}},{{0x965B5E93L,(-1L),(-1L),0x965B5E93L},{0xA3D292CAL,1L,(-1L),0xA3D292CAL},{0x965B5E93L,1L,(-5L),0x965B5E93L},{0x965B5E93L,(-1L),(-1L),0x965B5E93L},{0xA3D292CAL,1L,(-1L),0xA3D292CAL},{0x965B5E93L,1L,(-5L),0x965B5E93L}},{{0x965B5E93L,(-1L),(-1L),0x965B5E93L},{0xA3D292CAL,1L,(-1L),0xA3D292CAL},{0x965B5E93L,1L,(-5L),0x965B5E93L},{0x965B5E93L,(-1L),(-1L),0x965B5E93L},{0xA3D292CAL,1L,(-1L),0xA3D292CAL},{0x965B5E93L,1L,(-5L),0x965B5E93L}},{{0x965B5E93L,(-1L),(-1L),0x965B5E93L},{0xA3D292CAL,1L,(-1L),0xA3D292CAL},{0x965B5E93L,1L,(-5L),0x965B5E93L},{0x965B5E93L,(-1L),(-1L),0x965B5E93L},{0xA3D292CAL,1L,(-1L),0xA3D292CAL},{0x965B5E93L,1L,(-5L),0x965B5E93L}}};
        struct S1 *l_467 = &g_468;
        int i, j, k;
        (*g_360) = (void*)0;
        for (l_338 = 0; (l_338 <= (-29)); l_338 = safe_sub_func_uint8_t_u_u(l_338, 8))
        { 
            int32_t l_380[2][4] = {{0xC4158C52L,0xC4158C52L,0xC4158C52L,0xC4158C52L},{0xC4158C52L,0xC4158C52L,0xC4158C52L,0xC4158C52L}};
            uint8_t *l_424 = &g_51;
            uint32_t *l_478[6][2][3] = {{{&g_76,(void*)0,(void*)0},{&g_68,&g_68,&g_76}},{{&g_76,&g_76,&g_76},{&g_68,&g_68,&g_68}},{{&g_76,&g_76,&g_76},{&g_68,&g_68,&g_68}},{{(void*)0,&g_76,&g_68},{&g_76,&g_68,&g_68}},{{&g_68,(void*)0,&g_76},{&g_76,&g_76,&g_68}},{{&g_68,&g_68,&g_76},{&g_76,&g_76,&g_76}}};
            int16_t *l_491 = (void*)0;
            int16_t *l_492 = &g_64;
            int32_t *l_493 = (void*)0;
            int i, j, k;
        }
    }
    else
    { 
        uint16_t *l_494 = (void*)0;
        const uint16_t *** const **l_501 = &l_497[0];
        int32_t *l_502 = &l_131;
        const uint16_t *l_505 = &g_506;
        uint16_t ** const ***l_509 = &g_507;
        int32_t *l_510 = &l_340[1];
        uint8_t ***l_515[2][6];
        uint8_t ****l_516 = &l_515[0][4];
        uint8_t ****l_518 = &g_517;
        int32_t **l_520 = &g_173;
        int32_t ***l_519 = &l_520;
        int32_t l_535 = 1L;
        int32_t *l_562 = &l_214;
        int32_t *l_563 = &l_210;
        int32_t *l_564 = &g_103;
        int32_t *l_565 = &l_210;
        int32_t *l_566[6];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 6; j++)
                l_515[i][j] = (void*)0;
        }
        for (i = 0; i < 6; i++)
            l_566[i] = &l_443[1];
        (*l_502) |= (((l_494 = ((g_347[1].f1.f3 < 0L) , (void*)0)) == (void*)0) != (((safe_mul_func_uint8_t_u_u((l_443[3] = ((void*)0 != &g_324)), (((*l_501) = l_497[1]) == &g_324))) , 0x234D1C0B6F4E3C8FLL) & p_43));
        (*g_335) = ((*l_510) = ((*l_502) = (((****l_501) != (l_505 = (**l_498))) <= (((*l_502) , (*l_501)) != ((*l_509) = (g_229[5][0][0].f0 , g_507))))));
        (*g_335) = ((safe_sub_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_s(9UL, 12)) , (((*l_516) = l_515[0][3]) != ((*l_518) = g_517))), (((*l_519) = &p_42) == (void*)0))) > (g_521[3] , (safe_mul_func_int8_t_s_s(1L, (**g_235)))));
        for (g_93 = 10; (g_93 > (-5)); --g_93)
        { 
            uint64_t l_536 = 0x2F5B63A793C9F7A7LL;
            struct S0 *l_560 = &g_170;
            struct S0 **l_559 = &l_560;
            if ((**g_172))
                break;
            for (g_64 = (-8); (g_64 == 25); g_64++)
            { 
                int16_t l_544 = 0x4E32L;
                int32_t l_545 = 0xD13E5E83L;
                if (((void*)0 != &g_161[0][0]))
                { 
                    int32_t l_528 = 0x048CB587L;
                    int32_t *l_529 = &l_473[0][1][3];
                    int32_t *l_530 = &g_228.f1;
                    int32_t *l_531 = &l_528;
                    int32_t *l_532 = (void*)0;
                    int32_t *l_533 = &g_228.f1;
                    int32_t *l_534 = (void*)0;
                    uint16_t ** const ***l_542[2][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0}};
                    int i, j;
                    l_536--;
                    (*l_529) = ((p_41 , (g_229[5][1][1] , (g_539 = (void*)0))) == l_541);
                    (*l_502) ^= (((l_543 = l_542[1][1]) == (void*)0) && 0x8F6EEE67F5086838LL);
                    l_545 = l_544;
                }
                else
                { 
                    uint64_t l_546[7] = {8UL,0xBABEC759361A3AF0LL,0xBABEC759361A3AF0LL,8UL,0xBABEC759361A3AF0LL,0xBABEC759361A3AF0LL,8UL};
                    uint32_t *l_551 = &g_68;
                    uint32_t **l_550[7];
                    uint64_t *l_558 = &l_546[1];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_550[i] = &l_551;
                    (*l_510) = (l_544 <= ((l_546[0] && (!(safe_lshift_func_uint8_t_u_u(4UL, ((((g_552 = l_510) == p_42) == (**l_541)) <= l_536))))) <= g_263.f3));
                    (*g_335) |= (safe_mod_func_int64_t_s_s((safe_mod_func_int16_t_s_s((&g_178 == &g_178), l_557)), ((*l_558) = l_545)));
                }
                for (g_104 = 0; (g_104 >= 0); g_104 -= 1)
                { 
                    struct S0 ***l_561 = &l_559;
                    (*l_561) = l_559;
                }
            }
        }
        ++l_567[0];
    }
    return p_42;
}



static uint16_t  func_44(const uint8_t  p_45, uint16_t  p_46, int32_t * p_47, struct S2  p_48, int32_t * p_49)
{ 
    int32_t *l_109[6][7][5] = {{{&g_12,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103}},{{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103}},{{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103}},{{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103}},{{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103}},{{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103,&g_103,&g_103},{&g_103,&g_103,(void*)0,&g_12,(void*)0},{&g_103,&g_103,(void*)0,&g_12,(void*)0},{&g_103,&g_103,(void*)0,&g_12,(void*)0},{&g_103,&g_103,(void*)0,&g_12,(void*)0}}};
    int32_t l_110 = 0xC4D3BBE6L;
    uint16_t l_111[4];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_111[i] = 65535UL;
    l_111[1]++;
    return g_98;
}



static int32_t * func_52(int32_t * p_53, int32_t  p_54, uint8_t * p_55, uint8_t  p_56)
{ 
    int32_t l_57[7];
    const uint32_t l_94 = 4294967293UL;
    uint64_t l_95 = 0x9BDD3DE950740728LL;
    int8_t *l_96 = (void*)0;
    int8_t *l_97 = &g_98;
    int64_t *l_99[1][3];
    int32_t l_101 = 0x8DD0F057L;
    int32_t *l_102[4][2];
    int i, j;
    for (i = 0; i < 7; i++)
        l_57[i] = 0x6DF80008L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_99[i][j] = &g_100;
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_102[i][j] = &g_103;
    }
    for (p_54 = 0; (p_54 <= 6); p_54 += 1)
    { 
        int32_t l_65 = 0xADDBFD33L;
        int32_t l_66 = 0L;
        int64_t l_67 = 7L;
        struct S2 l_81 = {4UL,249UL,0L};
        for (p_56 = 0; (p_56 <= 6); p_56 += 1)
        { 
            int32_t *l_59 = &l_57[p_54];
            int32_t *l_60 = &l_57[p_54];
            int32_t *l_61 = &l_57[p_54];
            int32_t *l_62 = &l_57[p_54];
            int32_t *l_63[2];
            int i;
            for (i = 0; i < 2; i++)
                l_63[i] = (void*)0;
            g_68--;
            if (l_57[p_56])
                break;
            for (l_67 = 9; (l_67 > (-15)); --l_67)
            { 
                for (g_68 = 0; (g_68 <= 1); g_68 += 1)
                { 
                    int32_t *l_74 = (void*)0;
                    int i;
                    (*l_61) = (4294967294UL != (~p_56));
                    (*l_61) &= (*p_53);
                    return l_74;
                }
            }
            for (l_67 = 0; (l_67 <= 1); l_67 += 1)
            { 
                for (l_66 = 0; (l_66 <= 1); l_66 += 1)
                { 
                    int i;
                    if ((*p_53))
                        break;
                    g_76 = (+g_58[0][1]);
                    if ((*p_53))
                        break;
                }
            }
            return &g_12;
        }
        if (((l_66 >= g_76) ^ (safe_sub_func_uint8_t_u_u((p_56 , (safe_sub_func_int32_t_s_s((*p_53), 4294967287UL))), ((l_81 , (((safe_mod_func_uint16_t_u_u(4UL, g_2)) && l_67) == g_12)) ^ g_64)))))
        { 
            for (l_81.f2 = 3; (l_81.f2 <= 24); l_81.f2 = safe_add_func_int16_t_s_s(l_81.f2, 7))
            { 
                return &g_12;
            }
        }
        else
        { 
            int32_t *l_86 = (void*)0;
            return l_86;
        }
    }
    g_103 = (safe_div_func_int64_t_s_s((l_101 = (safe_mod_func_int8_t_s_s(((*l_97) = (l_57[1] = (((l_57[5] == (((((g_58[0][0] | ((((g_93 = ((safe_mul_func_uint8_t_u_u((&p_54 != &p_54), ((*p_53) && (g_12 <= 1UL)))) ^ p_54)) && 0x6E08938CL) & l_94) ^ p_54)) , g_2) , &p_54) != (void*)0) <= l_95)) < l_95) < p_54))), l_94))), g_2));
    g_105--;
    return &g_2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_11[i], "g_11[i]", print_hash_value);

    }
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_58[i][j], "g_58[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_108[i].f0, "g_108[i].f0", print_hash_value);
        transparent_crc(g_108[i].f1, "g_108[i].f1", print_hash_value);
        transparent_crc(g_108[i].f2, "g_108[i].f2", print_hash_value);

    }
    transparent_crc(g_170.f0, "g_170.f0", print_hash_value);
    transparent_crc(g_170.f1, "g_170.f1", print_hash_value);
    transparent_crc(g_170.f2, "g_170.f2", print_hash_value);
    transparent_crc(g_170.f3, "g_170.f3", print_hash_value);
    transparent_crc(g_179.f0, "g_179.f0", print_hash_value);
    transparent_crc(g_179.f1, "g_179.f1", print_hash_value);
    transparent_crc(g_179.f2, "g_179.f2", print_hash_value);
    transparent_crc(g_180.f0, "g_180.f0", print_hash_value);
    transparent_crc(g_180.f1, "g_180.f1", print_hash_value);
    transparent_crc(g_180.f2, "g_180.f2", print_hash_value);
    transparent_crc(g_183, "g_183", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_185[i], "g_185[i]", print_hash_value);

    }
    transparent_crc(g_223.f0, "g_223.f0", print_hash_value);
    transparent_crc(g_223.f1, "g_223.f1", print_hash_value);
    transparent_crc(g_223.f2, "g_223.f2", print_hash_value);
    transparent_crc(g_228.f0, "g_228.f0", print_hash_value);
    transparent_crc(g_228.f1, "g_228.f1", print_hash_value);
    transparent_crc(g_228.f2, "g_228.f2", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_229[i][j][k].f0.f0, "g_229[i][j][k].f0.f0", print_hash_value);
                transparent_crc(g_229[i][j][k].f0.f1, "g_229[i][j][k].f0.f1", print_hash_value);
                transparent_crc(g_229[i][j][k].f0.f2, "g_229[i][j][k].f0.f2", print_hash_value);
                transparent_crc(g_229[i][j][k].f1.f0, "g_229[i][j][k].f1.f0", print_hash_value);
                transparent_crc(g_229[i][j][k].f1.f1, "g_229[i][j][k].f1.f1", print_hash_value);
                transparent_crc(g_229[i][j][k].f1.f2, "g_229[i][j][k].f1.f2", print_hash_value);
                transparent_crc(g_229[i][j][k].f1.f3, "g_229[i][j][k].f1.f3", print_hash_value);
                transparent_crc(g_229[i][j][k].f2, "g_229[i][j][k].f2", print_hash_value);
                transparent_crc(g_229[i][j][k].f3, "g_229[i][j][k].f3", print_hash_value);
                transparent_crc(g_229[i][j][k].f4, "g_229[i][j][k].f4", print_hash_value);
                transparent_crc(g_229[i][j][k].f5, "g_229[i][j][k].f5", print_hash_value);
                transparent_crc(g_229[i][j][k].f6, "g_229[i][j][k].f6", print_hash_value);
                transparent_crc(g_229[i][j][k].f7, "g_229[i][j][k].f7", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_262[i].f0, "g_262[i].f0", print_hash_value);
        transparent_crc(g_262[i].f1, "g_262[i].f1", print_hash_value);
        transparent_crc(g_262[i].f2, "g_262[i].f2", print_hash_value);

    }
    transparent_crc(g_263.f0, "g_263.f0", print_hash_value);
    transparent_crc(g_263.f1, "g_263.f1", print_hash_value);
    transparent_crc(g_263.f2, "g_263.f2", print_hash_value);
    transparent_crc(g_263.f3, "g_263.f3", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_305[i][j].f0, "g_305[i][j].f0", print_hash_value);
            transparent_crc(g_305[i][j].f1, "g_305[i][j].f1", print_hash_value);
            transparent_crc(g_305[i][j].f2, "g_305[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_325.f0, "g_325.f0", print_hash_value);
    transparent_crc(g_325.f1, "g_325.f1", print_hash_value);
    transparent_crc(g_325.f2, "g_325.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_347[i].f0.f0, "g_347[i].f0.f0", print_hash_value);
        transparent_crc(g_347[i].f0.f1, "g_347[i].f0.f1", print_hash_value);
        transparent_crc(g_347[i].f0.f2, "g_347[i].f0.f2", print_hash_value);
        transparent_crc(g_347[i].f1.f0, "g_347[i].f1.f0", print_hash_value);
        transparent_crc(g_347[i].f1.f1, "g_347[i].f1.f1", print_hash_value);
        transparent_crc(g_347[i].f1.f2, "g_347[i].f1.f2", print_hash_value);
        transparent_crc(g_347[i].f1.f3, "g_347[i].f1.f3", print_hash_value);
        transparent_crc(g_347[i].f2, "g_347[i].f2", print_hash_value);
        transparent_crc(g_347[i].f3, "g_347[i].f3", print_hash_value);
        transparent_crc(g_347[i].f4, "g_347[i].f4", print_hash_value);
        transparent_crc(g_347[i].f5, "g_347[i].f5", print_hash_value);
        transparent_crc(g_347[i].f6, "g_347[i].f6", print_hash_value);
        transparent_crc(g_347[i].f7, "g_347[i].f7", print_hash_value);

    }
    transparent_crc(g_367.f0, "g_367.f0", print_hash_value);
    transparent_crc(g_367.f1, "g_367.f1", print_hash_value);
    transparent_crc(g_367.f2, "g_367.f2", print_hash_value);
    transparent_crc(g_381.f0, "g_381.f0", print_hash_value);
    transparent_crc(g_381.f1, "g_381.f1", print_hash_value);
    transparent_crc(g_381.f2, "g_381.f2", print_hash_value);
    transparent_crc(g_382.f0, "g_382.f0", print_hash_value);
    transparent_crc(g_382.f1, "g_382.f1", print_hash_value);
    transparent_crc(g_382.f2, "g_382.f2", print_hash_value);
    transparent_crc(g_402.f0, "g_402.f0", print_hash_value);
    transparent_crc(g_402.f1, "g_402.f1", print_hash_value);
    transparent_crc(g_402.f2, "g_402.f2", print_hash_value);
    transparent_crc(g_460.f0, "g_460.f0", print_hash_value);
    transparent_crc(g_460.f1, "g_460.f1", print_hash_value);
    transparent_crc(g_460.f2, "g_460.f2", print_hash_value);
    transparent_crc(g_468.f0, "g_468.f0", print_hash_value);
    transparent_crc(g_468.f1, "g_468.f1", print_hash_value);
    transparent_crc(g_468.f2, "g_468.f2", print_hash_value);
    transparent_crc(g_470.f0, "g_470.f0", print_hash_value);
    transparent_crc(g_470.f1, "g_470.f1", print_hash_value);
    transparent_crc(g_470.f2, "g_470.f2", print_hash_value);
    transparent_crc(g_477.f0, "g_477.f0", print_hash_value);
    transparent_crc(g_477.f1, "g_477.f1", print_hash_value);
    transparent_crc(g_477.f2, "g_477.f2", print_hash_value);
    transparent_crc(g_506, "g_506", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_521[i].f0, "g_521[i].f0", print_hash_value);
        transparent_crc(g_521[i].f1, "g_521[i].f1", print_hash_value);
        transparent_crc(g_521[i].f2, "g_521[i].f2", print_hash_value);

    }
    transparent_crc(g_572.f0.f0, "g_572.f0.f0", print_hash_value);
    transparent_crc(g_572.f0.f1, "g_572.f0.f1", print_hash_value);
    transparent_crc(g_572.f0.f2, "g_572.f0.f2", print_hash_value);
    transparent_crc(g_572.f1.f0, "g_572.f1.f0", print_hash_value);
    transparent_crc(g_572.f1.f1, "g_572.f1.f1", print_hash_value);
    transparent_crc(g_572.f1.f2, "g_572.f1.f2", print_hash_value);
    transparent_crc(g_572.f1.f3, "g_572.f1.f3", print_hash_value);
    transparent_crc(g_572.f2, "g_572.f2", print_hash_value);
    transparent_crc(g_572.f3, "g_572.f3", print_hash_value);
    transparent_crc(g_572.f4, "g_572.f4", print_hash_value);
    transparent_crc(g_572.f5, "g_572.f5", print_hash_value);
    transparent_crc(g_572.f6, "g_572.f6", print_hash_value);
    transparent_crc(g_572.f7, "g_572.f7", print_hash_value);
    transparent_crc(g_579, "g_579", print_hash_value);
    transparent_crc(g_580, "g_580", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_648[i][j][k], "g_648[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_656.f0.f0, "g_656.f0.f0", print_hash_value);
    transparent_crc(g_656.f0.f1, "g_656.f0.f1", print_hash_value);
    transparent_crc(g_656.f0.f2, "g_656.f0.f2", print_hash_value);
    transparent_crc(g_656.f1.f0, "g_656.f1.f0", print_hash_value);
    transparent_crc(g_656.f1.f1, "g_656.f1.f1", print_hash_value);
    transparent_crc(g_656.f1.f2, "g_656.f1.f2", print_hash_value);
    transparent_crc(g_656.f1.f3, "g_656.f1.f3", print_hash_value);
    transparent_crc(g_656.f2, "g_656.f2", print_hash_value);
    transparent_crc(g_656.f3, "g_656.f3", print_hash_value);
    transparent_crc(g_656.f4, "g_656.f4", print_hash_value);
    transparent_crc(g_656.f5, "g_656.f5", print_hash_value);
    transparent_crc(g_656.f6, "g_656.f6", print_hash_value);
    transparent_crc(g_656.f7, "g_656.f7", print_hash_value);
    transparent_crc(g_670, "g_670", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_672[i], "g_672[i]", print_hash_value);

    }
    transparent_crc(g_701, "g_701", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_730[i][j][k].f0, "g_730[i][j][k].f0", print_hash_value);
                transparent_crc(g_730[i][j][k].f1, "g_730[i][j][k].f1", print_hash_value);
                transparent_crc(g_730[i][j][k].f2, "g_730[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_742.f0, "g_742.f0", print_hash_value);
    transparent_crc(g_742.f1, "g_742.f1", print_hash_value);
    transparent_crc(g_742.f2, "g_742.f2", print_hash_value);
    transparent_crc(g_794, "g_794", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_796[i][j][k], "g_796[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
