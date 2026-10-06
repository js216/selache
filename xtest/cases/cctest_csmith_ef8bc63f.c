// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ef8bc63f.c --- cctest case csmith_ef8bc63f (csmith seed 4018914879)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb15e3bd3 */
/* @exp_ticks 0x189e */
/* @sim_err 7.40 */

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

// Options:   -s 4018914879 -o /tmp/csmith_gen_na92wk36/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   int32_t  f1;
   uint32_t  f2;
   const int16_t  f3;
   int64_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const struct S0  f0;
   const int8_t  f1;
   uint8_t  f2;
   uint8_t  f3;
};
#pragma pack(pop)

union U2 {
   volatile struct S1  f0;
   uint64_t  f1;
   uint32_t  f2;
};

union U3 {
   volatile int32_t  f0;
   uint8_t  f1;
   uint32_t  f2;
};

union U4 {
   const struct S1  f0;
};


static volatile uint32_t g_16[1] = {0xF1571C09L};
static uint8_t g_17[3] = {253UL,253UL,253UL};
static union U4 g_24[2] = {{{{0x4EL,0x64939E63L,9UL,-2L,1L},1L,0x89L,0xEDL}},{{{0x4EL,0x64939E63L,9UL,-2L,1L},1L,0x89L,0xEDL}}};
static int8_t g_29 = 0x1AL;
static int16_t g_30 = 8L;
static uint16_t g_58[5] = {65535UL,65535UL,65535UL,65535UL,65535UL};
static uint16_t g_64 = 0x36EEL;
static uint32_t g_71[5][5][4] = {{{1UL,0xF28A7DEBL,0x04770596L,0x4C81FA06L},{0x04770596L,0x4C81FA06L,4294967295UL,0x4C81FA06L},{0UL,0xF28A7DEBL,0x6A42263FL,0x04770596L},{0x9D6D6F57L,0UL,0x4C81FA06L,8UL},{0x6A42263FL,0UL,0UL,0UL}},{{0x6A42263FL,0x6A42263FL,0x4C81FA06L,0x4A040150L},{0x9D6D6F57L,0UL,0x6A42263FL,0UL},{0UL,1UL,4294967295UL,0x6A42263FL},{0x04770596L,1UL,0x04770596L,0xF28A7DEBL},{0x4A040150L,0UL,4294967295UL,0UL}},{{0UL,0x4C81FA06L,8UL,0UL},{0x6A42263FL,8UL,8UL,0x6A42263FL},{0UL,0xF28A7DEBL,4294967295UL,0UL},{0x4A040150L,0x18651235L,0UL,1UL},{0UL,1UL,0x9D6D6F57L,1UL}},{{8UL,0x18651235L,0x4C81FA06L,0UL},{0x04770596L,0xF28A7DEBL,1UL,0x6A42263FL},{0x4C81FA06L,8UL,0UL,0UL},{0x4C81FA06L,0x4C81FA06L,1UL,0UL},{0x04770596L,0UL,0x4C81FA06L,0xF28A7DEBL}},{{8UL,0x4A040150L,0x9D6D6F57L,0x4C81FA06L},{0UL,0x4A040150L,0UL,0xF28A7DEBL},{0x4A040150L,0UL,4294967295UL,0UL},{0UL,0x4C81FA06L,8UL,0UL},{0x6A42263FL,8UL,8UL,0x6A42263FL}}};
static const union U3 g_72 = {-1L};
static int32_t g_77 = 1L;
static uint32_t g_93 = 18446744073709551615UL;
static uint32_t g_95[5][3] = {{0xE1702014L,0UL,18446744073709551613UL},{0x1419659BL,0x1419659BL,18446744073709551613UL},{0UL,0xE1702014L,0x02A76EDFL},{0xC861C607L,0x1419659BL,0xC861C607L},{0xC861C607L,0UL,0x1419659BL}};
static volatile union U2 g_97 = {{{247UL,-1L,0UL,0xC664L,-5L},-1L,0xB7L,0x89L}};
static uint64_t g_101 = 0x1BF41EBBDB59DC4BLL;
static volatile int32_t g_110 = 0x6619B695L;
static volatile uint32_t g_112 = 0xF8E30321L;
static uint64_t g_131[1] = {0UL};
static int8_t g_136 = (-6L);
static uint32_t g_139[2][4][1] = {{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}},{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}}};
static int8_t g_155 = 1L;



static uint32_t  func_1(void);
static uint64_t  func_18(int32_t  p_19, uint32_t  p_20, int32_t  p_21);
static struct S1  func_35(struct S0  p_36);
static const union U3  func_44(struct S0  p_45);




static uint32_t  func_1(void)
{ 
    int64_t l_2[5];
    int32_t l_3 = (-6L);
    int32_t l_4 = (-8L);
    int32_t l_111 = (-1L);
    int i;
    for (i = 0; i < 5; i++)
        l_2[i] = 4L;
    l_4 = (l_3 = l_2[0]);
    for (l_3 = (-4); (l_3 == (-1)); ++l_3)
    { 
        int8_t l_25 = 1L;
        int32_t l_28 = 0L;
        struct S0 l_37[2][3][3] = {{{{0UL,0x50324061L,6UL,0x3C7FL,0x4FA629A01EED764ELL},{0UL,0xF3923BFAL,6UL,9L,0x60E960871E8EE622LL},{0UL,0x50324061L,6UL,0x3C7FL,0x4FA629A01EED764ELL}},{{0UL,0x50324061L,6UL,0x3C7FL,0x4FA629A01EED764ELL},{5UL,0x3F4B1A25L,4294967294UL,-9L,8L},{246UL,0x02DD0685L,0x90C32740L,0xEF11L,0L}},{{0UL,0x50324061L,6UL,0x3C7FL,0x4FA629A01EED764ELL},{1UL,-9L,0UL,0xFB88L,0x70E9AFB84C81E2E8LL},{0x8EL,0L,5UL,-1L,0x64EA5F7267713999LL}}},{{{0UL,0x50324061L,6UL,0x3C7FL,0x4FA629A01EED764ELL},{0UL,0xF3923BFAL,6UL,9L,0x60E960871E8EE622LL},{0UL,0x50324061L,6UL,0x3C7FL,0x4FA629A01EED764ELL}},{{0UL,0x50324061L,6UL,0x3C7FL,0x4FA629A01EED764ELL},{5UL,0x3F4B1A25L,4294967294UL,-9L,8L},{246UL,0x02DD0685L,0x90C32740L,0xEF11L,0L}},{{0UL,0x50324061L,6UL,0x3C7FL,0x4FA629A01EED764ELL},{1UL,-9L,0UL,0xFB88L,0x70E9AFB84C81E2E8LL},{0x8EL,0L,5UL,-1L,0x64EA5F7267713999LL}}}};
        int32_t l_98[3];
        uint32_t l_154 = 18446744073709551615UL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_98[i] = 1L;
        g_30 = ((safe_sub_func_uint8_t_u_u((g_29 ^= ((safe_sub_func_int64_t_s_s((((safe_add_func_uint32_t_u_u((+((1UL > (safe_sub_func_int32_t_s_s((g_16[0] <= (g_17[0] == ((l_28 = (func_18((safe_add_func_uint16_t_u_u(((g_24[1] , 1UL) || l_4), 0x8F1FL)), g_24[1].f0.f0.f1, l_25) | g_24[1].f0.f0.f2)) || g_24[1].f0.f0.f0))), g_24[1].f0.f0.f3))) , g_16[0])), l_2[0])) , l_25) & l_25), 0xC4AD1532D49ACB08LL)) & g_24[1].f0.f0.f4)), l_4)) >= 1L);
        if ((safe_lshift_func_uint8_t_u_u((l_28 = (safe_mod_func_uint32_t_u_u(func_18(((g_101 ^= ((func_35(l_37[0][2][0]) , (g_97 , (++g_17[0]))) ^ g_72.f1)) != 4UL), l_25, l_37[0][2][0].f0), g_24[1].f0.f0.f1))), 1)))
        { 
            int8_t l_108 = 7L;
            int32_t l_109[3];
            int i;
            for (i = 0; i < 3; i++)
                l_109[i] = 1L;
            for (l_25 = 2; (l_25 >= 0); l_25 -= 1)
            { 
                if (g_97.f0.f0.f4)
                    break;
            }
            if ((safe_add_func_int16_t_s_s((((l_37[0][2][0].f1 != g_24[1].f0.f0.f0) | 0xAEL) || (safe_lshift_func_uint8_t_u_u((((safe_sub_func_int64_t_s_s(g_72.f0, 18446744073709551615UL)) >= g_71[1][4][1]) | 4294967295UL), l_108))), 0x9FBBL)))
            { 
                uint64_t l_126 = 18446744073709551615UL;
                ++g_112;
                l_126 |= ((safe_mod_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((safe_add_func_uint16_t_u_u(((g_97.f0.f0.f3 > ((((((safe_sub_func_uint16_t_u_u(((l_4 ^= (g_24[1].f0.f0 , (g_30 = ((0x93L & (safe_rshift_func_int16_t_s_s((safe_unary_minus_func_int8_t_s((l_2[2] && l_2[3]))), g_24[1].f0.f0.f0))) < 0xAF3DB6E5CA0FF72ALL)))) && l_109[2]), 0xDF62L)) >= 255UL) > g_24[1].f0.f2) & g_24[1].f0.f0.f2) , g_24[1].f0.f3) >= 1L)) , g_71[1][4][1]), g_58[3])), g_24[1].f0.f1)), g_58[0])) != 0x2144ED8C63CA084ALL);
                g_136 = (safe_mod_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((((g_131[0] = l_2[4]) && (((((((safe_div_func_int32_t_s_s(g_17[0], (safe_rshift_func_uint16_t_u_u(l_126, 7)))) == 0x5244D6E7L) || g_93) , 0x39A48B50L) != 4294967293UL) != l_109[2]) > g_97.f0.f1)) ^ g_24[1].f0.f1), l_98[1])), g_95[4][2]));
            }
            else
            { 
                l_4 |= g_97.f0.f0.f1;
                return g_71[0][2][2];
            }
        }
        else
        { 
            const uint32_t l_158 = 4294967287UL;
            int32_t l_163 = 0L;
            g_139[0][0][0] = (((g_58[3] &= (safe_mul_func_uint16_t_u_u(65529UL, l_3))) ^ ((2L ^ 0xBAL) || 0xFADEL)) != 0x8D85D204L);
            for (l_111 = 0; (l_111 >= (-12)); l_111 = safe_sub_func_uint16_t_u_u(l_111, 1))
            { 
                g_155 = (safe_mod_func_uint8_t_u_u((g_72.f0 > (safe_mul_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(((((safe_mod_func_int64_t_s_s((((0xECD969F2L || g_24[1].f0.f0.f1) >= ((safe_sub_func_uint64_t_u_u(g_30, g_93)) >= (-4L))) <= 1L), g_17[2])) , g_29) , g_139[1][3][0]) , 1UL), 0x98F169F8657140B0LL)) < 0x42L), l_154))), 1L));
            }
            l_163 = ((((safe_mod_func_int32_t_s_s(l_158, ((safe_rshift_func_int16_t_s_s(0x0D07L, 14)) & (safe_add_func_int64_t_s_s((l_158 > (((g_17[1] = g_16[0]) >= (-1L)) == 0x8C8DFBF4L)), l_2[0]))))) < l_111) ^ l_3) | g_77);
        }
        l_28 = ((g_64 = ((l_98[0] = 0x5B775EADAE251091LL) <= (0L ^ 0x5848B5D35BDAF9DELL))) >= (safe_mul_func_uint8_t_u_u(g_24[1].f0.f0.f1, l_37[0][2][0].f0)));
    }
    return l_3;
}



static uint64_t  func_18(int32_t  p_19, uint32_t  p_20, int32_t  p_21)
{ 
    uint64_t l_26 = 18446744073709551614UL;
    int32_t l_27 = 0x36EA0E40L;
    l_27 = l_26;
    return l_27;
}



static struct S1  func_35(struct S0  p_36)
{ 
    struct S0 l_46 = {4UL,0x819277EFL,0xB05D12CBL,2L,0xF2EA6DA23AE4B2FCLL};
    int16_t l_73 = 0x0F9AL;
    int8_t l_74 = 8L;
    uint32_t l_75 = 0x1ACCADAFL;
    int32_t l_76 = (-1L);
    uint32_t l_94 = 3UL;
    struct S1 l_96[3] = {{{255UL,0x62835DF1L,0UL,5L,3L},0xCBL,7UL,1UL},{{255UL,0x62835DF1L,0UL,5L,3L},0xCBL,7UL,1UL},{{255UL,0x62835DF1L,0UL,5L,3L},0xCBL,7UL,1UL}};
    int i;
    g_77 = (l_46.f1 = (l_76 |= ((((l_75 = ((safe_lshift_func_uint8_t_u_s(func_18(p_36.f1, (safe_lshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_s(0xBC76L, 5)), (((((func_44(l_46) , l_73) & g_24[1].f0.f3) || g_16[0]) == l_74) & p_36.f1))), l_74), 6)) , g_17[2])) , (-1L)) || l_74) , g_72.f1)));
    g_95[1][1] ^= ((l_75 , ((safe_lshift_func_int8_t_s_s((g_24[1].f0.f0.f4 != (safe_add_func_int32_t_s_s(((safe_lshift_func_int8_t_s_s((((safe_mod_func_uint8_t_u_u((l_46.f3 || (safe_mul_func_int8_t_s_s(((safe_mul_func_int16_t_s_s(((((!(safe_mul_func_uint16_t_u_u(((((g_93 ^= (func_44(g_24[1].f0.f0) , 65526UL)) , 0xE43F1B08L) && g_71[1][2][1]) > 0xBE0C2A5ADA2C71B4LL), p_36.f3))) & g_72.f2) && 0x19BA6681L) != 0x920F6FD10EC6483DLL), 0x9959L)) != p_36.f3), p_36.f0))), 7L)) || p_36.f1) && g_93), l_46.f1)) | p_36.f2), 0L))), p_36.f1)) == g_24[1].f0.f0.f3)) > l_94);
    return l_96[1];
}



static const union U3  func_44(struct S0  p_45)
{ 
    uint32_t l_57 = 0xA6599FDCL;
    for (p_45.f0 = 0; (p_45.f0 > 32); p_45.f0++)
    { 
        uint16_t l_69 = 65530UL;
        for (p_45.f1 = 0; (p_45.f1 == 18); p_45.f1 = safe_add_func_int64_t_s_s(p_45.f1, 5))
        { 
            for (g_29 = 0; (g_29 > (-20)); g_29 = safe_sub_func_int64_t_s_s(g_29, 3))
            { 
                uint32_t l_53[1][1][4];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 4; k++)
                            l_53[i][j][k] = 0xACC8D4E5L;
                    }
                }
                l_53[0][0][2] &= 0L;
            }
        }
        for (p_45.f4 = (-3); (p_45.f4 >= 20); p_45.f4 = safe_add_func_uint64_t_u_u(p_45.f4, 1))
        { 
            int32_t l_70 = 1L;
            for (g_29 = 0; (g_29 <= 0); g_29 += 1)
            { 
                int i;
                l_57 = (!g_16[g_29]);
            }
            g_58[3] |= p_45.f4;
            g_71[1][4][1] = (safe_lshift_func_int16_t_s_s((l_70 = (safe_mul_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u((--g_64))), (p_45.f0 < (safe_mul_func_int8_t_s_s(g_24[1].f0.f0.f2, (l_69 & l_57))))))), l_69));
        }
    }
    return g_72;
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
        transparent_crc(g_16[i], "g_16[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_17[i], "g_17[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_24[i].f0.f0.f0, "g_24[i].f0.f0.f0", print_hash_value);
        transparent_crc(g_24[i].f0.f0.f1, "g_24[i].f0.f0.f1", print_hash_value);
        transparent_crc(g_24[i].f0.f0.f2, "g_24[i].f0.f0.f2", print_hash_value);
        transparent_crc(g_24[i].f0.f0.f3, "g_24[i].f0.f0.f3", print_hash_value);
        transparent_crc(g_24[i].f0.f0.f4, "g_24[i].f0.f0.f4", print_hash_value);
        transparent_crc(g_24[i].f0.f1, "g_24[i].f0.f1", print_hash_value);
        transparent_crc(g_24[i].f0.f2, "g_24[i].f0.f2", print_hash_value);
        transparent_crc(g_24[i].f0.f3, "g_24[i].f0.f3", print_hash_value);

    }
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_58[i], "g_58[i]", print_hash_value);

    }
    transparent_crc(g_64, "g_64", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_71[i][j][k], "g_71[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_72.f0, "g_72.f0", print_hash_value);
    transparent_crc(g_72.f1, "g_72.f1", print_hash_value);
    transparent_crc(g_72.f2, "g_72.f2", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_95[i][j], "g_95[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_97.f0.f0.f0, "g_97.f0.f0.f0", print_hash_value);
    transparent_crc(g_97.f0.f0.f1, "g_97.f0.f0.f1", print_hash_value);
    transparent_crc(g_97.f0.f0.f2, "g_97.f0.f0.f2", print_hash_value);
    transparent_crc(g_97.f0.f0.f3, "g_97.f0.f0.f3", print_hash_value);
    transparent_crc(g_97.f0.f0.f4, "g_97.f0.f0.f4", print_hash_value);
    transparent_crc(g_97.f0.f1, "g_97.f0.f1", print_hash_value);
    transparent_crc(g_97.f0.f2, "g_97.f0.f2", print_hash_value);
    transparent_crc(g_97.f0.f3, "g_97.f0.f3", print_hash_value);
    transparent_crc(g_97.f1, "g_97.f1", print_hash_value);
    transparent_crc(g_97.f2, "g_97.f2", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_131[i], "g_131[i]", print_hash_value);

    }
    transparent_crc(g_136, "g_136", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_139[i][j][k], "g_139[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_155, "g_155", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
