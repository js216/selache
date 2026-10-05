// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_40536b27.c --- cctest case csmith_40536b27 (csmith seed 1079208743)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff181d68 */
/* @exp_ticks 0xee8 */
/* @sim_err 4.65 */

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

// Options:   -s 1079208743 -o /tmp/csmith_gen_g9dgbdc1/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint32_t  f1;
   int64_t  f2;
   uint16_t  f3;
   uint64_t  f4;
};
#pragma pack(pop)

union U1 {
   const int32_t  f0;
   const int16_t  f1;
};


static int32_t g_2 = 0x7937D8E6L;
static int32_t g_31 = 0xD91B0598L;
static int16_t g_32 = (-5L);
static int32_t g_33 = 0xB51AD5B4L;
static uint32_t g_34[3][3][3] = {{{0x8E159761L,18446744073709551612UL,0x8E159761L},{0x8E159761L,18446744073709551612UL,0x8E159761L},{0x8E159761L,18446744073709551612UL,0x8E159761L}},{{0x8E159761L,18446744073709551612UL,0x8E159761L},{0x8E159761L,18446744073709551612UL,0x8E159761L},{0x8E159761L,18446744073709551612UL,0x8E159761L}},{{0x8E159761L,18446744073709551612UL,0x8E159761L},{0x8E159761L,18446744073709551612UL,0x8E159761L},{0x8E159761L,18446744073709551612UL,0x8E159761L}}};
static int64_t g_44[1][4] = {{0x020C5ABFEDE048FFLL,0x020C5ABFEDE048FFLL,0x020C5ABFEDE048FFLL,0x020C5ABFEDE048FFLL}};
static int32_t g_45 = 0L;
static uint32_t g_48 = 7UL;
static uint64_t g_54 = 0x38F5E691445A15B6LL;
static uint32_t g_58 = 0UL;
static int16_t g_68[5] = {0x8DB2L,0x8DB2L,0x8DB2L,0x8DB2L,0x8DB2L};
static uint16_t g_86 = 65532UL;
static struct S0 g_131 = {0xA8B0C0B0L,0xD6959219L,0xA02220EF4093C7B1LL,0UL,7UL};
static int64_t g_136 = 9L;
static uint32_t g_147 = 0UL;
static uint32_t g_168 = 0UL;
static union U1 g_177 = {0x6CC1D1B2L};
static int64_t g_181 = (-1L);
static int32_t g_187[2][4][2] = {{{0xA0974D9EL,1L},{1L,0xA0974D9EL},{1L,1L},{0xA0974D9EL,1L}},{{1L,0xA0974D9EL},{0xA0974D9EL,0xA0974D9EL},{0xD6DE6BA9L,0xA0974D9EL},{0xA0974D9EL,0xD6DE6BA9L}}};



static int32_t  func_1(void);
static uint16_t  func_7(union U1  p_8, uint32_t  p_9, int32_t  p_10);
static int32_t  func_17(int32_t  p_18, struct S0  p_19, int8_t  p_20, uint64_t  p_21, uint32_t  p_22);
static uint64_t  func_25(int64_t  p_26);




static int32_t  func_1(void)
{ 
    union U1 l_11 = {0xBE8F2100L};
    uint32_t l_178 = 4294967295UL;
    int32_t l_180 = 0L;
    int32_t l_213 = 9L;
    int32_t l_214 = 0x701D9D4DL;
    uint64_t l_215 = 0x49BAF9D1F0E5CD17LL;
    uint32_t l_230[3][3];
    uint32_t l_231 = 4294967290UL;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            l_230[i][j] = 0x2A45AC7DL;
    }
    for (g_2 = (-6); (g_2 == (-11)); g_2 = safe_sub_func_int32_t_s_s(g_2, 4))
    { 
        uint64_t l_179 = 18446744073709551611UL;
        int32_t l_194[1][4] = {{1L,1L,1L,1L}};
        int8_t l_200 = (-2L);
        struct S0 l_218 = {0L,4294967293UL,0L,0x577FL,6UL};
        int i, j;
        if ((safe_sub_func_uint16_t_u_u(func_7(l_11, (safe_mod_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(g_2, g_2)), g_2)), g_2), l_11.f0)))
        { 
            int32_t l_174[4] = {0x6F7BE154L,0x6F7BE154L,0x6F7BE154L,0x6F7BE154L};
            int32_t l_190 = (-1L);
            int i;
            g_181 &= (l_180 &= (((((safe_lshift_func_uint8_t_u_u((g_86 != (safe_sub_func_uint32_t_u_u(((g_131.f4 = (g_54 ^= (((l_174[2] < ((((safe_mul_func_int8_t_s_s(0xB1L, g_131.f0)) , g_177) , l_11.f0) != l_11.f1)) & 0xA2L) | l_178))) == l_178), 0x9FBB92E1L))), 2)) | g_177.f0) , l_179) < l_11.f1) == l_178));
            l_190 |= (safe_unary_minus_func_uint8_t_u((g_168 , ((safe_sub_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u((l_174[2] && (g_187[1][0][0] = l_179)), 6)), (safe_add_func_int32_t_s_s(g_32, (-1L))))) && 1L))));
        }
        else
        { 
            int32_t l_193 = (-1L);
            int32_t l_195 = (-6L);
            int32_t l_212 = 5L;
            if (g_54)
                break;
            if (((((safe_mod_func_int32_t_s_s(((g_136 = (((g_86++) > (safe_mul_func_int16_t_s_s(0x5AFBL, (((g_131.f1 ^ (g_177 , g_177.f0)) <= 0x25L) , l_194[0][3])))) && l_194[0][3])) <= 0x323EB1FC98024E2FLL), l_194[0][3])) ^ l_200) , g_187[1][1][1]) > 0xC367A671B5E5F98BLL))
            { 
                int64_t l_205 = 0L;
                int32_t l_208 = 0x96CCF5C8L;
                int32_t l_209 = 0x74B7E782L;
                g_187[1][0][0] ^= (((-8L) <= ((((l_209 = ((safe_rshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s(l_205, (0x74757F89L >= (l_208 |= ((safe_div_func_int64_t_s_s(l_195, l_205)) , g_32))))) || 1UL), 5)) && 0xDBDCA493L)) , l_205) != g_131.f4) || g_31)) & 0x264D0DC1L);
            }
            else
            { 
                int64_t l_210 = 0xAA1FBC1C675AF439LL;
                int32_t l_211[4][3][5] = {{{0xA4A3CB07L,1L,0xA4A3CB07L,0xA4A3CB07L,1L},{0x27BEDC86L,1L,0x90557B0DL,0x6BC05F8EL,0x90557B0DL},{1L,1L,0x16536C7FL,1L,1L}},{{0x90557B0DL,0x6BC05F8EL,0x90557B0DL,1L,0x27BEDC86L},{1L,0xA4A3CB07L,0xA4A3CB07L,1L,0xA4A3CB07L},{0x27BEDC86L,0x6BC05F8EL,7L,0x6BC05F8EL,0x27BEDC86L}},{{0xA4A3CB07L,1L,0xA4A3CB07L,0xA4A3CB07L,1L},{0x27BEDC86L,1L,0x90557B0DL,0x6BC05F8EL,0x90557B0DL},{1L,1L,0x16536C7FL,1L,1L}},{{0x90557B0DL,0x6BC05F8EL,0x90557B0DL,1L,0x27BEDC86L},{1L,0xA4A3CB07L,0xA4A3CB07L,1L,0xA4A3CB07L},{0x27BEDC86L,0x6BC05F8EL,7L,0x6BC05F8EL,0x27BEDC86L}}};
                int i, j, k;
                g_187[1][0][0] = (1UL & g_32);
                --l_215;
                l_211[0][2][1] = 0x7B0075A8L;
            }
        }
        if (g_131.f3)
            break;
        l_218 = g_131;
    }
    g_2 = (safe_lshift_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s(g_131.f2, ((l_11.f1 | (+((l_213 = l_215) == ((((safe_add_func_uint16_t_u_u((g_44[0][3] || 2L), 1L)) | 0xDE55L) | 7L) && 9L)))) > l_230[2][1]))) && 1UL), 3)), l_231)) || 1UL) | l_11.f1), g_131.f1));
    return g_58;
}



static uint16_t  func_7(union U1  p_8, uint32_t  p_9, int32_t  p_10)
{ 
    int8_t l_16 = 1L;
    int32_t l_23 = 0x0CF86511L;
    struct S0 l_24 = {0x069BE541L,0xAA84CBEDL,0L,65527UL,0xB748ABB75DA2CA33LL};
    int32_t l_27 = (-4L);
    int32_t l_28 = 0x47030FC3L;
    int8_t l_29 = (-1L);
    int32_t l_30[3][1];
    int32_t l_116[1];
    struct S0 l_124[5] = {{-1L,0x0996282FL,0x70AA81E9DA67FBDCLL,0UL,18446744073709551607UL},{-1L,0x0996282FL,0x70AA81E9DA67FBDCLL,0UL,18446744073709551607UL},{-1L,0x0996282FL,0x70AA81E9DA67FBDCLL,0UL,18446744073709551607UL},{-1L,0x0996282FL,0x70AA81E9DA67FBDCLL,0UL,18446744073709551607UL},{-1L,0x0996282FL,0x70AA81E9DA67FBDCLL,0UL,18446744073709551607UL}};
    uint32_t l_127 = 0xEDCC9496L;
    struct S0 l_132[1] = {{1L,0x5F4E7881L,0x6B7E9E4A882E7CA3LL,0x7EC8L,6UL}};
    int32_t l_135 = 0xAB74D0F4L;
    int8_t l_145[3];
    int32_t l_146 = 0xA53D9216L;
    int8_t l_150 = 0x93L;
    int64_t l_151 = 5L;
    int64_t l_164 = 0xEAA0BB55475332FELL;
    uint8_t l_166 = 0x01L;
    uint32_t l_167 = 0x4D10B9EBL;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_30[i][j] = 9L;
    }
    for (i = 0; i < 1; i++)
        l_116[i] = 0xEFC35FD5L;
    for (i = 0; i < 3; i++)
        l_145[i] = 0xD9L;
    l_16 = p_10;
    if (func_17((l_23 |= p_10), l_24, g_2, func_25(((--g_34[2][2][1]) != (g_33 , g_2))), g_45))
    { 
        int16_t l_69[1];
        int32_t l_70 = (-1L);
        struct S0 l_81 = {0x06A2EEAFL,4294967295UL,1L,0UL,0x845943CDA06E20FELL};
        int32_t l_115 = (-6L);
        uint8_t l_118 = 0xB1L;
        int i;
        for (i = 0; i < 1; i++)
            l_69[i] = 1L;
        l_70 = l_69[0];
        for (g_58 = 0; (g_58 <= 2); g_58 += 1)
        { 
            uint32_t l_80[1];
            int i;
            for (i = 0; i < 1; i++)
                l_80[i] = 3UL;
            for (l_24.f2 = 0; (l_24.f2 <= 0); l_24.f2 += 1)
            { 
                int i, j;
                l_23 ^= (0x7FL && (!((safe_sub_func_int32_t_s_s(l_30[g_58][l_24.f2], (safe_mod_func_int64_t_s_s(0L, l_30[g_58][l_24.f2])))) , g_32)));
            }
            if (g_54)
                continue;
            for (l_70 = 2; (l_70 >= 0); l_70 -= 1)
            { 
                l_81 = (((((((safe_mul_func_uint8_t_u_u((p_8.f0 && (((((g_44[0][1] >= (1UL >= ((l_80[0] = g_2) & g_33))) , p_8.f0) , l_80[0]) != l_70) ^ l_69[0])), 4L)) == (-1L)) <= p_8.f1) | 0xF0EFL) , l_80[0]) >= 0L) , l_81);
            }
        }
        if ((((!(g_33 >= l_16)) != (g_48 &= l_24.f2)) , (safe_lshift_func_uint8_t_u_u(p_8.f1, p_8.f1))))
        { 
            if ((l_27 = ((((+p_9) && g_31) , (l_81.f0 >= l_81.f4)) == p_8.f1)))
            { 
                g_86 = p_9;
            }
            else
            { 
                uint8_t l_114 = 255UL;
                l_70 &= ((safe_mul_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(((((safe_div_func_int64_t_s_s(((safe_div_func_uint32_t_u_u((((g_32 & ((~((safe_mod_func_int16_t_s_s((g_2 & (safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((l_115 = (safe_sub_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((((safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(0x63B6L, (safe_mul_func_uint16_t_u_u((((p_8.f1 | g_32) , l_114) == g_68[3]), g_2)))), 6UL)) & 1L) , g_44[0][2]), p_8.f1)) <= p_8.f1), p_10)), g_32))) < 0x8FL), g_45)), l_24.f1))), l_81.f4)) ^ 3UL)) == l_81.f1)) != 6L) & l_116[0]), p_9)) && p_9), g_54)) < 0xAB6C5F39L) <= l_23) & g_34[1][2][1]), l_81.f0)) == (-1L)), p_8.f1)) <= 0xA50A4B5A34787714LL);
                if (g_54)
                    goto lbl_123;
            }
        }
        else
        { 
            uint32_t l_117 = 0x67A6C791L;
            if ((l_117 = (-10L)))
            { 
                return p_8.f0;
            }
            else
            { 
                l_118++;
            }
            return l_117;
        }
    }
    else
    { 
lbl_123:
        for (g_86 = 0; (g_86 <= 0); g_86 += 1)
        { 
            uint64_t l_121 = 6UL;
            struct S0 l_122 = {8L,0UL,0xB32788347750682CLL,0UL,0xA23B2AD6262BB9ADLL};
            l_121 = p_8.f0;
            for (l_16 = 0; (l_16 >= 0); l_16 -= 1)
            { 
                l_122 = l_122;
            }
        }
        if ((l_124[3] , (safe_sub_func_int32_t_s_s((l_127 = l_30[2][0]), g_44[0][3]))))
        { 
            int16_t l_128 = (-8L);
            l_128 = 0xFDA41C33L;
            g_147 = (l_146 &= (((safe_sub_func_int64_t_s_s(((l_132[0] = g_131) , (((((safe_add_func_uint8_t_u_u(l_135, ((((g_136 = g_131.f0) || (safe_div_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u(((safe_mul_func_uint8_t_u_u(((((safe_div_func_uint64_t_u_u(0x658821C0A70E4C8ELL, 0x3DB33060F56CD849LL)) < l_24.f3) && g_131.f4) > g_136), g_68[3])) | p_10), 12)) != p_10), g_86))) ^ l_24.f3) || p_8.f1))) < l_145[0]) != 0xA7L) | g_33) || l_128)), g_58)) >= 0xFBL) == p_8.f0));
        }
        else
        { 
            int32_t l_163 = 0x89E97B07L;
            struct S0 l_169 = {0xF02FFE03L,0xFB26F9E2L,0x9A63C7B2EA050EF7LL,8UL,18446744073709551615UL};
            for (l_16 = 0; (l_16 > 29); ++l_16)
            { 
                uint16_t l_152 = 0x92BDL;
                int64_t l_165 = 0x8042E1AEE11363E6LL;
                l_152++;
                g_168 = ((safe_div_func_uint8_t_u_u(((g_44[0][1] > ((g_32 = g_131.f4) , (l_165 = (((((safe_mul_func_int8_t_s_s(0xE6L, (safe_div_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(65535UL, l_163)), l_164)))) , 0xB033L) != 65528UL) != p_8.f0) <= l_116[0])))) & 1UL), l_166)) , l_167);
                if (g_131.f4)
                    continue;
            }
            g_131 = l_169;
        }
    }
    return l_24.f1;
}



static int32_t  func_17(int32_t  p_18, struct S0  p_19, int8_t  p_20, uint64_t  p_21, uint32_t  p_22)
{ 
    uint16_t l_67[1];
    int i;
    for (i = 0; i < 1; i++)
        l_67[i] = 0xA5E7L;
    g_68[3] = (g_44[0][1] == l_67[0]);
    return g_44[0][1];
}



static uint64_t  func_25(int64_t  p_26)
{ 
    const int32_t l_41 = 0xCB5CB1BEL;
    int32_t l_46 = 0xF1F3E168L;
    int32_t l_47 = 1L;
    uint8_t l_63 = 0xDBL;
    struct S0 l_66 = {1L,0UL,0xE61A645CCAEA4CC7LL,65535UL,2UL};
    if (p_26)
    { 
        int16_t l_37 = 1L;
        uint32_t l_42 = 0x6C1F5E2DL;
        int32_t l_43 = 0xADFE1DB4L;
        g_44[0][1] = (0x21C760FCL > (l_43 = (0x5A33L & (l_37 || ((!(safe_lshift_func_uint16_t_u_s((l_41 <= g_34[0][1][1]), l_42))) == 4294967293UL)))));
        return p_26;
    }
    else
    { 
        uint32_t l_57 = 1UL;
        int32_t l_59[2][4][4] = {{{(-3L),0xB52C22A6L,0xB52C22A6L,(-3L)},{0xB52C22A6L,(-3L),(-1L),(-2L)},{0xB52C22A6L,(-1L),0xB52C22A6L,8L},{(-3L),(-2L),8L,8L}},{{(-1L),(-1L),0xD67F3E8EL,(-2L)},{(-2L),(-3L),0xD67F3E8EL,(-3L)},{(-1L),0xB52C22A6L,8L,0xD67F3E8EL},{(-3L),0xB52C22A6L,0xB52C22A6L,(-3L)}}};
        int i, j, k;
        g_58 = ((++g_48) , (!(safe_lshift_func_uint8_t_u_s((((p_26 > ((g_54 = 0xA8L) & (safe_add_func_uint32_t_u_u(0xBAA2DF50L, l_57)))) != p_26) < g_2), 1))));
        for (g_48 = 0; (g_48 <= 0); g_48 += 1)
        { 
            const int8_t l_60 = 0L;
            int32_t l_61 = 0x7DDD2E78L;
            int32_t l_62 = 0x80C5262CL;
            if (g_33)
            { 
                l_59[0][1][1] |= p_26;
            }
            else
            { 
                if (l_60)
                    break;
            }
            for (g_54 = 0; (g_54 <= 0); g_54 += 1)
            { 
                ++l_63;
            }
        }
        l_47 = (l_46 = p_26);
    }
    l_66 = l_66;
    return g_54;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_34[i][j][k], "g_34[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_44[i][j], "g_44[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    transparent_crc(g_131.f1, "g_131.f1", print_hash_value);
    transparent_crc(g_131.f2, "g_131.f2", print_hash_value);
    transparent_crc(g_131.f3, "g_131.f3", print_hash_value);
    transparent_crc(g_131.f4, "g_131.f4", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_177.f0, "g_177.f0", print_hash_value);
    transparent_crc(g_177.f1, "g_177.f1", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_187[i][j][k], "g_187[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
