// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_23c1f132.c --- cctest case csmith_23c1f132 (csmith seed 599912754)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2531b8fc */
/* @exp_ticks 0x7c09 */
/* @sim_err 14149 */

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

// Options:   -s 599912754 -o /tmp/csmith_gen_17z8dwr7/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   volatile uint16_t  f1;
   int32_t  f2;
   uint32_t  f3;
   uint64_t  f4;
   uint64_t  f5;
};
#pragma pack(pop)

struct S1 {
   uint64_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   int64_t  f1;
   const volatile int32_t  f2;
};
#pragma pack(pop)

struct S3 {
   volatile uint8_t  f0;
   struct S2  f1;
   volatile int32_t  f2;
};

union U4 {
   int32_t  f0;
   const uint32_t  f1;
   uint16_t  f2;
   uint8_t  f3;
};


static volatile int64_t g_2[2] = {1L,1L};
static int32_t g_3 = 0L;
static int16_t g_19 = 0x5C8AL;
static uint8_t g_22 = 0x77L;
static uint32_t g_30[4][2] = {{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL}};
static struct S0 g_32 = {0xA55752783DE76903LL,0xA60CL,-7L,4294967295UL,0UL,18446744073709551606UL};
static uint32_t g_47[5][4][5] = {{{4294967295UL,1UL,0UL,4294967295UL,0x45545654L},{1UL,0x45545654L,0x7AD251A6L,0x7AD251A6L,0x45545654L},{0x20B395B9L,4294967295UL,0x6A672252L,2UL,0xF47B5881L},{1UL,0x45545654L,0UL,2UL,0x951F1B00L}},{{1UL,1UL,4294967295UL,0x7AD251A6L,1UL},{1UL,4294967295UL,4294967295UL,4294967295UL,0xF47B5881L},{0x20B395B9L,0x951F1B00L,0UL,0x7AB81002L,1UL},{1UL,0xAC86E89BL,0UL,7UL,0xAC86E89BL}},{{4294967289UL,0x85B5F732L,7UL,0UL,0xBA2937BBL},{4294967289UL,0x16D72793L,1UL,4294967295UL,0xEBFDCAE3L},{0x62D17F49L,0xEBFDCAE3L,7UL,7UL,0xEBFDCAE3L},{2UL,0x85B5F732L,0UL,0xF47B5881L,0xBA2937BBL}},{{8UL,0xEBFDCAE3L,1UL,0xF47B5881L,0xAC86E89BL},{0x62D17F49L,0x16D72793L,0x9564FCBDL,7UL,0x16D72793L},{8UL,0x85B5F732L,0x9564FCBDL,4294967295UL,0xBA2937BBL},{2UL,0xAC86E89BL,1UL,0UL,0x16D72793L}},{{0x62D17F49L,0xAC86E89BL,0UL,7UL,0xAC86E89BL},{4294967289UL,0x85B5F732L,7UL,0UL,0xBA2937BBL},{4294967289UL,0x16D72793L,1UL,4294967295UL,0xEBFDCAE3L},{0x62D17F49L,0xEBFDCAE3L,7UL,7UL,0xEBFDCAE3L}}};
static struct S2 g_50[1] = {{0L,0xCBEBA43638B4FD08LL,0x15CC6C9DL}};
static int32_t g_57[5][3][4] = {{{0L,0xD70F0D5DL,(-1L),0xDF6E77A7L},{(-1L),(-9L),0x815F77FBL,0xB6CA454DL},{5L,0x175E0423L,1L,0xB6CA454DL}},{{0xD70F0D5DL,(-9L),0x08CD9178L,0xDF6E77A7L},{(-1L),0xD70F0D5DL,(-1L),(-1L)},{1L,0x534F93D1L,0xDF249A23L,(-9L)}},{{0xB6CA454DL,(-1L),0xDF6E77A7L,0x534F93D1L},{0L,1L,0xDF6E77A7L,0x175E0423L},{0xB6CA454DL,0x967BE2D7L,0xDF249A23L,0xDF249A23L}},{{1L,1L,(-1L),0L},{(-1L),0L,0x08CD9178L,0xD70F0D5DL},{0xD70F0D5DL,(-1L),1L,0x08CD9178L}},{{5L,(-1L),0x815F77FBL,0xD70F0D5DL},{(-1L),0L,(-1L),0L},{0L,1L,0x534F93D1L,0xDF249A23L}}};
static struct S1 g_74 = {0x7967B2D6F4160CA1LL};
static volatile struct S3 g_81 = {249UL,{1L,0xA455C58EAAB991CCLL,0x7125C8CEL},7L};
static uint32_t g_120 = 0UL;
static volatile struct S3 g_130 = {0x1FL,{0xDF86215DL,0x44C5022BCE0AEDB7LL,-1L},4L};
static uint8_t g_138 = 0xC9L;
static int32_t g_139 = 2L;
static volatile uint64_t g_140 = 18446744073709551608UL;



static int16_t  func_1(void);
static int16_t  func_12(int8_t  p_13);
static struct S2  func_14(uint32_t  p_15);
static int64_t  func_25(uint8_t  p_26, const struct S1  p_27, struct S1  p_28);




static int16_t  func_1(void)
{ 
    uint16_t l_4 = 0x4F3DL;
    int32_t l_20 = (-5L);
    int32_t l_21 = 0L;
    const struct S1 l_29 = {18446744073709551611UL};
    int8_t l_80 = (-5L);
    int32_t l_91 = (-6L);
    int32_t l_93 = 0x5127A508L;
    int32_t l_116[1];
    int i;
    for (i = 0; i < 1; i++)
        l_116[i] = (-1L);
    l_4++;
    if ((safe_add_func_uint32_t_u_u((((~(safe_rshift_func_int16_t_s_u(func_12(((0x57EAL | (func_14((g_3 != ((safe_rshift_func_int8_t_s_u((g_30[3][0] = ((~(g_2[0] != (((g_22++) , func_25(g_3, l_29, l_29)) || l_29.f0))) <= 8UL)), 0)) == 1UL))) , l_4)) && l_4)), g_50[0].f0))) , g_30[3][0]) >= l_21), l_29.f0)))
    { 
        union U4 l_72 = {-6L};
        int32_t l_89 = 0x59363F81L;
        int32_t l_90[3][5] = {{(-10L),0xEFFBF5E0L,(-10L),(-10L),0xEFFBF5E0L},{0xEFFBF5E0L,(-10L),(-10L),0xEFFBF5E0L,(-10L)},{0xEFFBF5E0L,0xEFFBF5E0L,0x62FE7C9DL,0xEFFBF5E0L,0xEFFBF5E0L}};
        const uint64_t l_115 = 0x87C4FD0C6BF6C930LL;
        int i, j;
        if (((0xC553FEA944068BD6LL < (safe_rshift_func_uint16_t_u_u(((+((l_72 , ((!(g_74 , (g_50[0].f0 || l_72.f3))) != 0UL)) <= g_50[0].f2)) != l_4), 10))) <= g_50[0].f1))
        { 
            uint16_t l_79 = 65533UL;
            int32_t l_88 = (-2L);
            int32_t l_92 = (-1L);
            l_20 = ((g_32 , (((safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(65535UL, (g_50[0].f0 | (l_79 = (0xB2L < g_50[0].f0))))), 7)) & l_80) , g_81)) , l_72.f3);
            g_81.f2 = ((l_20 & ((safe_lshift_func_uint16_t_u_u(5UL, (safe_sub_func_uint64_t_u_u((g_32.f5++), ((l_21 = (safe_add_func_int32_t_s_s((-1L), (safe_add_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(1UL, 7UL)), 5L))))) != l_79))))) < g_2[1])) && g_81.f2);
            g_81.f2 = (safe_div_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((-1L), (safe_div_func_int16_t_s_s(((!(g_2[1] , (l_90[1][4] = g_50[0].f2))) | (safe_add_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((0x147B7162L <= (-2L)), l_115)), l_91)) , g_57[1][2][1]) <= l_4), 0xAEAAL))), 0xE6A3L)))), l_116[0]));
        }
        else
        { 
            int16_t l_119 = 0xCF24L;
            int32_t l_129 = 0x4F72E784L;
            uint8_t l_135 = 0x95L;
            uint64_t l_137[2];
            int i;
            for (i = 0; i < 2; i++)
                l_137[i] = 0UL;
            for (g_74.f0 = 0; (g_74.f0 < 19); g_74.f0 = safe_add_func_int16_t_s_s(g_74.f0, 1))
            { 
                g_81.f2 ^= l_119;
                return g_81.f1.f2;
            }
            g_120++;
            if ((safe_rshift_func_uint8_t_u_s((safe_add_func_uint32_t_u_u(((g_30[3][0] < g_50[0].f1) && (safe_div_func_int8_t_s_s(((l_90[1][4] = 0x7036DBD5D31C8896LL) != 0x3690D562ED700720LL), g_47[1][0][4]))), l_119)), l_72.f3)))
            { 
                g_81.f2 = (l_129 ^= 0x8F5E8599L);
            }
            else
            { 
                uint32_t l_136 = 1UL;
                l_21 = ((((((g_130 , ((g_138 = (0x8DL ^ (g_22 = (safe_mod_func_int32_t_s_s((g_74 , (((l_137[1] &= (g_47[4][2][2] = ((safe_mul_func_int16_t_s_s(((func_14(l_135) , l_136) , l_29.f0), g_74.f0)) , g_57[0][0][1]))) , (-1L)) == 1L)), l_89))))) >= g_50[0].f0)) < 1L) > 247UL) , g_138) & l_90[1][0]) || l_136);
            }
        }
        g_81.f2 ^= l_29.f0;
    }
    else
    { 
        g_140++;
        return g_130.f1.f1;
    }
    g_139 ^= (l_4 || (safe_add_func_int8_t_s_s((safe_mod_func_int16_t_s_s(g_30[3][1], g_74.f0)), ((l_116[0] < 0x32L) >= g_47[1][0][3]))));
    return g_138;
}



static int16_t  func_12(int8_t  p_13)
{ 
    uint16_t l_58 = 0xBA83L;
    int32_t l_68[4][3] = {{0L,(-2L),0L},{0L,(-2L),0L},{0L,(-2L),0L},{0L,(-2L),0L}};
    int i, j;
    l_68[0][2] = ((safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s((p_13 , (l_58 = (g_57[3][2][3] = 0x90L))), (((safe_lshift_func_int8_t_s_s((((!((safe_div_func_int16_t_s_s((g_50[0].f0 && (((safe_sub_func_int8_t_s_s(l_68[0][2], 5L)) <= p_13) < p_13)), l_68[1][2])) < l_68[0][2])) , 1UL) & p_13), p_13)) > g_32.f5) , 0x4EL))) || 0x4AL), g_50[0].f0)), p_13)) , p_13);
    return g_47[1][0][4];
}



static struct S2  func_14(uint32_t  p_15)
{ 
    uint8_t l_35 = 0UL;
    int32_t l_45 = 0x3DB47DC4L;
    int32_t l_46 = 0x9061E942L;
    for (g_3 = 0; (g_3 <= 1); g_3 += 1)
    { 
        int32_t l_31[4][3] = {{(-1L),(-1L),(-1L)},{(-7L),(-7L),(-7L)},{(-1L),(-1L),(-1L)},{(-7L),(-7L),(-7L)}};
        int i, j;
        l_31[0][2] |= (g_2[g_3] & g_3);
        for (p_15 = 0; (p_15 <= 1); p_15 += 1)
        { 
            int i, j;
            if (g_30[g_3][g_3])
                break;
        }
        g_32 = g_32;
    }
    for (g_3 = 0; (g_3 > (-29)); g_3--)
    { 
        uint16_t l_39 = 0UL;
        l_35 = 1L;
        for (g_32.f5 = 3; (g_32.f5 <= 30); g_32.f5++)
        { 
            int64_t l_38 = 7L;
            --l_39;
        }
        l_45 = (~(safe_rshift_func_int16_t_s_s(0x4653L, (l_35 & g_30[3][0]))));
    }
    g_47[1][0][4]++;
    return g_50[0];
}



static int64_t  func_25(uint8_t  p_26, const struct S1  p_27, struct S1  p_28)
{ 
    return p_26;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_30[i][j], "g_30[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_32.f0, "g_32.f0", print_hash_value);
    transparent_crc(g_32.f1, "g_32.f1", print_hash_value);
    transparent_crc(g_32.f2, "g_32.f2", print_hash_value);
    transparent_crc(g_32.f3, "g_32.f3", print_hash_value);
    transparent_crc(g_32.f4, "g_32.f4", print_hash_value);
    transparent_crc(g_32.f5, "g_32.f5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_47[i][j][k], "g_47[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_50[i].f0, "g_50[i].f0", print_hash_value);
        transparent_crc(g_50[i].f1, "g_50[i].f1", print_hash_value);
        transparent_crc(g_50[i].f2, "g_50[i].f2", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_57[i][j][k], "g_57[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_74.f0, "g_74.f0", print_hash_value);
    transparent_crc(g_81.f0, "g_81.f0", print_hash_value);
    transparent_crc(g_81.f1.f0, "g_81.f1.f0", print_hash_value);
    transparent_crc(g_81.f1.f1, "g_81.f1.f1", print_hash_value);
    transparent_crc(g_81.f1.f2, "g_81.f1.f2", print_hash_value);
    transparent_crc(g_81.f2, "g_81.f2", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_130.f0, "g_130.f0", print_hash_value);
    transparent_crc(g_130.f1.f0, "g_130.f1.f0", print_hash_value);
    transparent_crc(g_130.f1.f1, "g_130.f1.f1", print_hash_value);
    transparent_crc(g_130.f1.f2, "g_130.f1.f2", print_hash_value);
    transparent_crc(g_130.f2, "g_130.f2", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
