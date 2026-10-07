// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_35a902ec.c --- cctest case csmith_35a902ec (csmith seed 900268780)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x182f5701 */
/* @exp_ticks 0x39ab */
/* @sim_err 6531 */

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

// Options:   -s 900268780 -o /tmp/csmith_gen_7kjqyvyk/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int16_t  f1;
   volatile int16_t  f2;
   const uint32_t  f3;
   uint32_t  f4;
   int32_t  f5;
   volatile uint32_t  f6;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
};
#pragma pack(pop)

struct S2 {
   int32_t  f0;
   struct S1  f1;
};


static int32_t g_2 = 1L;
static uint64_t g_25 = 0UL;
static uint64_t g_31 = 0x95F7626A9D9E177CLL;
static uint64_t g_60[4] = {0x6DCB0C7B249E3C8DLL,0x6DCB0C7B249E3C8DLL,0x6DCB0C7B249E3C8DLL,0x6DCB0C7B249E3C8DLL};
static uint64_t *g_59 = &g_60[3];
static int64_t g_63[4] = {0x2B29335309F33D48LL,0x2B29335309F33D48LL,0x2B29335309F33D48LL,0x2B29335309F33D48LL};
static int32_t g_74 = (-1L);
static int32_t ** volatile g_79 = (void*)0;
static int32_t *g_81[3] = {&g_74,&g_74,&g_74};
static int32_t ** volatile g_80 = &g_81[2];
static int32_t g_83 = 9L;
static uint64_t g_109 = 0x61E940A49417E072LL;
static int16_t g_120 = 0xA8D4L;
static struct S1 g_134 = {4L};
static struct S1 * volatile g_133 = &g_134;
static const uint64_t g_150[7][1] = {{0xFBC085BF0B686D89LL},{0xFBC085BF0B686D89LL},{0xFBC085BF0B686D89LL},{0xFBC085BF0B686D89LL},{0xFBC085BF0B686D89LL},{0xFBC085BF0B686D89LL},{0xFBC085BF0B686D89LL}};
static const uint64_t g_152 = 0x71845DB4FB469CFBLL;
static const uint64_t *g_151 = &g_152;
static int8_t g_158 = 3L;
static int64_t g_163[4] = {0xA71EFC389E0A6E62LL,0xA71EFC389E0A6E62LL,0xA71EFC389E0A6E62LL,0xA71EFC389E0A6E62LL};
static int8_t g_176 = 0x29L;
static const uint64_t **g_187 = &g_151;
static const uint64_t *** volatile g_186 = &g_187;
static volatile struct S0 g_198[6][6] = {{{1UL,-1L,0x3FA4L,0xE22EB2A6L,0x92A202F7L,0x4C0FB6D2L,0xAACF49DBL},{4294967290UL,0x4712L,0x338AL,0UL,1UL,0xEB2B36C2L,0x7DE76BAAL},{0x2D92CA54L,7L,0x017DL,0x6611CEDEL,0xB31ECCFDL,0xDA9B5F79L,0x06F493AAL},{0x82921015L,-1L,0xE230L,0x2A752D06L,0xF46315E2L,4L,0xAE0F2169L},{0x13B8E72FL,0L,5L,0xA67F9AE2L,4294967295UL,0x5246AA7BL,0xFC9B87DFL},{0xFB6B90FCL,0x6BA3L,0xECF3L,18446744073709551615UL,9UL,0xE62051E7L,0xD590934EL}},{{0x3F60CF77L,0x2F1CL,0x144BL,0x95E3B4EDL,4294967290UL,-6L,0xB16D34A9L},{0x2D92CA54L,7L,0x017DL,0x6611CEDEL,0xB31ECCFDL,0xDA9B5F79L,0x06F493AAL},{0xF0FEC2A3L,0x25BDL,-9L,0x39F9090CL,0xC004BFBCL,0x4AE0E397L,18446744073709551611UL},{0x8A8730B5L,2L,0x6482L,18446744073709551615UL,0x99A783E0L,1L,0xB89F0E90L},{0UL,0x7CC7L,7L,0x88FD8152L,0x84E34E2CL,0xAFA0411AL,1UL},{0xA88FA0A6L,0xE1F7L,0xC175L,0x087CFA90L,0UL,0L,1UL}},{{0x3F60CF77L,0x2F1CL,0x144BL,0x95E3B4EDL,4294967290UL,-6L,0xB16D34A9L},{0x82921015L,-1L,0xE230L,0x2A752D06L,0xF46315E2L,4L,0xAE0F2169L},{0x8A8730B5L,2L,0x6482L,18446744073709551615UL,0x99A783E0L,1L,0xB89F0E90L},{0x82921015L,-1L,0xE230L,0x2A752D06L,0xF46315E2L,4L,0xAE0F2169L},{0x3F60CF77L,0x2F1CL,0x144BL,0x95E3B4EDL,4294967290UL,-6L,0xB16D34A9L},{0x13B8E72FL,0L,5L,0xA67F9AE2L,4294967295UL,0x5246AA7BL,0xFC9B87DFL}},{{1UL,-1L,0x3FA4L,0xE22EB2A6L,0x92A202F7L,0x4C0FB6D2L,0xAACF49DBL},{0x13B8E72FL,0L,5L,0xA67F9AE2L,4294967295UL,0x5246AA7BL,0xFC9B87DFL},{0UL,0x7CC7L,7L,0x88FD8152L,0x84E34E2CL,0xAFA0411AL,1UL},{0x3F60CF77L,0x2F1CL,0x144BL,0x95E3B4EDL,4294967290UL,-6L,0xB16D34A9L},{0xA88FA0A6L,0xE1F7L,0xC175L,0x087CFA90L,0UL,0L,1UL},{0x53347AF6L,0L,0xF5CCL,0x39FE8C37L,0xA0293A83L,0x41FB209AL,0xC29EC63CL}},{{0x82921015L,-1L,0xE230L,0x2A752D06L,0xF46315E2L,4L,0xAE0F2169L},{4294967295UL,0x61C5L,0xAE3BL,0x732CC213L,0x5AC41574L,0x580E5CDFL,0x9FE0713FL},{0x3F60CF77L,0x2F1CL,0x144BL,0x95E3B4EDL,4294967290UL,-6L,0xB16D34A9L},{0x8A8730B5L,2L,0x6482L,18446744073709551615UL,0x99A783E0L,1L,0xB89F0E90L},{0x20E8FBAAL,2L,0x40F1L,0xB7D95851L,0UL,0xF841FF86L,8UL},{0x20E8FBAAL,2L,0x40F1L,0xB7D95851L,0UL,0xF841FF86L,8UL}},{{0x53347AF6L,0L,0xF5CCL,0x39FE8C37L,0xA0293A83L,0x41FB209AL,0xC29EC63CL},{0xF0FEC2A3L,0x25BDL,-9L,0x39F9090CL,0xC004BFBCL,0x4AE0E397L,18446744073709551611UL},{0xF0FEC2A3L,0x25BDL,-9L,0x39F9090CL,0xC004BFBCL,0x4AE0E397L,18446744073709551611UL},{0x53347AF6L,0L,0xF5CCL,0x39FE8C37L,0xA0293A83L,0x41FB209AL,0xC29EC63CL},{9UL,0xA763L,0x5540L,0x51D1B7C7L,0x12A1AFCBL,0L,1UL},{0x8A8730B5L,2L,0x6482L,18446744073709551615UL,0x99A783E0L,1L,0xB89F0E90L}}};
static volatile struct S0 * volatile g_197 = &g_198[2][3];
static volatile struct S0 * volatile * volatile g_199[1][7] = {{&g_197,&g_197,&g_197,&g_197,&g_197,&g_197,&g_197}};
static uint8_t *g_216 = (void*)0;
static int32_t ** volatile g_219 = &g_81[1];
static int64_t g_220 = 6L;
static volatile struct S2 g_224 = {0xC21128C3L,{0x5849L}};
static struct S2 g_240 = {0x8DE3D587L,{0xB233L}};
static struct S2 * volatile g_239[4] = {&g_240,&g_240,&g_240,&g_240};
static uint64_t **g_245 = &g_59;
static uint64_t ***g_244 = &g_245;
static struct S2 *g_258 = (void*)0;
static struct S2 ** volatile g_257[7][7][2] = {{{(void*)0,&g_258},{&g_258,&g_258},{(void*)0,(void*)0},{(void*)0,(void*)0},{&g_258,(void*)0},{&g_258,(void*)0},{(void*)0,(void*)0}},{{(void*)0,&g_258},{&g_258,&g_258},{(void*)0,&g_258},{&g_258,&g_258},{&g_258,&g_258},{&g_258,(void*)0},{&g_258,&g_258}},{{&g_258,&g_258},{&g_258,(void*)0},{&g_258,(void*)0},{(void*)0,&g_258},{&g_258,&g_258},{&g_258,&g_258},{&g_258,&g_258}},{{(void*)0,(void*)0},{&g_258,(void*)0},{&g_258,&g_258},{&g_258,&g_258},{&g_258,(void*)0},{&g_258,&g_258},{&g_258,&g_258}},{{&g_258,&g_258},{(void*)0,&g_258},{&g_258,&g_258},{(void*)0,(void*)0},{(void*)0,(void*)0},{&g_258,(void*)0},{&g_258,(void*)0}},{{(void*)0,(void*)0},{(void*)0,&g_258},{&g_258,&g_258},{(void*)0,&g_258},{&g_258,&g_258},{&g_258,&g_258},{&g_258,(void*)0}},{{&g_258,&g_258},{&g_258,&g_258},{&g_258,(void*)0},{&g_258,(void*)0},{(void*)0,&g_258},{&g_258,&g_258},{&g_258,&g_258}}};
static uint64_t ****g_319[3][6][6] = {{{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244}},{{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244}},{{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244}}};
static int32_t ** volatile g_327 = &g_81[2];
static const int32_t g_332 = 0x4C0C7379L;
static volatile uint64_t g_358 = 0x38C4A002CF860533LL;
static struct S2 g_417 = {0xF8F0EA83L,{-1L}};
static struct S2 * volatile g_416[7][4] = {{&g_417,&g_417,&g_417,&g_417},{&g_417,&g_417,&g_417,&g_417},{&g_417,&g_417,&g_417,&g_417},{&g_417,&g_417,&g_417,&g_417},{&g_417,&g_417,&g_417,&g_417},{&g_417,&g_417,&g_417,&g_417},{&g_417,&g_417,&g_417,&g_417}};
static int8_t *g_431 = &g_176;
static int8_t **g_430 = &g_431;
static int8_t **g_434 = &g_431;
static int8_t *** volatile g_433 = &g_434;
static uint32_t g_488 = 0x95D82C7DL;
static volatile struct S0 g_497 = {6UL,-4L,0x2B92L,0xFAEF2D44L,4294967294UL,0xD98FA9A8L,0x281B3465L};
static uint8_t g_501 = 0x33L;
static uint32_t g_527 = 18446744073709551608UL;
static uint32_t g_608[4] = {0x38F263B8L,0x38F263B8L,0x38F263B8L,0x38F263B8L};
static struct S1 *g_615[2][7] = {{(void*)0,(void*)0,&g_240.f1,(void*)0,(void*)0,&g_240.f1,(void*)0},{(void*)0,&g_134,&g_134,(void*)0,&g_134,&g_134,(void*)0}};
static struct S1 ** volatile g_614[7][3][1] = {{{&g_615[1][2]},{&g_615[1][2]},{&g_615[0][1]}},{{&g_615[0][0]},{&g_615[0][0]},{&g_615[0][1]}},{{&g_615[1][2]},{&g_615[1][2]},{&g_615[1][2]}},{{&g_615[0][1]},{&g_615[0][0]},{&g_615[0][0]}},{{&g_615[0][1]},{&g_615[1][2]},{&g_615[1][2]}},{{&g_615[1][2]},{&g_615[0][1]},{&g_615[0][0]}},{{&g_615[0][0]},{&g_615[0][1]},{&g_615[1][2]}}};
static uint32_t g_662 = 0UL;
static int64_t g_733 = 1L;
static int32_t * volatile g_841 = (void*)0;
static int32_t * volatile g_842[3][6] = {{&g_74,&g_74,&g_417.f0,&g_417.f0,&g_74,&g_74},{&g_74,&g_417.f0,&g_417.f0,&g_74,&g_74,&g_417.f0},{&g_74,&g_74,&g_417.f0,&g_417.f0,&g_74,&g_74}};
static struct S2 * volatile g_848[1] = {&g_240};
static struct S2 * volatile g_849 = (void*)0;
static struct S2 * volatile g_850 = &g_240;
static uint16_t g_865 = 1UL;
static struct S0 g_897 = {0x6983742BL,0x3660L,0x3156L,0xCBEAA743L,0xE592EE83L,0x6E7A89F6L,0xD90B2780L};
static struct S1 * volatile g_918 = &g_134;
static uint32_t g_924 = 4UL;
static int32_t ** volatile g_927 = &g_81[1];
static int16_t g_955 = (-8L);
static int8_t g_982 = 0xCAL;
static uint8_t g_993 = 0x5BL;
static struct S0 g_1017 = {0xA68746ABL,0x88E6L,0xA5F4L,0UL,0xFC040A39L,0xB2477E11L,0xF0AFD5A2L};
static int32_t * volatile g_1024 = &g_240.f0;
static int32_t g_1053 = (-1L);
static volatile struct S0 g_1075 = {0xC3A2C5B5L,0x776DL,-5L,1UL,0x42B97981L,0x0113587FL,1UL};
static struct S0 *g_1087[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t ** volatile g_1115 = (void*)0;
static struct S0 * volatile * volatile * volatile *g_1116 = (void*)0;
static int32_t * const  volatile g_1117[2][7] = {{&g_74,&g_74,&g_74,&g_74,&g_74,&g_74,&g_74},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static int32_t * volatile g_1118 = &g_83;
static struct S1 * volatile g_1147 = &g_134;
static const int32_t g_1150 = 0x636696D8L;
static const int32_t *g_1149 = &g_1150;
static int32_t * volatile g_1156 = &g_240.f0;
static volatile uint8_t g_1170 = 255UL;
static volatile int16_t g_1191 = (-5L);
static int32_t ** volatile g_1215 = &g_81[2];
static volatile int16_t g_1228[5][2] = {{0x0963L,0xFE08L},{0x0963L,0x0963L},{0xFE08L,0x0963L},{0x0963L,0xFE08L},{0x0963L,0x0963L}};
static volatile uint16_t * volatile *g_1252 = (void*)0;
static int16_t g_1263 = 1L;
static int8_t ***g_1272 = &g_434;
static int8_t **** volatile g_1271 = &g_1272;
static int32_t * volatile g_1298[1][5] = {{&g_74,&g_74,&g_74,&g_74,&g_74}};
static struct S0 g_1305 = {0x64B6A04FL,1L,0x2870L,0UL,0x638E1AECL,0x4AA8CFEAL,0xB4C298E6L};
static struct S2 * volatile * volatile g_1311 = (void*)0;
static struct S2 * volatile * const  volatile * volatile g_1310 = &g_1311;
static volatile uint8_t ** volatile * volatile * volatile g_1382 = (void*)0;
static volatile uint8_t *g_1386 = &g_1170;
static volatile uint8_t ** volatile g_1385 = &g_1386;
static volatile uint8_t ** volatile * volatile g_1384[2] = {&g_1385,&g_1385};
static struct S0 g_1432 = {0x3D34742DL,0x8292L,1L,0x2B817908L,4294967286UL,0L,0x180BFAA9L};
static struct S0 g_1433 = {0xFFDE7202L,0xE2D8L,4L,18446744073709551610UL,4294967295UL,0x535FC04AL,0x4F2119C5L};
static volatile struct S0 g_1434 = {1UL,4L,0x603FL,1UL,0xE7563C15L,-2L,0xA51D11F4L};
static int32_t **g_1438 = (void*)0;
static int32_t *** volatile g_1437 = &g_1438;
static struct S0 g_1467 = {4294967289UL,0xB9BCL,7L,18446744073709551615UL,0xAD9A134FL,-1L,0UL};
static struct S0 g_1506 = {7UL,0L,0x639BL,5UL,0x7F6CA1ACL,0x777A0448L,0xE545DCD2L};
static int32_t * volatile g_1509 = &g_240.f0;
static int16_t *g_1517 = &g_417.f1.f0;
static int32_t ** volatile g_1520[1][5] = {{&g_81[2],&g_81[2],&g_81[2],&g_81[2],&g_81[2]}};
static int32_t ** volatile g_1575[5] = {&g_81[2],&g_81[2],&g_81[2],&g_81[2],&g_81[2]};
static volatile struct S0 g_1607 = {0xC38FAFD8L,0xF365L,1L,0x6B48E1E3L,9UL,0x538B2F43L,0x20139CD6L};
static struct S0 g_1632[1][4] = {{{0x6E4B8BA3L,6L,1L,18446744073709551615UL,0xC4321566L,-3L,0UL},{0x6E4B8BA3L,6L,1L,18446744073709551615UL,0xC4321566L,-3L,0UL},{0x6E4B8BA3L,6L,1L,18446744073709551615UL,0xC4321566L,-3L,0UL},{0x6E4B8BA3L,6L,1L,18446744073709551615UL,0xC4321566L,-3L,0UL}}};
static uint32_t * volatile g_1635 = &g_924;
static uint32_t *g_1636[3] = {&g_527,&g_527,&g_527};
static uint32_t * volatile *g_1634[5] = {&g_1635,&g_1635,&g_1635,&g_1635,&g_1635};
static uint32_t * volatile **g_1633 = &g_1634[0];
static struct S0 **g_1651 = &g_1087[1];
static struct S0 *** volatile g_1650 = &g_1651;
static int32_t g_1654 = 0x03804DACL;
static struct S0 g_1700 = {1UL,-6L,0x6D62L,0x02563010L,4UL,0xF2237B05L,0UL};
static int32_t ** volatile g_1718[7][2][1] = {{{&g_81[2]},{&g_81[0]}},{{&g_81[2]},{&g_81[0]}},{{&g_81[2]},{&g_81[0]}},{{&g_81[2]},{&g_81[0]}},{{&g_81[2]},{&g_81[0]}},{{&g_81[2]},{&g_81[0]}},{{&g_81[2]},{&g_81[0]}}};
static int32_t ** volatile g_1728 = &g_81[0];
static int32_t ** volatile g_1750 = &g_81[2];
static int32_t * volatile g_1769[1] = {&g_1654};
static struct S2 g_1780[5] = {{0L,{-4L}},{0L,{-4L}},{0L,{-4L}},{0L,{-4L}},{0L,{-4L}}};
static int32_t g_1783[7] = {(-9L),(-9L),(-9L),(-9L),(-9L),(-9L),(-9L)};
static const int8_t g_1784 = 0x9CL;
static struct S2 * volatile g_1806 = &g_417;
static int32_t g_1837[2] = {(-1L),(-1L)};
static struct S0 g_1847 = {4294967287UL,0xCE98L,-1L,0xD318B922L,0x9A1AA71BL,0xF56BA63BL,0xB7E025A0L};
static struct S1 ** volatile g_1850 = (void*)0;
static struct S1 *g_1852[4][5] = {{(void*)0,&g_240.f1,(void*)0,&g_240.f1,(void*)0},{(void*)0,&g_134,(void*)0,&g_1780[4].f1,&g_134},{(void*)0,(void*)0,(void*)0,(void*)0,&g_1780[4].f1},{&g_240.f1,(void*)0,(void*)0,&g_134,&g_134}};
static struct S1 ** volatile g_1851 = &g_1852[0][1];
static uint64_t g_1873 = 0xC8CD636C1991C194LL;



static int16_t  func_1(void);
static const struct S2  func_5(uint16_t  p_6, int32_t  p_7, int8_t  p_8);
static const uint8_t  func_10(int16_t  p_11, struct S2  p_12, uint32_t  p_13);
static int32_t  func_14(uint64_t  p_15, struct S1  p_16, int32_t  p_17, struct S1  p_18, uint16_t  p_19);
static uint64_t  func_20(const int16_t  p_21, uint64_t  p_22, const uint32_t  p_23);
static uint64_t * func_32(uint64_t * const  p_33, int32_t  p_34, int32_t  p_35, uint64_t * p_36, uint32_t  p_37);
static uint64_t * const  func_38(uint64_t * p_39, int8_t  p_40, uint64_t  p_41, int32_t  p_42);
static int64_t  func_48(int64_t  p_49, const uint64_t * p_50);




static int16_t  func_1(void)
{ 
    int16_t l_44 = 2L;
    uint64_t *l_697[5] = {&g_109,&g_109,&g_109,&g_109,&g_109};
    struct S1 l_1144[6] = {{-2L},{-2L},{-2L},{-2L},{-2L},{-2L}};
    struct S2 l_1185[4][3] = {{{0xE587DF21L,{0x5B42L}},{0xF7A59F8AL,{-1L}},{0xF7A59F8AL,{-1L}}},{{-3L,{-7L}},{0x7A0E34E0L,{0L}},{0x7A0E34E0L,{0L}}},{{0xE587DF21L,{0x5B42L}},{0xF7A59F8AL,{-1L}},{0xF7A59F8AL,{-1L}}},{{-3L,{-7L}},{0x7A0E34E0L,{0L}},{0x7A0E34E0L,{0L}}}};
    int32_t l_1666 = 0x34709F98L;
    int32_t l_1667 = (-8L);
    int32_t l_1668[6][2][4] = {{{0xFFA4D5E2L,(-6L),(-1L),0xFFA4D5E2L},{0L,0xB955116EL,0L,(-1L)}},{{0x7F7B92D2L,0xB955116EL,0x224C00EBL,0xFFA4D5E2L},{0xB955116EL,(-6L),(-6L),0xB955116EL}},{{0L,0xFFA4D5E2L,(-6L),(-1L)},{0xB955116EL,0x7F7B92D2L,0x224C00EBL,0x7F7B92D2L}},{{0x7F7B92D2L,(-6L),0L,0x7F7B92D2L},{0L,0x7F7B92D2L,(-1L),(-1L)}},{{0xFFA4D5E2L,0xFFA4D5E2L,0x224C00EBL,0xB955116EL},{0xFFA4D5E2L,(-6L),(-1L),0xFFA4D5E2L}},{{0L,0xB955116EL,0L,(-1L)},{0x7F7B92D2L,0xB955116EL,0x224C00EBL,0xFFA4D5E2L}}};
    int32_t l_1670 = 1L;
    uint8_t **l_1705 = &g_216;
    int32_t l_1735[2];
    int64_t *l_1748 = &g_163[2];
    int64_t **l_1747 = &l_1748;
    int64_t ***l_1746[5];
    int8_t l_1768 = 0x73L;
    uint16_t l_1800 = 0x45F3L;
    uint32_t *l_1808 = &g_527;
    int16_t l_1838 = 0xFDAFL;
    int32_t *l_1853 = &g_83;
    int32_t *l_1854 = &l_1735[1];
    int32_t *l_1855 = &g_1780[4].f0;
    int32_t *l_1856 = &g_83;
    int32_t *l_1857 = &g_2;
    int32_t *l_1858 = (void*)0;
    int32_t *l_1859[1][7][4] = {{{&g_240.f0,&g_240.f0,&l_1735[0],&l_1668[4][0][1]},{&l_1185[1][0].f0,&l_1735[0],&l_1185[1][0].f0,&l_1735[0]},{&l_1185[1][0].f0,&l_1735[0],&l_1735[0],&l_1185[1][0].f0},{&g_240.f0,&l_1735[0],&l_1668[4][0][1],&l_1735[0]},{&l_1735[0],&l_1735[0],&l_1668[4][0][1],&l_1668[4][0][1]},{&g_240.f0,&g_240.f0,&l_1735[0],&l_1668[4][0][1]},{&l_1185[1][0].f0,&l_1735[0],&l_1185[1][0].f0,&l_1735[0]}}};
    uint16_t l_1860 = 0x07CFL;
    struct S1 **l_1865[5];
    struct S1 **l_1867 = &g_1852[0][0];
    struct S1 ***l_1866 = &l_1867;
    uint16_t l_1868 = 1UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1735[i] = 0x0CA8015AL;
    for (i = 0; i < 5; i++)
        l_1746[i] = &l_1747;
    for (i = 0; i < 5; i++)
        l_1865[i] = &g_1852[0][1];
    for (g_2 = 0; (g_2 == 10); g_2 = safe_add_func_uint8_t_u_u(g_2, 6))
    { 
        const uint32_t l_9 = 0xAFE8B0D1L;
        uint64_t *l_24 = &g_25;
        uint64_t *l_30 = &g_31;
        uint32_t l_43 = 0xB81230B6L;
        struct S1 l_1145 = {0L};
        int32_t *l_1653 = &g_1654;
        int32_t l_1655 = 0xDE8884BEL;
        int32_t *l_1656 = (void*)0;
        int32_t *l_1657 = &g_1654;
        int32_t *l_1658 = &g_83;
        int32_t *l_1659 = &g_417.f0;
        int32_t *l_1660 = (void*)0;
        int32_t *l_1661 = &l_1185[1][0].f0;
        int32_t *l_1662 = &l_1185[1][0].f0;
        int32_t *l_1663 = &l_1655;
        int32_t *l_1664 = &g_417.f0;
        int32_t *l_1665[4];
        int32_t l_1669 = 0L;
        uint32_t l_1671 = 18446744073709551609UL;
        int i;
        for (i = 0; i < 4; i++)
            l_1665[i] = (void*)0;
    }
    for (g_1017.f5 = 0; (g_1017.f5 >= 0); g_1017.f5 -= 1)
    { 
        uint32_t l_1674 = 4294967293UL;
        int32_t l_1680[7] = {7L,0x8FEE5416L,7L,7L,0x8FEE5416L,7L,7L};
        int32_t l_1685 = 6L;
        int32_t l_1687 = 0L;
        const uint32_t *l_1712 = &g_488;
        const uint32_t **l_1711 = &l_1712;
        struct S1 l_1727 = {0x4B63L};
        uint64_t l_1731 = 18446744073709551615UL;
        int32_t *l_1770 = &l_1668[4][0][1];
        uint16_t l_1831 = 0x4983L;
        uint16_t l_1839 = 0x6E32L;
        int i;
    }
    l_1860++;
    (**g_219) = ((*l_1853) || ((*g_1517) = (((safe_sub_func_uint8_t_u_u((**g_1385), ((*l_1854) = (***g_1272)))) < ((((((l_1865[4] = &g_615[1][2]) == ((*l_1866) = (void*)0)) == (l_1868 &= (*g_1149))) == (((((safe_add_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s(((g_1873 != 252UL) , 7L), 6)) ^ (*g_1149)), (*g_1517))) , (void*)0) == &g_1634[0]) ^ g_897.f4) ^ (*l_1855))) == (*l_1855)) && (*l_1855))) || 0x9763AEC4L)));
    return (*l_1855);
}



static const struct S2  func_5(uint16_t  p_6, int32_t  p_7, int8_t  p_8)
{ 
    int32_t *l_1637 = (void*)0;
    int32_t l_1638 = 7L;
    int32_t *l_1639 = &g_74;
    int32_t *l_1640 = &g_74;
    int32_t *l_1641 = (void*)0;
    int32_t *l_1642[5][7][2] = {{{&g_83,&g_83},{&g_83,&g_83},{&g_83,&g_83},{&g_83,&g_2},{&g_83,&l_1638},{&g_240.f0,&g_2},{&g_2,&g_83}},{{&g_83,&g_83},{&g_2,&g_2},{&g_240.f0,&l_1638},{&g_83,&g_2},{&g_83,&g_83},{&g_83,&g_83},{&g_83,&g_83}},{{&g_83,&g_2},{&g_83,&l_1638},{&g_240.f0,&g_2},{&g_2,&g_83},{&g_83,&g_83},{&g_2,&g_2},{&g_240.f0,&l_1638}},{{&g_83,&g_2},{&g_240.f0,&g_83},{&g_2,(void*)0},{&g_2,&g_83},{&g_240.f0,&g_83},{&g_83,&g_83},{&g_83,&g_2}},{{&g_83,&l_1638},{&l_1638,&l_1638},{&g_83,&g_2},{&g_83,&g_83},{&g_83,&g_83},{&g_240.f0,&g_83},{&g_2,(void*)0}}};
    uint16_t l_1643 = 0xF3EBL;
    struct S2 **l_1646 = &g_258;
    struct S0 ** const l_1647 = &g_1087[2];
    struct S0 **l_1649 = &g_1087[4];
    struct S0 ***l_1648[4][2] = {{&l_1649,&l_1649},{&l_1649,&l_1649},{&l_1649,&l_1649},{&l_1649,&l_1649}};
    const struct S2 l_1652 = {-5L,{0x6576L}};
    int i, j, k;
    p_7 &= (p_6 && (g_134.f0 &= ((g_1632[0][0] , (void*)0) == g_1633)));
    l_1643--;
    (*l_1646) = (void*)0;
    (*g_1650) = l_1647;
    return l_1652;
}



static const uint8_t  func_10(int16_t  p_11, struct S2  p_12, uint32_t  p_13)
{ 
    int16_t l_1195[7][5] = {{0xA1F3L,0xA1F3L,2L,0xA1F3L,0xA1F3L},{1L,0xFDD2L,1L,0x0FC0L,0x93B6L},{0xA1F3L,1L,1L,0xA1F3L,1L},{0x93B6L,0xFDD2L,0x6B2CL,0xFDD2L,0x93B6L},{1L,0xA1F3L,1L,1L,0xA1F3L},{0x93B6L,0x0FC0L,1L,0xFDD2L,1L},{0xA1F3L,0xA1F3L,2L,0xA1F3L,0xA1F3L}};
    int32_t l_1196[3];
    int32_t l_1205 = 1L;
    int32_t *l_1242 = &g_74;
    int16_t l_1259 = 0x2B82L;
    const uint32_t **l_1283 = (void*)0;
    uint32_t l_1293 = 18446744073709551606UL;
    int32_t l_1296 = 0x6E417BEAL;
    struct S2 **l_1307 = &g_258;
    struct S2 ***l_1306 = &l_1307;
    struct S0 **l_1316[6] = {&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[4]};
    uint32_t l_1326 = 1UL;
    int32_t l_1351 = (-5L);
    int32_t **l_1436 = (void*)0;
    int32_t l_1450 = 0x43F3701CL;
    uint16_t l_1453 = 0x508CL;
    uint8_t * const ***l_1488 = (void*)0;
    int8_t l_1496 = 0x42L;
    int16_t l_1501 = 0xA502L;
    struct S0 **l_1516[2][2][7] = {{{&g_1087[4],&g_1087[4],&g_1087[1],&g_1087[0],&g_1087[1],&g_1087[4],&g_1087[4]},{&g_1087[4],(void*)0,&g_1087[4],&g_1087[0],(void*)0,&g_1087[1],(void*)0}},{{&g_1087[4],(void*)0,(void*)0,&g_1087[4],&g_1087[3],&g_1087[4],&g_1087[0]},{&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[3],&g_1087[3],&g_1087[4],&g_1087[4]}}};
    uint64_t * const l_1529[4] = {&g_109,&g_109,&g_109,&g_109};
    int32_t l_1535 = 0xE946A8D6L;
    uint16_t l_1592 = 0xD9F8L;
    uint32_t **l_1595 = (void*)0;
    const uint64_t *l_1605 = &g_60[3];
    int16_t l_1625[3][6] = {{0xB00EL,(-6L),0x1B83L,0x1B83L,(-6L),0xB00EL},{0x7772L,0xB00EL,0x1B83L,0xB00EL,0x7772L,0x7772L},{1L,0xB00EL,0xB00EL,1L,(-6L),1L}};
    int64_t l_1626 = 0xF76894EE4F06D177LL;
    int32_t *l_1631 = &l_1205;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1196[i] = 0x81352FA5L;
    for (g_1017.f4 = 0; (g_1017.f4 <= 0); g_1017.f4 += 1)
    { 
        uint64_t l_1198 = 0x009B1A55A34EE8FBLL;
        int32_t l_1203 = 0x3353EE8DL;
        int32_t l_1204[3][4][4] = {{{4L,0x8255F28DL,4L,0x7231B222L},{4L,0x7231B222L,0x7231B222L,4L},{0xB06030EDL,0x7231B222L,0L,0x7231B222L},{0x7231B222L,0x8255F28DL,0L,0L}},{{0xB06030EDL,0xB06030EDL,0x7231B222L,0L},{4L,0x8255F28DL,4L,0x7231B222L},{4L,0x7231B222L,0x7231B222L,4L},{0xB06030EDL,0x7231B222L,0L,0x7231B222L}},{{0x7231B222L,0x8255F28DL,0L,0L},{0xB06030EDL,0xB06030EDL,0x7231B222L,0L},{4L,0x8255F28DL,4L,0x7231B222L},{4L,0x7231B222L,0x7231B222L,4L}}};
        struct S2 ****l_1224 = (void*)0;
        struct S2 l_1244[2][6] = {{{0x312A823DL,{0x1405L}},{0xFD6542CDL,{-5L}},{0x734F3AC6L,{0x7440L}},{0xFD6542CDL,{-5L}},{0x312A823DL,{0x1405L}},{0x312A823DL,{0x1405L}}},{{-1L,{8L}},{0xFD6542CDL,{-5L}},{0xFD6542CDL,{-5L}},{-1L,{8L}},{0x3316CC4AL,{0x1A9FL}},{-1L,{8L}}}};
        int32_t *l_1269 = &l_1196[0];
        uint64_t *l_1275 = &g_60[3];
        struct S1 *l_1278 = &g_240.f1;
        const int8_t l_1280 = 4L;
        uint32_t *l_1285 = &g_488;
        uint32_t **l_1284 = &l_1285;
        struct S2 ***l_1309[3][1];
        uint64_t *****l_1390 = &g_319[1][4][4];
        struct S0 **l_1412[6][6][6] = {{{&g_1087[4],&g_1087[4],&g_1087[0],&g_1087[4],&g_1087[3],(void*)0},{&g_1087[4],&g_1087[4],(void*)0,&g_1087[0],(void*)0,&g_1087[4]},{&g_1087[1],&g_1087[1],&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[2]},{&g_1087[0],&g_1087[4],&g_1087[0],&g_1087[4],&g_1087[4],&g_1087[4]},{&g_1087[1],&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[3]},{&g_1087[4],&g_1087[1],(void*)0,(void*)0,(void*)0,&g_1087[4]}},{{&g_1087[4],&g_1087[4],&g_1087[0],&g_1087[4],&g_1087[4],&g_1087[4]},{(void*)0,&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[4]},{&g_1087[1],&g_1087[4],(void*)0,&g_1087[4],&g_1087[0],(void*)0},{(void*)0,&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[4]},{&g_1087[3],&g_1087[3],&g_1087[3],&g_1087[4],&g_1087[4],&g_1087[1]},{&g_1087[3],(void*)0,&g_1087[1],&g_1087[4],&g_1087[0],&g_1087[3]}},{{&g_1087[4],&g_1087[3],&g_1087[1],&g_1087[4],&g_1087[3],&g_1087[1]},{&g_1087[4],&g_1087[4],&g_1087[3],&g_1087[3],&g_1087[4],&g_1087[4]},{&g_1087[3],&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[0],(void*)0},{&g_1087[3],&g_1087[4],(void*)0,&g_1087[1],(void*)0,&g_1087[4]},{(void*)0,&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[0],&g_1087[4]},{&g_1087[4],&g_1087[0],&g_1087[0],&g_1087[4],&g_1087[4],&g_1087[4]}},{{(void*)0,(void*)0,(void*)0,&g_1087[2],&g_1087[4],&g_1087[3]},{&g_1087[4],(void*)0,&g_1087[4],&g_1087[4],&g_1087[1],&g_1087[4]},{&g_1087[4],&g_1087[3],&g_1087[0],&g_1087[4],&g_1087[1],&g_1087[2]},{&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[2],&g_1087[4],&g_1087[4]},{(void*)0,(void*)0,(void*)0,&g_1087[4],&g_1087[4],&g_1087[3]},{&g_1087[4],&g_1087[1],&g_1087[2],&g_1087[4],(void*)0,&g_1087[4]}},{{(void*)0,&g_1087[4],&g_1087[4],&g_1087[1],&g_1087[4],&g_1087[4]},{&g_1087[3],&g_1087[1],&g_1087[1],&g_1087[4],&g_1087[3],&g_1087[3]},{&g_1087[3],&g_1087[3],&g_1087[3],&g_1087[3],&g_1087[4],&g_1087[0]},{&g_1087[4],(void*)0,&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[4]},{&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[4],(void*)0},{&g_1087[3],(void*)0,(void*)0,&g_1087[4],&g_1087[4],&g_1087[4]}},{{&g_1087[3],&g_1087[3],&g_1087[4],&g_1087[4],&g_1087[3],&g_1087[4]},{(void*)0,&g_1087[1],&g_1087[4],&g_1087[4],&g_1087[4],&g_1087[4]},{&g_1087[1],&g_1087[4],&g_1087[4],&g_1087[4],(void*)0,(void*)0},{&g_1087[3],&g_1087[4],&g_1087[4],&g_1087[3],&g_1087[4],&g_1087[4]},{&g_1087[4],&g_1087[1],&g_1087[1],&g_1087[1],&g_1087[4],&g_1087[4]},{&g_1087[3],&g_1087[4],(void*)0,&g_1087[0],&g_1087[4],(void*)0}}};
        uint32_t l_1478 = 0x6AE68827L;
        uint8_t * const **l_1487 = (void*)0;
        uint8_t * const ***l_1486 = &l_1487;
        int8_t l_1499 = 0xCCL;
        uint16_t l_1502 = 0UL;
        int32_t l_1591 = 1L;
        uint64_t *l_1606 = &g_25;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_1309[i][j] = (void*)0;
        }
        for (g_993 = 0; (g_993 <= 0); g_993 += 1)
        { 
            int16_t l_1190[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
            int32_t l_1192 = (-1L);
            int32_t l_1194[5][3][6] = {{{(-8L),(-4L),0x39146402L,0x39146402L,(-4L),(-8L)},{(-8L),0x39146402L,0x9EA2C03EL,0L,(-4L),0xE77A478AL},{0L,(-4L),0xE77A478AL,0xDC30C0E2L,(-8L),(-8L)}},{{0L,0xDC30C0E2L,0xDC30C0E2L,0L,(-8L),0x9EA2C03EL},{(-8L),(-4L),0xDC30C0E2L,0x39146402L,0L,(-8L)},{(-8L),0x39146402L,0xE77A478AL,0L,0L,0xE77A478AL}},{{(-4L),(-4L),0x9EA2C03EL,0xDC30C0E2L,(-8L),(-8L)},{(-4L),0xDC30C0E2L,0x39146402L,0L,(-8L),0x9EA2C03EL},{(-8L),(-4L),0x39146402L,0x39146402L,(-4L),(-8L)}},{{(-8L),0x39146402L,0x9EA2C03EL,0L,(-4L),0xE77A478AL},{0L,(-4L),0xE77A478AL,0xDC30C0E2L,(-8L),(-8L)},{0L,0xDC30C0E2L,0xDC30C0E2L,0L,(-8L),0x9EA2C03EL}},{{(-8L),(-4L),0xDC30C0E2L,0x39146402L,0L,(-8L)},{(-8L),0x39146402L,0xE77A478AL,0L,0L,0xE77A478AL},{(-4L),(-4L),0x9EA2C03EL,0xDC30C0E2L,(-8L),(-8L)}}};
            int32_t l_1197 = 0x533AF185L;
            int32_t l_1206[7] = {0x57976113L,0x57976113L,0x57976113L,0x57976113L,0x57976113L,0x57976113L,0x57976113L};
            uint8_t l_1207[6] = {255UL,255UL,255UL,255UL,255UL,255UL};
            uint8_t *l_1232 = &g_501;
            uint64_t l_1238 = 0UL;
            int8_t l_1264 = 0x8DL;
            uint64_t l_1265[1][5][3] = {{{0x6AAF8474EBC6420FLL,0x6AAF8474EBC6420FLL,0x6AAF8474EBC6420FLL},{18446744073709551613UL,18446744073709551613UL,18446744073709551613UL},{0x6AAF8474EBC6420FLL,0x6AAF8474EBC6420FLL,0x6AAF8474EBC6420FLL},{18446744073709551613UL,18446744073709551613UL,18446744073709551613UL},{0x6AAF8474EBC6420FLL,0x6AAF8474EBC6420FLL,0x6AAF8474EBC6420FLL}}};
            int i, j, k;
            for (g_1017.f0 = 0; (g_1017.f0 <= 0); g_1017.f0 += 1)
            { 
                int32_t l_1189[7] = {0x9C4A5F8DL,0x9C4A5F8DL,0xBB979187L,0x9C4A5F8DL,0x9C4A5F8DL,0xBB979187L,0x9C4A5F8DL};
                int64_t l_1193[7];
                struct S0 *l_1210 = (void*)0;
                struct S2 *****l_1225 = &l_1224;
                int32_t *l_1229 = &l_1189[6];
                uint8_t **l_1230 = (void*)0;
                uint8_t **l_1231[7][2][5] = {{{(void*)0,&g_216,&g_216,(void*)0,&g_216},{&g_216,(void*)0,&g_216,&g_216,&g_216}},{{&g_216,(void*)0,&g_216,&g_216,(void*)0},{&g_216,&g_216,&g_216,&g_216,&g_216}},{{&g_216,&g_216,&g_216,(void*)0,&g_216},{&g_216,&g_216,&g_216,&g_216,&g_216}},{{&g_216,&g_216,&g_216,&g_216,&g_216},{(void*)0,&g_216,&g_216,&g_216,&g_216}},{{(void*)0,&g_216,&g_216,&g_216,&g_216},{&g_216,&g_216,&g_216,&g_216,&g_216}},{{&g_216,&g_216,&g_216,&g_216,&g_216},{(void*)0,&g_216,(void*)0,&g_216,&g_216}},{{&g_216,&g_216,&g_216,&g_216,&g_216},{&g_216,&g_216,&g_216,&g_216,&g_216}}};
                int8_t l_1237 = 0x28L;
                struct S2 l_1243 = {5L,{-1L}};
                uint32_t l_1260 = 18446744073709551611UL;
                int i, j, k;
                for (i = 0; i < 7; i++)
                    l_1193[i] = 0xFE75952BB6BAB9F5LL;
                if ((g_63[(g_1017.f0 + 3)] , g_63[(g_1017.f4 + 3)]))
                { 
                    int32_t *l_1186 = &g_417.f0;
                    int32_t *l_1187 = &g_83;
                    int32_t *l_1188[7] = {&g_83,&g_83,&g_83,&g_83,&g_83,&g_83,&g_83};
                    int i;
                    l_1198++;
                    return g_63[g_1017.f4];
                }
                else
                { 
                    int32_t *l_1201 = &l_1197;
                    int32_t *l_1202[5];
                    struct S0 **l_1211 = &g_1087[1];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1202[i] = &l_1189[6];
                    --l_1207[0];
                    (*l_1211) = l_1210;
                    if (l_1193[1])
                        break;
                }
                if (l_1198)
                    continue;
                for (g_31 = 0; (g_31 <= 0); g_31 += 1)
                { 
                    int32_t *l_1214[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                    const struct S2 *l_1219 = &g_417;
                    const struct S2 **l_1218[6][1][6] = {{{(void*)0,(void*)0,(void*)0,(void*)0,&l_1219,&l_1219}},{{(void*)0,&l_1219,&l_1219,&l_1219,(void*)0,&l_1219}},{{&l_1219,&l_1219,(void*)0,(void*)0,(void*)0,&l_1219}},{{&l_1219,&l_1219,(void*)0,(void*)0,&l_1219,(void*)0}},{{&l_1219,(void*)0,(void*)0,&l_1219,&l_1219,&l_1219}},{{(void*)0,(void*)0,(void*)0,(void*)0,&l_1219,&l_1219}}};
                    const struct S2 ***l_1217 = &l_1218[3][0][1];
                    const struct S2 ****l_1216 = &l_1217;
                    int i, j, k;
                    g_848[g_31] = (p_12.f1 , g_848[g_31]);
                    p_12.f0 = (safe_mod_func_uint8_t_u_u(l_1194[2][1][1], l_1207[1]));
                    (*g_1215) = &l_1189[3];
                    if (p_11)
                        break;
                    (*l_1216) = (void*)0;
                }
                (*l_1229) ^= (p_11 ^ (safe_unary_minus_func_int64_t_s(((((l_1206[6] = ((((0xC5L >= ((safe_unary_minus_func_uint64_t_u(1UL)) || (p_12.f0 ^ (safe_lshift_func_uint8_t_u_s(((((*l_1225) = l_1224) != (void*)0) != (((safe_div_func_int32_t_s_s(l_1204[0][3][1], l_1206[6])) > p_12.f0) <= (-1L))), l_1204[0][0][3]))))) < l_1196[0]) && 0x0B5FE6C9B2A664F8LL) <= p_12.f0)) <= g_1228[1][0]) || p_11) | 0x1731L))));
                if (((*l_1229) = ((l_1232 = &g_993) != &g_501)))
                { 
                    int32_t *l_1233 = &g_417.f0;
                    int32_t *l_1234 = (void*)0;
                    int32_t *l_1235 = &l_1192;
                    int32_t *l_1236[1];
                    const int32_t **l_1241[2];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1236[i] = &l_1197;
                    for (i = 0; i < 2; i++)
                        l_1241[i] = (void*)0;
                    l_1238++;
                    if (p_11)
                        continue;
                    l_1242 = (void*)0;
                    l_1244[0][0] = (l_1243 = p_12);
                }
                else
                { 
                    uint32_t l_1247 = 4294967293UL;
                    int32_t *l_1254 = &l_1192;
                    int32_t *l_1255 = (void*)0;
                    int32_t *l_1256 = &l_1243.f0;
                    int32_t *l_1257 = (void*)0;
                    int32_t *l_1258[6];
                    int32_t **l_1268[5][1];
                    int i, j;
                    for (i = 0; i < 6; i++)
                        l_1258[i] = (void*)0;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1268[i][j] = &l_1258[1];
                    }
                    (*l_1229) &= ((((safe_rshift_func_int8_t_s_u(((**g_434) = (**g_430)), ((l_1247 == (safe_rshift_func_uint8_t_u_s(0x40L, 3))) >= (g_358 <= ((safe_sub_func_int64_t_s_s((g_1252 != ((safe_unary_minus_func_uint64_t_u(((0x1AL != 0xFAL) > 0x83B9D5AFD25EA5ACLL))) , g_1252)), l_1206[6])) > l_1197))))) > (*g_1149)) >= 6UL) , 0xB8A48A3AL);
                    ++l_1260;
                    --l_1265[0][1][0];
                    l_1269 = &l_1189[0];
                }
            }
            for (l_1197 = 0; (l_1197 <= 0); l_1197 += 1)
            { 
                int8_t ***l_1270 = (void*)0;
                (*g_1271) = l_1270;
            }
            if ((*g_1149))
                break;
            if ((safe_sub_func_uint32_t_u_u(((((*g_187) = &l_1265[0][1][0]) == (l_1275 = &l_1198)) | (!((+((l_1278 == (g_60[2] , l_1278)) <= p_11)) & (((~p_12.f0) , p_12.f0) > 0x8932L)))), p_11)))
            { 
                return l_1280;
            }
            else
            { 
                uint64_t l_1281 = 0x8C2473896D2D9D95LL;
                if (p_13)
                    break;
                if (l_1281)
                    break;
                for (g_1263 = 3; (g_1263 >= 0); g_1263 -= 1)
                { 
                    return p_12.f1.f0;
                }
            }
            for (g_527 = 0; (g_527 <= 3); g_527 += 1)
            { 
                uint8_t *l_1282 = &g_501;
                int32_t l_1290[2][3] = {{0xD1145693L,4L,4L},{0xD1145693L,4L,4L}};
                int32_t l_1297 = 0x812A4797L;
                int32_t *l_1299 = &l_1196[0];
                int32_t **l_1300 = &l_1299;
                int i, j;
                (*l_1299) |= (l_1297 ^= ((((*l_1282) ^= 0xBDL) <= ((l_1283 = l_1283) == l_1284)) , ((safe_mod_func_uint64_t_u_u((safe_unary_minus_func_int16_t_s((((safe_unary_minus_func_uint16_t_u(l_1290[0][0])) | ((((safe_lshift_func_uint8_t_u_u(p_11, l_1293)) > (((safe_lshift_func_int8_t_s_u(l_1296, 0)) != g_488) ^ p_12.f0)) | l_1290[1][0]) || 0xA951A646L)) , g_163[1]))), p_12.f1.f0)) <= p_11)));
                (*l_1300) = &l_1204[0][3][1];
            }
        }
        for (g_83 = 0; (g_83 <= 0); g_83 += 1)
        { 
            int32_t **l_1301[2][4];
            struct S2 ****l_1308 = &l_1306;
            uint8_t *l_1317 = &g_993;
            struct S0 *l_1380[3];
            volatile uint8_t ** volatile * volatile * volatile l_1383 = &g_1384[0];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 4; j++)
                    l_1301[i][j] = &g_81[2];
            }
            for (i = 0; i < 3; i++)
                l_1380[i] = &g_897;
            l_1269 = &l_1203;
            if ((((p_11 || ((+(((*l_1317) = (((safe_add_func_uint64_t_u_u((g_1305 , ((l_1309[1][0] = ((*l_1308) = l_1306)) == (p_12.f0 , g_1310))), ((safe_mul_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(((void*)0 != l_1316[3]), 0x1AL)), g_733)) | p_12.f1.f0))) | g_1305.f3) <= 0L)) <= (*l_1269))) & g_924)) > 8UL) != g_220))
            { 
                int32_t l_1322 = 5L;
                for (g_897.f0 = 0; (g_897.f0 <= 3); g_897.f0 += 1)
                { 
                    uint8_t l_1318[1][3][3] = {{{0xDDL,0xDDL,0xDDL},{0x1FL,0x51L,0x1FL},{0xDDL,0xDDL,0xDDL}}};
                    int32_t l_1321 = (-7L);
                    int16_t l_1323 = 1L;
                    int32_t l_1324 = 1L;
                    int32_t l_1325 = 0x1884A09AL;
                    uint64_t *** const l_1350 = &g_245;
                    int i, j, k;
                    l_1318[0][0][0]--;
                    l_1326++;
                    if (l_1322)
                        continue;
                    (*l_1269) = (((((safe_lshift_func_uint8_t_u_s((safe_add_func_uint16_t_u_u(((!l_1321) < (safe_mod_func_int32_t_s_s((safe_mod_func_int16_t_s_s((*l_1269), ((safe_mod_func_int64_t_s_s((g_63[g_897.f0] = (safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(18446744073709551611UL, (0x62L >= p_12.f0))), (safe_rshift_func_uint16_t_u_u(p_11, (((((((void*)0 == l_1350) >= p_12.f0) > p_13) == p_12.f0) & p_12.f1.f0) | g_220))))), (*l_1269))), l_1322))), l_1351)) , g_897.f5))), l_1318[0][1][2]))), l_1318[0][0][0])), 1)) == p_13) <= (-2L)) <= g_1075.f3) > p_13);
                }
            }
            else
            { 
                (*l_1269) &= 6L;
            }
            (*l_1269) &= 0L;
            (*l_1269) &= (safe_sub_func_int64_t_s_s(0x8CF4690D0B3A447DLL, g_74));
            for (g_1053 = 0; (g_1053 <= 0); g_1053 += 1)
            { 
                const struct S1 l_1373 = {1L};
                struct S0 *l_1381 = (void*)0;
                for (g_897.f1 = 0; (g_897.f1 >= 0); g_897.f1 -= 1)
                { 
                    int16_t *l_1358 = &l_1259;
                    int32_t l_1378 = (-6L);
                    int32_t l_1379 = 0x9723F2D4L;
                    int i;
                    (*l_1269) = (safe_mul_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s(((*l_1358) |= p_12.f1.f0), 12)) || (safe_div_func_int16_t_s_s((safe_add_func_int32_t_s_s(((((safe_add_func_uint64_t_u_u(((safe_add_func_int16_t_s_s((safe_add_func_int32_t_s_s((g_497.f3 >= ((((safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s((l_1373 , l_1373.f0), ((*l_1269) < (safe_div_func_uint64_t_u_u(((safe_mod_func_int32_t_s_s((*l_1269), (0x6380A9F0L || g_1017.f1))) | p_12.f0), l_1378))))), (-2L))) < g_1305.f0) | p_12.f0) < p_13)), 0x75FA3A47L)), (*l_1269))) , 7UL), l_1379)) < p_12.f1.f0) ^ g_60[3]) < p_13), p_13)), 0x85D0L))), l_1373.f0));
                    p_12 = p_12;
                }
                l_1381 = l_1380[2];
                if (l_1373.f0)
                    continue;
            }
            for (g_220 = 0; (g_220 >= 0); g_220 -= 1)
            { 
                int64_t l_1387 = 0x1DF0B4E629FCFA0ALL;
                int32_t l_1401 = 0x5E58E936L;
                for (g_662 = 0; (g_662 <= 3); g_662 += 1)
                { 
                    uint64_t *****l_1389 = &g_319[1][0][4];
                    uint32_t *l_1391[5] = {&g_608[2],&g_608[2],&g_608[2],&g_608[2],&g_608[2]};
                    int32_t l_1400 = 0xA6DFBFEFL;
                    int i;
                    if ((*g_1118))
                        break;
                    l_1383 = g_1382;
                    l_1205 &= ((((*g_431) = (l_1401 |= (l_1387 ^ (((!((p_13 >= ((((l_1389 == l_1390) && ((*l_1275) = (((g_608[1] |= (--g_1305.f0)) | (safe_rshift_func_uint16_t_u_s((((((*l_1269) >= (safe_mod_func_uint32_t_u_u(((((safe_mul_func_int8_t_s_s(((*l_1269) < (*l_1269)), (**g_434))) || p_12.f1.f0) > l_1400) >= p_12.f1.f0), p_13))) && p_12.f0) , (*l_1269)) , g_417.f0), 1))) >= p_12.f1.f0))) < 0xD1L) > (*l_1269))) != l_1387)) <= 0x04L) != (*l_1269))))) != (*g_1386)) || g_1170);
                    return l_1400;
                }
                (*g_1147) = ((*l_1278) = p_12.f1);
            }
        }
        for (g_865 = 0; (g_865 <= 1); g_865 += 1)
        { 
            struct S1 l_1409[6][3][1] = {{{{9L}},{{0xFEDDL}},{{9L}}},{{{0x3619L}},{{9L}},{{0xFEDDL}}},{{{9L}},{{0x3619L}},{{9L}}},{{{0xFEDDL}},{{9L}},{{0x3619L}}},{{{9L}},{{0xFEDDL}},{{9L}}},{{{0x3619L}},{{9L}},{{0xFEDDL}}}};
            int16_t l_1449 = 0x9C32L;
            int32_t l_1452 = 0x06764096L;
            int32_t l_1456 = 0x5F8F3F3FL;
            int32_t l_1457 = 0x565579EEL;
            int32_t l_1458 = 0x1F7BF1A6L;
            uint64_t **l_1483 = &g_59;
            int32_t l_1497 = (-1L);
            int32_t l_1498[7][4][1] = {{{0x37894828L},{(-7L)},{0x37894828L},{(-7L)}},{{0x37894828L},{(-7L)},{0x37894828L},{(-7L)}},{{0x37894828L},{(-7L)},{0x37894828L},{(-7L)}},{{0x37894828L},{(-7L)},{0x37894828L},{(-7L)}},{{0x37894828L},{(-7L)},{0x37894828L},{(-7L)}},{{0x37894828L},{(-7L)},{0x37894828L},{(-7L)}},{{0x37894828L},{(-7L)},{0x37894828L},{(-7L)}}};
            int16_t l_1500 = 1L;
            uint8_t **l_1519 = &g_216;
            struct S2 l_1521[2][1][6] = {{{{0x6E940731L,{0xF019L}},{0x6E940731L,{0xF019L}},{0x6E940731L,{0xF019L}},{0x6E940731L,{0xF019L}},{0x6E940731L,{0xF019L}},{0x6E940731L,{0xF019L}}}},{{{0x6E940731L,{0xF019L}},{0x6E940731L,{0xF019L}},{0x6E940731L,{0xF019L}},{0x6E940731L,{0xF019L}},{0x6E940731L,{0xF019L}},{0x6E940731L,{0xF019L}}}}};
            struct S0 **l_1534 = &g_1087[0];
            uint64_t l_1554 = 0x6D013E9C1CEEE4DFLL;
            uint16_t l_1578[3][2] = {{0UL,0UL},{0UL,0UL},{0UL,0UL}};
            int8_t l_1590 = 0xB0L;
            uint32_t ***l_1596 = &l_1595;
            uint32_t **l_1597 = &l_1285;
            uint32_t *l_1602 = &g_1432.f4;
            int i, j, k;
            if ((safe_rshift_func_int16_t_s_u((safe_add_func_int64_t_s_s((~(safe_sub_func_uint64_t_u_u(((((*l_1278) = l_1409[3][0][0]) , (((safe_lshift_func_int8_t_s_u((l_1412[3][0][1] == l_1412[5][1][4]), 5)) <= ((g_1228[(g_865 + 1)][g_1017.f4] | (safe_div_func_int8_t_s_s(((((safe_mul_func_int16_t_s_s((~((safe_add_func_uint16_t_u_u(l_1409[3][0][0].f0, (0x2CB353A728E7A96FLL >= (safe_sub_func_int16_t_s_s(((safe_div_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u((g_2 < p_11), 4)), l_1409[3][0][0].f0)) != 0xD698C6FAL), g_63[2]))))) , 4294967289UL)), l_1409[3][0][0].f0)) >= 0UL) == (-1L)) < 1UL), l_1409[3][0][0].f0))) , g_1017.f3)) , p_12.f0)) < 0x30F4F9C2L), p_12.f1.f0))), p_12.f0)), p_12.f1.f0)))
            { 
                return p_12.f0;
            }
            else
            { 
                int32_t l_1435 = 0x12C9F0F9L;
                int32_t l_1448 = 0xFE96E8D8L;
                int32_t l_1451 = 9L;
                uint32_t l_1459 = 9UL;
                if ((safe_add_func_int8_t_s_s((safe_div_func_int64_t_s_s((safe_sub_func_uint8_t_u_u(((g_1432 , g_1433) , ((((g_1434 , l_1435) , (&l_1306 == (void*)0)) && 0x6F43C5C9A6BC6970LL) == l_1435)), (**g_434))), 0x898A0B68E0CA0111LL)), p_12.f0)))
                { 
                    (*g_1437) = l_1436;
                }
                else
                { 
                    int i, j;
                    g_842[(g_1017.f4 + 1)][(g_865 + 1)] = &l_1196[2];
                    if (p_12.f1.f0)
                        continue;
                    if (p_12.f0)
                        break;
                }
                for (g_1017.f1 = 0; g_1017.f1 < 4; g_1017.f1 += 1)
                {
                    g_60[g_1017.f1] = 0x23D5395C27DF2ADELL;
                }
                for (g_1432.f4 = 0; (g_1432.f4 <= 3); g_1432.f4 += 1)
                { 
                    int32_t *l_1439 = &g_83;
                    int32_t *l_1440 = &l_1205;
                    int32_t *l_1441 = &g_417.f0;
                    int32_t *l_1442 = (void*)0;
                    int32_t *l_1443 = &l_1203;
                    int32_t *l_1444 = (void*)0;
                    int32_t *l_1445 = &l_1205;
                    int32_t *l_1446 = &l_1205;
                    int32_t *l_1447[4];
                    uint16_t *l_1473 = &l_1453;
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1447[i] = &l_1296;
                    l_1453--;
                    l_1459--;
                    l_1451 = ((safe_div_func_int8_t_s_s(0x51L, ((safe_add_func_int64_t_s_s((!(((*l_1473) = (g_1467 , (safe_sub_func_int32_t_s_s((p_12.f1 , (((+((g_501 , (safe_add_func_uint32_t_u_u(((***g_433) != p_12.f0), 6L))) || (*l_1446))) || p_11) > l_1448)), l_1456)))) == p_12.f0)), 0x07DDBA31F2FD786BLL)) , 1L))) , (*g_1149));
                }
                p_12 = p_12;
            }
            if ((safe_rshift_func_int8_t_s_u((safe_div_func_uint64_t_u_u(l_1478, p_13)), (safe_div_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((((p_12 = p_12) , ((*g_244) = l_1483)) != (*g_186)), 0x77D3CEE6L)), (safe_add_func_int64_t_s_s(((l_1486 != l_1488) , p_13), g_60[3])))))))
            { 
                int32_t *l_1489 = (void*)0;
                int32_t *l_1490 = &l_1296;
                int32_t *l_1491 = &l_1296;
                int32_t *l_1492 = &g_417.f0;
                int32_t *l_1493 = &l_1205;
                int32_t *l_1494 = &g_83;
                int32_t *l_1495[6] = {&l_1203,&l_1196[0],&l_1196[0],&l_1203,&l_1196[0],&l_1196[0]};
                struct S0 *l_1505 = &g_1506;
                int i;
                l_1502--;
                if (p_12.f0)
                    continue;
                l_1505 = (g_1087[4] = &g_897);
                (*l_1492) = (-7L);
            }
            else
            { 
                int16_t *l_1508 = &g_1432.f1;
                int16_t **l_1507 = &l_1508;
                uint64_t *l_1536 = &l_1198;
                int64_t *l_1538 = &g_163[2];
                int64_t **l_1537 = &l_1538;
                int32_t l_1553[2];
                int32_t *l_1577 = (void*)0;
                int32_t *l_1581 = &l_1553[1];
                int32_t *l_1582 = &l_1452;
                int32_t *l_1583 = &g_417.f0;
                int32_t *l_1584 = &l_1452;
                int32_t *l_1585 = &l_1204[0][3][1];
                int32_t *l_1586 = &l_1205;
                int32_t *l_1587 = &l_1244[0][0].f0;
                int32_t *l_1588 = &l_1204[1][0][3];
                int32_t *l_1589[5][6] = {{&l_1203,&l_1244[0][0].f0,&l_1553[1],&l_1196[2],&g_417.f0,(void*)0},{(void*)0,&l_1553[1],&l_1203,&l_1457,&l_1457,&l_1203},{&l_1553[1],&l_1553[1],&g_83,(void*)0,&g_417.f0,&l_1457},{&l_1457,&l_1244[0][0].f0,&l_1196[2],&g_83,&l_1296,&l_1457},{&l_1457,(void*)0,&l_1457,&l_1244[0][0].f0,&g_83,&l_1203}};
                int i, j;
                for (i = 0; i < 2; i++)
                    l_1553[i] = (-7L);
                (*g_1509) = (((*l_1507) = &p_11) == (l_1496 , &p_11));
                g_842[g_1017.f4][(g_1017.f4 + 4)] = ((~(safe_rshift_func_uint8_t_u_u((1L != (safe_lshift_func_uint16_t_u_s(((safe_unary_minus_func_int16_t_s((((((void*)0 != l_1516[1][1][3]) , (*l_1507)) != (g_1517 = &l_1259)) <= p_12.f0))) , (~((l_1519 == (void*)0) | 18446744073709551613UL))), 12))), 1))) , &l_1203);
                if ((l_1521[0][0][5] , (safe_mod_func_uint8_t_u_u((safe_unary_minus_func_int64_t_s(((safe_sub_func_int16_t_s_s(p_12.f0, (safe_rshift_func_uint8_t_u_s((((*l_1537) = &g_63[2]) != l_1529[0]), 5)))) , 0L))), (*g_431)))))
                { 
                    int32_t *l_1555 = &l_1244[0][0].f0;
                    l_1554 = (1UL >= (((safe_sub_func_uint32_t_u_u(0x31B586C4L, (safe_mul_func_int16_t_s_s((0x283DL >= ((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((safe_add_func_uint64_t_u_u(((*g_1310) == &g_258), (safe_sub_func_int32_t_s_s((p_12.f0 = ((-1L) > (p_12.f1.f0 >= g_240.f1.f0))), 1L)))), p_11)) && l_1553[1]), p_12.f1.f0)), 4)) == p_11)), p_13)))) & 18446744073709551615UL) >= p_12.f1.f0));
                    if (p_12.f1.f0)
                        break;
                    l_1242 = l_1555;
                    (*l_1242) = (safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(l_1203, 0xDBL)), 4));
                }
                else
                { 
                    uint32_t l_1566 = 4294967286UL;
                    int8_t *l_1573 = &g_158;
                    int32_t *l_1574 = &l_1196[0];
                    int32_t **l_1576[2][3][6] = {{{&g_81[0],(void*)0,(void*)0,&g_81[0],(void*)0,(void*)0},{&g_81[0],(void*)0,(void*)0,&g_81[0],(void*)0,(void*)0},{&g_81[0],(void*)0,(void*)0,&g_81[0],(void*)0,(void*)0}},{{&g_81[0],(void*)0,(void*)0,&g_81[0],(void*)0,(void*)0},{&g_81[0],(void*)0,(void*)0,&g_81[0],(void*)0,(void*)0},{&g_81[0],(void*)0,(void*)0,&g_81[0],(void*)0,(void*)0}}};
                    int i, j, k;
                    (*l_1574) ^= (safe_rshift_func_int16_t_s_u((safe_div_func_int32_t_s_s((safe_lshift_func_int16_t_s_u(0x948CL, l_1566)), 0x1E8C0A70L)), (p_11 < (safe_sub_func_int8_t_s_s(((*l_1573) |= ((*g_431) = ((p_12 , (safe_add_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(p_11, ((g_1467.f1 , &g_1272) == &g_1272))), (**g_434)))) , p_12.f0))), (*g_1386))))));
                    l_1577 = &l_1553[1];
                    if (p_12.f1.f0)
                        continue;
                    (*g_219) = &l_1553[1];
                    ++l_1578[2][1];
                }
                l_1592++;
            }
            l_1452 &= ((p_11 > (((*l_1596) = l_1595) != l_1597)) , ((safe_lshift_func_int16_t_s_s((-1L), 8)) , (safe_div_func_uint16_t_u_u((((*l_1602) = 0xC5F3C60CL) & (((p_12.f0 || ((safe_rshift_func_uint16_t_u_u((l_1605 != l_1606), 15)) != g_1075.f1)) >= (**g_434)) | l_1458)), 4UL))));
            return p_12.f0;
        }
        return (**g_1385);
    }
    for (g_1467.f0 = 0; (g_1467.f0 <= 3); g_1467.f0 += 1)
    { 
        int64_t l_1622 = (-1L);
        int32_t *l_1627 = &l_1196[0];
        int i;
        (*l_1627) ^= (((g_1607 , (((safe_rshift_func_int8_t_s_s((safe_sub_func_int64_t_s_s(1L, (safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((((safe_add_func_int32_t_s_s(g_63[g_1467.f0], ((*l_1242) |= (safe_mod_func_int16_t_s_s((safe_sub_func_int16_t_s_s(((l_1622 ^ ((safe_div_func_int32_t_s_s(((***g_1272) > 0UL), p_11)) , 0UL)) >= (-2L)), l_1625[2][2])), (-6L)))))) == 0xC0L) >= 0x8CL), p_11)), (-1L))))), 2)) > l_1622) < l_1626)) , (void*)0) == (void*)0);
        return p_12.f1.f0;
    }
    (*l_1631) |= ((*l_1242) = (safe_mod_func_uint8_t_u_u(p_13, (~((void*)0 != (*g_433))))));
    return p_11;
}



static int32_t  func_14(uint64_t  p_15, struct S1  p_16, int32_t  p_17, struct S1  p_18, uint16_t  p_19)
{ 
    struct S1 l_1146[1] = {{1L}};
    int32_t l_1168 = (-3L);
    int32_t l_1169[6];
    int32_t *l_1173 = &l_1168;
    int32_t *l_1174 = &l_1169[3];
    int32_t *l_1175[4] = {&l_1169[1],&l_1169[1],&l_1169[1],&l_1169[1]};
    int16_t l_1176 = 0xBFF0L;
    int8_t l_1177 = (-8L);
    int32_t l_1178 = 4L;
    uint16_t l_1179 = 5UL;
    uint16_t l_1182 = 0x62F3L;
    int i;
    for (i = 0; i < 6; i++)
        l_1169[i] = 0xF925FD58L;
    (*g_1147) = l_1146[0];
    for (g_74 = 3; (g_74 >= 0); g_74 -= 1)
    { 
        const int32_t *l_1148 = &g_417.f0;
        int32_t *l_1157 = &g_240.f0;
        int32_t *l_1158 = &g_240.f0;
        int32_t *l_1159 = &g_417.f0;
        int32_t *l_1160 = &g_240.f0;
        int32_t l_1161 = 0x0F529740L;
        int32_t *l_1162 = (void*)0;
        int32_t *l_1163 = &l_1161;
        int32_t *l_1164 = &l_1161;
        int32_t *l_1165 = &g_417.f0;
        int32_t *l_1166 = &g_417.f0;
        int32_t *l_1167[5][2] = {{(void*)0,(void*)0},{&g_417.f0,(void*)0},{(void*)0,&g_417.f0},{(void*)0,(void*)0},{&g_417.f0,(void*)0}};
        int i, j;
        if (g_63[g_74])
        { 
            const int32_t **l_1151 = &l_1148;
            (*l_1151) = (g_1149 = l_1148);
        }
        else
        { 
            int32_t l_1154 = (-9L);
            int32_t *l_1155 = &g_83;
            (*g_1156) = ((*l_1155) = (safe_lshift_func_int16_t_s_u((l_1146[0].f0 | l_1154), 5)));
        }
        g_1170--;
    }
    ++l_1179;
    l_1182--;
    return p_19;
}



static uint64_t  func_20(const int16_t  p_21, uint64_t  p_22, const uint32_t  p_23)
{ 
    int32_t *l_832 = (void*)0;
    struct S2 l_846[5][4][2] = {{{{0L,{0L}},{0L,{0L}}},{{0L,{0L}},{1L,{0L}}},{{0x6ECF6B1EL,{0x4D71L}},{0x67A49985L,{0xC971L}}},{{1L,{0L}},{0x67A49985L,{0xC971L}}}},{{{0x6ECF6B1EL,{0x4D71L}},{1L,{0L}}},{{0L,{0L}},{0L,{0L}}},{{0L,{0L}},{1L,{0L}}},{{0x6ECF6B1EL,{0x4D71L}},{0x67A49985L,{0xC971L}}}},{{{1L,{0L}},{0x67A49985L,{0xC971L}}},{{0x6ECF6B1EL,{0x4D71L}},{1L,{0L}}},{{0L,{0L}},{0L,{0L}}},{{0L,{0L}},{1L,{0L}}}},{{{0x6ECF6B1EL,{0x4D71L}},{0x67A49985L,{0xC971L}}},{{1L,{0L}},{0x67A49985L,{0xC971L}}},{{0x6ECF6B1EL,{0x4D71L}},{1L,{0L}}},{{0L,{0L}},{0L,{0L}}}},{{{0L,{0L}},{1L,{0L}}},{{0x6ECF6B1EL,{0x4D71L}},{0x67A49985L,{0xC971L}}},{{1L,{0L}},{0x67A49985L,{0xC971L}}},{{0x6ECF6B1EL,{0x4D71L}},{1L,{0L}}}}};
    int32_t l_882 = (-3L);
    int32_t l_883 = 0x358FE983L;
    int32_t l_884 = 0x64385E2BL;
    int32_t l_886[4] = {0xE7A0B84FL,0xE7A0B84FL,0xE7A0B84FL,0xE7A0B84FL};
    uint64_t l_966 = 0x9735C3627B200406LL;
    int64_t l_992 = (-7L);
    int8_t l_1069 = (-1L);
    int32_t l_1077 = 0xA895DA23L;
    struct S0 * const l_1086[1] = {(void*)0};
    struct S2 ** const l_1142 = &g_258;
    int i, j, k;
lbl_877:
    for (g_417.f1.f0 = 0; (g_417.f1.f0 <= 3); g_417.f1.f0 += 1)
    { 
        uint8_t l_829[1][6][4] = {{{0x53L,1UL,1UL,0x53L},{1UL,0x53L,0UL,1UL},{1UL,0UL,1UL,1UL},{0x53L,1UL,1UL,1UL},{0UL,0UL,0UL,1UL},{1UL,0x53L,0UL,0x53L}}};
        int i, j, k;
        for (g_240.f1.f0 = 0; (g_240.f1.f0 >= 0); g_240.f1.f0 -= 1)
        { 
            struct S1 l_817 = {-9L};
            struct S1 *l_818 = &g_134;
            int32_t l_828 = (-1L);
            (*l_818) = (l_817 = l_817);
            for (g_83 = 0; (g_83 <= 3); g_83 += 1)
            { 
                int32_t *l_819 = &g_417.f0;
                int32_t *l_820 = &g_74;
                int32_t *l_821 = &g_74;
                int32_t *l_822 = &g_74;
                int32_t *l_823 = &g_74;
                int32_t *l_824 = &g_74;
                int32_t *l_825 = (void*)0;
                int32_t *l_826 = &g_74;
                int32_t *l_827[1][6] = {{&g_74,&g_74,&g_74,&g_74,&g_74,&g_74}};
                int32_t **l_833 = &l_821;
                int32_t **l_834 = &l_823;
                int i, j;
                --l_829[0][0][2];
                (*g_219) = ((*l_834) = ((*l_833) = l_832));
                if (p_23)
                    continue;
                return l_829[0][4][0];
            }
        }
        if (p_23)
            break;
        for (g_120 = 2; (g_120 >= 0); g_120 -= 1)
        { 
            int32_t *l_835[4] = {&g_74,&g_74,&g_74,&g_74};
            int32_t **l_836 = (void*)0;
            int32_t **l_837 = &g_81[2];
            int i;
            (*l_837) = l_835[2];
            return p_23;
        }
    }
lbl_971:
    for (g_83 = (-16); (g_83 >= 11); g_83++)
    { 
        int32_t *l_840 = &g_240.f0;
        int32_t *l_843 = &g_417.f0;
        int32_t l_879 = 0L;
        int32_t l_880[4] = {0L,0L,0L,0L};
        struct S0 * const l_896 = &g_897;
        int i;
        (*l_843) &= ((*l_840) = p_21);
        for (g_417.f0 = 3; (g_417.f0 >= 0); g_417.f0 -= 1)
        { 
            int64_t l_844[5][4] = {{0x8E82DD68B9EA6987LL,0L,0L,0x8E82DD68B9EA6987LL},{3L,0L,(-1L),0L},{0L,0L,(-1L),(-1L)},{3L,3L,0L,(-1L)},{0x8E82DD68B9EA6987LL,0L,0x8E82DD68B9EA6987LL,0L}};
            int32_t *l_845 = &g_74;
            struct S2 *l_847 = (void*)0;
            int32_t l_876 = 0xF51C3072L;
            int32_t l_885 = 1L;
            int32_t l_908 = 4L;
            int8_t **l_914 = &g_431;
            int64_t l_915 = 0xBFE10D0D872552BDLL;
            uint64_t l_921 = 0x8A904D666A01C85FLL;
            int i, j;
            (*l_845) ^= ((*l_840) = l_844[0][1]);
            (*g_850) = l_846[0][2][1];
            for (g_109 = 0; (g_109 <= 3); g_109 += 1)
            { 
                uint16_t *l_864 = &g_865;
                int32_t l_870 = 0L;
                int16_t *l_871 = (void*)0;
                int16_t *l_872 = (void*)0;
                int16_t *l_873[7][6];
                uint8_t *l_874 = &g_501;
                int32_t *l_875[3][5] = {{&l_846[0][2][1].f0,&g_240.f0,&l_846[0][2][1].f0,&l_846[0][2][1].f0,&g_240.f0},{&g_240.f0,&l_846[0][2][1].f0,&l_846[0][2][1].f0,&g_240.f0,&l_846[0][2][1].f0},{&g_240.f0,&g_240.f0,&g_83,&g_240.f0,&g_240.f0}};
                struct S1 l_916 = {-4L};
                int i, j;
                for (i = 0; i < 7; i++)
                {
                    for (j = 0; j < 6; j++)
                        l_873[i][j] = (void*)0;
                }
                if ((l_876 &= ((*l_845) = ((0x5C879121FD30AA4BLL <= (((*l_845) < (safe_mod_func_int16_t_s_s((safe_div_func_int8_t_s_s(((((*l_874) &= (((safe_add_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(((((-4L) > g_163[2]) == (safe_rshift_func_int8_t_s_s((+(g_134.f0 &= (safe_mul_func_uint16_t_u_u(((*l_864) = 0xF431L), (safe_mul_func_int16_t_s_s(((safe_sub_func_int8_t_s_s(8L, l_870)) , 0L), g_497.f5)))))), 2))) ^ p_23), 0x5CF12FACABEE43A0LL)), (*l_840))) <= (-7L)) , p_21)) != (*l_845)) == p_22), l_870)), p_22))) | (*l_845))) > 1UL))))
                { 
                    int16_t l_878 = (-1L);
                    int32_t l_881[4] = {0x36A4C1F3L,0x36A4C1F3L,0x36A4C1F3L,0x36A4C1F3L};
                    uint64_t l_887 = 2UL;
                    int i;
                    if (g_240.f0)
                        goto lbl_877;
                    l_887--;
                }
                else
                { 
                    uint32_t *l_906 = &g_608[1];
                    int8_t l_907 = 0x7DL;
                    (*l_840) ^= ((++(*l_864)) , (safe_rshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(p_21, (**g_430))), (((void*)0 == l_896) <= (safe_rshift_func_uint8_t_u_s(((safe_lshift_func_uint16_t_u_u(((((*l_906) |= (safe_rshift_func_uint8_t_u_s(((*g_431) | (250UL != (safe_div_func_uint8_t_u_u(p_21, 1L)))), 3))) && 0x7D6281B1L) >= p_22), g_163[2])) != l_907), l_908))))));
                    (*l_840) = (*l_840);
                }
                (*l_845) |= (safe_unary_minus_func_uint32_t_u((safe_mul_func_int8_t_s_s(0x64L, (safe_rshift_func_int8_t_s_s((l_914 == (g_897.f0 , (void*)0)), 4))))));
                if (l_915)
                { 
                    struct S1 *l_917 = (void*)0;
                    (*g_918) = l_916;
                    return (***g_186);
                }
                else
                { 
                    int8_t l_919 = (-1L);
                    int32_t l_920[2][7];
                    int32_t **l_925 = &l_840;
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 7; j++)
                            l_920[i][j] = 0x135BEF40L;
                    }
                    l_921--;
                    if (g_924)
                        break;
                    (*l_925) = &l_886[0];
                    if (l_921)
                        goto lbl_877;
                }
                if (g_120)
                    goto lbl_877;
            }
            if ((*l_845))
                break;
        }
    }
    for (g_158 = 1; (g_158 >= 0); g_158 -= 1)
    { 
        int32_t *l_926 = (void*)0;
        int32_t l_951 = 0L;
        int32_t l_957 = (-10L);
        int32_t l_959 = 0x85B0F34BL;
        int32_t l_960 = (-8L);
        int32_t l_962[4][3][2] = {{{2L,1L},{3L,2L},{1L,1L}},{{0x8CA6CB62L,0x8CA6CB62L},{3L,0x8CA6CB62L},{0x8CA6CB62L,(-1L)}},{{1L,0x862F56E3L},{(-5L),1L},{0x862F56E3L,(-1L)}},{{0x862F56E3L,1L},{(-5L),0x862F56E3L},{1L,(-1L)}}};
        uint64_t l_1002 = 0x1190194C2EE914A5LL;
        struct S1 l_1023 = {0xCAD5L};
        struct S2 **l_1066[7][4][4] = {{{&g_258,(void*)0,&g_258,&g_258},{&g_258,&g_258,&g_258,&g_258},{&g_258,&g_258,&g_258,&g_258},{(void*)0,&g_258,&g_258,&g_258}},{{&g_258,&g_258,&g_258,&g_258},{&g_258,&g_258,&g_258,&g_258},{(void*)0,&g_258,&g_258,&g_258},{&g_258,&g_258,&g_258,&g_258}},{{&g_258,(void*)0,&g_258,&g_258},{(void*)0,&g_258,&g_258,(void*)0},{(void*)0,&g_258,&g_258,&g_258},{&g_258,(void*)0,&g_258,&g_258}},{{&g_258,&g_258,&g_258,(void*)0},{(void*)0,&g_258,&g_258,&g_258},{&g_258,(void*)0,&g_258,&g_258},{&g_258,(void*)0,&g_258,&g_258}},{{(void*)0,&g_258,&g_258,(void*)0},{&g_258,&g_258,&g_258,&g_258},{&g_258,(void*)0,&g_258,&g_258},{&g_258,&g_258,&g_258,(void*)0}},{{&g_258,&g_258,&g_258,&g_258},{&g_258,(void*)0,&g_258,&g_258},{&g_258,&g_258,&g_258,&g_258},{&g_258,&g_258,&g_258,&g_258}},{{(void*)0,&g_258,&g_258,&g_258},{&g_258,&g_258,&g_258,&g_258},{&g_258,&g_258,&g_258,&g_258},{(void*)0,&g_258,&g_258,&g_258}}};
        struct S2 ***l_1065 = &l_1066[2][1][3];
        uint32_t l_1094[3][1][1];
        int32_t l_1105 = 1L;
        int32_t *l_1119[4][5][7] = {{{&l_884,&l_1077,&g_2,&g_2,&l_883,&l_886[2],&l_959},{&l_883,&g_417.f0,&l_884,&l_886[0],&l_960,&l_886[2],&g_83},{&l_886[0],&l_882,&l_883,&l_883,&l_882,&l_886[0],&g_417.f0},{&l_960,&l_959,&l_884,&l_882,&l_959,&g_417.f0,(void*)0},{&g_240.f0,&l_884,&l_886[2],&g_417.f0,&l_960,&l_960,&l_882}},{{&l_962[2][0][0],&l_959,&l_1077,(void*)0,&g_417.f0,&l_960,&l_962[2][0][0]},{&l_960,&l_882,&l_960,&l_962[0][0][1],&g_417.f0,&l_884,&l_883},{&l_884,&g_417.f0,&l_962[2][0][0],&l_883,&g_417.f0,&l_882,&l_882},{&g_417.f0,&l_1077,&l_883,&l_1077,&g_417.f0,&g_240.f0,&l_1077},{&l_883,&g_417.f0,&g_417.f0,&g_2,(void*)0,&l_960,&l_962[0][0][1]}},{{&l_886[2],&l_1077,&g_417.f0,&l_960,&l_884,&l_884,&g_417.f0},{&l_882,&g_2,&l_962[0][1][0],&l_1105,&g_417.f0,(void*)0,&g_240.f0},{&l_962[2][0][0],&l_886[2],&l_882,&l_884,&g_240.f0,&l_884,(void*)0},{&g_2,&l_882,&l_846[0][2][1].f0,&l_884,&l_882,&l_1077,&l_882},{&l_1105,&l_960,&l_960,&l_1105,&l_882,&l_959,&l_886[2]}},{{&l_962[2][0][0],&l_1105,&l_960,&l_960,&g_2,&g_2,(void*)0},{&l_960,&l_959,&g_417.f0,&g_2,&g_83,&g_240.f0,&l_886[2]},{(void*)0,&l_883,&l_883,&l_959,&l_884,&g_417.f0,&l_882},{&l_883,&g_2,&l_1105,&l_882,&l_960,(void*)0,(void*)0},{(void*)0,&l_884,&l_1105,&g_240.f0,&l_962[0][0][1],&l_962[0][0][1],&g_240.f0}}};
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1094[i][j][k] = 0UL;
            }
        }
        (*g_927) = l_926;
        for (g_662 = 0; (g_662 <= 1); g_662 += 1)
        { 
            const uint32_t l_945 = 4294967286UL;
            int32_t l_952 = 0x5AB3AE73L;
            int32_t l_953 = 0x2DC0368BL;
            int32_t l_958 = 0xABE76511L;
            int32_t l_961 = 0L;
            int32_t l_963 = 0xC16E96BBL;
            struct S2 **l_970 = &g_258;
            uint32_t *l_983 = &g_924;
            if (((65529UL > 65535UL) , p_23))
            { 
                int8_t l_942 = (-1L);
                int32_t *l_950 = &l_846[0][2][1].f0;
                int32_t l_956 = 0x3F3A7106L;
                int32_t l_964 = 1L;
                for (g_897.f1 = 0; (g_897.f1 <= 1); g_897.f1 += 1)
                { 
                    uint8_t **l_929 = &g_216;
                    uint8_t ***l_928 = &l_929;
                    int32_t *l_930 = &g_417.f0;
                    int32_t **l_946 = (void*)0;
                    int32_t **l_947 = (void*)0;
                    int32_t **l_948 = (void*)0;
                    int32_t **l_949[5][6][6] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_926,(void*)0,&l_926,(void*)0,&l_926,(void*)0}}};
                    int16_t l_954 = (-1L);
                    int32_t l_965 = 0xC571BB92L;
                    int i, j, k;
                    (*l_928) = &g_216;
                    (*l_930) = (-5L);
                    l_950 = ((p_22 , (safe_lshift_func_uint16_t_u_u((safe_add_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((g_865++), (g_198[2][3].f5 , (p_21 ^ (safe_mul_func_uint8_t_u_u((!(l_942 == (p_23 & (safe_lshift_func_uint16_t_u_s((p_22 ^ ((0UL > p_23) & 0x64L)), g_109))))), l_945)))))), g_240.f0)), 10))) , (void*)0);
                    l_950 = (void*)0;
                    --l_966;
                }
                if (p_23)
                    continue;
            }
            else
            { 
                int32_t l_969 = 0x104F60D6L;
                if (l_969)
                    break;
            }
            (*l_970) = (void*)0;
            for (l_959 = 0; (l_959 <= 1); l_959 += 1)
            { 
                int16_t l_976 = 0x7685L;
                uint64_t **l_978[3];
                int32_t **l_986 = &g_81[1];
                int32_t l_990 = 0L;
                int32_t l_991 = (-1L);
                uint8_t l_999 = 0x4CL;
                int i;
                for (i = 0; i < 3; i++)
                    l_978[i] = &g_59;
                if (g_417.f1.f0)
                    goto lbl_971;
                for (g_220 = 0; (g_220 <= 1); g_220 += 1)
                { 
                    const struct S2 ** const *l_974[7];
                    const struct S2 ** const **l_973 = &l_974[3];
                    const struct S2 ** const ***l_972 = &l_973;
                    int32_t *l_975[4];
                    uint32_t l_977 = 5UL;
                    int8_t *l_979 = (void*)0;
                    int8_t *l_980 = (void*)0;
                    int8_t *l_981 = &g_982;
                    uint32_t **l_984 = (void*)0;
                    uint32_t **l_985 = &l_983;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_974[i] = (void*)0;
                    for (i = 0; i < 4; i++)
                        l_975[i] = &l_953;
                    (*l_972) = (void*)0;
                    l_976 ^= 0L;
                    l_953 = p_22;
                    if (l_977)
                        break;
                    l_951 |= (((((((((**g_430) = ((l_978[0] == (*g_244)) <= 2L)) != ((*l_981) = p_22)) , (void*)0) != ((*l_985) = l_983)) , p_23) , g_955) ^ (-1L)) & g_134.f0);
                }
                (*l_986) = &l_961;
                for (g_25 = 0; (g_25 <= 1); g_25 += 1)
                { 
                    int32_t *l_987 = &l_883;
                    int32_t *l_988 = &l_882;
                    int32_t *l_989[4][6][3] = {{{&l_886[3],&l_886[3],&g_74},{&l_951,&l_963,&l_960},{&l_846[0][2][1].f0,&l_951,&l_960},{&l_961,&l_963,&g_74},{&l_958,&l_846[0][2][1].f0,&l_960},{&l_963,(void*)0,&l_960}},{{&l_963,&l_961,&g_74},{(void*)0,(void*)0,&l_960},{(void*)0,&l_958,&l_960},{&l_886[3],&l_886[3],&g_74},{&l_951,&l_963,&l_960},{&l_846[0][2][1].f0,&l_951,&l_960}},{{&l_961,&l_963,&g_74},{&l_958,&l_846[0][2][1].f0,&l_960},{&l_963,(void*)0,&l_960},{&l_963,&l_961,&g_74},{(void*)0,(void*)0,&l_960},{(void*)0,&l_958,&l_960}},{{&l_886[3],&l_886[3],&g_74},{&l_951,&l_963,&l_960},{&l_846[0][2][1].f0,&l_951,&l_960},{&l_961,&l_963,&g_74},{&l_958,&l_846[0][2][1].f0,&l_960},{&l_963,(void*)0,&l_960}}};
                    int i, j, k;
                    (*l_986) = &l_952;
                    g_993--;
                    return l_963;
                }
                for (g_924 = 0; (g_924 <= 1); g_924 += 1)
                { 
                    int8_t l_996 = 0x2DL;
                    int32_t *l_997 = &l_886[0];
                    int32_t *l_998[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_998[i] = &g_240.f0;
                    ++l_999;
                    l_1002 = p_22;
                }
            }
        }
        if (g_417.f0)
            goto lbl_877;
        if ((+p_22))
        { 
            uint32_t l_1007 = 4294967287UL;
            uint64_t l_1010[1];
            int32_t l_1020 = 5L;
            int i;
            for (i = 0; i < 1; i++)
                l_1010[i] = 1UL;
            for (l_882 = 0; (l_882 <= 1); l_882 += 1)
            { 
                int32_t *l_1004 = &l_957;
                int32_t *l_1005 = &l_884;
                int32_t *l_1006[5] = {&g_240.f0,&g_240.f0,&g_240.f0,&g_240.f0,&g_240.f0};
                int i;
                if (g_240.f1.f0)
                    goto lbl_877;
                l_1007--;
                if (l_1010[0])
                    break;
                l_1020 ^= ((safe_add_func_uint64_t_u_u((l_1010[0] >= (safe_sub_func_int64_t_s_s((p_22 & 0UL), (safe_lshift_func_uint16_t_u_s(((g_1017 , (safe_add_func_int32_t_s_s(((*l_1005) = ((*l_1004) &= (-9L))), p_22))) > 0x4EA02DD6CF5480F0LL), 1))))), p_22)) | p_23);
                return l_1010[0];
            }
        }
        else
        { 
            int8_t l_1025 = (-9L);
            int32_t l_1034 = 5L;
            int32_t l_1048 = 0L;
            int32_t l_1049[4][6] = {{0xAC663E26L,0xAC663E26L,(-1L),9L,(-1L),0xAC663E26L},{(-1L),3L,9L,9L,3L,(-1L)},{0xAC663E26L,(-1L),9L,(-1L),0xAC663E26L,0xAC663E26L},{0x11FDEC32L,(-1L),(-1L),0x11FDEC32L,3L,0x11FDEC32L}};
            int64_t l_1050 = 0x8DF4F8D006F9B1C1LL;
            uint64_t l_1054 = 18446744073709551615UL;
            struct S2 *l_1082 = &g_240;
            int64_t l_1103[5] = {0x74C99BE7AA217AA0LL,0x74C99BE7AA217AA0LL,0x74C99BE7AA217AA0LL,0x74C99BE7AA217AA0LL,0x74C99BE7AA217AA0LL};
            int i, j;
            for (g_897.f5 = 1; (g_897.f5 >= 0); g_897.f5 -= 1)
            { 
                for (g_176 = 0; (g_176 <= 3); g_176 += 1)
                { 
                    int i, j;
                    (*g_1024) ^= (safe_sub_func_uint8_t_u_u(0xBBL, (l_1023 , 0x03L)));
                    if (g_60[(g_158 + 1)])
                        break;
                }
                return l_1025;
            }
            for (g_1017.f5 = 1; (g_1017.f5 >= 0); g_1017.f5 -= 1)
            { 
                int64_t l_1046 = 0x283D83B65FA36AD9LL;
                int32_t l_1047 = 0xE28B61BBL;
                int32_t l_1051 = 0x0032F6E4L;
                int32_t l_1052 = (-1L);
                for (g_897.f5 = 0; (g_897.f5 <= 1); g_897.f5 += 1)
                { 
                    int32_t *l_1026 = &l_884;
                    int32_t *l_1027 = &l_962[1][1][0];
                    int32_t *l_1028 = (void*)0;
                    int32_t *l_1029 = &l_962[3][2][0];
                    int32_t *l_1030 = &l_886[0];
                    int32_t *l_1031 = &g_83;
                    int32_t *l_1032 = (void*)0;
                    int32_t *l_1033 = &l_883;
                    int32_t l_1035 = (-7L);
                    int32_t *l_1036 = &g_240.f0;
                    int32_t *l_1037 = &l_883;
                    int32_t *l_1038 = (void*)0;
                    int32_t *l_1039 = &l_1034;
                    int32_t *l_1040 = &l_962[2][1][0];
                    int32_t *l_1041 = &l_1034;
                    int32_t *l_1042 = &g_74;
                    int32_t *l_1043 = (void*)0;
                    int32_t *l_1044 = &l_951;
                    int32_t *l_1045[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1045[i] = (void*)0;
                    (*l_1026) = 9L;
                    l_1054++;
                }
                if (p_22)
                    break;
                for (g_865 = 0; (g_865 <= 3); g_865 += 1)
                { 
                    if (l_1025)
                        break;
                }
            }
            if ((safe_sub_func_uint8_t_u_u((g_897.f1 & (l_884 , p_23)), p_23)))
            { 
                if (g_501)
                    goto lbl_877;
            }
            else
            { 
                int8_t l_1064 = 2L;
                uint16_t *l_1070 = &g_865;
                const int32_t *l_1076[5];
                int32_t *l_1088 = &l_960;
                int32_t *l_1089 = &g_74;
                int32_t *l_1090 = &l_957;
                int32_t *l_1091 = &g_74;
                int32_t *l_1092 = (void*)0;
                int32_t *l_1093[6] = {(void*)0,&l_1077,&l_1077,(void*)0,&l_1077,&l_1077};
                int16_t l_1104[3][1];
                uint32_t l_1106 = 1UL;
                int i, j;
                for (i = 0; i < 5; i++)
                    l_1076[i] = &l_1048;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1104[i][j] = 0x2142L;
                }
                if ((((!(((safe_mod_func_uint16_t_u_u(((*l_1070) = (safe_mul_func_uint16_t_u_u(l_1064, (l_1064 ^ ((l_1064 < l_1034) >= (l_1065 == (((safe_add_func_int8_t_s_s((***g_433), (l_1069 > l_1064))) , g_608[0]) , &l_1066[4][2][3]))))))), p_23)) && g_332) != p_22)) < 1L) == (*g_431)))
                { 
                    int32_t *l_1083 = (void*)0;
                    int32_t *l_1084 = (void*)0;
                    int32_t *l_1085[4] = {&l_1048,&l_1048,&l_1048,&l_1048};
                    int i;
                    l_960 |= (safe_sub_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((l_1077 = (g_1075 , (l_1076[4] == &l_886[0]))) || ((((safe_div_func_uint16_t_u_u((((((l_951 = ((safe_mul_func_uint8_t_u_u(p_21, ((p_22 >= (((void*)0 == l_1082) < p_21)) && p_23))) ^ 0L)) && l_1049[2][1]) , p_23) == (-1L)) & g_993), (-1L))) < g_60[3]) , (***g_433)) && p_21)), (-8L))), 0x3F64L));
                    g_1087[4] = ((*g_197) , l_1086[0]);
                }
                else
                { 
                    return l_882;
                }
                l_1094[0][0][0]--;
                for (l_883 = 1; (l_883 >= 0); l_883 -= 1)
                { 
                    int64_t l_1097 = 0xF377017349EA35DELL;
                    int32_t l_1098 = 0xDAB62F79L;
                    int32_t l_1099 = 0x8724EBB0L;
                    int32_t l_1100 = 0xC35B4C88L;
                    int32_t l_1101 = (-1L);
                    int32_t l_1102[3];
                    uint64_t *l_1111 = &l_1002;
                    int32_t **l_1114 = &l_926;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1102[i] = 0xA08F81D5L;
                    l_1106--;
                    if (l_1100)
                        continue;
                    (*g_927) = ((*l_1114) = (((safe_mul_func_int8_t_s_s((g_198[2][3].f5 || (l_1101 != ((((*l_1111) = ((g_608[1] = 0x3E95FC98L) && p_22)) , ((safe_mod_func_uint16_t_u_u((((&l_1025 == &l_1069) ^ (0x997C57A2L > 4294967293UL)) | p_22), g_198[2][3].f4)) , g_198[2][3].f1)) ^ 1UL))), l_1102[2])) ^ 0x9BL) , (void*)0));
                    g_1116 = g_1116;
                }
            }
            if ((*g_1024))
                break;
            (*g_1118) = p_23;
        }
        l_1077 ^= p_23;
        for (g_134.f0 = 0; (g_134.f0 <= 1); g_134.f0 += 1)
        { 
            uint32_t l_1124[2];
            int32_t l_1129 = 0x1851BE21L;
            int32_t l_1130 = 5L;
            uint8_t *l_1131 = &g_501;
            int i;
            for (i = 0; i < 2; i++)
                l_1124[i] = 9UL;
            l_1130 &= (safe_mul_func_int16_t_s_s((g_1017.f1 = g_1017.f2), (p_21 >= (((safe_sub_func_uint8_t_u_u((((l_1129 |= (((((((l_1124[1] > (safe_rshift_func_int8_t_s_s(l_1124[0], (safe_sub_func_uint64_t_u_u(p_22, l_1124[1]))))) , (-9L)) != 0L) ^ 1L) && 0x2291F6925340F065LL) | l_992) || p_21)) & 0xB719CB39L) && 0x2D47L), l_1124[1])) & p_22) & 65535UL))));
            l_1077 = (((*l_1131) = 0x75L) , (0x48E6412CFD0F4F75LL >= p_22));
            for (l_1105 = 0; (l_1105 <= 1); l_1105 += 1)
            { 
                uint8_t *l_1132 = &g_993;
                l_1129 |= (0x73L != ((*l_1132) = ((*l_1131) = 248UL)));
            }
        }
    }
    for (g_662 = (-22); (g_662 > 23); g_662++)
    { 
        uint8_t l_1135 = 0x53L;
        int32_t l_1143[6] = {0x68B903DBL,0L,0x68B903DBL,0x68B903DBL,0L,0x68B903DBL};
        int i;
        --l_1135;
        if (l_1135)
            break;
        l_1143[2] ^= ((l_1135 != (safe_lshift_func_uint16_t_u_s((safe_sub_func_uint64_t_u_u((l_1142 != l_1142), p_22)), 9))) , ((**g_433) != &l_1069));
    }
    return p_22;
}



static uint64_t * func_32(uint64_t * const  p_33, int32_t  p_34, int32_t  p_35, uint64_t * p_36, uint32_t  p_37)
{ 
    int32_t **l_698 = &g_81[2];
    uint32_t l_711 = 0x74CEFA13L;
    int16_t *l_712 = &g_417.f1.f0;
    int32_t *l_734 = &g_83;
    int32_t l_740 = 3L;
    int32_t l_742 = (-6L);
    int32_t l_743[2];
    int32_t *l_814 = &l_742;
    uint64_t *l_816 = &g_60[3];
    int i;
    for (i = 0; i < 2; i++)
        l_743[i] = 0x79E5B64DL;
    (*l_698) = &p_34;
lbl_735:
    (*l_734) = (safe_add_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((((*l_712) = (safe_div_func_int8_t_s_s((safe_sub_func_int8_t_s_s(((**g_187) > (safe_rshift_func_uint16_t_u_s(65535UL, l_711))), 0UL)), (-3L)))) && ((safe_div_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(((safe_sub_func_int8_t_s_s((*g_431), (safe_mul_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((safe_div_func_uint8_t_u_u((((safe_rshift_func_int16_t_s_u(((((safe_mul_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(p_35, p_37)), g_240.f1.f0)) ^ 0xE9BF282E63049120LL) > g_608[2]) || l_711), g_733)) == g_31) ^ (-1L)), 0x4CL)), g_150[5][0])) >= 0x42D1L), g_163[1])))) | g_198[2][3].f3), g_150[3][0])), l_711)), p_34)) | p_34)), (**g_434))), (**g_430))) >= (*p_36)), 0x9E31L));
lbl_815:
    for (g_240.f1.f0 = 3; (g_240.f1.f0 >= 0); g_240.f1.f0 -= 1)
    { 
        uint16_t l_736 = 0x27D7L;
        int32_t l_744 = 0x104FB7AEL;
        int32_t l_745 = 0x6A283DC5L;
        int32_t l_746 = 0x76982C6EL;
        int32_t l_747 = (-3L);
        int32_t l_748 = 0xD412F077L;
        int32_t l_749 = 9L;
        int32_t l_752 = 0xA3077017L;
        int32_t l_753 = 0L;
        int32_t l_754 = 0x06257F66L;
        int32_t l_755 = 6L;
        int16_t l_756[4][2] = {{0L,0L},{0L,0L},{0L,0L},{0L,0L}};
        int32_t l_757 = (-1L);
        int32_t l_758 = 0x1B4924BFL;
        int32_t l_759[6][4][5] = {{{0xE6BF7A90L,0L,0x0BD5AA0FL,0L,0L},{0x6F23D516L,0x7671D334L,0x60198EB4L,0xB0114CC7L,0xB0114CC7L},{0L,0x7945F81CL,0L,0x0BD5AA0FL,0x693298D8L},{0x8C2DF3D8L,0xC6D016CFL,3L,1L,0x426004B6L}},{{1L,0xE6BF7A90L,(-5L),1L,0x7945F81CL},{0x8309FA36L,0x6F23D516L,3L,0x426004B6L,0xC498E883L},{0xE6BF7A90L,0L,0L,0xE6BF7A90L,0L},{1L,0x8C2DF3D8L,0x60198EB4L,(-1L),0x8C2DF3D8L}},{{0L,1L,0x0BD5AA0FL,0x4BA39537L,0x693298D8L},{0x7671D334L,0x8309FA36L,0L,(-1L),3L},{1L,0xE6BF7A90L,8L,0xE6BF7A90L,1L},{0L,1L,0x8309FA36L,0x426004B6L,0x6F23D516L}},{{0x7945F81CL,0L,0x4BA39537L,1L,8L},{1L,0x7671D334L,0x9B7B50DCL,1L,0x6F23D516L},{0x691FBD33L,1L,0x0BD5AA0FL,0x0BD5AA0FL,1L},{0x6F23D516L,0L,0xE7EBF462L,0xB0114CC7L,3L}},{{1L,0x7945F81CL,0x56F305A0L,0L,0x693298D8L},{0x426004B6L,1L,3L,0xC6D016CFL,0x8C2DF3D8L},{1L,0x691FBD33L,0L,1L,0L},{0x6F23D516L,0x6F23D516L,(-5L),0x8C2DF3D8L,0xC498E883L}},{{0x691FBD33L,1L,0L,0x691FBD33L,0x7945F81CL},{1L,0x426004B6L,0xE7EBF462L,(-1L),0x426004B6L},{0x7945F81CL,1L,1L,0x693298D8L,0x693298D8L},{0L,0x6F23D516L,0L,0xE7EBF462L,0xB0114CC7L}}};
        uint32_t l_778 = 0x8792913CL;
        const uint64_t ***l_812 = &g_187;
        const uint64_t ****l_811 = &l_812;
        uint16_t l_813[2];
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_813[i] = 65535UL;
        (*l_734) &= p_37;
        if (g_176)
            goto lbl_735;
        if (l_736)
        { 
            int32_t *l_737 = &g_83;
            int32_t *l_738 = &g_240.f0;
            int32_t *l_739[4][3][2] = {{{&g_83,&g_83},{&g_417.f0,&g_74},{&g_74,&g_74}},{{&g_417.f0,&g_83},{&g_83,&g_417.f0},{&g_74,&g_417.f0}},{{&g_2,&g_74},{&g_83,(void*)0},{&g_83,&g_74}},{{&g_2,&g_417.f0},{&g_74,&g_417.f0},{&g_83,&g_83}}};
            int16_t l_741[5];
            int64_t l_750[2][3] = {{(-1L),(-1L),(-1L)},{0xB52E6665CFC51EACLL,0xB52E6665CFC51EACLL,0xB52E6665CFC51EACLL}};
            int32_t l_751 = 0x6622D7E4L;
            uint8_t l_760 = 251UL;
            uint32_t *l_771 = &g_527;
            uint8_t **l_782[5][7] = {{&g_216,&g_216,&g_216,&g_216,&g_216,&g_216,&g_216},{&g_216,&g_216,&g_216,&g_216,&g_216,&g_216,&g_216},{&g_216,&g_216,(void*)0,&g_216,&g_216,(void*)0,&g_216},{&g_216,&g_216,&g_216,&g_216,&g_216,&g_216,&g_216},{&g_216,&g_216,&g_216,&g_216,&g_216,&g_216,&g_216}};
            uint8_t ***l_781 = &l_782[3][3];
            uint8_t **l_784 = &g_216;
            uint8_t ***l_783 = &l_784;
            uint32_t *l_797 = (void*)0;
            uint32_t *l_798[5];
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_741[i] = 0xCEB5L;
            for (i = 0; i < 5; i++)
                l_798[i] = &g_608[1];
            l_760++;
            for (l_751 = 3; (l_751 >= 0); l_751 -= 1)
            { 
                int64_t l_769 = 0x0F28BD204B26A778LL;
                struct S1 l_770 = {-2L};
                int64_t *l_776 = (void*)0;
                int64_t *l_777 = &g_733;
                (*l_737) = ((safe_mul_func_int16_t_s_s(((safe_div_func_uint32_t_u_u((((((((((*l_777) = ((safe_sub_func_int16_t_s_s(((0xF70869D6L == (((l_769 >= l_755) | ((p_34 = (&g_488 == (l_771 = (l_770 , &g_662)))) >= (safe_rshift_func_int16_t_s_s((safe_div_func_uint8_t_u_u(0xD3L, (**g_430))), p_37)))) != 0UL)) ^ l_749), l_770.f0)) <= (*l_738))) > l_769) && 7UL) || 0x1AL) , p_35) ^ g_497.f6) < 65535UL) != l_770.f0), 0xF80E221CL)) && p_35), g_109)) >= 5UL);
                return l_776;
            }
            l_778--;
            (*l_698) = (void*)0;
            (*l_734) = ((p_34 == 0xDAL) != ((((*l_781) = &g_216) != ((*l_783) = &g_216)) || (((((((safe_add_func_uint8_t_u_u(((safe_div_func_int32_t_s_s((((((*l_738) &= p_34) < (safe_sub_func_uint32_t_u_u((g_608[2] = (safe_sub_func_int8_t_s_s((safe_sub_func_int16_t_s_s(0x754CL, (safe_div_func_uint8_t_u_u((l_747 <= l_756[0][1]), p_37)))), 0x40L))), 0xD60F8358L))) || p_34) <= p_34), l_756[0][1])) ^ l_759[1][2][4]), l_756[3][0])) | (*l_737)) & 1L) & l_745) | 0x226F4989L) ^ g_198[2][3].f6) , (*l_737))));
        }
        else
        { 
            (*l_734) = (safe_mod_func_uint64_t_u_u((((safe_add_func_int8_t_s_s((g_497.f3 ^ (p_35 , (safe_lshift_func_int16_t_s_s((((safe_mul_func_int16_t_s_s((safe_mod_func_int32_t_s_s(p_37, ((5UL & 0xB9L) , (safe_lshift_func_uint8_t_u_s((&g_244 != l_811), (**g_430)))))), l_745)) | l_778) , g_608[0]), p_35)))), p_34)) & l_752) || l_813[0]), g_733));
            if (l_753)
                continue;
        }
        return p_36;
    }
    (*l_698) = l_814;
    if (g_109)
        goto lbl_815;
    return l_816;
}



static uint64_t * const  func_38(uint64_t * p_39, int8_t  p_40, uint64_t  p_41, int32_t  p_42)
{ 
    uint64_t *l_58 = &g_31;
    uint64_t **l_57[6][7] = {{(void*)0,(void*)0,(void*)0,&l_58,&l_58,(void*)0,&l_58},{&l_58,&l_58,&l_58,(void*)0,&l_58,&l_58,&l_58},{&l_58,&l_58,&l_58,&l_58,&l_58,&l_58,&l_58},{&l_58,(void*)0,&l_58,(void*)0,&l_58,&l_58,&l_58},{&l_58,&l_58,&l_58,&l_58,&l_58,&l_58,&l_58},{&l_58,(void*)0,&l_58,&l_58,&l_58,&l_58,&l_58}};
    int32_t l_61[5][1][6] = {{{3L,3L,0xF33BC6C2L,3L,3L,0xF33BC6C2L}},{{3L,3L,0xF33BC6C2L,3L,3L,0xF33BC6C2L}},{{3L,3L,0xF33BC6C2L,3L,3L,0xF33BC6C2L}},{{3L,3L,0xF33BC6C2L,3L,3L,0xF33BC6C2L}},{{3L,3L,0xF33BC6C2L,3L,3L,0xF33BC6C2L}}};
    int64_t *l_62 = &g_63[2];
    int i, j, k;
    if ((safe_div_func_uint64_t_u_u((+((1UL ^ g_31) <= g_2)), func_48(((*l_62) = (safe_lshift_func_uint8_t_u_s(((((-3L) == (((safe_rshift_func_uint16_t_u_u(((g_59 = &p_41) == &p_41), g_60[2])) >= p_41) == (-4L))) || 0L) , p_40), l_61[4][0][0]))), &g_31))))
    { 
        uint64_t * const l_695 = (void*)0;
        return l_695;
    }
    else
    { 
        uint64_t * const l_696 = &g_60[3];
        return l_696;
    }
}



static int64_t  func_48(int64_t  p_49, const uint64_t * p_50)
{ 
    uint16_t l_64 = 0UL;
    int32_t *l_77 = &g_2;
    int32_t l_90 = 0xD7856BCCL;
    int32_t l_91 = (-4L);
    int32_t l_92 = 1L;
    int32_t l_93 = 0x1EAD213BL;
    int32_t l_94 = 0x124A7691L;
    int32_t l_95 = 0xED4C97A6L;
    int32_t l_96 = 4L;
    int32_t l_97 = 1L;
    int32_t l_98 = 0x6916A651L;
    int32_t l_99 = 0x8F1CD182L;
    int32_t l_100[4][7][2] = {{{8L,0x6D51E7DFL},{(-1L),(-1L)},{(-1L),0x6D51E7DFL},{8L,8L},{0x6D51E7DFL,(-1L)},{(-1L),(-1L)},{0x6D51E7DFL,8L}},{{8L,0x6D51E7DFL},{(-1L),(-1L)},{(-1L),0x6D51E7DFL},{8L,8L},{0x6D51E7DFL,(-1L)},{(-1L),(-1L)},{0x6D51E7DFL,8L}},{{8L,0x6D51E7DFL},{(-1L),(-1L)},{(-1L),0x6D51E7DFL},{8L,8L},{0x6D51E7DFL,(-1L)},{(-1L),(-1L)},{0x6D51E7DFL,8L}},{{8L,0x6D51E7DFL},{(-1L),(-1L)},{(-1L),0x6D51E7DFL},{8L,8L},{0x6D51E7DFL,(-1L)},{(-1L),(-1L)},{0x6D51E7DFL,8L}}};
    int64_t l_101 = (-1L);
    uint8_t l_102 = 255UL;
    struct S1 l_132[2][5][2] = {{{{-5L},{-5L}},{{-5L},{-5L}},{{-5L},{-5L}},{{-5L},{-5L}},{{-5L},{-5L}}},{{{-5L},{-5L}},{{-5L},{-5L}},{{-5L},{-5L}},{{-5L},{-5L}},{{-5L},{-5L}}}};
    int8_t l_169 = 0x1FL;
    int8_t l_177 = 0xFAL;
    struct S2 *l_260 = &g_240;
    uint16_t l_325 = 0xE2F9L;
    uint16_t *l_389 = &l_64;
    uint32_t l_392[1][4] = {{0xDF935C77L,0xDF935C77L,0xDF935C77L,0xDF935C77L}};
    int32_t *l_393[6] = {&g_240.f0,&g_240.f0,&g_240.f0,&g_240.f0,&g_240.f0,&g_240.f0};
    int16_t l_394 = 2L;
    struct S2 l_396 = {0xC71DCDE1L,{0xB010L}};
    uint8_t l_404 = 1UL;
    struct S0 *l_411 = (void*)0;
    struct S0 **l_410 = &l_411;
    struct S0 ***l_409 = &l_410;
    uint16_t * const l_422 = &l_64;
    int32_t l_427 = 0x61F8CEC9L;
    int16_t l_440 = 9L;
    int64_t l_478[2][4] = {{3L,3L,3L,3L},{3L,3L,3L,3L}};
    uint64_t *l_498[3];
    const uint8_t *l_535 = &l_102;
    uint16_t l_590 = 0x4C43L;
    uint32_t *l_591 = &g_488;
    uint64_t *****l_611 = &g_319[1][0][4];
    int64_t *l_618[5][7][7] = {{{(void*)0,&g_63[2],&l_478[0][1],&l_478[0][1],&g_63[2],(void*)0,&l_478[1][3]},{&g_63[2],&g_63[2],&l_478[1][3],(void*)0,&l_478[1][0],&g_63[2],&g_63[2]},{&l_101,&l_478[0][1],&l_478[1][3],&l_478[0][1],&g_63[2],&g_63[2],&l_101},{&l_101,&g_63[2],&l_478[0][1],&l_478[0][1],&g_220,(void*)0,&l_478[0][1]},{&g_63[2],&g_63[2],&g_63[2],&g_63[2],&l_101,&l_101,&g_63[2]},{&l_478[1][3],&g_163[2],&l_478[1][3],&l_478[0][1],&g_63[2],&l_478[1][0],&g_63[2]},{&g_63[2],&l_101,&l_101,&l_478[0][1],(void*)0,&g_163[2],&l_478[0][1]}},{{&g_220,(void*)0,(void*)0,(void*)0,&g_220,&l_478[1][0],(void*)0},{(void*)0,(void*)0,&l_101,&l_478[0][1],&l_478[0][1],&l_101,&g_163[2]},{&g_63[2],(void*)0,&l_478[1][0],&l_478[1][0],&l_478[1][0],(void*)0,&g_63[2]},{(void*)0,&l_478[0][1],&l_478[0][1],&g_63[2],(void*)0,&g_63[2],&l_101},{&g_220,&l_478[0][1],&l_478[0][1],&g_63[2],&l_101,&g_63[2],&l_478[0][1]},{&g_63[2],(void*)0,&l_478[0][1],&g_63[2],&l_101,(void*)0,&l_478[0][1]},{&l_478[1][3],&g_220,&l_478[1][0],(void*)0,&g_63[2],(void*)0,&g_63[2]}},{{&g_63[2],&l_101,&l_101,&g_63[2],&l_101,&g_163[2],&g_63[2]},{&l_101,&l_478[1][0],(void*)0,&g_163[2],&l_101,&g_220,(void*)0},{&l_101,&g_63[2],&l_101,&l_478[0][1],(void*)0,(void*)0,&g_63[2]},{&g_63[2],(void*)0,&l_478[1][3],&g_220,&l_478[1][0],(void*)0,&g_63[2]},{(void*)0,&l_478[0][1],&g_63[2],&l_478[0][1],&l_478[0][1],&g_63[2],&l_478[0][1]},{&l_101,(void*)0,&l_478[0][1],(void*)0,&g_220,&l_478[0][1],&l_478[0][1]},{&l_478[0][1],&g_63[2],&l_478[1][3],&g_63[2],(void*)0,&l_101,&l_101}},{{&l_478[1][3],&l_478[1][0],&l_478[1][3],(void*)0,&g_63[2],&g_163[2],&g_63[2]},{(void*)0,&l_101,&l_478[0][1],&l_478[0][1],&l_101,&g_163[2],&g_163[2]},{&g_220,&g_220,(void*)0,&g_220,&g_220,&g_163[2],(void*)0},{&l_101,(void*)0,&g_63[2],&l_478[0][1],&g_63[2],&l_101,&l_478[0][1]},{&g_63[2],&l_478[0][1],&l_478[1][0],&g_163[2],&l_478[1][0],&l_478[0][1],&g_63[2]},{&l_101,&l_478[0][1],&g_163[2],&g_63[2],&g_63[2],&g_63[2],&g_63[2]},{&g_220,(void*)0,&l_478[0][1],(void*)0,&l_101,(void*)0,&l_478[0][1]}},{{(void*)0,(void*)0,&g_163[2],&g_63[2],(void*)0,(void*)0,&l_101},{&l_478[1][3],(void*)0,&l_478[1][0],&g_63[2],&g_63[2],&g_220,&g_63[2]},{&l_478[0][1],&l_101,&g_63[2],&g_63[2],(void*)0,&g_163[2],&l_478[1][3]},{&l_101,&g_163[2],(void*)0,&l_478[1][0],&l_101,(void*)0,(void*)0},{(void*)0,&g_63[2],&l_478[0][1],&l_478[0][1],&g_63[2],(void*)0,&l_478[1][3]},{&g_63[2],&g_63[2],&l_478[1][3],(void*)0,&l_478[1][0],&g_63[2],&g_63[2]},{&l_101,&l_478[0][1],&l_478[1][3],&l_478[0][1],&g_63[2],&g_63[2],&l_101}}};
    const uint32_t *l_643 = &g_608[1];
    uint8_t *l_691[1];
    int32_t l_694 = 0x6FE423F2L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_498[i] = &g_60[3];
    for (i = 0; i < 1; i++)
        l_691[i] = &g_501;
    if (((((l_64 >= g_60[2]) == (safe_unary_minus_func_uint8_t_u(((*p_50) , ((safe_div_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((((1UL & (g_60[3] == ((0xEA52FA57A880E1B4LL <= (*g_59)) < g_31))) <= 0xD09DL) , 1L), 8UL)), g_63[1])) & l_64))))) , l_64) || 0x2AL))
    { 
        int32_t l_84[6] = {0x5F4E4D73L,0x5F4E4D73L,0x5F4E4D73L,0x5F4E4D73L,0x5F4E4D73L,0x5F4E4D73L};
        int i;
        for (l_64 = 16; (l_64 < 47); l_64 = safe_add_func_uint64_t_u_u(l_64, 9))
        { 
            int64_t l_85 = (-1L);
            for (p_49 = 0; (p_49 <= 25); p_49++)
            { 
                for (g_74 = (-23); (g_74 != (-25)); g_74--)
                { 
                    int32_t **l_78 = &l_77;
                    int32_t *l_82[3][2];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_82[i][j] = &g_83;
                    }
                    if (p_49)
                        break;
                    (*g_80) = ((*l_78) = l_77);
                    l_85 = (l_84[3] |= 1L);
                }
            }
        }
    }
    else
    { 
        int32_t *l_86 = &g_83;
        int32_t *l_87 = &g_74;
        int32_t *l_88 = &g_83;
        int32_t *l_89[7][6][4] = {{{(void*)0,&g_2,&g_83,&g_2},{&g_2,(void*)0,(void*)0,&g_2},{&g_2,&g_83,&g_74,(void*)0},{&g_2,&g_74,&g_83,&g_74},{&g_74,&g_74,&g_74,&g_83},{(void*)0,&g_2,&g_83,(void*)0}},{{&g_74,&g_2,(void*)0,&g_83},{&g_74,&g_2,&g_83,(void*)0},{(void*)0,&g_83,&g_74,&g_74},{&g_74,&g_74,&g_83,&g_83},{&g_2,&g_2,&g_74,&g_74},{&g_2,&g_74,(void*)0,&g_83}},{{&g_2,&g_74,&g_83,(void*)0},{(void*)0,&g_74,(void*)0,&g_83},{&g_74,&g_74,&g_83,&g_74},{(void*)0,&g_2,&g_74,&g_83},{(void*)0,&g_74,(void*)0,&g_74},{&g_83,&g_83,&g_2,(void*)0}},{{&g_74,&g_2,&g_2,&g_83},{&g_74,&g_2,&g_2,(void*)0},{&g_74,&g_2,&g_2,&g_83},{&g_83,&g_74,(void*)0,&g_74},{(void*)0,&g_74,&g_74,(void*)0},{(void*)0,&g_83,&g_83,&g_2}},{{&g_74,(void*)0,(void*)0,&g_2},{(void*)0,&g_2,&g_83,&g_2},{&g_2,(void*)0,(void*)0,&g_2},{&g_2,&g_83,&g_74,(void*)0},{&g_2,&g_74,&g_83,&g_74},{&g_74,&g_74,&g_74,&g_83}},{{(void*)0,&g_2,&g_83,(void*)0},{&g_74,&g_2,(void*)0,&g_83},{&g_74,&g_2,&g_83,(void*)0},{(void*)0,&g_83,&g_74,&g_74},{&g_74,&g_74,&g_83,&g_83},{&g_2,&g_2,&g_74,&g_74}},{{&g_2,&g_74,(void*)0,&g_83},{&g_2,&g_74,&g_83,(void*)0},{(void*)0,&g_74,(void*)0,&g_83},{&g_74,&g_74,&g_2,(void*)0},{&g_83,&g_74,(void*)0,&g_74},{&g_2,&g_2,&g_2,&g_74}}};
        struct S2 l_184 = {-1L,{0x06E2L}};
        uint32_t l_301 = 4294967295UL;
        uint64_t ****l_317[6][6][5] = {{{&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,(void*)0,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,(void*)0,(void*)0,&g_244,&g_244}},{{&g_244,&g_244,&g_244,(void*)0,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,(void*)0,&g_244,(void*)0,(void*)0},{&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,(void*)0,&g_244,&g_244}},{{&g_244,&g_244,&g_244,&g_244,&g_244},{(void*)0,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,(void*)0},{(void*)0,&g_244,&g_244,&g_244,(void*)0},{(void*)0,&g_244,&g_244,&g_244,&g_244},{&g_244,(void*)0,(void*)0,&g_244,&g_244}},{{&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,(void*)0,(void*)0},{&g_244,(void*)0,&g_244,&g_244,(void*)0},{&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,(void*)0,&g_244,&g_244},{&g_244,&g_244,(void*)0,(void*)0,&g_244}},{{(void*)0,&g_244,&g_244,&g_244,&g_244},{(void*)0,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,(void*)0},{&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,(void*)0,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244}},{{&g_244,&g_244,&g_244,&g_244,&g_244},{(void*)0,&g_244,&g_244,&g_244,&g_244},{(void*)0,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,(void*)0,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244}}};
        int i, j, k;
        l_102++;
lbl_361:
        for (l_92 = 29; (l_92 < 0); l_92 = safe_sub_func_uint16_t_u_u(l_92, 3))
        { 
            int64_t l_107 = 1L;
            uint32_t l_108[3];
            uint64_t l_116 = 0x66E786C87C1BE544LL;
            int16_t *l_119 = &g_120;
            uint8_t *l_121 = &l_102;
            uint16_t *l_126 = &l_64;
            int32_t l_165 = 0x0C0C6297L;
            int32_t l_167 = 0x53771584L;
            int32_t l_170 = (-7L);
            int32_t l_174[1][5][7] = {{{9L,9L,0x746C7578L,9L,9L,0x746C7578L,9L},{9L,0xB71C95E9L,0xB71C95E9L,9L,0xB71C95E9L,0xB71C95E9L,9L},{0xB71C95E9L,9L,0xB71C95E9L,0xB71C95E9L,9L,0xB71C95E9L,0xB71C95E9L},{9L,9L,0x746C7578L,9L,9L,0x746C7578L,9L},{9L,0xB71C95E9L,0xB71C95E9L,9L,0xB71C95E9L,0xB71C95E9L,9L}}};
            uint32_t l_255 = 18446744073709551607UL;
            struct S2 *l_256 = (void*)0;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_108[i] = 0x5C393FB4L;
            if (l_107)
                break;
            l_108[1] = l_107;
            (*l_86) ^= (g_109 , 0xA5BF8BA2L);
        }
        if ((((**g_219) && ((g_240.f1.f0 , (safe_mod_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s(g_198[2][3].f0, 10)), ((safe_lshift_func_uint16_t_u_u(3UL, (*l_77))) || p_49)))) < (((safe_add_func_uint16_t_u_u(0x4BF3L, g_163[2])) & (-3L)) == p_49))) , p_49))
        { 
            uint32_t l_271 = 0xD3886A77L;
            if ((((g_63[2] , ((safe_div_func_int16_t_s_s(l_271, (safe_rshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(((safe_sub_func_uint32_t_u_u(((safe_sub_func_int8_t_s_s(((((*l_260) , ((*l_88) <= (safe_add_func_int64_t_s_s((((safe_mul_func_uint8_t_u_u(g_198[2][3].f5, (((safe_mod_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((safe_unary_minus_func_int32_t_s((((safe_lshift_func_int16_t_s_s((safe_div_func_uint64_t_u_u(((safe_unary_minus_func_uint8_t_u((safe_mul_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u(p_49, (g_74 | (*l_77)))) && (*l_77)), p_49)))) != 0x78C5L), l_271)), 4)) , 65529UL) , p_49))), g_176)), g_2)) , g_120) ^ (*l_77)))) && p_49) > (**g_187)), g_158)))) ^ (*l_77)) & 2UL), g_176)) ^ p_49), 0x9F81DC6FL)) != 0L), p_49)), g_240.f0)))) , p_49)) , p_49) , (**g_80)))
            { 
                uint8_t l_298[7] = {0x27L,0x27L,0x27L,0x27L,0x27L,0x27L,0x27L};
                int i;
                return l_298[4];
            }
            else
            { 
                uint16_t l_299 = 65535UL;
                struct S2 l_300[7] = {{0x4D23D029L,{0xA0CBL}},{0x4D23D029L,{0xA0CBL}},{1L,{0x0A5EL}},{0x4D23D029L,{0xA0CBL}},{0x4D23D029L,{0xA0CBL}},{1L,{0x0A5EL}},{0x4D23D029L,{0xA0CBL}}};
                int i;
                (*l_88) &= ((l_299 = (***g_186)) == (l_300[1] , g_31));
                l_301--;
            }
            return (*l_87);
        }
        else
        { 
            struct S2 l_313[1] = {{2L,{0x4FACL}}};
            struct S2 **l_346[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t l_349 = (-1L);
            int32_t l_351 = (-1L);
            int32_t l_354 = 0x0E178A0DL;
            int32_t l_355 = 0x9EF6B593L;
            int i;
            for (g_176 = 17; (g_176 <= (-13)); g_176--)
            { 
                uint32_t l_324[4][6];
                const int32_t *l_335 = &l_98;
                int32_t l_347 = 0x28A44208L;
                int32_t l_348 = 0x0EED99DDL;
                int32_t l_350 = 0L;
                int32_t l_352 = (-1L);
                int32_t l_353[3][5] = {{0L,0xCFC0919BL,0xCFC0919BL,0L,0xAA0883D9L},{0L,0xCFC0919BL,0xCFC0919BL,0L,0xAA0883D9L},{0L,0xCFC0919BL,0xCFC0919BL,0L,0xAA0883D9L}};
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 6; j++)
                        l_324[i][j] = 1UL;
                }
                for (l_91 = 0; (l_91 <= 3); l_91 += 1)
                { 
                    uint64_t ****l_316 = &g_244;
                    uint64_t *****l_318[2];
                    int16_t *l_322 = &g_134.f0;
                    int32_t l_326 = (-1L);
                    const int32_t *l_331 = &g_332;
                    const int32_t **l_330 = &l_331;
                    const int32_t *l_334 = &l_184.f0;
                    const int32_t **l_333[1];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_318[i] = (void*)0;
                    for (i = 0; i < 1; i++)
                        l_333[i] = &l_334;
                    l_326 |= ((((safe_mul_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s(((g_198[2][3].f0 , (~((((l_313[0] , (safe_lshift_func_uint8_t_u_u(((l_316 != (g_319[1][0][4] = l_317[1][1][4])) && (safe_lshift_func_int16_t_s_s(((*l_322) = g_150[3][0]), 11))), 7))) || ((safe_unary_minus_func_uint8_t_u(8UL)) <= p_49)) || (*l_87)) ^ g_150[3][0]))) , l_324[1][2]), l_325)) >= (-1L)), p_49)) != l_313[0].f1.f0) <= (*l_87)) | p_49);
                    (*g_327) = &l_95;
                    (*l_87) = (safe_add_func_int32_t_s_s(0xA512DBAAL, 0x18722531L));
                    l_335 = ((*l_330) = (*g_327));
                    (*l_88) |= (safe_rshift_func_uint16_t_u_u((p_49 , (*l_335)), 10));
                }
                if (l_313[0].f1.f0)
                { 
                    uint16_t *l_342 = &l_64;
                    uint8_t *l_345 = &l_102;
                    int32_t l_356 = 0xBECFD678L;
                    int32_t l_357 = 0x42DF28A4L;
                    struct S2 l_366 = {0L,{-5L}};
                    (*l_88) |= (((*l_345) = (safe_sub_func_uint16_t_u_u(g_134.f0, ((*l_342)++)))) <= (l_346[3] != &g_239[0]));
                    g_358++;
                    if (l_95)
                        goto lbl_361;
                    l_353[2][4] &= ((((safe_div_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(((((65533UL < (1UL ^ 0x2ED9L)) <= (l_366 , 0x3BBF8FDAL)) != (((safe_add_func_uint16_t_u_u(g_63[1], (((safe_lshift_func_int8_t_s_s(((safe_add_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(p_49, (*l_335))), p_49)) , g_152), g_60[3])) >= g_198[2][3].f4) | l_356))) > (*l_335)) || (*l_77))) <= p_49), (*l_335))), g_240.f1.f0)) , p_49) >= 255UL) , p_49);
                }
                else
                { 
                    struct S1 *l_375 = &g_134;
                    l_375 = &g_134;
                }
            }
            (*l_86) = (safe_lshift_func_uint8_t_u_u(p_49, 2));
            l_351 = ((g_240.f1.f0 &= (l_346[3] != &g_258)) != (((*g_133) , l_346[3]) != (void*)0));
        }
        for (g_74 = 0; (g_74 > 10); g_74 = safe_add_func_int8_t_s_s(g_74, 7))
        { 
            int32_t **l_380 = &g_81[2];
            (*l_380) = (void*)0;
            return g_63[3];
        }
    }
    if ((l_394 = ((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint32_t_u_u((((*l_260) , 9UL) | (safe_add_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s((((*l_77) , (((*l_389)--) && 0x3D08L)) > l_392[0][1]), p_49)) && ((*g_133) , p_49)), 0x655808AF6E3C893DLL))), p_49)), 0)) >= p_49)))
    { 
        struct S2 l_395 = {0x16A622D0L,{-10L}};
        int32_t l_397 = 0xDF583039L;
        int32_t l_398 = (-7L);
        int32_t l_399 = 0L;
        int32_t l_400 = 9L;
        int32_t l_401 = 1L;
        int64_t l_402[5];
        int32_t l_403[7] = {1L,1L,1L,1L,1L,1L,1L};
        int i;
        for (i = 0; i < 5; i++)
            l_402[i] = 0xA9329BD9B6EDE9FFLL;
        l_396 = ((*l_260) = l_395);
        l_404++;
        for (l_94 = 0; (l_94 <= (-14)); l_94--)
        { 
            struct S0 ****l_412 = &l_409;
            (*l_412) = l_409;
        }
    }
    else
    { 
        return g_332;
    }
    for (l_396.f0 = 0; (l_396.f0 >= (-21)); --l_396.f0)
    { 
        struct S2 l_415 = {0xF81F5E85L,{0x34E1L}};
        struct S2 *l_418 = &g_417;
        uint64_t **l_435[3];
        int32_t l_438 = 1L;
        int32_t l_446 = 0xA3F61947L;
        int32_t l_449[3];
        int32_t **l_476[7];
        int32_t l_477[4][5][6] = {{{(-1L),0x122CF607L,0xE4D2F85AL,0xCC577410L,0xC3A9503BL,0xC3A9503BL},{0xBC2A577AL,0xC5E84F47L,0xC5E84F47L,0xBC2A577AL,9L,0xCC577410L},{0xC3A9503BL,(-1L),0x11ABA56DL,0L,0L,0xE4D2F85AL},{0x11ABA56DL,(-1L),(-1L),0x122CF607L,0L,0x122CF607L},{(-10L),(-1L),(-10L),0xBC0DC96CL,9L,(-1L)}},{{0xCC577410L,0xC5E84F47L,(-4L),0xE4D2F85AL,0xC3A9503BL,9L},{0L,0x122CF607L,0xBC0DC96CL,0xE4D2F85AL,0xE4D2F85AL,0xBC0DC96CL},{0xCC577410L,0xCC577410L,(-1L),0xBC0DC96CL,(-4L),(-10L)},{(-10L),0L,0xCC577410L,0x122CF607L,0xC5E84F47L,(-1L)},{0x11ABA56DL,(-10L),0xCC577410L,0L,0xCC577410L,(-10L)}},{{0xC3A9503BL,0L,(-1L),0xBC2A577AL,(-1L),0xBC0DC96CL},{0xBC2A577AL,(-1L),0xBC0DC96CL,0xCC577410L,(-1L),9L},{(-1L),(-1L),(-4L),(-4L),(-1L),(-1L)},{(-1L),0L,(-10L),0L,0xCC577410L,0x122CF607L},{(-4L),(-10L),(-1L),0x11ABA56DL,0xC5E84F47L,0xE4D2F85AL}},{{(-4L),0L,0x11ABA56DL,0L,(-4L),0xCC577410L},{(-1L),0xCC577410L,0xC5E84F47L,(-4L),0xE4D2F85AL,0xC3A9503BL},{(-1L),0x122CF607L,0xE4D2F85AL,0xCC577410L,0xC3A9503BL,0xC3A9503BL},{0xBC2A577AL,0xC5E84F47L,0xC5E84F47L,0xBC2A577AL,9L,0xCC577410L},{0xBC0DC96CL,0x122CF607L,0L,0xBC2A577AL,0xCC577410L,(-4L)}}};
        struct S2 ***l_486 = (void*)0;
        uint64_t *l_496 = &g_60[3];
        int32_t l_507 = 0xBA935297L;
        struct S0 ***l_598[2];
        uint64_t *****l_609[4][6] = {{(void*)0,(void*)0,&g_319[1][0][1],(void*)0,&g_319[1][0][1],(void*)0},{&g_319[1][0][1],&g_319[2][4][5],(void*)0,(void*)0,&g_319[2][4][5],&g_319[1][0][1]},{(void*)0,&g_319[1][0][1],(void*)0,&g_319[1][0][1],(void*)0,(void*)0},{&g_319[2][5][4],&g_319[1][0][1],&g_319[1][0][1],&g_319[2][5][4],&g_319[2][4][5],&g_319[2][5][4]}};
        uint32_t *l_642 = (void*)0;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_435[i] = &g_59;
        for (i = 0; i < 3; i++)
            l_449[i] = (-5L);
        for (i = 0; i < 7; i++)
            l_476[i] = &g_81[0];
        for (i = 0; i < 2; i++)
            l_598[i] = &l_410;
        (*l_418) = ((*l_260) = l_415);
    }
    for (g_527 = 0; (g_527 <= 3); g_527 += 1)
    { 
        uint64_t **** const l_651 = &g_244;
        int32_t l_659 = 0L;
        int32_t l_664 = 0x0153A059L;
        struct S1 l_665 = {-1L};
        int32_t l_670 = 2L;
        int32_t l_676 = 0xB6FDCFE4L;
        int32_t l_680 = 1L;
        int32_t l_681[5] = {0xCE7CBC7FL,0xCE7CBC7FL,0xCE7CBC7FL,0xCE7CBC7FL,0xCE7CBC7FL};
        int i;
        (*l_260) = (*l_260);
        for (g_417.f0 = 0; (g_417.f0 <= 3); g_417.f0 += 1)
        { 
            uint16_t *l_652 = &l_325;
            int32_t l_663 = 0x0FC6764FL;
            struct S1 l_666 = {1L};
            int32_t l_682 = 0x6633B19FL;
            int64_t l_683[1][1];
            int32_t l_684[6][6][3] = {{{0L,0x391CCCACL,1L},{7L,0x0740E9F8L,7L},{1L,0x391CCCACL,0L},{(-8L),(-1L),0L},{0x58E2FFEFL,(-8L),7L},{(-1L),(-1L),1L}},{{0x58E2FFEFL,1L,(-8L)},{(-8L),1L,0x58E2FFEFL},{1L,(-1L),(-1L)},{7L,(-8L),0x58E2FFEFL},{0L,(-1L),(-8L)},{0L,0x391CCCACL,1L}},{{7L,0x0740E9F8L,7L},{1L,0x391CCCACL,0L},{(-8L),(-1L),0L},{0x58E2FFEFL,(-8L),7L},{(-1L),(-1L),1L},{0x58E2FFEFL,1L,(-8L)}},{{(-8L),1L,0x58E2FFEFL},{1L,(-1L),(-1L)},{7L,(-8L),0x58E2FFEFL},{0L,(-1L),(-8L)},{0L,0x391CCCACL,1L},{7L,0x0740E9F8L,7L}},{{1L,0x391CCCACL,0L},{(-8L),(-1L),0L},{0x58E2FFEFL,(-8L),7L},{(-1L),(-1L),1L},{0x58E2FFEFL,1L,(-8L)},{(-8L),1L,0x58E2FFEFL}},{{1L,(-1L),(-1L)},{7L,(-8L),0x58E2FFEFL},{0L,(-1L),(-8L)},{0L,0x391CCCACL,1L},{7L,0x0740E9F8L,7L},{1L,0x391CCCACL,0L}}};
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_683[i][j] = 0x0F1B68A4D7971C19LL;
            }
            (*l_409) = ((0L && (((safe_div_func_int64_t_s_s((0x7271A221L | g_163[g_527]), g_163[g_527])) && (~(0x96L == g_163[g_527]))) <= ((*l_652) = ((*l_422) = (safe_lshift_func_int16_t_s_s(((void*)0 == l_651), 12)))))) , (*l_409));
            l_663 |= ((safe_sub_func_int16_t_s_s((p_49 < 0x53B479FFL), (safe_lshift_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((g_662 = (l_659 , ((safe_mod_func_uint8_t_u_u(0xA4L, (((void*)0 == &l_101) , 0xB0L))) < 0xE9B1L))), l_659)), 3)))) , p_49);
            l_664 = (l_659 , (l_659 = (l_663 = 4L)));
            l_666 = l_665;
            for (g_240.f1.f0 = 0; (g_240.f1.f0 <= 3); g_240.f1.f0 += 1)
            { 
                const uint8_t l_667 = 0x2FL;
                int32_t l_668 = 0L;
                int32_t l_669 = 9L;
                int32_t l_671 = 7L;
                int32_t l_673 = 0xD650BE66L;
                int32_t l_674 = 0L;
                int32_t l_675 = (-3L);
                int32_t l_678 = 0L;
                int32_t l_679[2][3][3] = {{{0x4AC1761EL,0xC9E05D33L,0xC9E05D33L},{0x4AC1761EL,0xC9E05D33L,0xC9E05D33L},{0x4AC1761EL,0xC9E05D33L,0xC9E05D33L}},{{0x4AC1761EL,0xC9E05D33L,0xC9E05D33L},{0x4AC1761EL,0xC9E05D33L,0xC9E05D33L},{0x4AC1761EL,0xC9E05D33L,0xC9E05D33L}}};
                int i, j, k;
                for (g_501 = 0; (g_501 <= 3); g_501 += 1)
                { 
                    int8_t l_672 = 0xA5L;
                    int32_t l_677[6] = {1L,1L,1L,1L,1L,1L};
                    uint32_t l_685 = 0x20C7D294L;
                    struct S2 l_688[3] = {{0xF72E1131L,{1L}},{0xF72E1131L,{1L}},{0xF72E1131L,{1L}}};
                    int i;
                    if (l_667)
                        break;
                    --l_685;
                    if ((**g_219))
                        continue;
                    l_688[2] = (*l_260);
                    if (p_49)
                        continue;
                }
                if (l_683[0][0])
                    continue;
                if ((**g_80))
                    break;
                if (l_673)
                    break;
                for (l_98 = 3; (l_98 >= 0); l_98 -= 1)
                { 
                    return p_49;
                }
            }
        }
        for (g_134.f0 = 0; (g_134.f0 <= 3); g_134.f0 += 1)
        { 
            return g_176;
        }
    }
    l_694 = (safe_div_func_uint8_t_u_u((g_501--), p_49));
    return p_49;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_60[i], "g_60[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_63[i], "g_63[i]", print_hash_value);

    }
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_134.f0, "g_134.f0", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_150[i][j], "g_150[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_163[i], "g_163[i]", print_hash_value);

    }
    transparent_crc(g_176, "g_176", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_198[i][j].f0, "g_198[i][j].f0", print_hash_value);
            transparent_crc(g_198[i][j].f1, "g_198[i][j].f1", print_hash_value);
            transparent_crc(g_198[i][j].f2, "g_198[i][j].f2", print_hash_value);
            transparent_crc(g_198[i][j].f3, "g_198[i][j].f3", print_hash_value);
            transparent_crc(g_198[i][j].f4, "g_198[i][j].f4", print_hash_value);
            transparent_crc(g_198[i][j].f5, "g_198[i][j].f5", print_hash_value);
            transparent_crc(g_198[i][j].f6, "g_198[i][j].f6", print_hash_value);

        }
    }
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_224.f0, "g_224.f0", print_hash_value);
    transparent_crc(g_224.f1.f0, "g_224.f1.f0", print_hash_value);
    transparent_crc(g_240.f0, "g_240.f0", print_hash_value);
    transparent_crc(g_240.f1.f0, "g_240.f1.f0", print_hash_value);
    transparent_crc(g_332, "g_332", print_hash_value);
    transparent_crc(g_358, "g_358", print_hash_value);
    transparent_crc(g_417.f0, "g_417.f0", print_hash_value);
    transparent_crc(g_417.f1.f0, "g_417.f1.f0", print_hash_value);
    transparent_crc(g_488, "g_488", print_hash_value);
    transparent_crc(g_497.f0, "g_497.f0", print_hash_value);
    transparent_crc(g_497.f1, "g_497.f1", print_hash_value);
    transparent_crc(g_497.f2, "g_497.f2", print_hash_value);
    transparent_crc(g_497.f3, "g_497.f3", print_hash_value);
    transparent_crc(g_497.f4, "g_497.f4", print_hash_value);
    transparent_crc(g_497.f5, "g_497.f5", print_hash_value);
    transparent_crc(g_497.f6, "g_497.f6", print_hash_value);
    transparent_crc(g_501, "g_501", print_hash_value);
    transparent_crc(g_527, "g_527", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_608[i], "g_608[i]", print_hash_value);

    }
    transparent_crc(g_662, "g_662", print_hash_value);
    transparent_crc(g_733, "g_733", print_hash_value);
    transparent_crc(g_865, "g_865", print_hash_value);
    transparent_crc(g_897.f0, "g_897.f0", print_hash_value);
    transparent_crc(g_897.f1, "g_897.f1", print_hash_value);
    transparent_crc(g_897.f2, "g_897.f2", print_hash_value);
    transparent_crc(g_897.f3, "g_897.f3", print_hash_value);
    transparent_crc(g_897.f4, "g_897.f4", print_hash_value);
    transparent_crc(g_897.f5, "g_897.f5", print_hash_value);
    transparent_crc(g_897.f6, "g_897.f6", print_hash_value);
    transparent_crc(g_924, "g_924", print_hash_value);
    transparent_crc(g_955, "g_955", print_hash_value);
    transparent_crc(g_982, "g_982", print_hash_value);
    transparent_crc(g_993, "g_993", print_hash_value);
    transparent_crc(g_1017.f0, "g_1017.f0", print_hash_value);
    transparent_crc(g_1017.f1, "g_1017.f1", print_hash_value);
    transparent_crc(g_1017.f2, "g_1017.f2", print_hash_value);
    transparent_crc(g_1017.f3, "g_1017.f3", print_hash_value);
    transparent_crc(g_1017.f4, "g_1017.f4", print_hash_value);
    transparent_crc(g_1017.f5, "g_1017.f5", print_hash_value);
    transparent_crc(g_1017.f6, "g_1017.f6", print_hash_value);
    transparent_crc(g_1053, "g_1053", print_hash_value);
    transparent_crc(g_1075.f0, "g_1075.f0", print_hash_value);
    transparent_crc(g_1075.f1, "g_1075.f1", print_hash_value);
    transparent_crc(g_1075.f2, "g_1075.f2", print_hash_value);
    transparent_crc(g_1075.f3, "g_1075.f3", print_hash_value);
    transparent_crc(g_1075.f4, "g_1075.f4", print_hash_value);
    transparent_crc(g_1075.f5, "g_1075.f5", print_hash_value);
    transparent_crc(g_1075.f6, "g_1075.f6", print_hash_value);
    transparent_crc(g_1150, "g_1150", print_hash_value);
    transparent_crc(g_1170, "g_1170", print_hash_value);
    transparent_crc(g_1191, "g_1191", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_1228[i][j], "g_1228[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1263, "g_1263", print_hash_value);
    transparent_crc(g_1305.f0, "g_1305.f0", print_hash_value);
    transparent_crc(g_1305.f1, "g_1305.f1", print_hash_value);
    transparent_crc(g_1305.f2, "g_1305.f2", print_hash_value);
    transparent_crc(g_1305.f3, "g_1305.f3", print_hash_value);
    transparent_crc(g_1305.f4, "g_1305.f4", print_hash_value);
    transparent_crc(g_1305.f5, "g_1305.f5", print_hash_value);
    transparent_crc(g_1305.f6, "g_1305.f6", print_hash_value);
    transparent_crc(g_1432.f0, "g_1432.f0", print_hash_value);
    transparent_crc(g_1432.f1, "g_1432.f1", print_hash_value);
    transparent_crc(g_1432.f2, "g_1432.f2", print_hash_value);
    transparent_crc(g_1432.f3, "g_1432.f3", print_hash_value);
    transparent_crc(g_1432.f4, "g_1432.f4", print_hash_value);
    transparent_crc(g_1432.f5, "g_1432.f5", print_hash_value);
    transparent_crc(g_1432.f6, "g_1432.f6", print_hash_value);
    transparent_crc(g_1433.f0, "g_1433.f0", print_hash_value);
    transparent_crc(g_1433.f1, "g_1433.f1", print_hash_value);
    transparent_crc(g_1433.f2, "g_1433.f2", print_hash_value);
    transparent_crc(g_1433.f3, "g_1433.f3", print_hash_value);
    transparent_crc(g_1433.f4, "g_1433.f4", print_hash_value);
    transparent_crc(g_1433.f5, "g_1433.f5", print_hash_value);
    transparent_crc(g_1433.f6, "g_1433.f6", print_hash_value);
    transparent_crc(g_1434.f0, "g_1434.f0", print_hash_value);
    transparent_crc(g_1434.f1, "g_1434.f1", print_hash_value);
    transparent_crc(g_1434.f2, "g_1434.f2", print_hash_value);
    transparent_crc(g_1434.f3, "g_1434.f3", print_hash_value);
    transparent_crc(g_1434.f4, "g_1434.f4", print_hash_value);
    transparent_crc(g_1434.f5, "g_1434.f5", print_hash_value);
    transparent_crc(g_1434.f6, "g_1434.f6", print_hash_value);
    transparent_crc(g_1467.f0, "g_1467.f0", print_hash_value);
    transparent_crc(g_1467.f1, "g_1467.f1", print_hash_value);
    transparent_crc(g_1467.f2, "g_1467.f2", print_hash_value);
    transparent_crc(g_1467.f3, "g_1467.f3", print_hash_value);
    transparent_crc(g_1467.f4, "g_1467.f4", print_hash_value);
    transparent_crc(g_1467.f5, "g_1467.f5", print_hash_value);
    transparent_crc(g_1467.f6, "g_1467.f6", print_hash_value);
    transparent_crc(g_1506.f0, "g_1506.f0", print_hash_value);
    transparent_crc(g_1506.f1, "g_1506.f1", print_hash_value);
    transparent_crc(g_1506.f2, "g_1506.f2", print_hash_value);
    transparent_crc(g_1506.f3, "g_1506.f3", print_hash_value);
    transparent_crc(g_1506.f4, "g_1506.f4", print_hash_value);
    transparent_crc(g_1506.f5, "g_1506.f5", print_hash_value);
    transparent_crc(g_1506.f6, "g_1506.f6", print_hash_value);
    transparent_crc(g_1607.f0, "g_1607.f0", print_hash_value);
    transparent_crc(g_1607.f1, "g_1607.f1", print_hash_value);
    transparent_crc(g_1607.f2, "g_1607.f2", print_hash_value);
    transparent_crc(g_1607.f3, "g_1607.f3", print_hash_value);
    transparent_crc(g_1607.f4, "g_1607.f4", print_hash_value);
    transparent_crc(g_1607.f5, "g_1607.f5", print_hash_value);
    transparent_crc(g_1607.f6, "g_1607.f6", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1632[i][j].f0, "g_1632[i][j].f0", print_hash_value);
            transparent_crc(g_1632[i][j].f1, "g_1632[i][j].f1", print_hash_value);
            transparent_crc(g_1632[i][j].f2, "g_1632[i][j].f2", print_hash_value);
            transparent_crc(g_1632[i][j].f3, "g_1632[i][j].f3", print_hash_value);
            transparent_crc(g_1632[i][j].f4, "g_1632[i][j].f4", print_hash_value);
            transparent_crc(g_1632[i][j].f5, "g_1632[i][j].f5", print_hash_value);
            transparent_crc(g_1632[i][j].f6, "g_1632[i][j].f6", print_hash_value);

        }
    }
    transparent_crc(g_1654, "g_1654", print_hash_value);
    transparent_crc(g_1700.f0, "g_1700.f0", print_hash_value);
    transparent_crc(g_1700.f1, "g_1700.f1", print_hash_value);
    transparent_crc(g_1700.f2, "g_1700.f2", print_hash_value);
    transparent_crc(g_1700.f3, "g_1700.f3", print_hash_value);
    transparent_crc(g_1700.f4, "g_1700.f4", print_hash_value);
    transparent_crc(g_1700.f5, "g_1700.f5", print_hash_value);
    transparent_crc(g_1700.f6, "g_1700.f6", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1780[i].f0, "g_1780[i].f0", print_hash_value);
        transparent_crc(g_1780[i].f1.f0, "g_1780[i].f1.f0", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1783[i], "g_1783[i]", print_hash_value);

    }
    transparent_crc(g_1784, "g_1784", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1837[i], "g_1837[i]", print_hash_value);

    }
    transparent_crc(g_1847.f0, "g_1847.f0", print_hash_value);
    transparent_crc(g_1847.f1, "g_1847.f1", print_hash_value);
    transparent_crc(g_1847.f2, "g_1847.f2", print_hash_value);
    transparent_crc(g_1847.f3, "g_1847.f3", print_hash_value);
    transparent_crc(g_1847.f4, "g_1847.f4", print_hash_value);
    transparent_crc(g_1847.f5, "g_1847.f5", print_hash_value);
    transparent_crc(g_1847.f6, "g_1847.f6", print_hash_value);
    transparent_crc(g_1873, "g_1873", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
