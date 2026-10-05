// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_445a5c22.c --- cctest case csmith_445a5c22 (csmith seed 1146772514)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5c00e34c */
/* @exp_ticks 0x2db4 */
/* @sim_err 1.61 */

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

// Options:   -s 1146772514 -o /tmp/csmith_gen_06wgr1g1/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   int8_t  f1;
};
#pragma pack(pop)


static int32_t g_3 = 0xC3AD3B31L;
static struct S0 g_7 = {65527UL,0xA8L};
static struct S0 *g_6 = &g_7;
static int32_t g_43 = 0xC7E7C0CEL;
static int16_t g_49[2] = {0L,0L};
static int32_t g_51 = (-10L);
static const int32_t g_71 = 0L;
static const int32_t *g_70 = &g_71;
static int32_t *g_81 = &g_3;
static int32_t **g_80 = &g_81;
static uint32_t g_91[5] = {0xA128409DL,0xA128409DL,0xA128409DL,0xA128409DL,0xA128409DL};
static struct S0 g_96 = {1UL,0x46L};
static int32_t g_121[1][2][4] = {{{0x7C9E8429L,0x7C9E8429L,0x7C9E8429L,0x7C9E8429L},{0x7C9E8429L,0x7C9E8429L,0x7C9E8429L,0x7C9E8429L}}};
static int64_t g_123 = (-3L);
static uint64_t g_146 = 0x71B68C1B86B2CC90LL;
static int64_t g_204 = 0xBF89ECF18C14CA56LL;
static int64_t g_209[4][7][6] = {{{0x318BE7EDE46C1132LL,0L,0x87D1255F10B7823FLL,0x87D1255F10B7823FLL,0L,0x318BE7EDE46C1132LL},{0x48489ECFC6000169LL,0x318BE7EDE46C1132LL,0x87D1255F10B7823FLL,0x318BE7EDE46C1132LL,0x48489ECFC6000169LL,0x48489ECFC6000169LL},{0x5F7C6F1CC891D4E8LL,0x318BE7EDE46C1132LL,0x318BE7EDE46C1132LL,0x5F7C6F1CC891D4E8LL,0L,0x5F7C6F1CC891D4E8LL},{0x5F7C6F1CC891D4E8LL,0L,0x5F7C6F1CC891D4E8LL,0x318BE7EDE46C1132LL,0x318BE7EDE46C1132LL,0x5F7C6F1CC891D4E8LL},{0x48489ECFC6000169LL,0x48489ECFC6000169LL,0x318BE7EDE46C1132LL,0x87D1255F10B7823FLL,0x318BE7EDE46C1132LL,0x48489ECFC6000169LL},{0x318BE7EDE46C1132LL,0x48489ECFC6000169LL,0L,0L,0x48489ECFC6000169LL,0x5F7C6F1CC891D4E8LL},{0x318BE7EDE46C1132LL,0x5F7C6F1CC891D4E8LL,0L,0x5F7C6F1CC891D4E8LL,0x318BE7EDE46C1132LL,0x318BE7EDE46C1132LL}},{{0x87D1255F10B7823FLL,0x5F7C6F1CC891D4E8LL,0x5F7C6F1CC891D4E8LL,0x87D1255F10B7823FLL,0x48489ECFC6000169LL,0x87D1255F10B7823FLL},{0x87D1255F10B7823FLL,0x48489ECFC6000169LL,0x87D1255F10B7823FLL,0x5F7C6F1CC891D4E8LL,0x5F7C6F1CC891D4E8LL,0x87D1255F10B7823FLL},{0x318BE7EDE46C1132LL,0x318BE7EDE46C1132LL,0x5F7C6F1CC891D4E8LL,0L,0x5F7C6F1CC891D4E8LL,0x318BE7EDE46C1132LL},{0x5F7C6F1CC891D4E8LL,0x48489ECFC6000169LL,0L,0L,0x48489ECFC6000169LL,0x5F7C6F1CC891D4E8LL},{0x318BE7EDE46C1132LL,0x5F7C6F1CC891D4E8LL,0L,0x5F7C6F1CC891D4E8LL,0x318BE7EDE46C1132LL,0x318BE7EDE46C1132LL},{0x87D1255F10B7823FLL,0x5F7C6F1CC891D4E8LL,0x5F7C6F1CC891D4E8LL,0x87D1255F10B7823FLL,0x48489ECFC6000169LL,0x87D1255F10B7823FLL},{0x87D1255F10B7823FLL,0x48489ECFC6000169LL,0x87D1255F10B7823FLL,0x5F7C6F1CC891D4E8LL,0x5F7C6F1CC891D4E8LL,0x87D1255F10B7823FLL}},{{0x318BE7EDE46C1132LL,0x318BE7EDE46C1132LL,0x5F7C6F1CC891D4E8LL,0L,0x5F7C6F1CC891D4E8LL,0x318BE7EDE46C1132LL},{0x5F7C6F1CC891D4E8LL,0x48489ECFC6000169LL,0L,0L,0x48489ECFC6000169LL,0x5F7C6F1CC891D4E8LL},{0x318BE7EDE46C1132LL,0x5F7C6F1CC891D4E8LL,0L,0x5F7C6F1CC891D4E8LL,0x318BE7EDE46C1132LL,0x318BE7EDE46C1132LL},{0x87D1255F10B7823FLL,0x5F7C6F1CC891D4E8LL,0x5F7C6F1CC891D4E8LL,0x87D1255F10B7823FLL,0x48489ECFC6000169LL,0x87D1255F10B7823FLL},{0x87D1255F10B7823FLL,0x48489ECFC6000169LL,0x87D1255F10B7823FLL,0x5F7C6F1CC891D4E8LL,0x5F7C6F1CC891D4E8LL,0x87D1255F10B7823FLL},{0x318BE7EDE46C1132LL,0x318BE7EDE46C1132LL,0x5F7C6F1CC891D4E8LL,0L,0x5F7C6F1CC891D4E8LL,0x318BE7EDE46C1132LL},{0x5F7C6F1CC891D4E8LL,0x48489ECFC6000169LL,0L,0L,0x48489ECFC6000169LL,0x5F7C6F1CC891D4E8LL}},{{0x318BE7EDE46C1132LL,0x5F7C6F1CC891D4E8LL,0L,0x5F7C6F1CC891D4E8LL,0x318BE7EDE46C1132LL,0x318BE7EDE46C1132LL},{0x87D1255F10B7823FLL,0x5F7C6F1CC891D4E8LL,0x5F7C6F1CC891D4E8LL,0x87D1255F10B7823FLL,0x48489ECFC6000169LL,0x87D1255F10B7823FLL},{0x87D1255F10B7823FLL,0x48489ECFC6000169LL,0x87D1255F10B7823FLL,0x5F7C6F1CC891D4E8LL,0x5F7C6F1CC891D4E8LL,0x87D1255F10B7823FLL},{0x318BE7EDE46C1132LL,0x318BE7EDE46C1132LL,0x5F7C6F1CC891D4E8LL,0L,0x5F7C6F1CC891D4E8LL,0x318BE7EDE46C1132LL},{0x5F7C6F1CC891D4E8LL,0x48489ECFC6000169LL,0L,0L,0x48489ECFC6000169LL,0x5F7C6F1CC891D4E8LL},{0x318BE7EDE46C1132LL,0x5F7C6F1CC891D4E8LL,0L,0x5F7C6F1CC891D4E8LL,0x318BE7EDE46C1132LL,0x318BE7EDE46C1132LL},{0x87D1255F10B7823FLL,0x5F7C6F1CC891D4E8LL,0x5F7C6F1CC891D4E8LL,0x87D1255F10B7823FLL,0x48489ECFC6000169LL,0x87D1255F10B7823FLL}}};
static int16_t *** const *g_243[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t g_282 = 0L;
static uint8_t g_302 = 0UL;
static int16_t g_304 = 0L;
static uint64_t *g_306 = &g_146;
static uint64_t **g_305 = &g_306;
static uint32_t g_308[6] = {9UL,9UL,9UL,9UL,9UL,9UL};
static int8_t g_312 = 5L;
static uint32_t *g_346 = &g_91[4];
static uint32_t **g_345[5][7] = {{&g_346,&g_346,(void*)0,(void*)0,&g_346,&g_346,&g_346},{&g_346,(void*)0,&g_346,&g_346,&g_346,&g_346,&g_346},{(void*)0,&g_346,&g_346,&g_346,(void*)0,&g_346,&g_346},{&g_346,(void*)0,&g_346,&g_346,(void*)0,&g_346,(void*)0},{&g_346,&g_346,&g_346,&g_346,&g_346,&g_346,&g_346}};
static uint64_t g_420 = 0UL;
static uint8_t g_438 = 0x62L;
static int32_t g_740[6] = {0x752AE15BL,0x752AE15BL,0x752AE15BL,0x752AE15BL,0x752AE15BL,0x752AE15BL};
static const int16_t *g_755[5][2] = {{&g_304,&g_49[0]},{&g_49[0],&g_49[0]},{&g_49[0],&g_49[0]},{&g_304,&g_304},{&g_49[0],&g_304}};
static const int16_t **g_754 = &g_755[3][0];
static const int16_t ***g_753 = &g_754;
static uint32_t g_807 = 4294967295UL;
static int64_t g_882 = 0xDE58E1E1BD229E32LL;
static int32_t g_887[6] = {0xC3568DB1L,0xC3568DB1L,0xC3568DB1L,0xC3568DB1L,0xC3568DB1L,0xC3568DB1L};
static uint16_t *g_913 = &g_7.f0;
static int64_t *g_935[3][4][6] = {{{&g_204,&g_882,&g_204,&g_204,&g_209[0][4][4],&g_209[0][4][4]},{&g_204,&g_204,&g_204,&g_204,&g_882,(void*)0},{(void*)0,&g_204,&g_209[0][4][4],&g_204,(void*)0,&g_204},{&g_204,(void*)0,&g_204,&g_204,(void*)0,&g_204}},{{&g_204,&g_204,&g_882,(void*)0,&g_882,&g_204},{&g_882,&g_204,&g_204,&g_209[0][4][4],&g_209[0][4][4],&g_204},{&g_882,&g_882,&g_209[0][4][4],(void*)0,&g_882,(void*)0},{&g_204,&g_882,&g_204,&g_204,&g_209[0][4][4],&g_209[0][4][4]}},{{&g_204,&g_204,&g_204,&g_204,&g_882,(void*)0},{(void*)0,&g_204,&g_209[0][4][4],&g_204,(void*)0,&g_204},{&g_204,(void*)0,&g_204,&g_204,(void*)0,&g_204},{&g_204,&g_204,&g_882,(void*)0,&g_882,&g_204}}};
static int64_t **g_934[1][7] = {{&g_935[2][3][5],&g_935[2][3][5],&g_935[2][3][5],&g_935[2][3][5],&g_935[2][3][5],&g_935[2][3][5],&g_935[2][3][5]}};
static int32_t ***g_964 = &g_80;
static int32_t **** const g_963[5] = {&g_964,&g_964,&g_964,&g_964,&g_964};
static int32_t g_968[4] = {1L,1L,1L,1L};
static const uint16_t g_981 = 65533UL;
static int16_t g_988[5][6][5] = {{{0xB6A8L,0x14A6L,0xB6A8L,0x14A6L,0xB6A8L},{(-1L),(-1L),0L,0L,(-1L)},{0x2191L,0x14A6L,0x2191L,0x14A6L,0x2191L},{(-1L),0L,0L,(-1L),(-1L)},{0xB6A8L,0x14A6L,0xB6A8L,0x14A6L,0xB6A8L},{(-1L),(-1L),0L,0L,(-1L)}},{{0x2191L,0x14A6L,0x2191L,0x14A6L,0x2191L},{(-1L),0L,0L,(-1L),(-1L)},{0xB6A8L,0x14A6L,0xB6A8L,0x14A6L,0xB6A8L},{(-1L),(-1L),0L,0L,(-1L)},{0x2191L,0x14A6L,0x2191L,0x14A6L,0x2191L},{(-1L),0L,0L,(-1L),(-1L)}},{{0xB6A8L,0x14A6L,0xB6A8L,0x14A6L,0xB6A8L},{(-1L),(-1L),0L,0L,(-1L)},{0x2191L,0x14A6L,0x2191L,0x14A6L,0x2191L},{(-1L),0L,0L,(-1L),(-1L)},{0xB6A8L,0x14A6L,0xB6A8L,0x14A6L,0xB6A8L},{(-1L),(-1L),0L,0L,(-1L)}},{{0x2191L,0x14A6L,0x2191L,0x14A6L,0x2191L},{(-1L),0L,0L,(-1L),(-1L)},{0xB6A8L,0x14A6L,0xB6A8L,0x14A6L,0xB6A8L},{(-1L),(-1L),0L,0L,(-1L)},{0x2191L,0x14A6L,0x2191L,0x14A6L,0x2191L},{(-1L),0L,0L,(-1L),(-1L)}},{{0xB6A8L,0x14A6L,0xB6A8L,0x14A6L,0xB6A8L},{(-1L),(-1L),0L,0L,(-1L)},{0x2191L,0x14A6L,0x2191L,0x14A6L,0x2191L},{(-1L),0L,0L,(-1L),(-1L)},{0xB6A8L,0x14A6L,0xB6A8L,0x14A6L,0xB6A8L},{(-1L),(-1L),0L,0L,(-1L)}}};
static struct S0 *g_990 = &g_96;
static struct S0 **g_1034[5][6] = {{&g_990,&g_990,&g_990,&g_990,&g_990,&g_990},{(void*)0,&g_990,&g_990,(void*)0,&g_990,&g_990},{&g_990,(void*)0,&g_990,(void*)0,&g_990,&g_990},{(void*)0,&g_990,&g_990,&g_990,&g_990,(void*)0},{&g_990,(void*)0,&g_990,&g_990,&g_990,(void*)0}};
static struct S0 ***g_1033[3] = {&g_1034[4][3],&g_1034[4][3],&g_1034[4][3]};
static uint32_t g_1111[1][1][5] = {{{0x0A2E878EL,0x0A2E878EL,0x0A2E878EL,0x0A2E878EL,0x0A2E878EL}}};
static uint32_t g_1120 = 0xAF8AEC8FL;
static uint8_t *g_1137[1][1] = {{(void*)0}};
static uint8_t **g_1136 = &g_1137[0][0];
static uint8_t ***g_1135 = &g_1136;
static uint32_t ***g_1194 = &g_345[2][5];
static int8_t g_1298 = 0L;
static const int32_t g_1314 = (-1L);



static const int64_t  func_1(void);
static struct S0 * func_4(struct S0 * p_5);
static int32_t * func_10(uint8_t  p_11, int16_t  p_12, uint8_t  p_13, uint8_t  p_14, struct S0 * p_15);
static uint32_t  func_16(uint32_t  p_17, struct S0  p_18, const uint16_t  p_19, int32_t  p_20);
static int8_t  func_31(int32_t  p_32, uint8_t  p_33);
static uint64_t  func_56(int32_t ** p_57, int32_t  p_58);
static int32_t ** func_59(int32_t ** p_60, int32_t ** p_61, uint8_t  p_62);
static int32_t ** func_63(int32_t  p_64, const int32_t * p_65, struct S0 ** p_66, int8_t  p_67, int16_t * p_68);




static const int64_t  func_1(void)
{ 
    uint64_t l_2[4] = {0xE76F5020F89B5461LL,0xE76F5020F89B5461LL,0xE76F5020F89B5461LL,0xE76F5020F89B5461LL};
    struct S0 *l_1300 = &g_7;
    const int8_t l_1309 = 0x5BL;
    const int32_t *l_1313 = &g_1314;
    struct S0 ** const *l_1315 = &g_1034[3][3];
    int32_t l_1318 = 0xE7FA0049L;
    int i;
    for (g_3 = 3; (g_3 >= 0); g_3 -= 1)
    { 
        struct S0 **l_1299[7][6] = {{(void*)0,&g_990,&g_6,&g_990,&g_990,&g_990},{(void*)0,&g_6,(void*)0,&g_990,&g_6,&g_6},{(void*)0,(void*)0,&g_990,&g_990,(void*)0,(void*)0},{(void*)0,&g_990,&g_6,&g_990,&g_990,&g_990},{(void*)0,&g_6,(void*)0,&g_990,&g_6,&g_6},{(void*)0,(void*)0,&g_990,&g_990,(void*)0,(void*)0},{(void*)0,&g_990,&g_6,&g_990,&g_990,&g_990}};
        uint32_t l_1301[6][1] = {{3UL},{9UL},{9UL},{3UL},{9UL},{9UL}};
        int8_t *l_1308 = &g_7.f1;
        uint8_t l_1310 = 0UL;
        const int32_t **l_1311 = (void*)0;
        const int32_t **l_1312[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        struct S0 ****l_1317 = &g_1033[2];
        struct S0 *****l_1316 = &l_1317;
        int i, j;
        l_1300 = func_4(g_6);
    }
    return (*l_1313);
}



static struct S0 * func_4(struct S0 * p_5)
{ 
    struct S0 *l_34 = &g_7;
    int32_t *l_36 = &g_3;
    int32_t l_1265[3];
    uint8_t l_1266 = 0x69L;
    int32_t l_1284 = 0L;
    uint16_t **l_1295 = &g_913;
    uint16_t ***l_1294 = &l_1295;
    uint16_t ****l_1296 = &l_1294;
    uint16_t ***l_1297 = &l_1295;
    int i;
    for (i = 0; i < 3; i++)
        l_1265[i] = 1L;
    for (g_7.f0 = 21; (g_7.f0 == 50); g_7.f0 = safe_add_func_int64_t_s_s(g_7.f0, 1))
    { 
        uint32_t l_28 = 0xB40E11A7L;
        struct S0 **l_35 = &g_6;
        int32_t *l_1260 = &g_887[4];
        struct S0 *l_1261 = &g_7;
        int32_t *l_1263 = (void*)0;
        int32_t *l_1264[5] = {&g_887[3],&g_887[3],&g_887[3],&g_887[3],&g_887[3]};
        uint8_t *l_1275 = &g_302;
        int32_t **l_1276 = &l_1264[0];
        struct S0 ***l_1281 = &l_35;
        uint8_t *l_1282 = &g_438;
        uint32_t l_1283[6][4] = {{0x5E3D3153L,0x5E3D3153L,0x4451C431L,0x5E3D3153L},{0x5E3D3153L,4UL,4UL,0x5E3D3153L},{4UL,0x5E3D3153L,4UL,4UL},{0x5E3D3153L,0x5E3D3153L,0x4451C431L,0x5E3D3153L},{0x5E3D3153L,4UL,4UL,0x5E3D3153L},{4UL,0x5E3D3153L,4UL,4UL}};
        int i, j;
    }
    l_1265[2] ^= (((safe_mul_func_uint8_t_u_u(((((0xAC6E6075364EF55ELL <= (*l_36)) || (((((((**g_754) > (safe_add_func_uint8_t_u_u(((safe_mod_func_int32_t_s_s((~g_1120), (((((safe_mod_func_int32_t_s_s((((**l_1295) = (((*l_1296) = l_1294) != l_1297)) ^ g_1298), 4UL)) <= 0x75L) & 5UL) == (*l_36)) | 4294967294UL))) & (*l_36)), g_988[1][4][3]))) && (*l_36)) , 6L) & (*l_36)) & 0x106CDDB09D513C1FLL) != 0xF756L)) > (*l_36)) , 0UL), (*l_36))) == 0x7837L) | (*l_36));
    return p_5;
}



static int32_t * func_10(uint8_t  p_11, int16_t  p_12, uint8_t  p_13, uint8_t  p_14, struct S0 * p_15)
{ 
    int32_t *l_1262 = (void*)0;
    (**g_964) = l_1262;
    return l_1262;
}



static uint32_t  func_16(uint32_t  p_17, struct S0  p_18, const uint16_t  p_19, int32_t  p_20)
{ 
    struct S0 l_982 = {0xD7EBL,5L};
    int32_t l_985 = 0x5E629C70L;
    struct S0 **l_989 = &g_6;
    uint32_t *l_991 = (void*)0;
    uint32_t *l_992 = &g_807;
    uint8_t *l_993[5];
    int32_t *l_994 = &g_968[0];
    int32_t *l_995 = &g_121[0][0][3];
    int32_t l_1027[2];
    uint16_t l_1030 = 65528UL;
    int32_t l_1105 = 0x6A694FC1L;
    int32_t * const ***l_1142 = (void*)0;
    int8_t *l_1184 = &l_982.f1;
    uint8_t ***l_1185[6] = {&g_1136,&g_1136,&g_1136,&g_1136,&g_1136,&g_1136};
    int i;
    for (i = 0; i < 5; i++)
        l_993[i] = &g_438;
    for (i = 0; i < 2; i++)
        l_1027[i] = 0xCDE659B8L;
    l_982 = (*g_6);
    (*l_995) = (((safe_div_func_uint8_t_u_u(((l_985 = l_982.f0) || ((*g_306) = ((((*l_994) = ((safe_mod_func_int32_t_s_s((((*g_346) ^= l_982.f1) | ((((**g_80) && (((((l_985 ^= (g_302 = (g_438 ^= (((*l_992) = (p_18.f1 >= ((g_988[2][0][0] , ((*l_989) = &l_982)) != (g_990 = &p_18)))) ^ 0xF6C46B4DL)))) != g_146) ^ 65528UL) < (***g_964)) | (**g_754))) > p_19) & p_18.f0)), l_982.f1)) >= l_982.f0)) , (void*)0) == l_993[0]))), g_308[5])) & l_982.f0) , p_18.f0);
    for (l_985 = 0; (l_985 == (-26)); l_985 = safe_sub_func_int64_t_s_s(l_985, 6))
    { 
        int32_t *l_1000 = (void*)0;
        uint32_t l_1020 = 0UL;
        const uint16_t **l_1039 = (void*)0;
        const uint16_t ***l_1038 = &l_1039;
        int32_t l_1043 = 0xFB5965ACL;
        int32_t l_1044 = (-1L);
        int8_t *l_1052 = &g_96.f1;
        int32_t *l_1053 = (void*)0;
        int32_t *l_1054 = &g_121[0][0][3];
        int32_t l_1106[2];
        uint8_t **l_1127 = &l_993[4];
        int32_t * const ****l_1143 = (void*)0;
        int32_t * const ****l_1144 = (void*)0;
        int32_t * const ****l_1145 = &l_1142;
        int32_t * const ***l_1146 = (void*)0;
        int32_t ****l_1147 = &g_964;
        int32_t *****l_1148 = &l_1147;
        const uint8_t l_1234 = 248UL;
        int i;
        for (i = 0; i < 2; i++)
            l_1106[i] = 3L;
        for (g_312 = 0; (g_312 >= 21); g_312++)
        { 
            int64_t l_1025 = (-5L);
            int32_t l_1045 = 0x38EDEE9AL;
            int32_t *l_1049 = &g_887[4];
            (*g_80) = l_1000;
            for (g_807 = 1; (g_807 <= 5); g_807 += 1)
            { 
                int8_t *l_1021 = (void*)0;
                int8_t *l_1022 = (void*)0;
                int8_t *l_1023[1];
                uint16_t *l_1024 = &l_982.f0;
                uint64_t l_1026[6][7][2] = {{{1UL,7UL},{0xD85DA69684AB5828LL,0x70866E55A16BCEA6LL},{7UL,1UL},{18446744073709551608UL,0x02131F4ABCCE0B7BLL},{0UL,0x44237A4F90BA3A79LL},{0x44237A4F90BA3A79LL,18446744073709551610UL},{0x70866E55A16BCEA6LL,0x02131F4ABCCE0B7BLL}},{{1UL,0x7E238EFD87581287LL},{7UL,0UL},{18446744073709551615UL,7UL},{0x3F1944A912B7400ALL,18446744073709551612UL},{1UL,8UL},{18446744073709551615UL,0x70866E55A16BCEA6LL},{8UL,0x7E238EFD87581287LL}},{{18446744073709551608UL,18446744073709551613UL},{0x70866E55A16BCEA6LL,0x44237A4F90BA3A79LL},{18446744073709551610UL,0x44237A4F90BA3A79LL},{0x70866E55A16BCEA6LL,18446744073709551613UL},{18446744073709551608UL,0x7E238EFD87581287LL},{8UL,0x70866E55A16BCEA6LL},{18446744073709551615UL,8UL}},{{1UL,18446744073709551612UL},{0x3F1944A912B7400ALL,7UL},{18446744073709551615UL,0UL},{7UL,0x7E238EFD87581287LL},{1UL,0x02131F4ABCCE0B7BLL},{0x70866E55A16BCEA6LL,18446744073709551610UL},{0x44237A4F90BA3A79LL,0x44237A4F90BA3A79LL}},{{0UL,0x02131F4ABCCE0B7BLL},{18446744073709551608UL,1UL},{7UL,0x70866E55A16BCEA6LL},{0xD85DA69684AB5828LL,7UL},{1UL,1UL},{1UL,7UL},{0xD85DA69684AB5828LL,0x70866E55A16BCEA6LL}},{{7UL,1UL},{18446744073709551608UL,0x02131F4ABCCE0B7BLL},{0UL,0x44237A4F90BA3A79LL},{0x44237A4F90BA3A79LL,18446744073709551610UL},{0x70866E55A16BCEA6LL,0x02131F4ABCCE0B7BLL},{1UL,0x7E238EFD87581287LL},{7UL,0UL}}};
                const uint16_t *l_1037 = &g_981;
                const uint16_t **l_1036 = &l_1037;
                const uint16_t ***l_1035 = &l_1036;
                int32_t l_1040 = 0xE3016539L;
                int32_t *l_1041 = &g_887[1];
                int32_t *l_1042[6] = {&g_51,&g_51,&g_121[0][0][3],&g_51,&g_51,&g_121[0][0][3]};
                uint32_t l_1046 = 0xAF9096FEL;
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_1023[i] = &l_982.f1;
                if (((((safe_add_func_int16_t_s_s(((((safe_div_func_int8_t_s_s(((!g_308[g_807]) | ((safe_rshift_func_int16_t_s_u((((*l_994) = (safe_add_func_int8_t_s_s(((*l_995) || (safe_mul_func_uint8_t_u_u(g_308[g_807], (safe_add_func_int16_t_s_s((***g_753), ((safe_add_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u(((*l_1024) = (p_17 <= (g_988[4][2][1] ^ ((p_18.f1 &= (((safe_div_func_uint8_t_u_u((g_308[g_807] == p_18.f0), 9UL)) , l_1020) || p_19)) & 0x2BL)))), p_17)), l_1025)) > g_308[g_807])))))), p_18.f0))) , l_1026[3][0][0]), (*g_913))) ^ 0x93F82357L)), l_1025)) & l_1026[3][0][0]) , 0xB67D58DAC71EC7C0LL) == p_18.f0), (***g_753))) , l_1026[2][6][0]) , g_988[1][5][3]) || l_1025))
                { 
                    int32_t *l_1028[6] = {&g_121[0][0][3],&g_121[0][0][3],&g_887[0],&g_121[0][0][3],&g_121[0][0][3],&g_887[0]};
                    int16_t l_1029[2][4][7] = {{{0x724AL,0xADF0L,0xADF0L,0x724AL,0xAC8FL,0xBCF3L,0L},{0L,0xBCF3L,0xAC8FL,0x724AL,0xADF0L,0xADF0L,0x724AL},{1L,(-1L),1L,0xBCF3L,(-9L),9L,0L},{(-1L),(-1L),1L,0xAC8FL,(-5L),0xAC8FL,1L}},{{(-9L),(-9L),0xAC8FL,0L,0xC3ABL,9L,(-1L)},{0L,(-9L),0xADF0L,9L,9L,0xADF0L,(-9L)},{0xADF0L,(-1L),(-9L),1L,0xC3ABL,0xBCF3L,0L},{0xADF0L,(-1L),(-5L),(-9L),(-5L),(-1L),0xADF0L}}};
                    int i, j, k;
                    l_995 = &l_985;
                    (*g_990) = (*g_6);
                    l_1030++;
                    g_1033[2] = (void*)0;
                }
                else
                { 
                    l_1038 = l_1035;
                    (*g_80) = (void*)0;
                    return p_18.f0;
                }
                ++l_1046;
            }
            (*l_1049) = l_1044;
        }
        (*l_1054) ^= ((0L > l_1043) && ((*l_1052) = ((safe_mul_func_int16_t_s_s(p_17, ((*g_913) < (p_18.f1 | ((**g_754) != (*g_913)))))) , p_17)));
    }
    (*g_990) = (**l_989);
    l_995 = &l_1027[1];
    return p_19;
}



static int8_t  func_31(int32_t  p_32, uint8_t  p_33)
{ 
    uint32_t l_37[1][7];
    int32_t *l_42 = &g_43;
    int32_t l_317 = 0xDE1C5529L;
    int32_t l_321[2];
    uint32_t ***l_360 = &g_345[4][5];
    int32_t l_363 = 0L;
    uint8_t l_460 = 0x37L;
    uint64_t l_472 = 18446744073709551615UL;
    int32_t l_551 = 0xB907DB31L;
    struct S0 l_577 = {0xEDB5L,0L};
    uint32_t l_602 = 18446744073709551609UL;
    uint32_t l_619 = 18446744073709551613UL;
    uint64_t **l_664[2];
    int16_t *l_733 = &g_49[0];
    const int16_t *l_734 = (void*)0;
    int32_t *l_783 = &l_321[0];
    struct S0 ** const l_881 = &g_6;
    struct S0 l_901 = {65529UL,0L};
    uint64_t **l_929 = (void*)0;
    int32_t ***l_951 = (void*)0;
    int64_t ***l_955 = &g_934[0][5];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
            l_37[i][j] = 0xEDFA90EFL;
    }
    for (i = 0; i < 2; i++)
        l_321[i] = 0x47D1C63AL;
    for (i = 0; i < 2; i++)
        l_664[i] = (void*)0;
lbl_528:
    for (p_32 = 0; (p_32 <= 0); p_32 += 1)
    { 
        uint32_t l_38 = 6UL;
        int32_t l_320 = (-1L);
        int32_t l_322 = (-10L);
        int32_t l_323 = 0x52647545L;
        int32_t l_324 = 0xAF4F5E0FL;
        int32_t l_327 = 6L;
        int64_t * const l_339 = &g_209[0][3][1];
        uint32_t ***l_359 = (void*)0;
        uint64_t l_362 = 1UL;
        uint32_t l_383[6];
        struct S0 * const *l_393 = &g_6;
        int16_t *l_394 = &g_304;
        int16_t *l_395 = &g_49[0];
        uint8_t *l_396 = &g_302;
        uint32_t l_461 = 0xFB95DA0AL;
        int32_t l_464 = 1L;
        int32_t l_465 = (-1L);
        int32_t l_466 = 0L;
        int32_t l_467 = 0x35D09D95L;
        int32_t l_468[7][4] = {{0x3871EECDL,(-1L),0x3871EECDL,0x3871EECDL},{(-1L),(-1L),(-1L),(-1L)},{(-1L),0x3871EECDL,0x3871EECDL,(-1L)},{0x3871EECDL,(-1L),0x3871EECDL,0x3871EECDL},{(-1L),(-1L),(-1L),(-1L)},{(-1L),0x3871EECDL,0x3871EECDL,(-1L)},{0x3871EECDL,(-1L),0x3871EECDL,0x3871EECDL}};
        int i, j;
        for (i = 0; i < 6; i++)
            l_383[i] = 0UL;
        for (p_33 = 0; (p_33 <= 0); p_33 += 1)
        { 
            int32_t l_39 = (-1L);
            struct S0 **l_72 = &g_6;
            int32_t **l_97 = &l_42;
            int32_t l_318 = 0x97D294ABL;
            int32_t l_319 = 0xCD712F5DL;
            int32_t l_325 = 0x0E5EF0EDL;
            int32_t l_326 = 0xB184DC0AL;
            int32_t l_328 = 0x93981001L;
            int32_t l_329 = 0xAAB00960L;
            uint8_t l_330 = 247UL;
            int64_t *l_340 = &g_209[0][4][4];
            int32_t *l_344 = &l_325;
            uint32_t ***l_347 = &g_345[2][5];
            int64_t l_364 = (-10L);
            if (l_38)
                break;
        }
        if ((safe_unary_minus_func_uint8_t_u(((*l_396) = (safe_rshift_func_int16_t_s_u(((*l_395) ^= ((*l_394) = ((&g_312 == ((safe_sub_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u(p_32, ((((void*)0 == l_393) >= (((0L == ((*l_42) & (p_32 , (*g_81)))) , p_33) >= 5UL)) == l_320))) & (*g_81)), (-3L))) , (void*)0)) >= p_33))), 2))))))
        { 
            int32_t *l_397 = (void*)0;
            int32_t *l_398[3];
            uint32_t l_399 = 0x2562DD2EL;
            struct S0 *l_421 = (void*)0;
            const uint64_t *l_426 = &g_146;
            const uint64_t **l_425 = &l_426;
            int i;
            for (i = 0; i < 3; i++)
                l_398[i] = (void*)0;
            --l_399;
            (*l_42) = (*g_81);
            for (g_146 = 0; (g_146 <= 0); g_146 += 1)
            { 
                struct S0 *l_423[4];
                int32_t l_424 = 0x80FF014CL;
                const uint64_t ***l_427 = &l_425;
                int16_t l_428 = (-1L);
                int i;
                for (i = 0; i < 4; i++)
                    l_423[i] = &g_96;
                for (l_322 = 4; (l_322 >= 0); l_322 -= 1)
                { 
                    int i;
                    (*l_42) |= (1UL & ((safe_lshift_func_uint16_t_u_s((((safe_mul_func_int16_t_s_s(((l_327 = (((((((((g_91[(g_146 + 3)] > (((safe_sub_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(l_322, (((safe_add_func_int16_t_s_s((((*l_395) &= l_322) < (p_32 < ((safe_mul_func_int8_t_s_s((safe_div_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((void*)0 != &g_312), 7L)), p_32)), p_33)) && 0x270EBE68L))), 1UL)) ^ p_32) & g_209[1][1][1]))), p_33)) != 0xB605L) | p_32)) , 0xF27982AADF2E0D38LL) != (-7L)) != 255UL) | g_304) , (*g_80)) != &p_32) ^ p_33) <= g_146)) != 0x3B4A5A0E8362BCB6LL), l_362)) && (**g_305)) & g_91[(g_146 + 3)]), 10)) > 0UL));
                    return g_420;
                }
                for (g_204 = 0; (g_204 >= 0); g_204 -= 1)
                { 
                    struct S0 **l_422[7][7] = {{&g_6,&g_6,&g_6,&l_421,&g_6,&l_421,&g_6},{&l_421,(void*)0,&l_421,&g_6,&l_421,(void*)0,&l_421},{&l_421,&l_421,&l_421,&g_6,&l_421,(void*)0,&l_421},{&l_421,&l_421,(void*)0,&g_6,&l_421,&g_6,&l_421},{&l_421,(void*)0,&l_421,&g_6,&l_421,(void*)0,&l_421},{&l_421,&l_421,&l_421,&g_6,&l_421,(void*)0,&l_421},{&l_421,&l_421,(void*)0,&g_6,&l_421,&g_6,&l_421}};
                    int i, j;
                    l_423[3] = l_421;
                    if (l_424)
                        continue;
                    (*l_42) = (l_421 != &g_7);
                }
                (*l_427) = l_425;
                for (l_363 = 0; (l_363 >= 0); l_363 -= 1)
                { 
                    uint32_t l_429 = 0UL;
                    uint8_t *l_437 = &g_438;
                    l_429--;
                    (*l_42) = (((-3L) & p_33) != (safe_unary_minus_func_int8_t_s(((safe_mul_func_uint8_t_u_u((((--(*l_396)) > 0xD7L) ^ (l_320 = ((*l_437) &= p_32))), (((void*)0 == &l_423[3]) != (safe_rshift_func_int16_t_s_u(((((*g_81) , g_3) , 0x7506DF7F2D519988LL) > g_420), g_49[0]))))) ^ p_32))));
                    l_424 |= (safe_add_func_int16_t_s_s((&g_346 != (void*)0), ((safe_add_func_int64_t_s_s((((safe_add_func_int8_t_s_s((((safe_rshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((l_429 , (safe_mod_func_uint64_t_u_u(((!((*g_306) | ((safe_div_func_int32_t_s_s(((void*)0 == &l_428), (safe_mod_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(g_96.f0, 0xE618L)), l_429)))) | l_428))) ^ 0x50DB596FL), l_460))), 0x5066L)), 0)) != (*l_42)) || p_32), l_324)) | l_461) & (**g_305)), 6UL)) == 0x12L)));
                    return g_96.f1;
                }
            }
        }
        else
        { 
            int32_t *l_462 = &l_322;
            int32_t *l_463[1][4][3] = {{{(void*)0,&l_317,&g_51},{(void*)0,(void*)0,&l_317},{&g_121[0][1][2],&l_317,&l_317},{&l_317,&l_320,&g_51}}};
            uint8_t l_469 = 0xB9L;
            int i, j, k;
            l_469++;
            (*l_462) &= (-1L);
        }
        for (g_302 = 0; (g_302 <= 0); g_302 += 1)
        { 
            return l_472;
        }
    }
    for (g_43 = 0; (g_43 <= 4); g_43 += 1)
    { 
        int64_t l_490 = 0x96F00E81F2EF91C3LL;
        uint64_t l_509 = 0x97C101DCEB39BC6DLL;
        uint32_t l_514[3];
        const int16_t *l_523 = &g_49[1];
        const int16_t **l_522 = &l_523;
        int32_t l_541 = 0xF44380F6L;
        int32_t l_548 = 9L;
        uint64_t l_552 = 0UL;
        struct S0 l_585 = {8UL,1L};
        int8_t *l_586 = (void*)0;
        int8_t *l_587[4][6] = {{&g_312,(void*)0,&g_312,&g_96.f1,&g_96.f1,&g_312},{(void*)0,(void*)0,&g_96.f1,(void*)0,&g_96.f1,(void*)0},{&g_96.f1,(void*)0,(void*)0,(void*)0,(void*)0,&g_96.f1},{(void*)0,&g_96.f1,(void*)0,&g_96.f1,(void*)0,(void*)0}};
        uint8_t *l_588[3];
        uint32_t *l_591 = &g_91[4];
        int32_t l_597 = 0xE9CCB2E9L;
        int32_t l_598 = (-1L);
        int32_t l_599[1];
        struct S0 **l_641 = (void*)0;
        int16_t ****l_707[3];
        int32_t *l_745[1];
        uint64_t **l_761 = &g_306;
        uint16_t l_779 = 0UL;
        int32_t l_969[2][2][7] = {{{0xEE91AA35L,0xA025394CL,0xEE91AA35L,0xA025394CL,0xEE91AA35L,0xA025394CL,0xEE91AA35L},{2L,2L,2L,2L,2L,2L,2L}},{{0xEE91AA35L,0xA025394CL,0xEE91AA35L,0xA025394CL,0xEE91AA35L,0xA025394CL,0xEE91AA35L},{2L,2L,2L,2L,2L,2L,2L}}};
        int8_t l_977[5];
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_514[i] = 0xCCCBC927L;
        for (i = 0; i < 3; i++)
            l_588[i] = &l_460;
        for (i = 0; i < 1; i++)
            l_599[i] = 0xBBA3AC6BL;
        for (i = 0; i < 3; i++)
            l_707[i] = (void*)0;
        for (i = 0; i < 1; i++)
            l_745[i] = &g_121[0][0][3];
        for (i = 0; i < 5; i++)
            l_977[i] = 9L;
        for (g_96.f0 = 0; (g_96.f0 <= 3); g_96.f0 += 1)
        { 
            int16_t *l_475 = (void*)0;
            int16_t **l_474 = &l_475;
            int16_t ***l_473 = &l_474;
            int32_t **l_480 = &l_42;
            int8_t *l_518[7] = {&g_312,&g_96.f1,&g_312,&g_312,&g_96.f1,&g_312,&g_312};
            int64_t *l_519 = (void*)0;
            int64_t *l_520 = (void*)0;
            int64_t *l_521[7][6] = {{(void*)0,&g_123,&g_209[0][4][4],&g_123,&g_123,&g_209[0][4][4]},{&g_123,&g_123,&g_209[0][4][4],&g_123,(void*)0,&g_209[0][4][4]},{&g_123,(void*)0,&g_209[0][4][4],(void*)0,&g_123,&g_209[0][4][4]},{(void*)0,&g_123,&g_209[0][4][4],&g_123,&g_123,&g_209[0][4][4]},{&g_123,&g_123,&g_209[0][4][4],&g_123,(void*)0,&g_209[0][4][4]},{&g_123,(void*)0,&g_209[0][4][4],(void*)0,&g_123,&g_209[0][4][4]},{(void*)0,&g_123,&g_209[0][4][4],&g_123,&g_123,&g_209[0][4][4]}};
            int16_t *l_524 = &g_49[0];
            uint8_t *l_525 = (void*)0;
            uint8_t *l_526 = &g_438;
            int32_t *l_527 = &l_317;
            int32_t l_536 = (-5L);
            int32_t l_545 = 0xEB36802EL;
            int32_t l_550[1];
            int i, j;
            for (i = 0; i < 1; i++)
                l_550[i] = 1L;
            for (g_304 = 0; (g_304 <= 4); g_304 += 1)
            { 
                int16_t ****l_476 = &l_473;
                int32_t *l_477 = &g_121[0][0][3];
                int64_t *l_491 = &g_204;
                int i, j, k;
                (*l_477) = (((*l_476) = l_473) != &l_474);
                if (((((((safe_unary_minus_func_int64_t_s((safe_unary_minus_func_int32_t_s(g_91[g_43])))) <= (l_480 != &l_42)) > (((safe_lshift_func_uint16_t_u_s((((safe_div_func_uint8_t_u_u((g_209[g_96.f0][g_43][(g_43 + 1)] < ((*l_491) &= (((*l_42) , &g_312) == (((safe_mul_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s((safe_unary_minus_func_int32_t_s(p_32)), l_490)) ^ 0xAC0776AD7DF9B104LL), (-1L))) && p_33) , &g_312)))), (**l_480))) ^ g_43) , g_91[0]), p_33)) > 0x2DCD69C8L) <= (**l_480))) , p_32) == (*g_346)) > p_33))
                { 
                    uint64_t l_492 = 0UL;
                    int16_t ***l_505 = &l_474;
                    if ((*g_70))
                        break;
                    ++l_492;
                    (*l_477) = (safe_rshift_func_uint8_t_u_u((safe_div_func_int8_t_s_s((((safe_add_func_int32_t_s_s((((safe_mod_func_int8_t_s_s(g_7.f1, p_33)) , (safe_sub_func_uint32_t_u_u((*g_346), ((((((void*)0 != l_505) || p_33) , &l_317) != (*l_480)) > g_121[0][0][3])))) & p_33), (**g_80))) , (**l_480)) >= p_33), g_49[0])), 2));
                    return p_32;
                }
                else
                { 
                    return g_43;
                }
            }
            (*l_527) |= (((g_91[g_96.f0] = g_91[g_96.f0]) , ((((safe_mul_func_uint8_t_u_u(((*l_526) = ((safe_unary_minus_func_uint64_t_u(l_509)) ^ ((safe_mod_func_int16_t_s_s((((*l_524) &= (safe_sub_func_int64_t_s_s(l_514[1], (((*l_473) = (*l_473)) == ((g_209[0][4][4] = ((g_312 = (((void*)0 != (*g_305)) || (safe_unary_minus_func_uint8_t_u((safe_lshift_func_uint16_t_u_s(l_514[1], 6)))))) ^ 1L)) , l_522))))) ^ l_514[0]), p_33)) <= p_32))), p_33)) > (*g_70)) > l_490) > g_204)) == (*l_42));
            if (g_43)
                goto lbl_528;
            (*g_80) = (*l_480);
            for (g_302 = 0; (g_302 <= 3); g_302 += 1)
            { 
                int32_t *l_529 = &g_51;
                int32_t l_532 = 0x2BD4F19AL;
                int32_t l_549 = (-1L);
                uint8_t *l_576 = &l_460;
                for (g_420 = 0; (g_420 <= 3); g_420 += 1)
                { 
                    int32_t *l_530 = (void*)0;
                    int32_t *l_531 = &g_121[0][1][3];
                    int32_t *l_533 = (void*)0;
                    int32_t *l_534 = &g_121[0][1][3];
                    int32_t *l_535 = &g_121[0][0][3];
                    int32_t *l_537 = &g_121[0][0][3];
                    int32_t *l_538 = &l_532;
                    int32_t *l_539 = &g_121[0][0][3];
                    int32_t *l_540 = (void*)0;
                    int32_t *l_542 = &g_51;
                    int32_t *l_543 = &l_317;
                    int32_t *l_544 = &l_321[0];
                    int32_t *l_546 = &l_536;
                    int32_t *l_547[7] = {&g_51,&g_51,&g_51,&g_51,&g_51,&g_51,&g_51};
                    int i, j, k;
                    (*g_80) = l_529;
                    l_552--;
                    if (g_209[g_302][(g_302 + 3)][(g_420 + 2)])
                        continue;
                    return g_51;
                }
                if ((safe_mul_func_uint8_t_u_u((((*g_306)++) | (safe_mul_func_int8_t_s_s((!(safe_mul_func_int8_t_s_s(g_7.f1, (((safe_mod_func_int16_t_s_s((((safe_mod_func_int32_t_s_s((safe_add_func_int8_t_s_s((((((*l_473) != (*l_473)) <= (safe_sub_func_int8_t_s_s(g_302, (((*l_524) = ((safe_add_func_int64_t_s_s((safe_mod_func_int32_t_s_s((((*l_526) = (**l_480)) < ((((*l_576) = g_121[0][0][0]) < (l_577 , l_548)) , (-8L))), p_32)), 0x8618921DC29A6F87LL)) ^ p_33)) <= (*l_42))))) , 0x5B78L) > (*l_527)), 1L)), p_32)) || p_32) > 0x76L), p_32)) & p_33) >= p_33)))), 255UL))), (*l_42))))
                { 
                    int16_t **l_580 = &l_524;
                    p_32 = ((safe_mul_func_uint16_t_u_u(((*l_42) != p_32), ((p_33 , &l_523) == l_580))) || ((((safe_mul_func_uint8_t_u_u((((g_312 = ((*l_527) = (0xAEB4896CL | (**g_80)))) , p_33) == p_33), g_302)) != 0x3913EEC6727392E1LL) == p_32) && l_514[0]));
                    if (g_71)
                        goto lbl_528;
                    return (*l_529);
                }
                else
                { 
                    return l_541;
                }
            }
        }
    }
    return g_282;
}



static uint64_t  func_56(int32_t ** p_57, int32_t  p_58)
{ 
    int32_t *l_276 = &g_121[0][0][3];
    int32_t *l_281 = &g_282;
    int16_t *l_284 = &g_49[0];
    int16_t **l_283 = &l_284;
    uint64_t *l_287 = &g_146;
    uint8_t *l_301[1];
    int32_t l_303 = 0x9C7F448DL;
    uint32_t *l_307 = &g_308[2];
    struct S0 l_309 = {0xC0C4L,0xCAL};
    struct S0 **l_310 = (void*)0;
    struct S0 **l_311[6] = {&g_6,&g_6,&g_6,&g_6,&g_6,&g_6};
    int i;
    for (i = 0; i < 1; i++)
        l_301[i] = &g_302;
    (*l_281) ^= (safe_div_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u(0x9748L, ((*g_80) == l_276))) , ((0x37760ADBL >= (p_58 && (safe_lshift_func_int16_t_s_u(p_58, (safe_rshift_func_uint8_t_u_s(g_43, g_209[0][4][4])))))) , g_121[0][0][3])), g_51)) != 0x577D9377L) <= p_58), (*l_276)));
    (*l_276) = ((*l_281) &= ((*l_276) >= (0x3915L & ((l_283 == (void*)0) < (safe_add_func_uint64_t_u_u((g_121[0][0][3] , (++(*l_287))), g_3))))));
    g_6 = (((safe_sub_func_uint32_t_u_u(((((*l_284) = ((((void*)0 != l_281) & (*l_276)) & (safe_mul_func_int8_t_s_s(((0xDDDD462EL && (((((*l_307) |= ((safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_u(g_51, 7)), (safe_unary_minus_func_int64_t_s(((&l_287 == ((((l_303 |= (safe_div_func_int32_t_s_s((*l_281), 1L))) || g_304) | p_58) , g_305)) == (*l_276)))))) && (*l_276))) , l_309) , p_58) & p_58)) || p_58), g_209[0][4][4])))) != 1UL) , p_58), g_91[4])) < 0x00D62FD0L) , (void*)0);
    return (*l_281);
}



static int32_t ** func_59(int32_t ** p_60, int32_t ** p_61, uint8_t  p_62)
{ 
    const uint8_t l_102 = 0UL;
    int32_t l_182 = 0xE715EE1BL;
    int32_t l_184 = 0x95470CACL;
    struct S0 l_188 = {0xFE9BL,-6L};
    uint64_t l_195 = 0x1156827892DAB10FLL;
    int32_t **l_221 = &g_81;
    int32_t *l_222[2][3];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_222[i][j] = &g_51;
    }
    for (g_96.f1 = 19; (g_96.f1 < 12); g_96.f1--)
    { 
        int16_t l_119 = 0x9F77L;
        int64_t *l_120 = (void*)0;
        int64_t *l_122 = &g_123;
        int16_t *l_124 = &g_49[1];
        struct S0 l_186[4][1][5] = {{{{0x430FL,0x88L},{0xD147L,1L},{0xD147L,1L},{0x430FL,0x88L},{0xD147L,1L}}},{{{0UL,0xCCL},{0UL,0xCCL},{0x3BCEL,7L},{0UL,0xCCL},{0UL,0xCCL}}},{{{0xD147L,1L},{0x430FL,0x88L},{0xD147L,1L},{0xD147L,1L},{0x430FL,0x88L}}},{{{0UL,0xCCL},{1UL,-9L},{1UL,-9L},{0UL,0xCCL},{1UL,-9L}}}};
        int32_t l_190 = 0L;
        int32_t l_191 = (-1L);
        int64_t l_193 = 0xCBB5997E5F227D72LL;
        int32_t l_214 = 0L;
        int32_t l_215 = 0x69DBB52DL;
        int32_t l_216[2];
        uint16_t l_218 = 65534UL;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_216[i] = 0x212FAA1EL;
        if (((safe_mod_func_int32_t_s_s(l_102, ((safe_mul_func_int8_t_s_s((safe_mod_func_int16_t_s_s((+((((*p_61) != (void*)0) || (0xC7DC5EB77D2D86EALL > ((+(p_62 ^ (0xF8C84420L || (((*l_124) ^= (((safe_lshift_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((((*l_122) = (g_121[0][0][3] |= (safe_rshift_func_int16_t_s_s((((safe_add_func_uint16_t_u_u((((void*)0 == &g_81) && l_119), 1UL)) >= l_102) , p_62), l_119)))) , p_62), 1UL)), 0xC75790E3L)), 15)) , l_119) , p_62)) , 0x584F164EL)))) && (**g_80)))) == 0x96L)), g_43)), 0x80L)) | l_119))) > 0x0DB06F5C0CD63D7CLL))
        { 
            int32_t *l_130 = (void*)0;
            int32_t *l_131 = &g_121[0][0][3];
            int32_t l_132[3];
            int16_t ** const l_151 = (void*)0;
            int i;
            for (i = 0; i < 3; i++)
                l_132[i] = (-8L);
            if ((((safe_rshift_func_int16_t_s_s(((l_132[2] = ((*l_131) = (safe_sub_func_uint16_t_u_u(((safe_unary_minus_func_uint16_t_u(g_96.f0)) , 1UL), ((*l_124) = p_62))))) | ((g_43 = (safe_lshift_func_uint16_t_u_u(1UL, p_62))) ^ ((*g_80) == (void*)0))), 8)) != l_119) != p_62))
            { 
                for (g_51 = (-3); (g_51 == (-27)); g_51--)
                { 
                    int8_t l_141 = 0x2CL;
                    uint64_t *l_144 = (void*)0;
                    uint64_t *l_145[5] = {&g_146,&g_146,&g_146,&g_146,&g_146};
                    int i;
                    (*l_131) = (safe_mod_func_uint16_t_u_u((safe_add_func_int32_t_s_s(l_141, ((g_49[0] ^ 0xE61C728F08AB43C6LL) | (((safe_add_func_uint64_t_u_u((++g_146), ((&g_70 != p_61) != g_71))) > ((-1L) || l_119)) && g_51)))), g_3));
                }
            }
            else
            { 
                for (g_146 = (-6); (g_146 != 1); g_146 = safe_add_func_uint16_t_u_u(g_146, 1))
                { 
                    int16_t **l_153 = &l_124;
                    int16_t ***l_152 = &l_153;
                    (*l_131) |= (**g_80);
                    if (l_102)
                        break;
                    (*l_152) = l_151;
                    if ((**p_61))
                        continue;
                    if ((**p_61))
                        continue;
                }
            }
            (*p_60) = (void*)0;
            return &g_81;
        }
        else
        { 
            int32_t *l_154 = (void*)0;
            int32_t *l_155[1][4][2] = {{{&g_51,&g_51},{&g_51,&g_51},{&g_51,&g_51},{&g_51,&g_51}}};
            const struct S0 l_185 = {0x107EL,-5L};
            int i, j, k;
            g_121[0][1][0] ^= (*g_81);
            g_121[0][0][3] ^= 0x4E37E41BL;
            for (g_43 = 0; (g_43 < (-2)); --g_43)
            { 
                uint32_t l_181 = 18446744073709551615UL;
                int32_t **l_187 = &g_81;
                int32_t l_192 = 0x0C825070L;
                int32_t l_194[6] = {(-5L),(-5L),(-5L),(-5L),(-5L),(-5L)};
                int i;
                for (g_123 = 0; (g_123 <= 0); g_123 += 1)
                { 
                    struct S0 **l_164 = &g_6;
                    struct S0 *l_166 = &g_96;
                    struct S0 **l_165 = &l_166;
                    uint32_t *l_179[3];
                    int32_t l_180 = (-1L);
                    int32_t l_183[5][7][6] = {{{2L,0xC72CAAA7L,0xC72CAAA7L,2L,5L,1L},{1L,0xC72CAAA7L,5L,0L,1L,0x96EE1C10L},{(-8L),0x96EE1C10L,0x26EB45B5L,0L,1L,0L},{0x9AD55411L,0xC72CAAA7L,0xA7E1DD48L,0x9AD55411L,5L,0x7EF5B1C4L},{0xDB93F61EL,0xC72CAAA7L,1L,1L,1L,0xC72CAAA7L},{0L,0x96EE1C10L,1L,0xDCDCBB97L,1L,5L},{0x203A28B5L,0xC72CAAA7L,0x96EE1C10L,0x203A28B5L,5L,0x26EB45B5L}},{{0L,0xC72CAAA7L,0L,0xDB93F61EL,1L,0xA7E1DD48L},{0xDCDCBB97L,0x96EE1C10L,0x7EF5B1C4L,(-8L),1L,1L},{2L,0xC72CAAA7L,0xC72CAAA7L,2L,5L,1L},{1L,0xC72CAAA7L,5L,0L,1L,0x96EE1C10L},{(-8L),0x96EE1C10L,0x26EB45B5L,0L,1L,0L},{0x9AD55411L,0xC72CAAA7L,0xA7E1DD48L,0x9AD55411L,5L,0x7EF5B1C4L},{0xDB93F61EL,0xC72CAAA7L,1L,1L,1L,0xC72CAAA7L}},{{0L,0x96EE1C10L,1L,0xDCDCBB97L,1L,5L},{0x203A28B5L,0xC72CAAA7L,0x96EE1C10L,0x203A28B5L,5L,0x26EB45B5L},{0L,0xC72CAAA7L,0L,0xDB93F61EL,1L,0xA7E1DD48L},{0xDCDCBB97L,0x96EE1C10L,0x7EF5B1C4L,(-8L),1L,1L},{2L,0xC72CAAA7L,0xC72CAAA7L,2L,5L,1L},{1L,0xC72CAAA7L,5L,0L,1L,0x96EE1C10L},{(-8L),0x96EE1C10L,0x26EB45B5L,0L,1L,0L}},{{0x9AD55411L,0xC72CAAA7L,0xA7E1DD48L,0x9AD55411L,5L,0x7EF5B1C4L},{0xDB93F61EL,0xC72CAAA7L,1L,1L,1L,0xC72CAAA7L},{0L,0x96EE1C10L,1L,0xDCDCBB97L,1L,5L},{0x203A28B5L,0xC72CAAA7L,0x96EE1C10L,0x203A28B5L,5L,0x26EB45B5L},{0L,0xC72CAAA7L,0L,0xDB93F61EL,1L,0xA7E1DD48L},{0xDCDCBB97L,0x96EE1C10L,0x7EF5B1C4L,(-8L),1L,1L},{2L,0xC72CAAA7L,0xC72CAAA7L,2L,5L,1L}},{{1L,0xC72CAAA7L,5L,0L,1L,0x96EE1C10L},{0L,0xCC334F83L,0x0577C06BL,1L,0x6CDD16A1L,(-1L)},{0xC72CAAA7L,7L,2L,0xC72CAAA7L,0L,0xEE56F2A0L},{0x26EB45B5L,7L,0x6CDD16A1L,1L,0x6CDD16A1L,7L},{1L,0xCC334F83L,(-2L),5L,0x6CDD16A1L,0L},{0x96EE1C10L,7L,0xCC334F83L,0x96EE1C10L,0L,0x0577C06BL},{0x7EF5B1C4L,7L,(-1L),0x26EB45B5L,0x6CDD16A1L,2L}}};
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_179[i] = &g_91[1];
                    l_184 ^= (safe_div_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u(((safe_add_func_int32_t_s_s(((((*l_165) = ((*l_164) = &g_96)) == (void*)0) >= l_119), (safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(g_121[0][0][3], ((safe_mod_func_int8_t_s_s((safe_mod_func_int16_t_s_s((((g_96.f0 && (safe_lshift_func_int16_t_s_s((p_62 & ((l_180 = (safe_add_func_int8_t_s_s(0x35L, l_119))) > l_181)), 1))) > (-2L)) != 0xD5ECC4D8L), g_49[0])), (-1L))) < p_62))), g_96.f0)))) != l_182), p_62)) ^ l_183[1][3][3]), g_91[1]));
                    l_186[2][0][0] = l_185;
                    return l_187;
                }
                (*p_60) = (*g_80);
                for (l_181 = 0; (l_181 <= 1); l_181 += 1)
                { 
                    struct S0 l_189[5] = {{0xB76BL,0xB6L},{0xB76BL,0xB6L},{0xB76BL,0xB6L},{0xB76BL,0xB6L},{0xB76BL,0xB6L}};
                    int i;
                    g_121[0][0][3] ^= (-2L);
                    l_189[4] = l_188;
                }
                ++l_195;
            }
            (*p_61) = (*p_61);
            if (l_188.f0)
            { 
                return p_60;
            }
            else
            { 
                int32_t *l_200 = &g_121[0][0][2];
                int32_t l_213 = 0xBFE8D434L;
                int32_t l_217 = 0x476C7899L;
                for (l_191 = 0; (l_191 != 4); ++l_191)
                { 
                    int8_t *l_201 = &l_186[2][0][0].f1;
                    int8_t *l_202 = (void*)0;
                    int8_t *l_203[5];
                    int32_t l_210 = 1L;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_203[i] = (void*)0;
                    (*p_61) = l_200;
                    g_43 |= (((0xD4L ^ (p_62 , (g_204 &= ((*l_201) = p_62)))) < (safe_div_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((*l_200), (((g_209[0][4][4] || l_210) > (((safe_add_func_uint64_t_u_u(((0x310CBDEBL > p_62) & 0UL), l_193)) <= l_182) >= 4L)) , (*l_200)))), p_62))) , (**p_60));
                    --l_218;
                    return l_221;
                }
            }
        }
        if ((**p_60))
            continue;
        if ((**p_61))
            continue;
    }
    if ((**p_61))
    { 
lbl_266:
        l_222[0][0] = ((*g_80) = (*g_80));
        return &g_81;
    }
    else
    { 
        uint32_t *l_237 = &g_91[4];
        int16_t *** const **l_244 = &g_243[4];
        int32_t l_247 = 1L;
        int8_t l_248[5];
        int32_t l_252 = 0x5372B5BDL;
        int32_t l_253 = 0xE4B785A8L;
        int32_t l_254 = 7L;
        int i;
        for (i = 0; i < 5; i++)
            l_248[i] = 0x12L;
        for (l_184 = 29; (l_184 < 19); l_184--)
        { 
            int16_t l_242[7][1] = {{5L},{5L},{0xB93AL},{5L},{5L},{0xB93AL},{5L}};
            int i, j;
            for (g_96.f0 = 0; (g_96.f0 == 23); g_96.f0 = safe_add_func_uint16_t_u_u(g_96.f0, 7))
            { 
                uint64_t *l_230 = (void*)0;
                uint64_t **l_229 = &l_230;
                uint32_t *l_238[2];
                int32_t l_241[3][2][4] = {{{0x3EDE442BL,0x41CE7FD0L,0x41CE7FD0L,0x3EDE442BL},{0x41CE7FD0L,0x3EDE442BL,0x41CE7FD0L,0x41CE7FD0L}},{{0x3EDE442BL,0x3EDE442BL,(-4L),0x3EDE442BL},{0x3EDE442BL,0x41CE7FD0L,0x41CE7FD0L,0x3EDE442BL}},{{0x41CE7FD0L,0x3EDE442BL,0x41CE7FD0L,0x41CE7FD0L},{0x3EDE442BL,0x3EDE442BL,(-4L),0x3EDE442BL}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_238[i] = (void*)0;
                l_242[6][0] |= (safe_lshift_func_uint8_t_u_u((((*l_229) = &l_195) == ((safe_mod_func_uint64_t_u_u((!(safe_unary_minus_func_int64_t_s((safe_add_func_uint8_t_u_u((1L | (**g_80)), (((l_237 == l_238[1]) & (g_96.f0 && ((safe_rshift_func_uint8_t_u_u(l_241[2][0][2], 2)) >= 0x3AEA3B3628F2B3A5LL))) | l_241[0][1][2])))))), p_62)) , &l_195)), g_91[4]));
            }
        }
        (*g_80) = l_237;
        g_121[0][1][2] |= (**g_80);
        (*l_244) = g_243[1];
        for (l_184 = 1; (l_184 >= 0); l_184 -= 1)
        { 
            int32_t *l_245 = (void*)0;
            int32_t l_251 = (-1L);
            int32_t l_255[2];
            int32_t l_259 = 0x4124E36CL;
            int i;
            for (i = 0; i < 2; i++)
                l_255[i] = 0x61453E12L;
            (*g_80) = l_245;
            for (g_146 = 0; (g_146 <= 1); g_146 += 1)
            { 
                int64_t l_256 = 3L;
                int32_t l_257 = 0x504F6101L;
                int32_t l_258 = 0x1497D112L;
                int32_t l_260 = (-8L);
                int32_t l_261 = 0x90B9EC8AL;
                int32_t l_262 = 0x0EF3B876L;
                for (g_43 = 0; (g_43 <= 0); g_43 += 1)
                { 
                    int32_t l_249 = 0x8C77241CL;
                    int32_t l_250[7] = {1L,1L,1L,1L,1L,1L,1L};
                    uint32_t l_263 = 0xCCABCACFL;
                    int i, j, k;
                    g_51 &= g_121[g_43][g_43][(l_184 + 1)];
                    g_121[0][0][3] ^= (g_49[g_146] , (!g_123));
                    --l_263;
                    if (g_204)
                        goto lbl_266;
                }
                for (g_204 = 1; (g_204 >= 0); g_204 -= 1)
                { 
                    uint16_t l_267 = 0UL;
                    --l_267;
                    return p_60;
                }
            }
        }
    }
    g_121[0][1][0] = (**p_61);
    return &g_81;
}



static int32_t ** func_63(int32_t  p_64, const int32_t * p_65, struct S0 ** p_66, int8_t  p_67, int16_t * p_68)
{ 
    int32_t *l_79 = &g_51;
    int32_t **l_78 = &l_79;
    int32_t *l_82 = (void*)0;
    int32_t *l_83 = &g_51;
    int32_t *l_84 = &g_51;
    int32_t *l_85 = &g_43;
    int32_t *l_86 = (void*)0;
    int32_t *l_87 = &g_43;
    int32_t *l_88[7] = {&g_51,&g_43,&g_51,&g_51,&g_43,&g_51,&g_51};
    int8_t l_89 = 0x02L;
    int8_t l_90[1][2][6] = {{{0x94L,0xE9L,0xD0L,0xE9L,0x94L,0x94L},{0x58L,0xE9L,0xE9L,0x58L,0x1DL,0x58L}}};
    struct S0 l_94 = {8UL,0L};
    struct S0 *l_95[2][5] = {{&l_94,&l_94,&l_94,&l_94,&l_94},{&g_7,&g_7,&g_7,&g_7,&g_7}};
    int i, j, k;
    for (g_51 = 0; (g_51 <= (-25)); g_51 = safe_sub_func_uint32_t_u_u(g_51, 5))
    { 
        int32_t *l_77 = (void*)0;
        int32_t **l_76 = &l_77;
        return g_80;
    }
    g_91[4]--;
    g_96 = l_94;
    (*l_78) = (*l_78);
    (*l_84) = (*g_81);
    return &g_81;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_7.f0, "g_7.f0", print_hash_value);
    transparent_crc(g_7.f1, "g_7.f1", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_49[i], "g_49[i]", print_hash_value);

    }
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_91[i], "g_91[i]", print_hash_value);

    }
    transparent_crc(g_96.f0, "g_96.f0", print_hash_value);
    transparent_crc(g_96.f1, "g_96.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_121[i][j][k], "g_121[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_209[i][j][k], "g_209[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_282, "g_282", print_hash_value);
    transparent_crc(g_302, "g_302", print_hash_value);
    transparent_crc(g_304, "g_304", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_308[i], "g_308[i]", print_hash_value);

    }
    transparent_crc(g_312, "g_312", print_hash_value);
    transparent_crc(g_420, "g_420", print_hash_value);
    transparent_crc(g_438, "g_438", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_740[i], "g_740[i]", print_hash_value);

    }
    transparent_crc(g_807, "g_807", print_hash_value);
    transparent_crc(g_882, "g_882", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_887[i], "g_887[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_968[i], "g_968[i]", print_hash_value);

    }
    transparent_crc(g_981, "g_981", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_988[i][j][k], "g_988[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1111[i][j][k], "g_1111[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1120, "g_1120", print_hash_value);
    transparent_crc(g_1298, "g_1298", print_hash_value);
    transparent_crc(g_1314, "g_1314", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
