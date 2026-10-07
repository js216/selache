// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cf34ed6b.c --- cctest case csmith_cf34ed6b (csmith seed 3476352363)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffb0c7c */
/* @exp_ticks 0x38b9 */
/* @sim_err 5936 */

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

// Options:   -s 3476352363 -o /tmp/csmith_gen_7fc9myue/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   int32_t  f1;
   uint8_t  f2;
};
#pragma pack(pop)

union U1 {
   int8_t  f0;
   volatile int16_t  f1;
};


static int32_t g_3 = 1L;
static volatile uint32_t g_25 = 4294967286UL;
static uint32_t g_42[6] = {1UL,1UL,1UL,1UL,1UL,1UL};
static int32_t g_48 = (-3L);
static int32_t g_94 = (-1L);
static int8_t g_98 = 0x8CL;
static uint16_t g_128[1] = {1UL};
static uint8_t g_158[4] = {0UL,0UL,0UL,0UL};
static struct S0 g_159[2] = {{1L,0x206272B9L,0xD1L},{1L,0x206272B9L,0xD1L}};
static uint64_t g_160[3] = {8UL,8UL,8UL};
static uint16_t g_182 = 0x56ABL;
static int64_t g_193[3] = {0x7E0EDF683C1152C8LL,0x7E0EDF683C1152C8LL,0x7E0EDF683C1152C8LL};
static int8_t g_196[6] = {0x29L,0x29L,0x29L,0x29L,0x29L,0x29L};
static int32_t g_197 = 5L;
static uint64_t g_198 = 18446744073709551615UL;
static int32_t *g_218 = &g_48;
static int32_t * volatile *g_217 = &g_218;
static int32_t g_222 = (-4L);
static int8_t g_223 = 0xFEL;
static int8_t g_224 = (-1L);
static uint64_t g_225 = 18446744073709551609UL;
static const uint16_t **g_245 = (void*)0;
static const uint16_t ***g_244 = &g_245;
static uint32_t *g_255 = (void*)0;
static uint32_t **g_254[3][7] = {{&g_255,&g_255,&g_255,&g_255,&g_255,&g_255,&g_255},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_255,&g_255,&g_255,&g_255,&g_255,&g_255,&g_255}};
static uint32_t g_275 = 0xD1D03B48L;
static volatile uint8_t * volatile g_297 = (void*)0;
static volatile uint8_t * volatile *g_296 = &g_297;
static int16_t g_324 = 0L;
static int32_t g_325[6] = {(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)};
static int32_t g_329 = 0x2009CEDEL;
static uint8_t g_344[6][4][2] = {{{0xB4L,0xA8L},{1UL,1UL},{1UL,0xA8L},{0xB4L,1UL}},{{0xA8L,1UL},{0xB4L,0xA8L},{1UL,1UL},{1UL,0xA8L}},{{0xB4L,1UL},{0xA8L,1UL},{0xB4L,0xA8L},{1UL,1UL}},{{1UL,0xA8L},{0xB4L,1UL},{0xA8L,1UL},{0xB4L,0xA8L}},{{1UL,1UL},{1UL,0xA8L},{0xB4L,1UL},{0xA8L,1UL}},{{0xB4L,0xA8L},{1UL,1UL},{1UL,0xA8L},{0xB4L,1UL}}};
static uint32_t g_351 = 0xD84DC9F9L;
static int32_t g_377 = 1L;
static uint32_t g_405[2] = {0x87D57146L,0x87D57146L};
static int64_t g_413 = 0x5889AAFE97743C2ELL;
static uint32_t g_435[5][4] = {{18446744073709551615UL,4UL,4UL,18446744073709551615UL},{9UL,4UL,0xDC42E792L,4UL},{4UL,18446744073709551610UL,0xDC42E792L,0xDC42E792L},{9UL,9UL,4UL,0xDC42E792L},{18446744073709551615UL,18446744073709551610UL,18446744073709551615UL,4UL}};
static union U1 g_467 = {2L};
static int16_t g_492[2] = {0x6FEFL,0x6FEFL};
static union U1 g_518 = {0x3CL};
static union U1 *g_517 = &g_518;
static uint16_t g_566 = 0UL;
static uint16_t g_580 = 65535UL;
static int8_t g_598 = 0x0AL;
static uint8_t g_599[7][6][4] = {{{1UL,0xE7L,1UL,1UL},{1UL,0x78L,0xB0L,249UL},{0UL,1UL,1UL,0xDFL},{0UL,0x60L,0x5AL,255UL},{3UL,0x92L,0UL,249UL},{0xB0L,0x71L,0x92L,0x92L}},{{0xE7L,0xE7L,252UL,0UL},{0x76L,1UL,0UL,0x71L},{1UL,2UL,0xDEL,0UL},{0UL,2UL,0UL,0x71L},{2UL,1UL,0xB0L,0UL},{0x92L,0xE7L,248UL,0x92L}},{{1UL,0x71L,255UL,249UL},{2UL,0x92L,1UL,255UL},{0xDEL,0x60L,0xDEL,0xDFL},{3UL,1UL,1UL,249UL},{0x76L,0x78L,0x92L,1UL},{248UL,0xE7L,0x92L,0xDEL}},{{0x76L,0UL,1UL,0x71L},{3UL,0UL,0xDEL,2UL},{0xDEL,2UL,1UL,0x78L},{2UL,0UL,255UL,0UL},{1UL,248UL,248UL,1UL},{0x92L,0x71L,0xB0L,0x65L}},{{2UL,1UL,0UL,255UL},{0UL,0x82L,0xDEL,255UL},{1UL,1UL,0UL,0x65L},{0x76L,0x71L,252UL,1UL},{0xE7L,255UL,1UL,0x78L},{0x5AL,1UL,7UL,252UL}},{{0xB0L,0x82L,0x71L,0x82L},{0x78L,7UL,255UL,0x92L},{7UL,1UL,0x5AL,0x54L},{248UL,0xDFL,255UL,248UL},{248UL,252UL,0x5AL,1UL},{7UL,248UL,255UL,1UL}},{{0x78L,0x65L,0x71L,0UL},{0xB0L,1UL,7UL,1UL},{0x5AL,0x92L,1UL,1UL},{0xDFL,0xDFL,0xE7L,0x78L},{0xDEL,0UL,7UL,0x92L},{255UL,0x82L,0x54L,7UL}}};
static uint16_t g_638 = 65529UL;
static union U1 **g_695 = &g_517;
static int32_t ** const g_711 = &g_218;
static int32_t ** const *g_710 = &g_711;
static int32_t ** const **g_709 = &g_710;
static int32_t ** const ***g_708 = &g_709;
static volatile int64_t g_730 = (-6L);
static volatile int64_t *g_729 = &g_730;
static volatile int64_t **g_728 = &g_729;
static int64_t g_747 = (-1L);
static union U1 g_759 = {0xC3L};
static uint64_t g_760 = 0xADC0A17DFEC08753LL;
static uint16_t *g_785 = &g_580;
static uint16_t **g_784 = &g_785;
static uint16_t ***g_783 = &g_784;
static int16_t g_817 = 0xBD0CL;
static int64_t g_818 = 3L;
static int64_t g_819 = (-1L);
static int32_t g_821 = 1L;
static uint32_t g_822 = 4UL;
static int32_t g_848 = 0x23C7D7ADL;
static int64_t g_849 = 1L;
static int32_t g_854 = 1L;
static int16_t g_855[3] = {0x5DE9L,0x5DE9L,0x5DE9L};
static int32_t g_858 = 0x217B703EL;
static uint8_t g_859 = 0xC5L;
static struct S0 **g_865 = (void*)0;
static const union U1 *g_936 = (void*)0;
static const union U1 **g_935 = &g_936;
static int8_t g_993 = 0x42L;
static int32_t **g_1017[5][5][5] = {{{&g_218,&g_218,&g_218,(void*)0,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218}},{{&g_218,&g_218,(void*)0,(void*)0,&g_218},{&g_218,&g_218,(void*)0,&g_218,&g_218},{&g_218,&g_218,&g_218,(void*)0,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218}},{{&g_218,&g_218,&g_218,&g_218,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218},{&g_218,&g_218,(void*)0,(void*)0,&g_218},{&g_218,&g_218,(void*)0,&g_218,&g_218},{&g_218,&g_218,&g_218,(void*)0,&g_218}},{{&g_218,&g_218,&g_218,&g_218,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218},{&g_218,&g_218,(void*)0,(void*)0,&g_218}},{{&g_218,&g_218,(void*)0,&g_218,&g_218},{&g_218,&g_218,&g_218,(void*)0,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218},{&g_218,&g_218,&g_218,&g_218,&g_218}}};
static int32_t ** volatile * const  volatile g_1016 = &g_1017[2][1][3];
static int32_t ** volatile * const  volatile * volatile g_1015[1] = {&g_1016};
static int32_t ** volatile * const  volatile *g_1018 = (void*)0;
static int32_t ** volatile * const  volatile * volatile *g_1014[6][1][2] = {{{&g_1018,&g_1018}},{{&g_1018,&g_1018}},{{&g_1018,&g_1018}},{{&g_1018,&g_1018}},{{&g_1018,&g_1018}},{{&g_1018,&g_1018}}};
static int64_t *g_1028 = &g_193[1];
static int64_t **g_1027 = &g_1028;
static union U1 g_1044 = {0xB5L};
static struct S0 *g_1093 = &g_159[1];
static const int32_t g_1098 = 0L;
static uint64_t g_1139 = 0x30D0C591ED229327LL;
static int32_t * const ***g_1162 = (void*)0;
static int32_t g_1168 = (-3L);
static volatile uint64_t *g_1187 = (void*)0;
static union U1 g_1247 = {1L};
static uint8_t *g_1255 = &g_599[5][3][1];
static uint8_t **g_1254 = &g_1255;
static int8_t g_1325 = (-10L);
static const int32_t *g_1338 = &g_858;
static const int32_t **g_1337 = &g_1338;
static const int32_t ***g_1336 = &g_1337;
static int16_t g_1351 = 0x269DL;
static int32_t * const ****g_1380 = (void*)0;
static const uint32_t * const g_1383[3] = {&g_42[3],&g_42[3],&g_42[3]};
static const uint32_t * const *g_1382[1] = {&g_1383[2]};
static volatile int64_t ***g_1534[5][3][4] = {{{&g_728,&g_728,(void*)0,(void*)0},{&g_728,&g_728,(void*)0,&g_728},{(void*)0,(void*)0,(void*)0,&g_728}},{{&g_728,(void*)0,(void*)0,&g_728},{&g_728,(void*)0,&g_728,&g_728},{&g_728,&g_728,(void*)0,(void*)0}},{{&g_728,&g_728,(void*)0,&g_728},{(void*)0,(void*)0,(void*)0,&g_728},{&g_728,(void*)0,(void*)0,&g_728}},{{&g_728,(void*)0,&g_728,&g_728},{&g_728,&g_728,(void*)0,(void*)0},{&g_728,&g_728,(void*)0,&g_728}},{{(void*)0,(void*)0,(void*)0,&g_728},{&g_728,(void*)0,(void*)0,&g_728},{&g_728,(void*)0,&g_728,&g_728}}};
static volatile int64_t ****g_1533 = &g_1534[1][0][0];
static union U1 g_1600 = {0x12L};
static uint32_t g_1718[6][2][3] = {{{0xE6021006L,5UL,5UL},{0xE6021006L,5UL,5UL}},{{0xE6021006L,5UL,5UL},{0xE6021006L,5UL,5UL}},{{0xE6021006L,5UL,5UL},{0xE6021006L,5UL,5UL}},{{0xE6021006L,5UL,5UL},{0xE6021006L,5UL,5UL}},{{0xE6021006L,5UL,5UL},{0xE6021006L,5UL,5UL}},{{0xE6021006L,5UL,5UL},{0xE6021006L,5UL,5UL}}};
static uint16_t * const  volatile *** volatile *g_1765 = (void*)0;
static const int32_t g_1766 = 0x0BBCBED6L;
static union U1 g_1799 = {9L};
static volatile uint32_t ***g_1905 = (void*)0;
static volatile uint32_t **** const g_1904 = &g_1905;
static uint8_t g_1968 = 253UL;
static int32_t * volatile * volatile *g_1972 = &g_217;
static int32_t * volatile * volatile ** volatile g_1974 = &g_1972;
static union U1 g_1990 = {-2L};
static const struct S0 *g_1992 = &g_159[1];
static const struct S0 **g_1991[1] = {&g_1992};
static uint8_t g_2029 = 0x49L;
static uint8_t * const g_2028 = &g_2029;
static uint8_t * const *g_2027 = &g_2028;
static uint8_t * const **g_2026 = &g_2027;
static int64_t g_2040 = 5L;
static int8_t g_2044[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static int32_t ***g_2122 = &g_1017[2][1][3];
static int32_t ****g_2121 = &g_2122;
static int32_t *****g_2120 = &g_2121;
static int64_t g_2168 = 0x43E1A1FAD9D42FCALL;
static struct S0 ** const * volatile * volatile g_2188 = (void*)0;
static volatile uint64_t g_2230 = 1UL;
static const uint8_t * const g_2282 = &g_344[1][1][1];
static const uint8_t * const *g_2281 = &g_2282;
static int16_t *g_2287[6][2] = {{&g_1351,&g_1351},{&g_1351,&g_855[2]},{&g_855[2],&g_855[2]},{&g_855[2],&g_855[2]},{&g_855[2],&g_855[2]},{&g_1351,&g_1351}};
static int16_t **g_2286 = &g_2287[2][0];
static int16_t *** volatile g_2285 = &g_2286;
static volatile int32_t g_2405 = (-1L);
static volatile uint8_t g_2428[1] = {7UL};
static int16_t g_2431 = 4L;
static volatile uint16_t g_2478 = 65529UL;
static int64_t g_2481 = (-1L);
static volatile int16_t g_2484 = 0xBDABL;
static volatile int32_t g_2486 = 0xDCC21D2CL;
static int8_t *g_2498 = (void*)0;
static volatile int8_t g_2525[1][4][4] = {{{0xE7L,0xE7L,0xE7L,0xE7L},{0xE7L,0xE7L,0xE7L,0xE7L},{0xE7L,0xE7L,0xE7L,0xE7L},{0xE7L,0xE7L,0xE7L,0xE7L}}};
static volatile uint32_t g_2589 = 0UL;
static const volatile uint32_t * volatile g_2678[1] = {&g_25};
static uint8_t *g_2709 = &g_599[0][0][2];
static uint8_t ** const g_2708 = &g_2709;
static uint8_t ** const *g_2707[6] = {&g_2708,&g_2708,&g_2708,&g_2708,&g_2708,&g_2708};
static const union U1 g_2721[1][1][7] = {{{{1L},{1L},{1L},{1L},{1L},{1L},{1L}}}};



static uint32_t  func_1(void);
static int32_t * func_28(int32_t  p_29, uint32_t  p_30, int32_t * p_31, const uint8_t  p_32, uint64_t  p_33);
static uint32_t  func_34(uint8_t  p_35, int32_t * p_36, int32_t  p_37, const int16_t  p_38, int32_t * p_39);
static int32_t * func_46(const uint32_t  p_47);
static int64_t  func_51(uint32_t * p_52, struct S0  p_53, int32_t * p_54, const int32_t  p_55, int32_t  p_56);
static struct S0  func_59(int32_t * p_60, const int32_t  p_61, uint32_t  p_62);
static int16_t  func_68(int32_t * p_69, int64_t  p_70, uint8_t  p_71, uint64_t  p_72);
static int16_t  func_74(uint32_t  p_75, int32_t  p_76, int32_t  p_77, uint16_t  p_78);




static uint32_t  func_1(void)
{ 
    uint8_t l_2[6][6][1] = {{{0x17L},{0xBDL},{249UL},{4UL},{249UL},{0xBDL}},{{0x17L},{4UL},{0x17L},{0xBDL},{249UL},{4UL}},{{249UL},{0xBDL},{0x17L},{4UL},{0x17L},{0xBDL}},{{249UL},{4UL},{249UL},{0xBDL},{0x17L},{4UL}},{{0x17L},{0xBDL},{249UL},{4UL},{249UL},{0xBDL}},{{0x17L},{4UL},{0x17L},{0xBDL},{249UL},{4UL}}};
    int32_t l_4 = (-7L);
    int32_t l_22 = 7L;
    int32_t l_23 = 0xAE9A07B3L;
    uint16_t l_43 = 0xAE8EL;
    int8_t *l_2055 = &g_196[5];
    uint16_t * const * const l_2059 = &g_785;
    union U1 **l_2095[2];
    int8_t l_2116 = 0x52L;
    int32_t *****l_2123 = &g_2121;
    int32_t l_2156 = 0x2DFEB765L;
    int32_t l_2158 = 1L;
    int32_t l_2160 = 7L;
    int32_t l_2161 = 1L;
    int32_t l_2164 = 0xF0F34FB4L;
    struct S0 * const * const l_2191 = &g_1093;
    struct S0 * const * const *l_2190[4];
    struct S0 * const * const **l_2189 = &l_2190[3];
    uint8_t * const l_2215 = &g_599[0][0][2];
    int16_t l_2218 = 0xC115L;
    uint16_t l_2239 = 0x9442L;
    uint32_t **l_2242 = &g_255;
    uint32_t ***l_2279 = &g_254[2][6];
    uint32_t ****l_2278 = &l_2279;
    int16_t **l_2284 = (void*)0;
    const int32_t l_2333 = 0L;
    uint32_t l_2344 = 0x8CF7633EL;
    uint16_t l_2356[7][4] = {{1UL,0x54E3L,65535UL,0UL},{0UL,0x648BL,0UL,65526UL},{0UL,65526UL,0xEEF7L,65526UL},{0UL,0x648BL,0UL,0UL},{0x8BFFL,0x54E3L,65526UL,0UL},{0UL,0UL,65534UL,65534UL},{0UL,0UL,65526UL,1UL}};
    const struct S0 *l_2357[2][1][1];
    const int32_t l_2375 = 0x8B93F936L;
    int32_t l_2434 = (-1L);
    int16_t l_2483 = (-2L);
    int16_t l_2555 = 0x59F1L;
    int8_t l_2559[6] = {0L,0L,(-1L),0L,0L,(-1L)};
    int32_t l_2617 = 0x637DEE9CL;
    uint32_t l_2698 = 4294967295UL;
    uint8_t ** const *l_2705[2][6][5] = {{{&g_1254,(void*)0,&g_1254,(void*)0,&g_1254},{&g_1254,&g_1254,&g_1254,&g_1254,(void*)0},{&g_1254,&g_1254,&g_1254,&g_1254,&g_1254},{&g_1254,&g_1254,&g_1254,&g_1254,(void*)0},{&g_1254,&g_1254,&g_1254,&g_1254,&g_1254},{(void*)0,&g_1254,(void*)0,&g_1254,&g_1254}},{{(void*)0,&g_1254,&g_1254,&g_1254,&g_1254},{&g_1254,&g_1254,&g_1254,&g_1254,&g_1254},{&g_1254,&g_1254,&g_1254,&g_1254,&g_1254},{&g_1254,&g_1254,(void*)0,(void*)0,&g_1254},{&g_1254,&g_1254,&g_1254,(void*)0,(void*)0},{&g_1254,&g_1254,&g_1254,&g_1254,(void*)0}}};
    uint8_t ***l_2730[2][1];
    uint8_t ****l_2729 = &l_2730[0][0];
    int32_t l_2734[5] = {(-7L),(-7L),(-7L),(-7L),(-7L)};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_2095[i] = &g_517;
    for (i = 0; i < 4; i++)
        l_2190[i] = &l_2191;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_2357[i][j][k] = &g_159[1];
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_2730[i][j] = &g_1254;
    }
    for (g_3 = 0; (g_3 >= 0); g_3 -= 1)
    { 
        int32_t *l_5 = &l_4;
        int32_t *l_6 = &l_4;
        int32_t *l_7 = &l_4;
        int32_t *l_8 = (void*)0;
        int32_t *l_9 = &l_4;
        int32_t *l_10 = &l_4;
        int32_t *l_11 = &l_4;
        int32_t *l_12 = &l_4;
        int32_t *l_13 = &l_4;
        int32_t *l_14 = (void*)0;
        int32_t *l_15 = (void*)0;
        int32_t *l_16 = &l_4;
        int32_t *l_17 = (void*)0;
        int32_t *l_18 = (void*)0;
        int32_t *l_19 = &l_4;
        int32_t *l_20 = &l_4;
        int32_t *l_21 = &l_4;
        int32_t *l_24 = &l_22;
        int32_t *l_1859 = &g_94;
        struct S0 ***l_2078[2];
        uint64_t l_2080 = 8UL;
        union U1 ** const l_2094 = (void*)0;
        int16_t l_2096 = 0xF4A8L;
        int32_t l_2157 = 6L;
        int32_t l_2159 = (-1L);
        int64_t l_2162 = 0x2F9702C46700FD58LL;
        int32_t l_2163[3];
        int64_t l_2170[6];
        uint8_t *l_2182 = (void*)0;
        union U1 *l_2216 = &g_518;
        int64_t **l_2219[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        uint8_t l_2314 = 1UL;
        int64_t l_2390 = 1L;
        int64_t l_2404 = (-1L);
        int32_t l_2433 = 0xBF717464L;
        uint64_t l_2435 = 1UL;
        uint32_t *** const *l_2552 = &l_2279;
        uint32_t *** const **l_2551 = &l_2552;
        uint32_t l_2577 = 0xFE1AEB3BL;
        int i;
        for (i = 0; i < 2; i++)
            l_2078[i] = &g_865;
        for (i = 0; i < 3; i++)
            l_2163[i] = (-5L);
        for (i = 0; i < 6; i++)
            l_2170[i] = 4L;
        --g_25;
        for (l_23 = 0; (l_23 <= 0); l_23 += 1)
        { 
            int32_t l_40 = 0xC9FE9A5AL;
            uint32_t *l_41[4][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
            int32_t l_2056[5][3] = {{0xB03694DDL,8L,(-8L)},{2L,0x7DF72972L,2L},{2L,0xB03694DDL,0x7DF72972L},{0xB03694DDL,2L,2L},{0x7DF72972L,2L,(-8L)}};
            uint16_t ***l_2071 = &g_784;
            int32_t l_2152 = (-1L);
            int64_t l_2177 = 0L;
            uint32_t l_2217 = 3UL;
            uint8_t l_2232 = 0x6FL;
            uint32_t l_2307 = 18446744073709551606UL;
            int16_t l_2326 = 0x9672L;
            uint8_t l_2327 = 8UL;
            int32_t l_2334[5] = {0xD6E10BABL,0xD6E10BABL,0xD6E10BABL,0xD6E10BABL,0xD6E10BABL};
            int i, j;
        }
    }
    for (g_1990.f0 = 0; (g_1990.f0 >= (-23)); --g_1990.f0)
    { 
        uint32_t l_2590 = 0UL;
        int32_t l_2597[2];
        uint16_t l_2630 = 6UL;
        int32_t l_2632[2];
        int32_t l_2633 = 0x4D960969L;
        int32_t l_2640 = 3L;
        const union U1 *l_2664 = &g_759;
        const int64_t *l_2670 = (void*)0;
        const int64_t * const *l_2669 = &l_2670;
        uint16_t **l_2675 = &g_785;
        int32_t *l_2716 = (void*)0;
        uint8_t ****l_2731 = &l_2730[0][0];
        struct S0 l_2764 = {0L,-1L,0x6BL};
        int i;
        for (i = 0; i < 2; i++)
            l_2597[i] = (-1L);
        for (i = 0; i < 2; i++)
            l_2632[i] = 0x7475D9A9L;
    }
    return l_2239;
}



static int32_t * func_28(int32_t  p_29, uint32_t  p_30, int32_t * p_31, const uint8_t  p_32, uint64_t  p_33)
{ 
    int16_t l_1866 = 0x2DCAL;
    int32_t ** const l_1867 = &g_218;
    const union U1 *l_1868 = &g_518;
    int64_t * const *l_1871 = &g_1028;
    int64_t * const **l_1870 = &l_1871;
    int64_t * const ***l_1869 = &l_1870;
    int16_t *l_1884 = &g_492[0];
    uint32_t l_1889 = 0xEEF3ABE5L;
    int16_t *l_1890 = (void*)0;
    int16_t *l_1891 = &g_324;
    int16_t *l_1892 = &g_855[2];
    uint8_t l_1928 = 0x70L;
    int64_t l_1929[7][4][5] = {{{0xB279F4440A65CCEDLL,0L,0xCBA4A8B68B23A46CLL,0x7A49345B0BD11268LL,0L},{0L,1L,0xD88EF5E151F93E5FLL,0xA142181EA78BB71BLL,0xD88EF5E151F93E5FLL},{0L,0L,0xD88EF5E151F93E5FLL,0L,0L},{1L,0L,0xCBA4A8B68B23A46CLL,0x501326AD9651BC6DLL,0xA142181EA78BB71BLL}},{{0xBA75970EEF0F78B9LL,(-10L),0x6A015035A20AF393LL,0xB279F4440A65CCEDLL,1L},{1L,0L,0xE618A4B392646C1DLL,0L,0x6A015035A20AF393LL},{(-10L),0L,0xB279F4440A65CCEDLL,0L,(-10L)},{(-10L),1L,0xBA75970EEF0F78B9LL,1L,0L}},{{1L,0L,0x7A49345B0BD11268LL,0xBA75970EEF0F78B9LL,0xB279F4440A65CCEDLL},{0xBA75970EEF0F78B9LL,0x7A49345B0BD11268LL,0L,1L,0L},{0xBA75970EEF0F78B9LL,(-10L),0xB279F4440A65CCEDLL,0L,0L},{0L,0x13D1B11B0DC85717LL,0L,0L,0xD88EF5E151F93E5FLL}},{{0xCBA4A8B68B23A46CLL,0x6A015035A20AF393LL,0xE618A4B392646C1DLL,0xB279F4440A65CCEDLL,0xBA75970EEF0F78B9LL},{0x13D1B11B0DC85717LL,0xD88EF5E151F93E5FLL,0x501326AD9651BC6DLL,(-10L),(-5L)},{(-1L),0x7A49345B0BD11268LL,0xE618A4B392646C1DLL,0xBA75970EEF0F78B9LL,0L},{0L,(-10L),0L,0L,(-10L)}},{{(-5L),(-10L),0xB279F4440A65CCEDLL,0xCBA4A8B68B23A46CLL,0x7CE5AE8EB019BB64LL},{1L,0x7A49345B0BD11268LL,0L,0x13D1B11B0DC85717LL,1L},{0xE618A4B392646C1DLL,0xD88EF5E151F93E5FLL,1L,(-1L),0xA142181EA78BB71BLL},{1L,0x6A015035A20AF393LL,(-10L),0L,0xB279F4440A65CCEDLL}},{{(-5L),0x13D1B11B0DC85717LL,0x13D1B11B0DC85717LL,(-5L),0xB279F4440A65CCEDLL},{0L,(-10L),0x6A015035A20AF393LL,1L,0xA142181EA78BB71BLL},{(-1L),1L,0xD88EF5E151F93E5FLL,0xE618A4B392646C1DLL,1L},{0x13D1B11B0DC85717LL,0L,0x7A49345B0BD11268LL,1L,0x7CE5AE8EB019BB64LL}},{{0xCBA4A8B68B23A46CLL,0xB279F4440A65CCEDLL,(-10L),(-5L),(-10L)},{0L,0L,(-10L),0L,0L},{0xBA75970EEF0F78B9LL,0xE618A4B392646C1DLL,0x7A49345B0BD11268LL,(-1L),(-5L)},{(-10L),0x501326AD9651BC6DLL,0xD88EF5E151F93E5FLL,0x13D1B11B0DC85717LL,0xBA75970EEF0F78B9LL}}};
    int32_t ***l_1934 = &g_1017[0][3][2];
    uint8_t l_1941[6][1] = {{250UL},{0xA6L},{250UL},{0xA6L},{250UL},{0xA6L}};
    int32_t l_1942[6][6] = {{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L}};
    int i, j, k;
    (*p_31) |= (65532UL | (safe_div_func_int8_t_s_s((safe_div_func_int32_t_s_s(0x18122D15L, (safe_mul_func_uint8_t_u_u(l_1866, ((((&p_31 != l_1867) | ((l_1868 = l_1868) == (void*)0)) != g_222) == g_3))))), g_325[0])));
    l_1869 = l_1869;
lbl_1994:
    for (g_275 = (-26); (g_275 != 22); g_275++)
    { 
        (*p_31) |= 0x5235F9C8L;
        return p_31;
    }
lbl_2054:
    if (((safe_mul_func_int16_t_s_s(((~0xC9C7A294L) && ((safe_add_func_uint16_t_u_u(((**g_784) ^= ((safe_lshift_func_int16_t_s_s(((*l_1892) = ((*l_1891) = ((l_1866 <= (((*l_1884) = ((!((l_1866 || l_1866) == ((*g_1255)++))) <= (&l_1866 == &g_855[2]))) , ((((safe_div_func_int64_t_s_s((safe_mod_func_int8_t_s_s((g_329 , p_29), p_33)), p_30)) ^ 0xAAC98D17L) >= (**g_1027)) & l_1889))) != p_29))), g_377)) && (*p_31))), p_30)) != p_32)), p_29)) >= 0x8862L))
    { 
        int32_t *l_1893 = &g_94;
        return l_1893;
    }
    else
    { 
        int32_t ***l_1931[3][1][1];
        const uint8_t *l_1940[7][7] = {{(void*)0,&g_599[1][0][3],&g_599[0][3][0],&g_599[0][3][0],&g_599[1][0][3],(void*)0,&g_599[0][3][0]},{(void*)0,&g_859,&g_599[6][2][1],&g_859,(void*)0,&g_344[0][2][0],(void*)0},{&g_599[1][0][3],&g_599[0][3][0],&g_599[0][3][0],&g_599[1][0][3],(void*)0,&g_599[0][3][0],&g_599[3][2][2]},{&g_159[1].f2,&g_859,&g_159[1].f2,(void*)0,&g_159[1].f2,(void*)0,&g_159[1].f2},{&g_599[1][0][3],&g_599[1][0][3],&g_599[6][0][0],&g_599[3][2][2],&g_599[1][0][3],&g_158[2],&g_599[3][2][2]},{(void*)0,(void*)0,&g_158[3],&g_859,&g_158[3],(void*)0,(void*)0},{(void*)0,&g_599[3][2][2],&g_599[0][3][0],(void*)0,&g_599[1][0][3],&g_599[0][3][0],&g_599[0][3][0]}};
        const uint8_t **l_1939 = &l_1940[4][4];
        int16_t *l_1979 = (void*)0;
        int64_t ***l_1982 = &g_1027;
        int64_t ****l_1981 = &l_1982;
        int64_t *****l_1980 = &l_1981;
        struct S0 *l_2021[5] = {&g_159[1],&g_159[1],&g_159[1],&g_159[1],&g_159[1]};
        uint8_t * const **l_2025 = (void*)0;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1931[i][j][k] = &g_1017[2][1][3];
            }
        }
        for (g_225 = (-11); (g_225 <= 13); g_225++)
        { 
            int64_t l_1911 = (-1L);
            int32_t * const *l_1936 = &g_218;
            int32_t * const **l_1935 = &l_1936;
            int32_t *l_1937[5][1] = {{&g_858},{&g_197},{&g_858},{&g_197},{&g_858}};
            int32_t l_1971 = 0L;
            uint8_t l_2039 = 0x26L;
            struct S0 l_2041[7][2][2] = {{{{8L,6L,0x08L},{-3L,0L,0x26L}},{{0L,0x41EC573CL,0x06L},{0L,0x41EC573CL,0x06L}}},{{{-3L,0L,0x26L},{8L,6L,0x08L}},{{-6L,2L,253UL},{8L,6L,0x08L}}},{{{-3L,0L,0x26L},{0L,0x41EC573CL,0x06L}},{{0L,0x41EC573CL,0x06L},{-3L,0L,0x26L}}},{{{8L,6L,0x08L},{-6L,2L,253UL}},{{8L,6L,0x08L},{-3L,0L,0x26L}}},{{{0L,0x41EC573CL,0x06L},{0L,0x41EC573CL,0x06L}},{{-3L,0L,0x26L},{8L,6L,0x08L}}},{{{-6L,2L,253UL},{8L,6L,0x08L}},{{-3L,0L,0x26L},{0L,0x41EC573CL,0x06L}}},{{{0L,0x41EC573CL,0x06L},{-3L,0L,0x26L}},{{8L,6L,0x08L},{-6L,2L,253UL}}}};
            int i, j, k;
            for (p_29 = 0; (p_29 > (-10)); p_29--)
            { 
                uint64_t l_1927 = 7UL;
                uint32_t **l_1930[1];
                int32_t ****l_1932 = (void*)0;
                int32_t ****l_1933[6] = {&l_1931[2][0][0],&l_1931[2][0][0],&l_1931[2][0][0],&l_1931[2][0][0],&l_1931[2][0][0],&l_1931[2][0][0]};
                int32_t * volatile * volatile **l_1973 = (void*)0;
                int i;
                for (i = 0; i < 1; i++)
                    l_1930[i] = &g_255;
                for (g_275 = 0; (g_275 != 44); g_275 = safe_add_func_int8_t_s_s(g_275, 1))
                { 
                    int32_t l_1908 = 0x468626C2L;
                    int32_t l_1926[5][3][1] = {{{(-4L)},{0x1B5157B0L},{0x1B5157B0L}},{{(-4L)},{0x1B5157B0L},{0x1B5157B0L}},{{(-4L)},{0x1B5157B0L},{0x1B5157B0L}},{{(-4L)},{0x1B5157B0L},{0x1B5157B0L}},{{(-4L)},{0x1B5157B0L},{0x1B5157B0L}}};
                    int i, j, k;
                    l_1926[2][1][0] = ((safe_rshift_func_int8_t_s_u((((safe_add_func_uint16_t_u_u(((g_1904 == &g_1905) , ((safe_div_func_int16_t_s_s(l_1908, (safe_div_func_int16_t_s_s(((((l_1911 ^ ((*l_1892) = (+(p_29 && (safe_mod_func_int64_t_s_s(l_1911, (safe_lshift_func_int8_t_s_s((((safe_add_func_int16_t_s_s(((safe_unary_minus_func_int16_t_s((safe_rshift_func_uint8_t_u_s(((((safe_mod_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(65535UL, l_1926[1][2][0])), 0x5192L)) , l_1911) , p_32) >= p_32), l_1927)))) || l_1927), 1L)) & p_29) , l_1911), g_94)))))))) | (*g_1255)) <= l_1928) || 1UL), g_222)))) >= l_1927)), 0x98ABL)) , 0L) > 65535UL), 1)) > 1L);
                    l_1929[5][1][4] |= ((void*)0 != &p_31);
                    if (l_1911)
                        break;
                }
                l_1942[5][1] |= (l_1930[0] != (func_59(l_1937[1][0], p_33, (!(((l_1939 == ((l_1941[1][0] , p_30) , &g_1255)) || (*p_31)) == p_30))) , (void*)0));
                (*g_1974) = ((safe_div_func_int8_t_s_s(((*g_729) != (((safe_mod_func_uint32_t_u_u((((safe_rshift_func_int16_t_s_u((safe_sub_func_int32_t_s_s((+(safe_rshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_u(((safe_mod_func_int16_t_s_s((((p_29 | (safe_lshift_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(((l_1942[5][3] = ((*p_31) = (g_1968 |= ((*p_31) != ((safe_rshift_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(p_29, 12)), p_30)), 1)) <= (**g_1337)))))) & ((safe_mod_func_uint8_t_u_u(p_33, g_759.f0)) ^ l_1971)), g_747)) , (**g_1254)), 0))) == 0x9F57F666L) > p_33), p_29)) || 0UL), (*g_1255))), 9))), p_32)), (*g_785))) ^ 1L) < 0x272AL), (-1L))) > 0x46077A36L) >= p_32)), 0xAEL)) , g_1972);
            }
            for (l_1928 = 0; (l_1928 > 6); ++l_1928)
            { 
                uint16_t l_1986 = 1UL;
                int32_t l_1989[1][6] = {{0x81F1C74EL,0x81F1C74EL,0x81F1C74EL,0x81F1C74EL,0x81F1C74EL,0x81F1C74EL}};
                const struct S0 ***l_1993 = &g_1991[0];
                int8_t l_2017 = 0x37L;
                struct S0 l_2042 = {0xC2L,1L,255UL};
                uint32_t l_2049 = 0x070A923EL;
                int i, j;
                if ((safe_add_func_uint16_t_u_u((l_1979 != (((void*)0 != l_1980) , &g_855[2])), (((+(0x20168B756F2987A3LL & (*g_1028))) != ((**g_784) &= (((*g_1255) = (((*p_31) , (void*)0) != &g_1533)) , 0xBECEL))) <= p_33))))
                { 
                    struct S0 l_1984 = {-1L,-1L,6UL};
                    int32_t l_1985 = 0L;
                    (*g_1093) = l_1984;
                    --l_1986;
                    if ((*p_31))
                        continue;
                    (*p_31) = (l_1989[0][3] ^= (*p_31));
                }
                else
                { 
                    (**g_1972) = p_31;
                }
                if (((g_1990 , &g_1093) != ((*l_1993) = g_1991[0])))
                { 
                    const uint16_t l_1999 = 1UL;
                    if (l_1928)
                        goto lbl_1994;
                    l_1989[0][5] = ((*p_31) = (safe_div_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s(((**g_695) , (p_32 | (l_1999 , (+((safe_add_func_uint32_t_u_u(((p_29 <= (safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s((safe_div_func_int8_t_s_s((l_1999 && 0x7C66F4F2AE86F6CBLL), (safe_rshift_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_s((((safe_mul_func_uint8_t_u_u((l_1989[0][1] & (*g_785)), p_32)) <= 0x71423704D8C4906FLL) <= p_29), 7)), l_1989[0][3])) | p_29), 3)))), 10)), p_32))) , p_32), 4294967295UL)) <= (*g_1028)))))), 6)), 0xF0L)));
                }
                else
                { 
                    int8_t *l_2018[5] = {&g_467.f0,&g_467.f0,&g_467.f0,&g_467.f0,&g_467.f0};
                    struct S0 **l_2022 = &l_2021[2];
                    int32_t l_2030 = (-1L);
                    int i;
                    if ((*p_31))
                        break;
                    if (l_2017)
                        break;
                    l_1942[1][4] |= ((*p_31) = ((((g_598 |= 0x5EL) | 1L) < (safe_div_func_int16_t_s_s((((*l_2022) = l_2021[2]) == (void*)0), ((**g_784) &= p_33)))) != ((safe_mod_func_int64_t_s_s(((g_2026 = l_2025) != &g_1254), l_2030)) , 0x3ECCL)));
                }
                if (((((safe_rshift_func_uint8_t_u_s((((safe_sub_func_int32_t_s_s((*p_31), 7UL)) , ((safe_mul_func_uint16_t_u_u(((p_32 > ((*g_1255) & 0xAAL)) || 0xA0L), (((safe_mod_func_uint64_t_u_u(((((l_2039 < g_405[0]) > g_42[1]) , l_1989[0][4]) , p_33), (**g_728))) > g_2040) | 0UL))) < p_29)) < 0xF6225296L), g_598)) || p_32) != 248UL) == 0x1EF82B70L))
                { 
                    (****g_708) = (void*)0;
                    l_2042 = l_2041[3][1][1];
                }
                else
                { 
                    uint64_t l_2045 = 18446744073709551615UL;
                    int32_t l_2048[7] = {1L,1L,1L,1L,1L,1L,1L};
                    int i;
                    g_2044[0] = (!0xEAL);
                    --l_2045;
                    l_2049--;
                    if ((*g_1338))
                        continue;
                }
            }
            (**g_710) = (void*)0;
            if (l_1911)
                goto lbl_2054;
            for (g_1247.f0 = 0; (g_1247.f0 > 15); g_1247.f0++)
            { 
                return p_31;
            }
        }
    }
    (*l_1867) = p_31;
    return p_31;
}



static uint32_t  func_34(uint8_t  p_35, int32_t * p_36, int32_t  p_37, const int16_t  p_38, int32_t * p_39)
{ 
    int64_t l_1317 = 0xB5F556544462315DLL;
    struct S0 l_1318 = {0L,0x3B6D3A71L,0xE7L};
    uint64_t l_1326 = 0x601C5764DEA79F2BLL;
    int32_t l_1347 = 0x70EDA614L;
    int64_t l_1353 = 1L;
    int32_t l_1354 = 0xC94F3E2FL;
    int32_t l_1358 = (-5L);
    uint32_t l_1359 = 18446744073709551615UL;
    uint16_t *** const *l_1366[5][4][2] = {{{&g_783,&g_783},{&g_783,&g_783},{&g_783,&g_783},{&g_783,&g_783}},{{&g_783,&g_783},{&g_783,&g_783},{&g_783,&g_783},{&g_783,&g_783}},{{&g_783,&g_783},{&g_783,&g_783},{&g_783,&g_783},{&g_783,&g_783}},{{&g_783,&g_783},{&g_783,&g_783},{&g_783,&g_783},{&g_783,&g_783}},{{&g_783,&g_783},{&g_783,&g_783},{&g_783,&g_783},{&g_783,&g_783}}};
    uint16_t *** const **l_1365 = &l_1366[1][0][0];
    int64_t l_1440 = 1L;
    union U1 * const * const l_1475 = (void*)0;
    int16_t l_1618 = 7L;
    int32_t l_1619 = 0L;
    int32_t l_1621 = 0xD3F071B9L;
    int32_t l_1622 = (-8L);
    uint8_t **l_1641 = &g_1255;
    int32_t l_1695 = 2L;
    uint64_t *l_1706 = &g_760;
    const uint16_t ****l_1772 = (void*)0;
    int32_t l_1778 = 0x3C82295DL;
    uint8_t l_1831[4];
    const int8_t *l_1836 = &g_224;
    int16_t *l_1855[4][7];
    int32_t *l_1856 = (void*)0;
    int32_t *l_1857[1][3][6] = {{{&g_848,&g_848,(void*)0,&g_848,&g_848,(void*)0},{&g_848,&g_848,(void*)0,&g_848,&g_848,(void*)0},{&g_848,&g_848,(void*)0,&g_848,&g_848,(void*)0}}};
    uint32_t l_1858 = 0xA4E3E105L;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_1831[i] = 0xA3L;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
            l_1855[i][j] = (void*)0;
    }
    for (p_35 = 4; (p_35 <= 60); p_35 = safe_add_func_int8_t_s_s(p_35, 2))
    { 
        int16_t *l_1323[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t l_1324 = 0x167664F8L;
        int32_t ***l_1335 = &g_1017[2][1][3];
        int32_t l_1352 = 0x74A3FA0DL;
        int32_t l_1355 = 0xCF840CA0L;
        int32_t l_1356 = 0xC8F11190L;
        int32_t l_1357 = 6L;
        struct S0 l_1409 = {6L,9L,255UL};
        int8_t l_1458[5];
        uint64_t l_1473 = 7UL;
        uint32_t l_1482 = 0xCB6E8E19L;
        uint16_t ****l_1497 = &g_783;
        uint16_t *****l_1496 = &l_1497;
        struct S0 **l_1511 = &g_1093;
        int8_t l_1559 = 0xAEL;
        uint32_t l_1623 = 4294967288UL;
        uint32_t l_1634 = 18446744073709551615UL;
        int i;
        for (i = 0; i < 5; i++)
            l_1458[i] = 5L;
        g_1325 &= (safe_add_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s((g_492[0] >= ((safe_mod_func_int16_t_s_s((safe_mul_func_int16_t_s_s((l_1324 = ((!l_1317) ^ ((l_1318 , (l_1318.f0 <= l_1317)) && (safe_add_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(0xDBL, 1UL)), p_37))))), p_37)), l_1317)) , g_859)), (-1L))), 6)), l_1318.f0));
        l_1326--;
    }
    for (g_329 = 11; (g_329 <= (-14)); --g_329)
    { 
        (**g_1336) = (**g_1336);
        return g_760;
    }
    for (g_747 = (-18); (g_747 < (-24)); g_747 = safe_sub_func_uint8_t_u_u(g_747, 5))
    { 
        uint8_t **l_1639 = &g_1255;
        uint8_t ***l_1640[3];
        int32_t *l_1668 = (void*)0;
        struct S0 l_1674 = {0x2CL,0L,0xD5L};
        int32_t l_1676 = (-5L);
        int64_t ** const *l_1691 = &g_1027;
        int64_t ** const **l_1690 = &l_1691;
        int64_t ** const ***l_1689 = &l_1690;
        int8_t *l_1692 = &l_1674.f0;
        int32_t l_1693[7] = {(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)};
        int16_t *l_1694[4][1] = {{&g_492[0]},{&g_855[2]},{&g_492[0]},{&g_855[2]}};
        uint32_t *** const l_1733 = &g_254[2][1];
        uint32_t *** const *l_1732 = &l_1733;
        int i, j;
        for (i = 0; i < 3; i++)
            l_1640[i] = &g_1254;
    }
    l_1858 ^= ((((l_1836 == (void*)0) , l_1778) & (safe_div_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(((void*)0 != &l_1641), ((+(safe_div_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s(((g_492[0] ^= (!((safe_add_func_uint32_t_u_u(l_1440, (safe_lshift_func_uint8_t_u_s(((safe_lshift_func_uint8_t_u_u((((***g_783) = l_1354) >= 0x328FL), p_38)) != p_35), 3)))) && p_37))) & p_35), 4)), l_1318.f1))) <= 0UL))), 1L)), 18446744073709551610UL))) ^ l_1358);
    return p_35;
}



static int32_t * func_46(const uint32_t  p_47)
{ 
    uint32_t *l_57[4] = {&g_42[1],&g_42[1],&g_42[1],&g_42[1]};
    int32_t l_368 = 1L;
    uint8_t l_1148 = 5UL;
    uint32_t l_1151 = 18446744073709551610UL;
    int32_t * const l_1167 = &g_1168;
    int32_t * const *l_1166 = &l_1167;
    int32_t * const **l_1165 = &l_1166;
    int32_t * const ***l_1164 = &l_1165;
    int32_t l_1220 = (-8L);
    uint32_t ***l_1223 = (void*)0;
    uint32_t ****l_1222 = &l_1223;
    int32_t *l_1225[4] = {&g_848,&g_848,&g_848,&g_848};
    struct S0 ***l_1227 = (void*)0;
    union U1 *l_1246 = &g_1247;
    uint32_t ****l_1256 = &l_1223;
    int32_t *l_1303 = (void*)0;
    int i;
    for (g_48 = 5; (g_48 >= 1); g_48 -= 1)
    { 
        struct S0 l_58 = {-2L,-3L,0xC7L};
        int32_t *l_63 = (void*)0;
        int64_t *l_367[2];
        int32_t *l_1138[3];
        int8_t l_1147 = (-9L);
        int32_t l_1149 = 0x52E53632L;
        int16_t *l_1150 = &g_324;
        int i;
        for (i = 0; i < 2; i++)
            l_367[i] = &g_193[1];
        for (i = 0; i < 3; i++)
            l_1138[i] = (void*)0;
    }
    for (g_819 = 0; (g_819 <= 5); g_819 += 1)
    { 
        const uint16_t *l_1157 = &g_580;
        const uint16_t **l_1156 = &l_1157;
        int32_t l_1183 = 0L;
        uint32_t *l_1193 = &g_42[2];
        uint32_t *l_1194[4][4] = {{&g_351,&g_42[1],&g_42[1],&g_351},{&g_42[1],&g_351,&g_42[1],&g_42[1]},{&g_351,&g_351,&g_42[1],&g_351},{&g_351,&g_42[1],&g_42[1],&g_351}};
        struct S0 l_1198[6][4][4] = {{{{-5L,0L,252UL},{0xFAL,0x10D681EDL,254UL},{0xB0L,0L,0x24L},{0L,0xF682D516L,248UL}},{{1L,4L,0xCBL},{0x21L,0x39968071L,0x8FL},{0xBCL,-1L,255UL},{-5L,0L,252UL}},{{0x4AL,1L,0x97L},{0xECL,-1L,0xBCL},{-1L,0xE8E296FBL,0x97L},{1L,0xB41A8310L,1UL}},{{0x37L,-3L,0x98L},{0x75L,7L,0x38L},{0L,0xF682D516L,248UL},{0x75L,7L,0x38L}}},{{{1L,1L,0x2DL},{-5L,0L,252UL},{0x75L,7L,0x38L},{4L,0x2CAC710BL,254UL}},{{4L,0x2CAC710BL,254UL},{0xB0L,0L,0x24L},{-2L,0xE67BD286L,0x03L},{8L,9L,0xF7L}},{{-1L,-4L,0x7FL},{0x75L,7L,0x38L},{1L,0xB41A8310L,1UL},{1L,4L,0xCBL}},{{-1L,-4L,0x7FL},{0xBCL,-1L,255UL},{0xECL,-1L,0xBCL},{-10L,1L,255UL}}},{{{0xE8L,0x2DED1972L,0xD1L},{1L,4L,0xCBL},{0x7FL,1L,0x5AL},{0xFAL,0x10D681EDL,254UL}},{{0x4DL,-1L,0x2EL},{0xECL,-1L,0xBCL},{0xE9L,0L,0x53L},{0x4AL,1L,0x97L}},{{4L,0x2CAC710BL,254UL},{-7L,0xD41561A5L,1UL},{5L,-7L,252UL},{0xBCL,-1L,255UL}},{{8L,9L,0xF7L},{5L,-7L,252UL},{3L,-1L,2UL},{0x4DL,-1L,0x2EL}}},{{{0x4AL,1L,0x97L},{0xD9L,0xE6E58557L,0UL},{0x0DL,-1L,0x2AL},{-1L,-1L,0x79L}},{{0L,0xF682D516L,248UL},{-10L,1L,255UL},{-2L,0xAA09CC88L,0xE6L},{-2L,0xAA09CC88L,0xE6L}},{{1L,0x690B276AL,0x98L},{1L,0x690B276AL,0x98L},{3L,0L,0UL},{1L,-6L,0x99L}},{{-2L,0xAA09CC88L,0xE6L},{-5L,0L,252UL},{0x37L,-3L,0x98L},{1L,0xB41A8310L,1UL}}},{{{-1L,0xE8E296FBL,0x97L},{0x0CL,-10L,0x5EL},{-1L,-4L,0x7FL},{0x37L,-3L,0x98L}},{{0xB0L,0L,0x24L},{0x0CL,-10L,0x5EL},{-10L,1L,255UL},{1L,0xB41A8310L,1UL}},{{0x0CL,-10L,0x5EL},{-5L,0L,252UL},{0xCAL,-1L,0x45L},{1L,-6L,0x99L}},{{-5L,1L,253UL},{1L,0x690B276AL,0x98L},{0xB0L,0L,0x24L},{-2L,0xAA09CC88L,0xE6L}}},{{{0x0DL,-1L,0x2AL},{-10L,1L,255UL},{1L,0x53B71E1DL,0xCEL},{-1L,-1L,0x79L}},{{3L,0L,0UL},{0xD9L,0xE6E58557L,0UL},{0xE8L,0x2DED1972L,0xD1L},{0x4DL,-1L,0x2EL}},{{-9L,0x3441D6DDL,0xF2L},{5L,-7L,252UL},{-5L,1L,253UL},{0xBCL,-1L,255UL}},{{1L,-6L,0x99L},{-7L,0xD41561A5L,1UL},{-1L,0x2F82C8EBL,255UL},{0x4AL,1L,0x97L}}}};
        uint64_t *l_1219 = &g_225;
        int32_t l_1239 = 0xECCA13D5L;
        int32_t l_1240 = 0L;
        int32_t l_1241 = 0x78369B3AL;
        int32_t l_1242 = 0xF40A69E4L;
        uint32_t l_1267 = 4294967290UL;
        int32_t l_1275[5][6] = {{0L,0xCECE42B5L,0L,0L,0xCECE42B5L,0L},{0L,0xCECE42B5L,0L,0L,0xCECE42B5L,0L},{0L,0xCECE42B5L,0L,0L,0xCECE42B5L,0L},{0L,0xCECE42B5L,0L,0L,0xCECE42B5L,0L},{0L,0xCECE42B5L,0L,0L,0xCECE42B5L,0L}};
        int i, j, k;
        ++l_1151;
        (*g_711) = &l_368;
        for (g_854 = 4; (g_854 >= 1); g_854 -= 1)
        { 
            uint32_t l_1158 = 0x435E39A1L;
            int32_t * const *l_1161 = &g_218;
            int32_t * const **l_1160 = &l_1161;
            int32_t * const *** const l_1159 = &l_1160;
            int32_t * const ****l_1163[7] = {&g_1162,&g_1162,&g_1162,&g_1162,&g_1162,&g_1162,&g_1162};
            const int32_t l_1184[4] = {(-5L),(-5L),(-5L),(-5L)};
            uint8_t *l_1253 = (void*)0;
            uint8_t **l_1252[6][2][5] = {{{&l_1253,&l_1253,&l_1253,&l_1253,&l_1253},{&l_1253,&l_1253,&l_1253,&l_1253,&l_1253}},{{&l_1253,&l_1253,&l_1253,&l_1253,&l_1253},{&l_1253,&l_1253,&l_1253,&l_1253,&l_1253}},{{&l_1253,&l_1253,&l_1253,&l_1253,&l_1253},{&l_1253,&l_1253,&l_1253,&l_1253,&l_1253}},{{&l_1253,&l_1253,&l_1253,&l_1253,&l_1253},{&l_1253,&l_1253,&l_1253,&l_1253,&l_1253}},{{&l_1253,&l_1253,&l_1253,&l_1253,&l_1253},{&l_1253,&l_1253,&l_1253,&l_1253,&l_1253}},{{&l_1253,&l_1253,&l_1253,&l_1253,&l_1253},{&l_1253,&l_1253,&l_1253,&l_1253,&l_1253}}};
            int32_t *l_1274 = (void*)0;
            int8_t *l_1302 = &g_518.f0;
            int i, j, k;
        }
    }
    return l_1303;
}



static int64_t  func_51(uint32_t * p_52, struct S0  p_53, int32_t * p_54, const int32_t  p_55, int32_t  p_56)
{ 
    int8_t l_369 = 0xA2L;
    int32_t l_378 = 0x8E4883A0L;
    int32_t l_379 = 1L;
    int32_t l_382 = 0x6B097D99L;
    int32_t l_383 = 0L;
    int32_t l_386 = 0x837F0132L;
    int32_t l_387[7] = {0x35AEFB28L,0x5A85423CL,0x5A85423CL,0x35AEFB28L,0x5A85423CL,0x5A85423CL,0x35AEFB28L};
    const uint16_t *l_402 = (void*)0;
    const uint16_t **l_401 = &l_402;
    uint32_t *l_403 = (void*)0;
    uint32_t l_453 = 8UL;
    union U1 * const l_466[1][1][3] = {{{&g_467,&g_467,&g_467}}};
    uint64_t l_547 = 0UL;
    uint8_t l_592 = 255UL;
    uint16_t l_618[2];
    int32_t *l_693 = &l_383;
    union U1 **l_694[5];
    uint16_t ***l_805 = &g_784;
    uint16_t ****l_804 = &l_805;
    int64_t *l_809 = &g_413;
    int32_t **l_906 = (void*)0;
    int32_t *** const l_905 = &l_906;
    int32_t l_988 = (-9L);
    const int64_t l_1010 = 0x1E71FB2D1A48EF3CLL;
    uint8_t l_1082 = 5UL;
    int16_t l_1119 = 0x8941L;
    const uint64_t l_1137[1] = {0x8C8599E8F562FA7CLL};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_618[i] = 1UL;
    for (i = 0; i < 5; i++)
        l_694[i] = &g_517;
lbl_1131:
    if (l_369)
    { 
        int32_t *l_372 = &g_3;
        int32_t l_380 = 0L;
        int32_t l_381 = (-9L);
        int32_t l_389 = 6L;
        uint32_t **l_421 = &l_403;
        uint8_t l_474 = 3UL;
        union U1 * const *l_514 = &l_466[0][0][0];
        int32_t **l_550 = &g_218;
        int32_t ***l_549[1];
        uint64_t *l_632 = &l_547;
        int16_t l_637[3][7] = {{0x4AB3L,0xC2FDL,0x4AB3L,0xC2FDL,0x4AB3L,0xC2FDL,0x4AB3L},{0x4355L,0x4355L,0x4355L,0x4355L,0x4355L,0x4355L,0x4355L},{0x4AB3L,0xC2FDL,0x4AB3L,0xC2FDL,0x4AB3L,0xC2FDL,0x4AB3L}};
        uint8_t *l_659 = &g_344[4][0][0];
        uint8_t **l_658 = &l_659;
        int64_t *l_672[3];
        int64_t ** const l_671 = &l_672[2];
        int32_t ** const *l_707[4][4] = {{&l_550,&l_550,&l_550,&l_550},{&l_550,&l_550,&l_550,&l_550},{&l_550,&l_550,&l_550,&l_550},{&l_550,&l_550,&l_550,&l_550}};
        int32_t ** const **l_706 = &l_707[0][3];
        int32_t ** const ***l_705 = &l_706;
        int32_t l_737 = 0x363CC386L;
        uint16_t l_922 = 65535UL;
        const union U1 *l_934 = (void*)0;
        int i, j;
        for (i = 0; i < 1; i++)
            l_549[i] = &l_550;
        for (i = 0; i < 3; i++)
            l_672[i] = &g_413;
        for (g_94 = 0; (g_94 == (-5)); --g_94)
        { 
            int32_t l_375 = 0x900FE893L;
            int32_t l_384 = 0L;
            int32_t l_385 = 0xA968A6DDL;
            int32_t l_388 = 0x5FE19E61L;
            uint32_t l_415 = 0x507E42EBL;
            uint32_t **l_418 = &l_403;
            uint32_t ***l_419 = (void*)0;
            uint32_t ***l_420[1];
            int32_t *l_455 = &l_379;
            uint16_t *l_521 = &g_128[0];
            uint16_t * const * const l_520 = &l_521;
            uint16_t * const * const *l_519[1];
            int64_t *l_577 = (void*)0;
            int32_t l_620 = 0xA778C1A9L;
            int i;
            for (i = 0; i < 1; i++)
                l_420[i] = &g_254[2][6];
            for (i = 0; i < 1; i++)
                l_519[i] = &l_520;
        }
    }
    else
    { 
        int16_t l_986 = (-8L);
        int32_t l_991[6] = {0xC9D6F443L,0xC9D6F443L,0xC9D6F443L,0xC9D6F443L,0xC9D6F443L,0xC9D6F443L};
        uint8_t l_994 = 0xF4L;
        int32_t ****l_1009[2];
        int32_t ***** const l_1008 = &l_1009[1];
        int64_t **l_1025 = &l_809;
        int64_t l_1049[4];
        const int32_t l_1064[1][6] = {{1L,0xC88ED455L,0xC88ED455L,1L,0xC88ED455L,0xC88ED455L}};
        int32_t l_1074 = 2L;
        const int32_t *l_1097 = &g_1098;
        int i, j;
        for (i = 0; i < 2; i++)
            l_1009[i] = (void*)0;
        for (i = 0; i < 4; i++)
            l_1049[i] = 1L;
        for (g_819 = 7; (g_819 >= (-12)); --g_819)
        { 
            uint32_t *l_977 = &g_351;
            uint32_t *l_987[4][3][4] = {{{&g_42[1],&g_42[2],&g_42[1],(void*)0},{&g_42[1],&g_42[1],&g_42[1],&g_42[1]},{&g_275,&g_275,&g_275,&g_275}},{{&g_275,(void*)0,&g_42[1],&g_42[2]},{&g_42[2],(void*)0,&g_42[2],&g_275},{&g_42[2],&g_42[5],&g_42[1],&g_42[1]}},{{&g_275,&g_275,&g_275,&g_42[1]},{&g_275,&g_275,&g_42[1],&g_275},{&g_42[1],&g_42[1],&g_42[1],&g_42[1]}},{{&g_42[1],&g_42[1],&g_275,&g_275},{&g_42[1],&g_275,&g_42[1],&g_42[1]},{&g_42[5],&g_275,(void*)0,&g_42[1]}}};
            int32_t l_989 = (-1L);
            int32_t l_990 = (-1L);
            int32_t l_992[2][1][3] = {{{0xB66E0D91L,0xB66E0D91L,0xB66E0D91L}},{{0L,0L,0L}}};
            int64_t **l_1004[2];
            int64_t ***l_1005 = &l_1004[0];
            uint8_t *l_1006[6][5][6] = {{{&g_159[1].f2,&l_592,&l_592,&g_859,(void*)0,&g_158[1]},{&g_599[0][0][2],(void*)0,&l_592,&l_592,(void*)0,&g_599[0][0][2]},{(void*)0,&g_859,(void*)0,&g_599[4][4][2],&g_599[5][5][1],&g_158[3]},{&g_158[1],&g_158[1],&g_599[0][4][0],&g_159[1].f2,&g_859,&g_599[0][3][3]},{&g_158[1],&g_599[0][0][2],&g_159[1].f2,&g_599[4][4][2],&g_859,&g_344[3][2][0]}},{{(void*)0,&g_599[5][5][1],&g_159[1].f2,&l_592,&g_158[3],&g_859},{&g_599[0][0][2],&g_158[3],&g_859,&g_859,&g_859,&g_158[3]},{&g_159[1].f2,&g_158[1],(void*)0,&g_158[1],&g_599[0][0][2],&g_344[4][0][0]},{&g_159[1].f2,(void*)0,&g_158[3],&g_599[0][0][2],&g_344[3][2][0],&l_592},{&g_859,(void*)0,&g_158[3],&g_599[0][0][2],&g_599[0][0][2],(void*)0}},{{&l_592,&g_158[1],&l_592,&g_859,&g_859,(void*)0},{&g_159[1].f2,&g_158[3],&g_859,&g_158[3],&g_158[3],&g_859},{&g_599[5][5][1],&g_599[5][5][1],&g_599[0][0][2],&g_158[1],&g_859,&g_599[0][0][2]},{&g_158[1],&g_599[0][0][2],&g_859,&g_859,&g_859,&g_599[0][0][2]},{&g_599[0][0][2],&g_158[1],&g_859,&g_859,&g_599[5][5][1],&g_599[0][0][2]}},{{&l_592,&g_859,&g_599[0][0][2],&g_599[0][4][0],&l_592,&g_158[3]},{&g_159[1].f2,&l_592,&g_158[3],&g_859,&g_158[1],&g_859},{&g_159[1].f2,&g_599[0][4][0],&g_159[1].f2,&g_859,&g_599[0][0][2],(void*)0},{&g_599[0][0][2],&g_859,&g_158[1],&g_599[4][4][2],&g_344[3][2][0],&g_158[3]},{&l_592,&l_592,(void*)0,&g_599[4][4][2],(void*)0,&g_859}},{{&g_599[0][0][2],&g_859,&g_859,&g_859,&g_599[0][0][2],&g_158[1]},{&g_159[1].f2,(void*)0,(void*)0,&g_859,&g_159[1].f2,&g_159[1].f2},{&g_159[1].f2,&g_599[0][0][2],&g_599[0][0][2],&g_159[1].f2,&l_592,(void*)0},{&g_599[0][4][0],&g_859,&g_344[3][2][0],(void*)0,&g_599[0][0][2],&g_599[0][0][2]},{&g_599[5][5][1],&g_158[3],&g_159[1].f2,&g_159[1].f2,&g_599[0][0][2],(void*)0}},{{&g_859,&g_859,&l_592,&g_599[0][3][3],&l_592,&g_859},{&g_599[0][0][2],&g_599[0][0][2],&g_859,(void*)0,&g_159[1].f2,&g_599[0][3][3]},{&g_599[0][0][2],(void*)0,&g_158[3],(void*)0,&g_599[0][0][2],&g_159[1].f2},{&g_158[3],&g_859,&g_599[0][4][0],&g_599[5][5][1],(void*)0,&g_599[0][0][2]},{(void*)0,&l_592,&g_158[1],&g_859,&g_344[3][2][0],&g_599[0][0][2]}}};
            int16_t *l_1007[1];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1004[i] = &l_809;
            for (i = 0; i < 1; i++)
                l_1007[i] = &l_986;
            l_989 = (safe_mod_func_uint32_t_u_u(((*l_977) = 0x8A51F16AL), (safe_lshift_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u(0xB035E7E4L, ((safe_add_func_int32_t_s_s(((((0xEB4DL == ((((g_492[0] |= ((l_991[4] ^= (safe_mod_func_uint32_t_u_u(((***g_710) && (l_994--)), ((safe_unary_minus_func_uint32_t_u((((safe_div_func_uint32_t_u_u(0xF45AE74EL, ((((*l_809) = (((safe_mul_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s((&g_729 == ((*l_1005) = l_1004[0])), g_854)) || g_158[3]), 0xCBL)) , p_53.f1) <= 0xE62BA8CAL)) != 1L) | (**g_784)))) ^ (**g_784)) == l_990))) | (*l_693))))) , 2L)) , l_1008) != &g_709) < g_599[4][3][3])) > 0UL) <= 7UL) < l_1010), (*p_54))) != g_159[1].f0))) , 0x1BL), g_747))));
            for (g_858 = 0; (g_858 <= 2); g_858 += 1)
            { 
                return g_822;
            }
        }
        (*l_693) = ((((&g_709 != ((safe_div_func_int16_t_s_s(p_53.f1, (((((void*)0 == &g_859) < (safe_unary_minus_func_int8_t_s((*l_693)))) , func_59((*g_711), (g_854 > g_160[2]), p_53.f1)) , 1UL))) , g_1014[1][0][1])) || g_405[0]) || p_55) != p_53.f1);
        (****g_708) = &l_387[1];
        for (g_822 = 0; (g_822 == 26); g_822 = safe_add_func_uint16_t_u_u(g_822, 1))
        { 
            uint64_t l_1023 = 1UL;
            int32_t l_1024 = 1L;
            int64_t **l_1026 = &l_809;
            int32_t *l_1045 = (void*)0;
            int16_t *l_1063 = &g_324;
            int32_t l_1069 = (-1L);
            int32_t l_1070[6];
            int16_t l_1117 = (-7L);
            uint32_t l_1125 = 18446744073709551614UL;
            int i;
            for (i = 0; i < 6; i++)
                l_1070[i] = 1L;
            l_1024 &= (safe_add_func_uint64_t_u_u((*l_693), l_1023));
            for (p_53.f0 = 2; (p_53.f0 >= 0); p_53.f0 -= 1)
            { 
                int32_t l_1038 = 0x4D6063C5L;
                uint16_t *l_1050 = (void*)0;
                uint16_t *l_1051[7][1] = {{&g_128[0]},{&g_128[0]},{&g_128[0]},{&g_128[0]},{&g_128[0]},{&g_128[0]},{&g_128[0]}};
                int32_t l_1072 = 0x0BF2A74DL;
                int32_t l_1075 = 0xE0581D02L;
                int32_t l_1076 = 0xC2311053L;
                int32_t l_1077 = (-1L);
                int32_t l_1078 = 0x0550C088L;
                int32_t l_1079 = 8L;
                int32_t l_1080 = (-9L);
                int32_t l_1081 = 0x1CD23409L;
                int i, j;
            }
            if ((p_53 , (*p_54)))
            { 
                uint8_t l_1087 = 1UL;
                int32_t **l_1094 = &g_218;
                uint16_t ***l_1114 = (void*)0;
                int32_t l_1120 = (-1L);
                int16_t l_1121[7][2] = {{0x2897L,0x2897L},{0x2897L,0x2897L},{0x2897L,0x2897L},{0x2897L,0x2897L},{0x2897L,0x2897L},{0x2897L,0x2897L},{0x2897L,0x2897L}};
                uint32_t l_1128[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1128[i] = 18446744073709551614UL;
                for (l_988 = 1; (l_988 <= 5); l_988 += 1)
                { 
                    struct S0 *l_1090 = &g_159[1];
                    struct S0 **l_1091 = (void*)0;
                    struct S0 **l_1092[7];
                    const int32_t *l_1096 = &l_1064[0][1];
                    const int32_t **l_1095 = &l_1096;
                    const int32_t *l_1100 = &l_1064[0][0];
                    const int32_t **l_1099 = &l_1100;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1092[i] = &l_1090;
                    l_1087--;
                    g_1093 = l_1090;
                    l_1094 = &l_1045;
                    (**g_217) |= ((void*)0 == p_54);
                    (*l_1099) = (l_1097 = ((*l_1095) = (**g_710)));
                }
                for (l_386 = 0; (l_386 <= 1); l_386 = safe_add_func_uint32_t_u_u(l_386, 3))
                { 
                    uint64_t *l_1106 = (void*)0;
                    uint64_t *l_1107 = &g_198;
                    int8_t *l_1115 = (void*)0;
                    int8_t *l_1116 = &g_224;
                    int32_t l_1118 = 0L;
                    int32_t l_1122 = 0x7EA70F02L;
                    int32_t l_1123 = 0x22ED0AB8L;
                    int32_t l_1124 = 1L;
                    (**g_711) = (safe_unary_minus_func_uint16_t_u(((safe_add_func_uint32_t_u_u((*l_1097), ((((--(*l_1107)) & (p_53.f0 < (safe_lshift_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s((*p_54), ((((void*)0 != l_1114) == ((*l_1116) &= p_53.f2)) & (((p_53.f0 , p_53.f1) == (**g_1027)) , p_53.f1)))) == 0x43L), (***g_783))))) == p_55) != l_1117))) <= g_859)));
                    ++l_1125;
                }
                if (l_1128[0])
                    continue;
                return p_53.f1;
            }
            else
            { 
                return p_53.f0;
            }
        }
    }
    for (g_638 = (-4); (g_638 >= 24); g_638 = safe_add_func_uint16_t_u_u(g_638, 4))
    { 
        int16_t l_1132[4];
        int32_t *l_1133[2][5] = {{&g_197,&l_387[2],&l_387[2],&g_197,&l_387[2]},{&g_197,&g_197,&l_383,&g_197,&g_197}};
        uint32_t l_1134 = 1UL;
        int i, j;
        for (i = 0; i < 4; i++)
            l_1132[i] = 2L;
        if (g_859)
            goto lbl_1131;
        ++l_1134;
        if ((*p_54))
            break;
    }
    (*l_693) ^= l_1137[0];
    return p_53.f2;
}



static struct S0  func_59(int32_t * p_60, const int32_t  p_61, uint32_t  p_62)
{ 
    int32_t *l_73[3][4][5] = {{{&g_48,&g_3,&g_48,(void*)0,&g_48},{&g_3,&g_3,&g_48,&g_3,&g_48},{&g_48,&g_3,&g_48,(void*)0,&g_48},{&g_3,&g_3,&g_48,&g_3,&g_48}},{{&g_48,&g_3,&g_48,(void*)0,&g_48},{&g_3,&g_3,&g_48,&g_3,&g_48},{&g_48,&g_3,&g_48,(void*)0,&g_48},{&g_3,&g_3,&g_48,&g_3,&g_48}},{{&g_48,&g_3,&g_48,(void*)0,&g_48},{&g_3,&g_3,&g_48,&g_3,&g_48},{&g_48,&g_3,&g_48,(void*)0,&g_48},{&g_3,&g_3,&g_48,&g_3,&g_48}}};
    int32_t l_85 = (-1L);
    int16_t l_90[7][7][5] = {{{0xF620L,0L,2L,0x51CEL,1L},{(-10L),(-1L),0L,0x007CL,0x91ADL},{7L,0L,(-1L),(-1L),1L},{(-3L),0L,0x2F71L,(-9L),0xF2C4L},{2L,4L,0xEB92L,(-1L),0xEB92L},{0x91ADL,0x91ADL,(-8L),0xA7C8L,0xF2C4L},{(-1L),0L,(-5L),0x68B3L,1L}},{{0x91ADL,0xFF0DL,0x2F71L,0x2255L,0x5295L},{2L,0L,0L,(-1L),0xC8CEL},{(-3L),0x91ADL,0x2F71L,0x75B2L,0xF2C4L},{0x4D07L,4L,(-5L),(-1L),(-5L)},{0x91ADL,0L,(-8L),0x2255L,0xF2C4L},{0x8CEAL,0L,0xEB92L,0x68B3L,0xC8CEL},{0x91ADL,(-3L),0x2F71L,0xA7C8L,0x5295L}},{{0x4D07L,0L,4L,(-1L),1L},{(-3L),0L,0x2F71L,(-9L),0xF2C4L},{2L,4L,0xEB92L,(-1L),0xEB92L},{0x91ADL,0x91ADL,(-8L),0xA7C8L,0xF2C4L},{(-1L),0L,(-5L),0x68B3L,1L},{0x91ADL,0xFF0DL,0x2F71L,0x2255L,0x5295L},{2L,0L,0L,(-1L),0xC8CEL}},{{(-3L),0x91ADL,0x2F71L,0x75B2L,0xF2C4L},{0x4D07L,4L,(-5L),(-1L),(-5L)},{0x91ADL,0L,(-8L),0x2255L,0xF2C4L},{0x8CEAL,0L,0xEB92L,0x68B3L,0xC8CEL},{0x91ADL,(-3L),0x2F71L,0xA7C8L,0x5295L},{0x4D07L,0L,4L,(-1L),1L},{(-3L),0L,0x2F71L,(-9L),0xF2C4L}},{{2L,4L,0xEB92L,(-1L),0xEB92L},{0x91ADL,0x91ADL,(-8L),0xA7C8L,0xF2C4L},{(-1L),0L,(-5L),0x68B3L,1L},{0x91ADL,0xFF0DL,0x2F71L,0x2255L,0x5295L},{2L,0L,0L,(-1L),0xC8CEL},{(-3L),0x91ADL,0x2F71L,0x75B2L,0xF2C4L},{0x4D07L,4L,(-5L),(-1L),(-5L)}},{{0x91ADL,0L,(-8L),0x2255L,0xF2C4L},{0x8CEAL,0L,0xEB92L,0x68B3L,0xC8CEL},{0x91ADL,(-3L),0x2F71L,0xA7C8L,0x5295L},{0x4D07L,0L,4L,(-1L),1L},{(-3L),0L,0x2F71L,(-9L),0xF2C4L},{2L,4L,0xEB92L,(-1L),(-1L)},{0x5295L,0x5295L,(-9L),(-8L),0xF4FEL}},{{4L,4L,0xA8C3L,0L,4L},{0x5295L,(-8L),0x007CL,1L,0x692DL},{0xEB92L,4L,(-1L),0L,0x9175L},{1L,0x5295L,0x007CL,0xA6C6L,0xF4FEL},{(-5L),0xECC2L,0xA8C3L,0L,0xA8C3L},{0x5295L,0x2F71L,(-9L),1L,0xF4FEL},{0L,4L,(-1L),0L,0x9175L}}};
    int64_t l_111 = 0x05C4B4462018547ELL;
    int8_t l_129 = 0x5EL;
    uint16_t *l_137 = (void*)0;
    uint8_t l_157 = 1UL;
    uint32_t **l_273 = (void*)0;
    struct S0 l_279 = {0x61L,-8L,8UL};
    uint8_t *l_303 = &g_158[3];
    uint8_t **l_302 = &l_303;
    uint64_t l_341 = 0xB37A122B65A340AFLL;
    int i, j, k;
    g_98 = (safe_rshift_func_uint16_t_u_s(((safe_mod_func_int16_t_s_s((-3L), func_68(l_73[0][3][2], (func_74(((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((p_61 || g_42[4]), 0x29L)), 6)) <= (safe_add_func_int32_t_s_s(l_85, ((safe_mul_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(0xD9L, g_42[2])), p_61)) , 9UL)))), l_90[4][5][4], g_3, p_61) | g_48), p_62, g_42[4]))) , g_94), 8));
    for (g_94 = 0; (g_94 <= 2); g_94 += 1)
    { 
        int16_t *l_110 = &l_90[3][3][0];
        int32_t l_124 = 0xD5435D57L;
        int32_t l_125[4][5] = {{1L,(-8L),(-8L),1L,(-8L)},{1L,1L,(-4L),1L,1L},{(-8L),1L,(-8L),(-8L),1L},{1L,(-8L),(-8L),1L,(-8L)}};
        uint16_t *l_126 = (void*)0;
        uint16_t *l_127 = &g_128[0];
        struct S0 l_133[6][6][5] = {{{{-5L,-1L,0x37L},{0xC1L,1L,0x52L},{0L,0L,0x74L},{0x30L,1L,0x11L},{-1L,0x2AB80D10L,0x0EL}},{{0x69L,0x3674B777L,247UL},{-1L,2L,1UL},{-1L,0L,0x8DL},{-5L,0L,0x86L},{0x35L,7L,0x25L}},{{0xA2L,0xE2A794E2L,0x87L},{0x0EL,0x4A526252L,0xF0L},{0x0EL,0x4A526252L,0xF0L},{0xA2L,0xE2A794E2L,0x87L},{0x86L,0L,0xC4L}},{{0x45L,-7L,0x46L},{-5L,-1L,0x37L},{0xABL,0xFDB3D75BL,0x99L},{0x71L,0xF3CE24E6L,0xCFL},{0x30L,1L,0x11L}},{{0L,0xB1AE6475L,0xADL},{-3L,0xCA991002L,0x46L},{-1L,0L,0x8DL},{0x69L,0x3674B777L,247UL},{0xC1L,1L,0x52L}},{{-1L,2L,1UL},{0xDEL,-1L,1UL},{0L,0xB1AE6475L,0xADL},{0x71L,0xF3CE24E6L,0xCFL},{0xDEL,-1L,1UL}}},{{{-1L,0x2AB80D10L,0x0EL},{0x70L,8L,0x69L},{0x23L,0xF7DB7756L,253UL},{0xA2L,0xE2A794E2L,0x87L},{0x45L,-7L,0x46L}},{{0x1FL,-7L,0x35L},{0x35L,7L,0x25L},{0x98L,0x270A05F3L,0x11L},{-5L,0L,0x86L},{0xC1L,1L,0x52L}},{{0x70L,8L,0x69L},{-5L,0L,0x86L},{0xB1L,0xE95442C4L,0xE9L},{0x30L,1L,0x11L},{8L,9L,253UL}},{{-3L,0xCA991002L,0x46L},{-4L,-2L,254UL},{3L,0xC4AB03F4L,0UL},{-3L,0L,248UL},{0x03L,7L,0x41L}},{{3L,0xAC4518D7L,0x07L},{-4L,-2L,254UL},{0x69L,0x3674B777L,247UL},{0xE6L,9L,0x8DL},{0x35L,7L,0x25L}},{{-1L,2L,1UL},{-5L,0L,0x86L},{8L,9L,253UL},{-5L,-1L,0x37L},{3L,0xAC4518D7L,0x07L}}},{{{0x71L,0xF3CE24E6L,0xCFL},{0x35L,7L,0x25L},{0xE0L,0x6653C33EL,252UL},{0x35L,7L,0x25L},{0x71L,0xF3CE24E6L,0xCFL}},{{0xDEL,-1L,1UL},{0x70L,8L,0x69L},{0x1FL,-7L,0x35L},{-3L,1L,0xFCL},{-5L,-1L,0x37L}},{{0xA2L,0xE2A794E2L,0x87L},{0xDEL,-1L,1UL},{0xB1L,0xE95442C4L,0xE9L},{-5L,-1L,0x37L},{-1L,0L,0x8DL}},{{0x7AL,-1L,6UL},{-3L,0xCA991002L,0x46L},{-8L,0xE23272C1L,1UL},{0x70L,8L,0x69L},{-5L,-1L,0x37L}},{{0x98L,0x270A05F3L,0x11L},{-5L,-1L,0x37L},{0x35L,0x0CCA696FL,0x40L},{0xB1L,0xE95442C4L,0xE9L},{0x71L,0xF3CE24E6L,0xCFL}},{{-5L,-1L,0x37L},{0x0EL,0x4A526252L,0xF0L},{0L,0xB1AE6475L,0xADL},{0x30L,1L,0x11L},{3L,0xAC4518D7L,0x07L}}},{{{0x7AL,-1L,6UL},{-1L,2L,1UL},{-10L,0L,0x0DL},{0xAEL,-7L,3UL},{0x35L,7L,0x25L}},{{0xCAL,-7L,0x20L},{0xC1L,1L,0x52L},{0x0EL,0x4A526252L,0xF0L},{0xCAL,-7L,0x20L},{0x03L,7L,0x41L}},{{0x45L,-7L,0x46L},{0x98L,0x270A05F3L,0x11L},{0x0EL,0x4A526252L,0xF0L},{0x71L,0xF3CE24E6L,0xCFL},{8L,9L,253UL}},{{0x71L,0xF3CE24E6L,0xCFL},{-3L,0xCA991002L,0x46L},{-10L,0L,0x0DL},{0x7AL,-1L,6UL},{0xC1L,1L,0x52L}},{{0L,0x81533B3FL,0x4EL},{0x45L,-7L,0x46L},{0L,0xB1AE6475L,0xADL},{0L,0xB1AE6475L,0xADL},{0x45L,-7L,0x46L}},{{-1L,0x2AB80D10L,0x0EL},{0xE6L,9L,0x8DL},{0x35L,0x0CCA696FL,0x40L},{0xA2L,0xE2A794E2L,0x87L},{0xDEL,-1L,1UL}}},{{{-3L,0xCA991002L,0x46L},{0x35L,7L,0x25L},{-8L,0xE23272C1L,1UL},{0xAEL,-7L,3UL},{0xC1L,1L,0x52L}},{{0xE6L,9L,0x8DL},{0xAEL,-7L,3UL},{0xB1L,0xE95442C4L,0xE9L},{8L,9L,253UL},{0x30L,1L,0x11L}},{{0x86L,0L,0xC4L},{0x1CL,-1L,0UL},{0x63L,0x647C64D1L,255UL},{0xDEL,-1L,1UL},{0x23L,0xF7DB7756L,253UL}},{{0xB1L,0xE95442C4L,0xE9L},{-5L,0L,0x86L},{0x70L,8L,0x69L},{0xCAL,-7L,0x20L},{0x98L,0x270A05F3L,0x11L}},{{-1L,5L,0xAAL},{0L,0x81533B3FL,0x4EL},{0L,0L,0x74L},{0xE0L,0x6653C33EL,252UL},{0xB1L,0xE95442C4L,0xE9L}},{{0x1FL,-7L,0x35L},{-8L,0xE23272C1L,1UL},{4L,0L,0x45L},{0x98L,0x270A05F3L,0x11L},{3L,0xC4AB03F4L,0UL}}},{{{0x0EL,0x4A526252L,0xF0L},{0xCAL,-7L,0x20L},{0x03L,7L,0x41L},{0x98L,0x270A05F3L,0x11L},{0x69L,0x3674B777L,247UL}},{{5L,0x8DF92E93L,1UL},{0x0EL,0x4A526252L,0xF0L},{7L,1L,1UL},{0xE0L,0x6653C33EL,252UL},{8L,9L,253UL}},{{0xE6L,9L,0x8DL},{0x63L,0x647C64D1L,255UL},{0xE0L,0x6653C33EL,252UL},{0xCAL,-7L,0x20L},{0xE0L,0x6653C33EL,252UL}},{{0x69L,0x3674B777L,247UL},{0x69L,0x3674B777L,247UL},{0xAEL,-7L,3UL},{0xDEL,-1L,1UL},{0x1FL,-7L,0x35L}},{{0xE0L,0x6653C33EL,252UL},{-1L,0L,0x8DL},{3L,0xC4AB03F4L,0UL},{0L,0L,0x74L},{0xB1L,0xE95442C4L,0xE9L}},{{0xE6L,9L,0x8DL},{-1L,5L,0xAAL},{0xC1L,3L,0xFEL},{0L,0x81533B3FL,0x4EL},{-8L,0xE23272C1L,1UL}}}};
        int8_t l_242 = 0x57L;
        int16_t *l_323 = &g_324;
        int16_t l_326 = 0L;
        int8_t l_327 = 0xD2L;
        int32_t **l_328[4] = {&l_73[0][3][2],&l_73[0][3][2],&l_73[0][3][2],&l_73[0][3][2]};
        uint64_t l_333[1][4][4] = {{{18446744073709551610UL,18446744073709551610UL,0x6AE77EAE3068350ELL,0x6AE77EAE3068350ELL},{18446744073709551610UL,18446744073709551610UL,0x6AE77EAE3068350ELL,0x6AE77EAE3068350ELL},{18446744073709551610UL,18446744073709551610UL,0x6AE77EAE3068350ELL,0x6AE77EAE3068350ELL},{18446744073709551610UL,18446744073709551610UL,0x6AE77EAE3068350ELL,0x6AE77EAE3068350ELL}}};
        uint8_t *l_366 = &l_279.f2;
        int i, j, k;
        for (p_62 = 0; p_62 < 3; p_62 += 1)
        {
            for (g_98 = 0; g_98 < 4; g_98 += 1)
            {
                for (l_85 = 0; l_85 < 5; l_85 += 1)
                {
                    l_73[p_62][g_98][l_85] = &g_3;
                }
            }
        }
    }
    return g_159[1];
}



static int16_t  func_68(int32_t * p_69, int64_t  p_70, uint8_t  p_71, uint64_t  p_72)
{ 
    int32_t *l_93 = &g_94;
    int32_t **l_95 = &l_93;
    int32_t *l_97 = &g_48;
    int32_t **l_96 = &l_97;
    (*l_93) = (g_3 < p_70);
    (*l_96) = ((*l_95) = p_69);
    return g_48;
}



static int16_t  func_74(uint32_t  p_75, int32_t  p_76, int32_t  p_77, uint16_t  p_78)
{ 
    int32_t *l_92[3];
    int32_t **l_91 = &l_92[0];
    int i;
    for (i = 0; i < 3; i++)
        l_92[i] = &g_3;
    (*l_91) = &p_76;
    return p_78;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_42[i], "g_42[i]", print_hash_value);

    }
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_128[i], "g_128[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_158[i], "g_158[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_159[i].f0, "g_159[i].f0", print_hash_value);
        transparent_crc(g_159[i].f1, "g_159[i].f1", print_hash_value);
        transparent_crc(g_159[i].f2, "g_159[i].f2", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_160[i], "g_160[i]", print_hash_value);

    }
    transparent_crc(g_182, "g_182", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_193[i], "g_193[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_196[i], "g_196[i]", print_hash_value);

    }
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_222, "g_222", print_hash_value);
    transparent_crc(g_223, "g_223", print_hash_value);
    transparent_crc(g_224, "g_224", print_hash_value);
    transparent_crc(g_225, "g_225", print_hash_value);
    transparent_crc(g_275, "g_275", print_hash_value);
    transparent_crc(g_324, "g_324", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_325[i], "g_325[i]", print_hash_value);

    }
    transparent_crc(g_329, "g_329", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_344[i][j][k], "g_344[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_351, "g_351", print_hash_value);
    transparent_crc(g_377, "g_377", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_405[i], "g_405[i]", print_hash_value);

    }
    transparent_crc(g_413, "g_413", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_435[i][j], "g_435[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_467.f0, "g_467.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_492[i], "g_492[i]", print_hash_value);

    }
    transparent_crc(g_518.f0, "g_518.f0", print_hash_value);
    transparent_crc(g_566, "g_566", print_hash_value);
    transparent_crc(g_580, "g_580", print_hash_value);
    transparent_crc(g_598, "g_598", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_599[i][j][k], "g_599[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_638, "g_638", print_hash_value);
    transparent_crc(g_730, "g_730", print_hash_value);
    transparent_crc(g_747, "g_747", print_hash_value);
    transparent_crc(g_759.f0, "g_759.f0", print_hash_value);
    transparent_crc(g_760, "g_760", print_hash_value);
    transparent_crc(g_817, "g_817", print_hash_value);
    transparent_crc(g_818, "g_818", print_hash_value);
    transparent_crc(g_819, "g_819", print_hash_value);
    transparent_crc(g_821, "g_821", print_hash_value);
    transparent_crc(g_822, "g_822", print_hash_value);
    transparent_crc(g_848, "g_848", print_hash_value);
    transparent_crc(g_849, "g_849", print_hash_value);
    transparent_crc(g_854, "g_854", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_855[i], "g_855[i]", print_hash_value);

    }
    transparent_crc(g_858, "g_858", print_hash_value);
    transparent_crc(g_859, "g_859", print_hash_value);
    transparent_crc(g_993, "g_993", print_hash_value);
    transparent_crc(g_1044.f0, "g_1044.f0", print_hash_value);
    transparent_crc(g_1098, "g_1098", print_hash_value);
    transparent_crc(g_1139, "g_1139", print_hash_value);
    transparent_crc(g_1168, "g_1168", print_hash_value);
    transparent_crc(g_1247.f0, "g_1247.f0", print_hash_value);
    transparent_crc(g_1325, "g_1325", print_hash_value);
    transparent_crc(g_1351, "g_1351", print_hash_value);
    transparent_crc(g_1600.f0, "g_1600.f0", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1718[i][j][k], "g_1718[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1766, "g_1766", print_hash_value);
    transparent_crc(g_1799.f0, "g_1799.f0", print_hash_value);
    transparent_crc(g_1968, "g_1968", print_hash_value);
    transparent_crc(g_1990.f0, "g_1990.f0", print_hash_value);
    transparent_crc(g_2029, "g_2029", print_hash_value);
    transparent_crc(g_2040, "g_2040", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2044[i], "g_2044[i]", print_hash_value);

    }
    transparent_crc(g_2168, "g_2168", print_hash_value);
    transparent_crc(g_2230, "g_2230", print_hash_value);
    transparent_crc(g_2405, "g_2405", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2428[i], "g_2428[i]", print_hash_value);

    }
    transparent_crc(g_2431, "g_2431", print_hash_value);
    transparent_crc(g_2478, "g_2478", print_hash_value);
    transparent_crc(g_2481, "g_2481", print_hash_value);
    transparent_crc(g_2484, "g_2484", print_hash_value);
    transparent_crc(g_2486, "g_2486", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_2525[i][j][k], "g_2525[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2589, "g_2589", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_2721[i][j][k].f0, "g_2721[i][j][k].f0", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
