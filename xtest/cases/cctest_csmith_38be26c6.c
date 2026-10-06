// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_38be26c6.c --- cctest case csmith_38be26c6 (csmith seed 951985862)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xeb030efa */
/* @exp_ticks 0x27a0 */
/* @sim_err 6.51 */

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

// Options:   -s 951985862 -o /tmp/csmith_gen_21ntal1x/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint32_t  f0;
   volatile int8_t  f1;
};
#pragma pack(pop)

struct S1 {
   volatile int16_t  f0;
   uint8_t  f1;
};

struct S2 {
   uint32_t  f0;
};

struct S3 {
   uint16_t  f0;
};

union U4 {
   int32_t  f0;
   uint16_t  f1;
   volatile int32_t  f2;
};


static uint16_t g_4 = 65532UL;
static int32_t g_32[4][1][4] = {{{1L,1L,1L,1L}},{{1L,1L,1L,1L}},{{1L,1L,1L,1L}},{{1L,1L,1L,1L}}};
static int16_t g_34 = (-1L);
static uint16_t g_59 = 0UL;
static uint32_t g_78 = 0x2E7BB921L;
static int32_t g_87 = 0x872AF409L;
static int64_t g_89 = 0x935E7B049BDD3DE9LL;
static struct S1 g_99[5] = {{-6L,246UL},{-6L,246UL},{-6L,246UL},{-6L,246UL},{-6L,246UL}};
static const struct S3 g_108 = {65535UL};
static int64_t g_120 = 0x47B41CF223CDC64DLL;
static volatile struct S2 g_133[2] = {{0x23124022L},{0x23124022L}};
static volatile struct S0 g_150 = {18446744073709551606UL,-1L};
static volatile struct S0 g_151[2][1][1] = {{{{1UL,0x70L}}},{{{1UL,0x70L}}}};
static int64_t g_152 = (-1L);
static uint8_t g_169 = 0x1FL;
static volatile struct S0 g_191 = {18446744073709551615UL,0xC1L};
static union U4 g_207 = {0x1BA63EE4L};
static union U4 g_210[1] = {{-1L}};
static uint8_t g_211 = 0x30L;
static uint32_t g_229 = 18446744073709551613UL;
static struct S3 g_237 = {0UL};
static const volatile union U4 g_246[4][5][4] = {{{{-5L},{0xE97A1A07L},{4L},{0xE97A1A07L}},{{0xE97A1A07L},{0x1088CC24L},{4L},{4L}},{{-5L},{-5L},{0xE97A1A07L},{4L}},{{-1L},{0x1088CC24L},{-1L},{0xE97A1A07L}},{{-1L},{0xE97A1A07L},{0xE97A1A07L},{-1L}}},{{{0xE97A1A07L},{-1L},{0x1088CC24L},{-1L}},{{-1L},{-5L},{0x1088CC24L},{0x1088CC24L}},{{0xE97A1A07L},{0xE97A1A07L},{-1L},{0x1088CC24L}},{{4L},{-5L},{4L},{-1L}},{{4L},{-1L},{-1L},{4L}}},{{{0xE97A1A07L},{-1L},{0x1088CC24L},{-1L}},{{-1L},{-5L},{0x1088CC24L},{0x1088CC24L}},{{0xE97A1A07L},{0xE97A1A07L},{-1L},{0x1088CC24L}},{{4L},{-5L},{4L},{-1L}},{{4L},{-1L},{-1L},{4L}}},{{{0xE97A1A07L},{-1L},{0x1088CC24L},{-1L}},{{-1L},{-5L},{0x1088CC24L},{0x1088CC24L}},{{0xE97A1A07L},{0xE97A1A07L},{-1L},{0x1088CC24L}},{{4L},{-5L},{4L},{-1L}},{{4L},{-1L},{-1L},{4L}}}};
static int64_t g_257[3] = {0xBA642168D3E81342LL,0xBA642168D3E81342LL,0xBA642168D3E81342LL};
static int16_t g_258 = (-1L);



static int64_t  func_1(void);
static int8_t  func_5(uint64_t  p_6, int64_t  p_7);
static int32_t  func_9(uint64_t  p_10, struct S3  p_11, uint8_t  p_12);
static const uint8_t  func_13(struct S3  p_14, int8_t  p_15, int16_t  p_16, const uint8_t  p_17, int16_t  p_18);




static int64_t  func_1(void)
{ 
    const uint16_t l_8 = 65535UL;
    uint64_t l_263 = 0UL;
    g_210[0].f0 = (safe_mul_func_int16_t_s_s(g_4, ((func_5(g_4, (l_8 , g_4)) >= g_257[0]) < l_263)));
    return g_99[0].f0;
}



static int8_t  func_5(uint64_t  p_6, int64_t  p_7)
{ 
    struct S3 l_19 = {0x2AA5L};
    int32_t l_20 = 0xC36FE5ABL;
    g_207.f2 = func_9((func_13(l_19, l_19.f0, (l_20 = (-1L)), ((safe_lshift_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u(l_19.f0, p_6)) || 0xE2L), 3)) || 0x2CF45657L), p_6) <= (-1L)), l_19, g_4);
    for (g_34 = (-21); (g_34 < (-1)); g_34++)
    { 
        l_20 = (((l_20 < ((p_7 > l_20) >= l_20)) | g_151[1][0][0].f1) != l_19.f0);
    }
    return l_19.f0;
}



static int32_t  func_9(uint64_t  p_10, struct S3  p_11, uint8_t  p_12)
{ 
    uint64_t l_234 = 0x80131C0FDE11B9BBLL;
    struct S2 l_235[2][3] = {{{0x19252623L},{0x19252623L},{0x8B06D998L}},{{0x19252623L},{0x19252623L},{0x8B06D998L}}};
    const struct S3 l_236[3] = {{0x50EAL},{0x50EAL},{0x50EAL}};
    int32_t l_238[2];
    int i, j;
    for (i = 0; i < 2; i++)
        l_238[i] = (-1L);
    if ((safe_rshift_func_int8_t_s_s(p_11.f0, 3)))
    { 
        uint16_t l_243 = 65528UL;
        for (g_34 = 0; (g_34 >= (-12)); g_34--)
        { 
            l_234 &= g_191.f1;
            l_235[1][0] = l_235[1][0];
        }
        for (g_207.f1 = 0; (g_207.f1 <= 0); g_207.f1 += 1)
        { 
            uint8_t l_239[1];
            int16_t l_247 = 1L;
            int i;
            for (i = 0; i < 1; i++)
                l_239[i] = 0x3AL;
            g_237 = l_236[2];
            --l_239[0];
            for (p_12 = 0; (p_12 <= 0); p_12 += 1)
            { 
                int64_t l_242 = (-1L);
                g_210[0].f0 = (l_242 , (l_243 != (safe_mod_func_uint64_t_u_u(18446744073709551615UL, (((g_246[2][1][3] , 0x90AB121CL) >= l_247) , p_12)))));
            }
        }
    }
    else
    { 
        int32_t l_248[1];
        int i;
        for (i = 0; i < 1; i++)
            l_248[i] = 0x01008DDBL;
        return l_248[0];
    }
    g_210[0].f0 |= ((((((g_258 &= (safe_rshift_func_int16_t_s_s(((l_238[1] |= ((((((safe_rshift_func_uint8_t_u_s(0x8EL, 2)) , (g_237.f0 ^= p_12)) <= ((safe_mul_func_uint16_t_u_u((((1UL | (safe_sub_func_int8_t_s_s((l_236[2].f0 ^ g_257[0]), l_235[1][0].f0))) , l_234) | g_246[2][1][3].f2), p_11.f0)) < g_78)) | p_12) ^ l_235[1][0].f0) != g_34)) ^ p_11.f0), 8))) | p_11.f0) | 0UL) & p_11.f0) > l_235[1][0].f0) > (-10L));
    return g_229;
}



static const uint8_t  func_13(struct S3  p_14, int8_t  p_15, int16_t  p_16, const uint8_t  p_17, int16_t  p_18)
{ 
    int64_t l_29 = 0L;
    int32_t l_30 = 1L;
    const uint32_t l_50[1][4] = {{0x0E816884L,0x0E816884L,0x0E816884L,0x0E816884L}};
    int32_t l_76 = 0x6AB79911L;
    struct S3 l_95 = {1UL};
    int32_t l_228 = 4L;
    int i, j;
    if ((l_30 &= ((p_14.f0++) == (g_4 >= (l_29 = (((0x7374489B467BB1A8LL & (p_17 > 0L)) <= g_4) , 4294967293UL))))))
    { 
        uint16_t l_31 = 1UL;
        int32_t l_51[1];
        int32_t l_75 = 1L;
        int i;
        for (i = 0; i < 1; i++)
            l_51[i] = 0xCF427579L;
        if (l_31)
        { 
            int64_t l_49 = 0x8F88485BDF607DBCLL;
            g_32[1][0][2] = p_16;
            g_34 = (!(p_15 && 0xEA1BL));
            for (l_30 = 0; (l_30 == (-30)); --l_30)
            { 
                int64_t l_52 = 7L;
                int32_t l_53 = 0x3986B299L;
                int32_t l_58 = 8L;
                l_53 ^= (((safe_mod_func_int8_t_s_s((l_29 <= ((safe_mul_func_uint16_t_u_u((safe_add_func_int64_t_s_s(((((((((safe_div_func_uint32_t_u_u((g_34 || ((safe_add_func_uint16_t_u_u(g_34, p_18)) < g_32[1][0][2])), g_34)) != 5L) && (-3L)) > g_4) != l_49) < g_32[0][0][0]) <= p_18) ^ g_32[1][0][2]), l_49)), l_50[0][0])) < g_4)), l_51[0])) != l_52) != l_49);
                l_58 = ((safe_sub_func_int32_t_s_s((l_53 = (safe_add_func_int8_t_s_s((((-3L) ^ ((p_14.f0 ^ (0xAB60L ^ g_32[2][0][2])) ^ g_32[1][0][2])) , g_32[2][0][2]), l_53))), l_50[0][3])) | g_32[3][0][1]);
                g_59 = p_16;
            }
        }
        else
        { 
            uint32_t l_74 = 0UL;
            int32_t l_77[2];
            struct S3 l_90 = {0xBC5BL};
            int i;
            for (i = 0; i < 2; i++)
                l_77[i] = 0x94EB44D5L;
            if ((safe_add_func_uint64_t_u_u(18446744073709551611UL, ((((~((l_50[0][0] != ((safe_sub_func_int64_t_s_s(0L, ((safe_add_func_uint16_t_u_u((g_59 |= (safe_rshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((~l_51[0]), l_74)), 0xFACFL)), l_51[0]))), l_74)) != p_14.f0))) >= l_50[0][2])) || (-9L))) <= p_17) <= l_74) == g_34))))
            { 
                uint16_t l_88 = 65528UL;
                g_78--;
                g_89 = (p_17 < ((safe_mul_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((l_31 < ((((safe_div_func_int32_t_s_s((g_87 = (0L == g_34)), l_77[1])) >= 1UL) >= l_30) && 6L)) || l_88), g_32[1][0][2])), l_29)) , l_77[1]));
                p_14 = l_90;
            }
            else
            { 
                l_76 = 0x288C1B93L;
                return p_18;
            }
        }
        return p_14.f0;
    }
    else
    { 
        int32_t l_98[5];
        int8_t l_149[1];
        volatile struct S2 l_192[1][2][5] = {{{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}},{{9UL},{18446744073709551607UL},{9UL},{18446744073709551607UL},{9UL}}}};
        int64_t l_209 = 0xB1A2BFF11E01BE6ALL;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_98[i] = 0x193F7395L;
        for (i = 0; i < 1; i++)
            l_149[i] = (-1L);
lbl_213:
        for (g_89 = 0; (g_89 >= 0); g_89 -= 1)
        { 
            uint16_t l_100 = 0x9AC7L;
            int32_t l_101 = 0x626F0579L;
            int32_t l_121 = (-5L);
            int32_t l_124 = 0xF72AEA97L;
            if ((l_101 &= (safe_add_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u(((l_95 , g_32[0][0][3]) , ((((((safe_mul_func_int16_t_s_s(l_98[4], ((0x81CB01B0L < g_32[2][0][0]) <= 1UL))) , 8UL) , g_99[0]) , l_100) | p_17) != 6UL)), g_59)) >= g_89), 0x27L))))
            { 
                int32_t l_122 = (-1L);
                int32_t l_123 = 0xB5371582L;
                l_124 = ((safe_unary_minus_func_int16_t_s((l_30 = ((safe_sub_func_int64_t_s_s((safe_add_func_int64_t_s_s(((!(g_108 , (l_98[1] = ((safe_lshift_func_uint16_t_u_s((l_122 = ((g_78 = (l_121 |= (safe_mul_func_int8_t_s_s(((l_101 &= g_99[0].f1) > (safe_mul_func_int16_t_s_s((l_98[4] || ((safe_mul_func_int16_t_s_s(((g_120 = (((!(((safe_sub_func_uint8_t_u_u(g_99[0].f0, g_34)) | l_95.f0) && l_29)) <= 0x041400369CA922C5LL) , p_14.f0)) & g_87), g_99[0].f1)) & p_17)), l_98[0]))), l_98[1])))) <= 0xCA7285EBL)), 12)) | p_16)))) >= l_50[0][0]), g_32[1][0][2])), g_108.f0)) == g_32[1][0][0])))) | l_123);
                l_122 |= ((safe_add_func_int32_t_s_s((safe_sub_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s(((safe_add_func_uint64_t_u_u(((l_101 |= (g_133[1] , (safe_mul_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u((safe_unary_minus_func_int8_t_s((g_87 , p_18))), (safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_div_func_int8_t_s_s(l_98[4], g_34)), g_120)), l_100)))), l_149[0])), g_99[0].f1)) <= l_98[4]) || 0xA4L), g_87)))) | l_100), p_14.f0)) | g_120), 7)), g_32[1][0][2])), g_108.f0)) <= 1UL);
                return p_16;
            }
            else
            { 
                if (p_16)
                    break;
            }
            for (l_29 = 0; (l_29 <= 0); l_29 += 1)
            { 
                int64_t l_160 = 3L;
                g_151[1][0][0] = g_150;
                if (g_152)
                    continue;
                l_98[1] = (safe_rshift_func_int16_t_s_s((((safe_sub_func_int32_t_s_s(((!255UL) < (((safe_rshift_func_uint16_t_u_s(65530UL, 8)) < (l_50[0][3] == (0x9B780BD7L < g_34))) , g_59)), g_87)) >= g_151[1][0][0].f0) < l_160), 4));
            }
        }
        for (g_152 = 0; (g_152 <= 0); g_152 += 1)
        { 
            uint32_t l_178 = 4294967286UL;
            if (l_50[0][3])
            { 
                if (l_76)
                    break;
                l_98[4] = (safe_add_func_int64_t_s_s((p_17 <= (safe_mul_func_int8_t_s_s(p_15, ((safe_lshift_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((g_169--), (safe_div_func_uint32_t_u_u((safe_add_func_int16_t_s_s(((p_14.f0 >= (p_14.f0 > (-1L))) , g_59), l_178)), g_78)))), 1)) || l_98[0])))), 0x6163BBE5BF61D406LL));
            }
            else
            { 
                if (l_50[0][0])
                    break;
                l_30 = (safe_mod_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s(0x41L, 1)) && (((safe_mod_func_int32_t_s_s(((safe_mod_func_uint16_t_u_u((g_89 == ((safe_sub_func_uint32_t_u_u(0xD920E91CL, (18446744073709551610UL & g_32[0][0][0]))) , p_16)), 0x27DDL)) ^ g_150.f0), l_50[0][0])) == g_4) | g_32[1][0][3])), 0x74L)) == p_18), 0x03L));
                g_191 = g_150;
            }
        }
        for (p_16 = 0; (p_16 >= 0); p_16 -= 1)
        { 
            int64_t l_193 = 0L;
            int32_t l_212 = 0L;
            if ((l_98[4] = p_18))
            { 
                uint64_t l_206[4][5] = {{0x9AC2BE0499F85C49LL,0xA09826EB6F187A65LL,0xFDD9DDBCA4C7201BLL,0xA09826EB6F187A65LL,0x9AC2BE0499F85C49LL},{0x2CEABE429C8711E2LL,0xA09826EB6F187A65LL,9UL,0x9AC2BE0499F85C49LL,9UL},{9UL,9UL,0xFDD9DDBCA4C7201BLL,0x9AC2BE0499F85C49LL,0x3118DE828DF10AD9LL},{0xA09826EB6F187A65LL,0x2CEABE429C8711E2LL,0x2CEABE429C8711E2LL,0xA09826EB6F187A65LL,9UL}};
                int32_t l_208 = (-1L);
                int i, j;
                l_192[0][1][4] = g_133[1];
                if (l_193)
                    continue;
                l_212 = (g_211 = ((((p_18 = (4UL && ((g_210[0].f0 = (safe_add_func_int8_t_s_s((((((((((p_16 && (p_14.f0 >= (safe_sub_func_int16_t_s_s((g_34 &= (l_208 &= ((g_207.f0 = (((((safe_rshift_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s((((l_98[4] = (252UL && l_206[1][3])) >= 1UL) || (-1L)), 2)) && p_16), 4)) , g_133[1]) , g_207) , g_150.f0) , 0x9675B37BL)) <= 4294967292UL))), p_18)))) | l_209) , g_210[0]) , g_59) , 0L) > 0x90075437L) & 0UL) , g_59) > l_206[1][3]), 0xF1L))) <= 4294967295UL))) >= 0UL) , 0x91L) != l_30));
            }
            else
            { 
                return l_193;
            }
            for (g_169 = 0; (g_169 <= 0); g_169 += 1)
            { 
                if (g_32[2][0][2])
                    break;
                if (l_95.f0)
                    goto lbl_213;
            }
        }
    }
    l_30 = (safe_add_func_uint64_t_u_u((g_229 ^= (safe_rshift_func_int8_t_s_u(l_30, (l_76 > ((l_29 != ((safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((safe_add_func_int64_t_s_s(((((((l_228 &= (safe_sub_func_int8_t_s_s((p_15 = (safe_sub_func_uint32_t_u_u(l_50[0][3], g_210[0].f0))), l_50[0][0]))) <= 0L) | p_16) , g_150.f1) <= l_29) <= 0UL), 0x9F0F0CF3074C63FCLL)), 1)), 10)) < (-5L))) < p_18))))), g_207.f1));
    return g_150.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_32[i][j][k], "g_32[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_99[i].f0, "g_99[i].f0", print_hash_value);
        transparent_crc(g_99[i].f1, "g_99[i].f1", print_hash_value);

    }
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_133[i].f0, "g_133[i].f0", print_hash_value);

    }
    transparent_crc(g_150.f0, "g_150.f0", print_hash_value);
    transparent_crc(g_150.f1, "g_150.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_151[i][j][k].f0, "g_151[i][j][k].f0", print_hash_value);
                transparent_crc(g_151[i][j][k].f1, "g_151[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_191.f0, "g_191.f0", print_hash_value);
    transparent_crc(g_191.f1, "g_191.f1", print_hash_value);
    transparent_crc(g_207.f0, "g_207.f0", print_hash_value);
    transparent_crc(g_207.f1, "g_207.f1", print_hash_value);
    transparent_crc(g_207.f2, "g_207.f2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_210[i].f0, "g_210[i].f0", print_hash_value);
        transparent_crc(g_210[i].f1, "g_210[i].f1", print_hash_value);
        transparent_crc(g_210[i].f2, "g_210[i].f2", print_hash_value);

    }
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_237.f0, "g_237.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_246[i][j][k].f0, "g_246[i][j][k].f0", print_hash_value);
                transparent_crc(g_246[i][j][k].f1, "g_246[i][j][k].f1", print_hash_value);
                transparent_crc(g_246[i][j][k].f2, "g_246[i][j][k].f2", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_257[i], "g_257[i]", print_hash_value);

    }
    transparent_crc(g_258, "g_258", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
