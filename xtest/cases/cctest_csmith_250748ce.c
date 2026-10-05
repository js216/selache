// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_250748ce.c --- cctest case csmith_250748ce (csmith seed 621234382)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe3fdbe52 */
/* @exp_ticks 0x2d06 */
/* @sim_err 1.51 */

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

// Options:   -s 621234382 -o /tmp/csmith_gen_6g5b96jo/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const volatile int64_t  f0;
   uint16_t  f1;
};
#pragma pack(pop)

union U1 {
   volatile uint32_t  f0;
   uint32_t  f1;
   const int16_t  f2;
};


static volatile int32_t g_3 = 0xB88146CDL;
static volatile int32_t g_4[4][5][5] = {{{(-1L),0x3CFCE294L,0xB6FEB9E9L,0xB6FEB9E9L,0x3CFCE294L},{(-7L),0x60A22152L,(-1L),(-1L),0L},{(-1L),0x3CFCE294L,0xB6FEB9E9L,0xB6FEB9E9L,0x3CFCE294L},{(-7L),0x60A22152L,(-1L),(-1L),0L},{(-1L),0x3CFCE294L,0xB6FEB9E9L,0xB6FEB9E9L,0x3CFCE294L}},{{(-7L),0x60A22152L,(-1L),(-1L),0L},{(-1L),0x3CFCE294L,0xB6FEB9E9L,0xB6FEB9E9L,0x3CFCE294L},{(-7L),0x60A22152L,(-1L),(-1L),0L},{(-1L),0x3CFCE294L,0xB6FEB9E9L,0xB6FEB9E9L,0x3CFCE294L},{(-7L),0xF4FFCF33L,0L,0x60A22152L,(-3L)}},{{0x41720348L,6L,0x3CFCE294L,0x3CFCE294L,6L},{0x93D0B548L,0xF4FFCF33L,0L,0x60A22152L,(-3L)},{0x41720348L,6L,0x3CFCE294L,0x3CFCE294L,6L},{0x93D0B548L,0xF4FFCF33L,0L,0x60A22152L,(-3L)},{0x41720348L,6L,0x3CFCE294L,0x3CFCE294L,6L}},{{0x93D0B548L,0xF4FFCF33L,0L,0x60A22152L,(-3L)},{0x41720348L,6L,0x3CFCE294L,0x3CFCE294L,6L},{0x93D0B548L,0xF4FFCF33L,0L,0x60A22152L,(-3L)},{0x41720348L,6L,0x3CFCE294L,0x3CFCE294L,6L},{0x93D0B548L,0xF4FFCF33L,0L,0x60A22152L,(-3L)}}};
static volatile int32_t g_5 = 0xEF4A0426L;
static volatile int32_t g_6 = 1L;
static int32_t g_7 = 1L;
static uint32_t g_50 = 0x4C660729L;
static int16_t g_91 = (-7L);
static uint8_t g_113 = 246UL;
static volatile union U1 g_116[5] = {{0xA83BE946L},{0xA83BE946L},{0xA83BE946L},{0xA83BE946L},{0xA83BE946L}};
static int8_t g_140 = 6L;
static uint32_t g_212 = 4294967295UL;
static volatile uint64_t g_245 = 0xA8F6B6309575D05CLL;
static union U1 g_279 = {0x0D52BE05L};
static union U1 g_302 = {0x1A4C2D8EL};
static uint32_t g_305 = 0xDFF5C94AL;
static volatile struct S0 g_319[2] = {{0x4FA07D2E3168ACB3LL,0xB856L},{0x4FA07D2E3168ACB3LL,0xB856L}};
static volatile struct S0 g_352 = {-1L,65531UL};
static volatile int8_t g_389 = 0L;
static uint8_t g_423 = 9UL;
static struct S0 g_445[2][3][4] = {{{{1L,1UL},{-4L,0x1E32L},{-1L,4UL},{-10L,0x1BB4L}},{{-1L,4UL},{-10L,0x1BB4L},{-1L,4UL},{-4L,0x1E32L}},{{1L,1UL},{-10L,0x1BB4L},{0x7D8110DA4FAA4340LL,0x9A7AL},{-10L,0x1BB4L}}},{{{1L,1UL},{-4L,0x1E32L},{-1L,4UL},{-10L,0x1BB4L}},{{-1L,4UL},{-10L,0x1BB4L},{-1L,4UL},{-4L,0x1E32L}},{{1L,1UL},{-10L,0x1BB4L},{0x7D8110DA4FAA4340LL,0x9A7AL},{-10L,0x1BB4L}}}};



static uint32_t  func_1(void);
static uint16_t  func_22(uint32_t  p_23, uint16_t  p_24, uint32_t  p_25, uint32_t  p_26);
static const uint64_t  func_36(const int64_t  p_37, uint8_t  p_38);
static int32_t  func_39(int32_t  p_40, uint16_t  p_41, int32_t  p_42);




static uint32_t  func_1(void)
{ 
    int64_t l_2[3][3] = {{0x585B7F37C04CCB63LL,1L,0x585B7F37C04CCB63LL},{0xFB6318D5816210B9LL,0xFB6318D5816210B9LL,0xFB6318D5816210B9LL},{0x585B7F37C04CCB63LL,1L,0x585B7F37C04CCB63LL}};
    int32_t l_8[5] = {4L,4L,4L,4L,4L};
    int32_t l_9 = 0xB8EA2C39L;
    uint32_t l_13 = 0x9CEC02DFL;
    int32_t l_383 = (-1L);
    uint32_t l_384[1][2];
    const uint32_t l_400 = 0x2A196B49L;
    int32_t l_457 = 0x4DE0BBEEL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_384[i][j] = 0x384A5B2BL;
    }
    for (g_7 = 2; (g_7 >= 0); g_7 -= 1)
    { 
        int32_t l_10 = 2L;
        int32_t l_11[1];
        int32_t l_12 = 0x944DCD6AL;
        int i;
        for (i = 0; i < 1; i++)
            l_11[i] = 0x8C7FFFAAL;
        l_13++;
        for (l_12 = 2; (l_12 >= 0); l_12 -= 1)
        { 
            l_11[0] = 0L;
        }
    }
    for (l_13 = 0; (l_13 <= 3); l_13 += 1)
    { 
        uint32_t l_378 = 0x9862D915L;
        uint32_t l_391 = 18446744073709551613UL;
        int i;
        l_8[l_13] = 0xDEF05DE0L;
        if (((safe_lshift_func_uint16_t_u_u(l_8[(l_13 + 1)], (safe_mod_func_uint64_t_u_u(l_8[l_13], (safe_add_func_uint64_t_u_u(l_8[l_13], (func_22(g_4[0][1][3], g_7, l_8[l_13], g_7) && l_13))))))) , g_5))
        { 
            for (g_91 = 3; (g_91 >= 0); g_91 -= 1)
            { 
                int i;
                g_4[0][1][3] ^= l_8[l_13];
            }
        }
        else
        { 
            const uint32_t l_370 = 3UL;
            int32_t l_388 = 0xA33A6990L;
            int32_t l_390[4][3][5] = {{{2L,(-10L),0x06D1848EL,0L,(-10L)},{0x3E1B3F87L,(-1L),0L,0x27976AB2L,0x7C3F53BBL},{(-1L),0x3E1B3F87L,(-1L),0L,0x27976AB2L}},{{(-10L),2L,0L,2L,(-10L)},{(-1L),2L,0x3E1B3F87L,0x351D1072L,0xC643EAFBL},{0xC643EAFBL,0x3E1B3F87L,0x27976AB2L,(-10L),(-6L)}},{{2L,(-1L),(-10L),2L,0xC643EAFBL},{(-1L),(-10L),0L,0L,(-10L)},{0xC643EAFBL,(-1L),0L,0x7C3F53BBL,0x27976AB2L}},{{(-1L),0xC643EAFBL,(-10L),0L,0x7C3F53BBL},{0x351D1072L,2L,0x27976AB2L,(-1L),(-10L)},{(-1L),(-1L),0x3E1B3F87L,(-10L),0x3E1B3F87L}}};
            int i, j, k;
            g_3 = (+(((g_302.f2 > (l_370 >= (safe_lshift_func_int8_t_s_u(((+(safe_add_func_int64_t_s_s((safe_mod_func_int16_t_s_s((((((((g_352.f0 == (g_50 = g_113)) & 0x53L) > l_8[(l_13 + 1)]) , g_116[2].f1) , 0L) & 1L) != l_378), 65531UL)), 0L))) == g_212), 1)))) , 0x6B11L) != 65534UL));
            if (((safe_lshift_func_uint8_t_u_u((((l_8[l_13] ^= 0xF2L) ^ 0x9CL) , l_8[l_13]), 1)) <= (safe_add_func_int16_t_s_s((g_91 ^= l_383), (-4L)))))
            { 
                g_4[2][1][1] = l_370;
            }
            else
            { 
                int32_t l_387 = 0L;
                ++l_384[0][0];
                g_6 ^= l_387;
            }
            l_391++;
        }
        for (g_113 = 0; (g_113 <= 2); g_113 += 1)
        { 
            int32_t l_427[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
            uint64_t l_455 = 0x6B6745967417D791LL;
            int i, j;
            for (l_9 = 0; (l_9 <= 2); l_9 += 1)
            { 
                int i, j, k;
                return g_4[l_9][(g_113 + 1)][(l_9 + 2)];
            }
            if ((l_2[g_113][g_113] == g_279.f2))
            { 
                int64_t l_403 = (-1L);
                int32_t l_404 = (-1L);
                uint64_t l_405[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_405[i] = 2UL;
                l_8[l_13] = 0x081E67CEL;
                l_405[0] |= (l_404 &= (safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((l_8[3] = g_116[2].f1), (l_400 | (g_140 &= ((((safe_mod_func_int64_t_s_s((g_212 != 248UL), l_403)) | g_113) || 4294967295UL) | (-10L)))))), l_378)), 250UL)));
            }
            else
            { 
                const uint64_t l_422 = 0x4735693799B5AA44LL;
                int32_t l_424[5] = {1L,1L,1L,1L,1L};
                int i;
                l_383 = ((+(safe_sub_func_int64_t_s_s((((l_8[l_13] = g_116[2].f2) > ((safe_mul_func_int16_t_s_s(l_378, (l_424[2] = (+((safe_sub_func_int32_t_s_s((g_423 |= (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_u(g_50, 4)), ((((safe_sub_func_uint32_t_u_u((((safe_sub_func_uint32_t_u_u((g_212 = g_7), g_279.f2)) <= l_422) , l_2[1][2]), l_422)) != l_422) | g_279.f1) <= g_91)))), g_50)) || g_279.f1))))) == g_113)) <= 6UL), g_91))) <= 18446744073709551607UL);
                g_5 = g_279.f2;
                if (l_384[0][0])
                    continue;
            }
            for (g_140 = 0; (g_140 <= 3); g_140 += 1)
            { 
                int64_t l_438[2];
                int32_t l_446[2];
                int32_t l_449 = (-3L);
                int32_t l_456 = 0x3E03B855L;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_438[i] = 1L;
                for (i = 0; i < 2; i++)
                    l_446[i] = 1L;
                g_4[g_140][(l_13 + 1)][g_140] = (safe_mul_func_uint8_t_u_u(((l_427[2] = 0xCE9EFB8FL) , (g_279.f1 == (safe_add_func_int64_t_s_s(0xFA15C97F00F2E9F4LL, ((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(((((safe_add_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s(((g_116[2].f2 , 0x23176A2D43CEBE81LL) || l_8[2]), 0UL)) >= g_7), 1L)) && l_438[1]) , l_438[1]) , 0x04A9L), l_8[l_13])), 2)) < g_305))))), l_438[0]));
                l_457 &= (safe_mod_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(((g_445[1][1][0] , l_446[0]) & (safe_mod_func_uint8_t_u_u(((l_449 = g_423) & (l_456 = ((safe_div_func_int32_t_s_s((safe_sub_func_int8_t_s_s((!(((l_8[l_13] ^= 5L) != l_455) > l_427[2])), l_438[1])), l_383)) >= g_91))), g_305))), g_91)) && l_8[l_13]), 247UL)), g_302.f2));
            }
        }
    }
    return l_400;
}



static uint16_t  func_22(uint32_t  p_23, uint16_t  p_24, uint32_t  p_25, uint32_t  p_26)
{ 
    int16_t l_29 = 9L;
    int32_t l_213 = 3L;
    int32_t l_254 = 0L;
    const uint16_t l_268 = 0x1E72L;
    uint32_t l_366 = 0x8BF7227BL;
    l_213 &= (safe_add_func_int8_t_s_s(l_29, ((safe_add_func_int64_t_s_s(0x77355A2C03FDDA78LL, (safe_mul_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(func_36(g_7, (((l_29 & g_4[1][4][2]) , p_25) >= p_26)), p_26)), l_29)))) < 0x91F2L)));
    if ((g_7 = (((p_25 = (p_23 & (safe_lshift_func_uint16_t_u_u(((((safe_add_func_int64_t_s_s((((safe_rshift_func_uint16_t_u_u((((safe_div_func_int64_t_s_s((p_24 && (0xFBL | (safe_rshift_func_uint8_t_u_s(((0xD5CBL < 65533UL) <= g_7), 5)))), 18446744073709551615UL)) & l_29) && g_4[0][1][3]), 5)) < g_91) != 4UL), (-6L))) <= (-4L)) == p_26) <= 0x76E5D696L), g_140)))) || l_213) && 0UL)))
    { 
        int64_t l_238 = (-5L);
        int32_t l_239 = 0xE1754CC0L;
        int8_t l_248 = 0xDFL;
        int32_t l_251 = 0x72C5786CL;
        int32_t l_252 = 1L;
        int32_t l_253 = 7L;
        int32_t l_256 = 0xFA0F4181L;
        int32_t l_257 = 0x40A8F450L;
        int32_t l_258 = 0x852904B5L;
        uint16_t l_276[3][5];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 5; j++)
                l_276[i][j] = 0UL;
        }
        if ((((safe_rshift_func_uint16_t_u_u(p_25, (0x9BAA4C83CD3FB4F5LL < g_3))) ^ (l_239 = ((((safe_mod_func_uint64_t_u_u((safe_div_func_int8_t_s_s((((safe_rshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((p_23 > g_113), g_7)), g_50)), 4)) & p_23) == 0L), g_113)), l_238)) >= 0xD4L) && g_91) | p_26))) | p_25))
        { 
            uint8_t l_244 = 0xA9L;
            int32_t l_249 = 1L;
            int32_t l_250 = (-4L);
            int32_t l_255 = 0L;
            int32_t l_259 = 2L;
            g_5 = (((((safe_mul_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_s((p_25 & (g_116[2] , (l_244 <= (g_245 >= g_212)))), p_23)) , p_24), l_238)) ^ g_7) >= g_91) > g_212) || 0xF06D8403L);
            for (p_24 = 0; (p_24 != 8); p_24 = safe_add_func_int64_t_s_s(p_24, 8))
            { 
                uint64_t l_260 = 0x7703BB86BBE56635LL;
                --l_260;
                l_249 &= (safe_rshift_func_uint8_t_u_s((l_213 = g_4[0][1][3]), ((0x506967E034972C2BLL <= (((((safe_mod_func_int8_t_s_s(((!(g_91 , (g_212 | 0x6C544A10L))) < 0x8D78L), g_113)) | (-1L)) || l_268) < l_250) & 1L)) || l_253)));
            }
        }
        else
        { 
            uint8_t l_275 = 0x82L;
            int32_t l_280 = 0x011F5A42L;
            int32_t l_281 = 0xC3627BD8L;
            l_281 = ((safe_div_func_int16_t_s_s((((safe_add_func_int8_t_s_s((l_268 , ((l_268 >= (((l_280 = (safe_mul_func_int8_t_s_s((l_276[0][1] = l_275), (safe_lshift_func_int8_t_s_s((l_257 &= ((((g_279 , p_23) <= 0UL) != g_91) ^ 0x65A0D80B1D0131B4LL)), 6))))) == (-1L)) >= p_23)) < g_91)), 0L)) == g_279.f1) , g_212), g_140)) <= (-1L));
            l_213 = ((g_6 >= (~((safe_div_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_s((l_254 > ((g_50 = ((safe_lshift_func_uint8_t_u_u(((((safe_sub_func_int32_t_s_s(l_276[0][1], (p_26 & p_26))) && g_91) && l_268) , l_281), p_24)) > 1L)) != 4294967291UL)), g_279.f2)) & l_280), 6L)) && g_279.f2))) && l_254);
            l_281 = ((safe_mul_func_int8_t_s_s((g_7 == (((safe_mod_func_uint32_t_u_u((safe_mod_func_int8_t_s_s(((g_305 = (((safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((g_279 , (~(g_302 , (safe_mod_func_int16_t_s_s(0x90CDL, p_23))))), 0x21L)), p_26)) & l_29) != p_24)) & 65532UL), p_26)), g_302.f2)) ^ g_302.f1) >= p_26)), l_254)) || p_25);
        }
    }
    else
    { 
        uint8_t l_309 = 5UL;
        int32_t l_316 = 0L;
        for (g_140 = (-29); (g_140 < (-9)); g_140 = safe_add_func_uint8_t_u_u(g_140, 3))
        { 
            int8_t l_308 = 1L;
            int32_t l_318 = 0x4550EEFCL;
            l_309--;
            if ((g_212 > (((safe_mul_func_uint16_t_u_u((((!l_309) | 1L) > (!(((((l_316 |= p_25) || l_309) | (-1L)) , 0x6DL) <= l_309))), 1L)) > g_50) <= 0L)))
            { 
                g_4[2][1][2] = 0L;
                return l_308;
            }
            else
            { 
                uint32_t l_334 = 4294967295UL;
                int32_t l_335 = 0xFB441092L;
                l_318 = (~(l_316 ^= p_23));
                l_213 = (g_7 = 0x1F8926AFL);
                l_335 = (g_319[0] , (safe_div_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((l_334 = (safe_rshift_func_uint16_t_u_s((g_319[0].f0 > (safe_mod_func_uint32_t_u_u(0x98C1127AL, (safe_div_func_uint8_t_u_u((g_113 ^= (((safe_div_func_int16_t_s_s(l_316, p_23)) != 0x70L) >= 18446744073709551609UL)), g_279.f1))))), 0))), g_279.f2)), l_29)), p_26)));
            }
            for (g_7 = 0; (g_7 > 24); g_7 = safe_add_func_int8_t_s_s(g_7, 8))
            { 
                uint64_t l_347[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_347[i] = 18446744073709551610UL;
                g_4[0][1][3] = (((safe_mod_func_uint16_t_u_u((((!((safe_mod_func_uint64_t_u_u((safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((p_26 && ((g_91 ^ ((((p_23 < ((-1L) | 1L)) == (-1L)) , l_318) | 0xC00AAD98337A895CLL)) && 7L)), 0)), p_25)), 0x77D834BDD627B09ALL)) & l_347[0])) && p_25) , 65535UL), p_23)) && l_347[0]) ^ g_91);
                g_6 = (safe_div_func_uint64_t_u_u((safe_add_func_uint32_t_u_u((p_24 && (g_352 , l_347[0])), ((((safe_lshift_func_int16_t_s_u((safe_div_func_int32_t_s_s((g_279.f2 > 1L), (-1L))), 3)) , p_23) | l_308) , 0xAAD285BDL))), l_347[0]));
                l_316 = (safe_mod_func_uint8_t_u_u((p_24 , p_24), (safe_sub_func_uint8_t_u_u(((((-9L) || (safe_rshift_func_int16_t_s_u((+(safe_sub_func_uint8_t_u_u((p_25 ^ g_50), p_24))), 9))) <= l_309) >= 0x78L), g_3))));
            }
        }
    }
    l_366--;
    return l_366;
}



static const uint64_t  func_36(const int64_t  p_37, uint8_t  p_38)
{ 
    uint32_t l_43 = 0xB2B3A3C3L;
    int32_t l_49 = 0xF37D796EL;
    g_4[2][2][0] = func_39(l_43, (g_50 = ((safe_rshift_func_uint16_t_u_s(((!(safe_mul_func_int16_t_s_s(l_43, ((((l_49 ^= p_38) <= ((l_43 <= (-2L)) <= p_38)) , g_4[2][1][0]) && g_4[0][1][3])))) | p_37), p_38)) , p_38)), p_37);
    for (g_50 = (-17); (g_50 != 34); g_50 = safe_add_func_uint32_t_u_u(g_50, 1))
    { 
        g_4[2][3][0] = (safe_sub_func_uint32_t_u_u((0xFA35CBEAL != ((((p_37 < (0xE8FEL || ((safe_div_func_uint64_t_u_u((safe_add_func_int8_t_s_s((+g_5), 4UL)), l_43)) , g_116[2].f0))) | 0xFEA7228B4A309CDALL) || 0xF7BFL) > p_37)), p_37));
    }
    g_4[0][3][0] = (p_38 ^ ((l_49 = (safe_mul_func_int8_t_s_s((g_140 |= ((safe_mod_func_int16_t_s_s(l_49, l_49)) && ((safe_mod_func_int64_t_s_s((g_212 |= (safe_mul_func_int8_t_s_s(((((safe_sub_func_uint64_t_u_u((((l_43 <= l_49) != p_37) || g_3), 0x510E3700449F6A1BLL)) | 65532UL) && 1L) == 0L), l_43))), 0x3D54A8836995D41FLL)) ^ p_37))), g_91))) ^ l_43));
    return g_50;
}



static int32_t  func_39(int32_t  p_40, uint16_t  p_41, int32_t  p_42)
{ 
    int16_t l_51[5][5] = {{6L,5L,1L,0x44E8L,1L},{0x3B66L,0x3B66L,0xFBA2L,0x3B66L,0x3B66L},{1L,0x44E8L,1L,5L,6L},{0x3B66L,0L,0L,0x3B66L,0L},{6L,0x44E8L,6L,5L,1L}};
    int32_t l_52 = (-1L);
    int32_t l_53 = 0x743E03EBL;
    int32_t l_54 = (-5L);
    int32_t l_55 = 0x0910B8B7L;
    int32_t l_56 = 0x42281945L;
    int32_t l_57 = 0xB26CBFC7L;
    int32_t l_58 = 0x8E2BB11FL;
    int32_t l_59 = 1L;
    int64_t l_60 = 0xFE4D3D82F88197C5LL;
    int32_t l_61[3];
    uint8_t l_62 = 246UL;
    uint32_t l_83 = 0UL;
    int16_t l_92 = (-1L);
    uint32_t l_98 = 0x5DA86A19L;
    int64_t l_141 = 0x833B27F04C0B57B2LL;
    uint16_t l_169 = 0xC910L;
    int i, j;
    for (i = 0; i < 3; i++)
        l_61[i] = 0xD659CA02L;
lbl_164:
    --l_62;
    if (l_57)
    { 
        int8_t l_82 = (-10L);
        int32_t l_84[2];
        int i;
        for (i = 0; i < 2; i++)
            l_84[i] = 0x1CD94991L;
        l_84[0] = (g_7 = (((p_42 & (((((((safe_mul_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u(g_4[1][1][2], (safe_div_func_int8_t_s_s((l_52 = ((+(safe_unary_minus_func_int32_t_s((safe_sub_func_int8_t_s_s((((+((safe_mod_func_int64_t_s_s((((safe_sub_func_uint64_t_u_u((65526UL ^ (l_82 || g_50)), 8UL)) <= p_40) && p_42), l_83)) , l_51[1][0])) >= (-1L)) || p_40), p_40))))) < p_42)), 1L)))) >= 6UL), l_82)) || g_5) || g_4[0][1][3]) <= p_42) > l_59) | 0xEFL) > 8L)) ^ g_50) && l_82));
        l_92 = ((safe_mul_func_uint8_t_u_u(p_40, (safe_lshift_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(0x78L, (g_91 = p_41))) & ((l_83 , g_5) | (-1L))), g_7)))) < p_41);
        for (l_83 = 0; (l_83 != 58); l_83 = safe_add_func_int64_t_s_s(l_83, 1))
        { 
            int64_t l_97[5][3] = {{(-1L),(-1L),(-1L)},{0x9D2B54446D15494FLL,0x27CFDA208E2B0832LL,(-10L)},{1L,(-1L),1L},{1L,0x9D2B54446D15494FLL,(-1L)},{0x9D2B54446D15494FLL,1L,1L}};
            int i, j;
            g_5 = (safe_mod_func_int32_t_s_s(((((l_98 = l_97[3][1]) ^ (safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s((((safe_rshift_func_int16_t_s_u((((p_40 ^= (l_97[1][1] | (safe_rshift_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_s(((((safe_mod_func_int16_t_s_s(((g_113 = 18446744073709551606UL) , (safe_div_func_uint8_t_u_u((((g_116[2] , g_4[1][3][0]) != 1UL) <= 0x08A75D01A8FC39F9LL), 0xC6L))), l_53)) < (-1L)) && 0x264B8EAEL) == g_50), 6)) & p_41), g_7)), 10)))) | l_84[1]) , 0x53D0L), 5)) && g_116[2].f1) >= 255UL), 0x654DL)), g_7))) ^ g_91) , (-6L)), g_7));
        }
    }
    else
    { 
        uint8_t l_119 = 0x12L;
        int32_t l_132 = 6L;
        l_57 = (safe_mod_func_int8_t_s_s(((l_58 = (++l_119)) <= 8UL), ((((safe_sub_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_u(g_50, (safe_lshift_func_int8_t_s_s((-3L), (((safe_div_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((((l_55 | g_6) < g_91) | (-4L)), g_91)) <= (-1L)) >= g_91), 0x8CD6L)) || g_4[1][0][2]) || 1UL))))) , l_132), g_113)) | p_42) || l_132) ^ g_91)));
        l_141 = ((safe_add_func_int8_t_s_s(((g_113 = (l_61[1] , 0x9EL)) < l_98), (g_140 ^= (safe_add_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((~(((p_41 ^ g_91) & g_3) ^ p_40)), 4)), 0x136BL))))) < l_55);
        p_40 = ((safe_sub_func_int32_t_s_s((safe_mod_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s((safe_div_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u(l_57, (l_61[1] = (safe_sub_func_int32_t_s_s(p_41, 0L))))) <= (~((l_132 & g_91) > g_6))), 5L)), g_91)), p_42)), l_55)), g_140)) | g_140);
    }
    for (l_62 = (-10); (l_62 > 55); l_62++)
    { 
        uint32_t l_163 = 18446744073709551606UL;
        int32_t l_172 = 0x46761F40L;
        if ((safe_rshift_func_int16_t_s_u(((p_42 && ((((safe_div_func_uint16_t_u_u((p_41 = 1UL), p_42)) || ((-1L) & p_41)) > 4294967290UL) | l_163)) <= 0x50L), 0)))
        { 
            uint8_t l_165 = 0x7EL;
            int32_t l_168[2][1][5] = {{{0x2DBC9539L,0x791890F0L,0x2DBC9539L,0x2DBC9539L,0x791890F0L}},{{0x791890F0L,0x2DBC9539L,0x2DBC9539L,0x791890F0L,0x2DBC9539L}}};
            int i, j, k;
            if (g_91)
                goto lbl_164;
            --l_165;
            l_169++;
        }
        else
        { 
            l_172 = (-1L);
            p_40 ^= g_5;
        }
        g_6 = (((g_7 ^= (safe_mul_func_uint16_t_u_u((l_52 || (safe_add_func_int8_t_s_s((safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((l_172 = (((safe_lshift_func_uint16_t_u_s((++p_41), p_42)) , (9L | (safe_lshift_func_uint16_t_u_s(((((~(((l_59 = l_54) < g_91) <= g_116[2].f0)) ^ 0xDCBD80DBL) <= p_42) < 0x280DD1ACC9075F29LL), l_172)))) && p_42)), l_163)), 0x74L)), 0x4FL))), g_113))) , p_41) & p_40);
        for (l_141 = 0; (l_141 <= 2); l_141 = safe_add_func_int32_t_s_s(l_141, 9))
        { 
            int32_t l_192 = 0L;
            for (p_42 = 0; (p_42 >= 22); ++p_42)
            { 
                l_192 &= 0x80B645F2L;
                return p_42;
            }
        }
    }
    return g_116[2].f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_4[i][j][k], "g_4[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_116[i].f0, "g_116[i].f0", print_hash_value);
        transparent_crc(g_116[i].f1, "g_116[i].f1", print_hash_value);
        transparent_crc(g_116[i].f2, "g_116[i].f2", print_hash_value);

    }
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_212, "g_212", print_hash_value);
    transparent_crc(g_245, "g_245", print_hash_value);
    transparent_crc(g_279.f0, "g_279.f0", print_hash_value);
    transparent_crc(g_279.f1, "g_279.f1", print_hash_value);
    transparent_crc(g_279.f2, "g_279.f2", print_hash_value);
    transparent_crc(g_302.f0, "g_302.f0", print_hash_value);
    transparent_crc(g_302.f1, "g_302.f1", print_hash_value);
    transparent_crc(g_302.f2, "g_302.f2", print_hash_value);
    transparent_crc(g_305, "g_305", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_319[i].f0, "g_319[i].f0", print_hash_value);
        transparent_crc(g_319[i].f1, "g_319[i].f1", print_hash_value);

    }
    transparent_crc(g_352.f0, "g_352.f0", print_hash_value);
    transparent_crc(g_352.f1, "g_352.f1", print_hash_value);
    transparent_crc(g_389, "g_389", print_hash_value);
    transparent_crc(g_423, "g_423", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_445[i][j][k].f0, "g_445[i][j][k].f0", print_hash_value);
                transparent_crc(g_445[i][j][k].f1, "g_445[i][j][k].f1", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
