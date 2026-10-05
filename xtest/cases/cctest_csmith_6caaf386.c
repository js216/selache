// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6caaf386.c --- cctest case csmith_6caaf386 (csmith seed 1823142790)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbb21da54 */
/* @exp_ticks 0xdf5 */
/* @sim_err 4.76 */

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

// Options:   -s 1823142790 -o /tmp/csmith_gen_u37g_td8/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const int16_t  f0;
   uint8_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint16_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   const int32_t  f0;
   struct S1  f1;
   int32_t  f2;
   uint32_t  f3;
   int8_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S4 {
   uint32_t  f0;
   const struct S0  f1;
};
#pragma pack(pop)

union U5 {
   uint32_t  f0;
   int32_t  f1;
};

union U6 {
   const struct S4  f0;
   struct S4  f1;
};


static uint8_t g_4[1][1] = {{255UL}};
static uint32_t g_29 = 0x1A6E483BL;
static uint8_t g_52[4] = {0x42L,0x42L,0x42L,0x42L};
static int32_t g_54[3] = {0xCFB99634L,0xCFB99634L,0xCFB99634L};
static uint32_t g_86 = 4294967291UL;
static struct S0 g_89[3] = {{0x8938C4ECL,18446744073709551615UL},{0x8938C4ECL,18446744073709551615UL},{0x8938C4ECL,18446744073709551615UL}};
static union U6 g_94 = {{18446744073709551610UL,{4294967292UL,1UL}}};
static struct S2 g_133 = {0x151FL};
static int64_t g_162 = 0xFF7E3BC08C7137E7LL;
static uint8_t g_237 = 0xDDL;
static struct S3 g_286 = {-10L,{-10L,8UL},4L,18446744073709551606UL,0x3DL};
static uint16_t g_325 = 0x2FCEL;
static uint16_t g_326 = 0xEE4BL;
static int16_t g_328 = (-10L);
static uint8_t g_367 = 4UL;
static uint32_t g_408[4] = {9UL,9UL,9UL,9UL};
static int64_t g_421 = 0x602D299493731E50LL;
static int32_t g_436 = 0xDFDF90A1L;
static union U5 g_453 = {3UL};
static uint16_t g_469 = 65530UL;
static int32_t g_470 = 3L;
static uint8_t g_489[4] = {0UL,0UL,0UL,0UL};
static struct S0 g_511 = {0UL,1UL};
static uint32_t g_567 = 7UL;



static union U5  func_1(void);
static uint32_t  func_12(uint8_t  p_13, const struct S2  p_14, int32_t  p_15);
static struct S0  func_16(const uint32_t  p_17, uint64_t  p_18, uint32_t  p_19, uint32_t  p_20, struct S0  p_21);
static uint32_t  func_22(int8_t  p_23, int64_t  p_24, int8_t  p_25, uint32_t  p_26);




static union U5  func_1(void)
{ 
    int16_t l_2 = 0x8872L;
    int32_t l_3 = (-2L);
    uint64_t l_88 = 18446744073709551609UL;
    const struct S2 l_264 = {0x4773L};
    struct S2 l_490[1] = {{65529UL}};
    uint16_t l_523 = 0x3AD8L;
    int32_t l_568[3][1][2];
    int64_t l_579 = 1L;
    struct S0 l_595 = {0xEABFEDDAL,0UL};
    int64_t l_604 = 0x0CD328D9628E17E2LL;
    uint32_t l_605 = 0x64DF0589L;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_568[i][j][k] = (-3L);
        }
    }
    ++g_4[0][0];
    if ((safe_rshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u((18446744073709551610UL | (l_3 = (~func_12(g_4[0][0], (func_16((func_22(g_4[0][0], ((safe_add_func_int8_t_s_s(g_4[0][0], l_2)) != g_4[0][0]), l_2, l_3) , 1UL), g_4[0][0], l_88, g_4[0][0], g_89[2]) , l_264), g_4[0][0])))), g_4[0][0])), 1)))
    { 
        uint32_t l_451 = 2UL;
        struct S2 l_454 = {0x3F12L};
        uint16_t l_488[4][5] = {{0x1273L,0xB660L,0xB660L,0x1273L,0xB660L},{65526UL,65526UL,0UL,65526UL,65526UL},{0xB660L,0x1273L,0xB660L,0xB660L,0x1273L},{65526UL,65526UL,65526UL,65526UL,65526UL}};
        int8_t l_529 = 0xB5L;
        int32_t l_530[1];
        int i, j;
        for (i = 0; i < 1; i++)
            l_530[i] = 0x3ACC4F94L;
        if ((l_451 = g_237))
        { 
            struct S2 l_452 = {0xACCBL};
            g_133 = l_452;
            for (g_286.f3 = 0; (g_286.f3 <= 3); g_286.f3 += 1)
            { 
                return g_453;
            }
            l_454 = l_264;
        }
        else
        { 
            uint8_t l_468 = 255UL;
            for (g_133.f0 = 26; (g_133.f0 > 17); --g_133.f0)
            { 
                uint32_t l_457 = 18446744073709551615UL;
                int32_t l_467[2][1];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_467[i][j] = 5L;
                }
                l_457++;
                g_470 = (safe_add_func_int32_t_s_s((g_469 = (g_54[1] = (((!((g_286.f4 = g_237) < (g_54[1] < (g_328 = ((l_468 &= ((safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(255UL, (l_467[1][0] = (g_326 | l_264.f0)))), l_264.f0)) & l_2)) > l_88))))) ^ l_2) != l_457))), (-10L)));
                g_489[0] &= ((safe_mul_func_int16_t_s_s(0x0DFCL, ((((safe_add_func_int8_t_s_s(0xD9L, ((g_54[0] = (((((safe_mod_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s(((safe_unary_minus_func_uint64_t_u(g_286.f4)) > (safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u(g_54[1], 7)) ^ g_86), g_453.f0)), l_468))), l_467[0][0])) > l_457), 0xB370L)), l_467[1][0])) == 0xABEB6F22AA5E41AALL) < 0xDC8FE323L) > g_436) , g_286.f1.f1)) > 0x950067ECL))) & g_86) > 248UL) & l_2))) ^ l_488[1][3]);
            }
            l_490[0] = l_454;
        }
        for (g_286.f4 = 3; (g_286.f4 >= 0); g_286.f4 -= 1)
        { 
            uint32_t l_491 = 0x1E9F3B93L;
            union U6 l_506[5] = {{{0x5F60365EL,{0xACF74116L,0x09BA2750L}}},{{0x5F60365EL,{0xACF74116L,0x09BA2750L}}},{{0x5F60365EL,{0xACF74116L,0x09BA2750L}}},{{0x5F60365EL,{0xACF74116L,0x09BA2750L}}},{{0x5F60365EL,{0xACF74116L,0x09BA2750L}}}};
            int i;
            l_491++;
            if (l_451)
                break;
            for (g_470 = 0; (g_470 <= 3); g_470 += 1)
            { 
                uint32_t l_509 = 0x8B36EF01L;
                int32_t l_510[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_510[i] = 0x1F22BD50L;
                g_54[1] = 1L;
                l_510[0] |= (((safe_add_func_int32_t_s_s((l_3 = ((safe_mul_func_int16_t_s_s((((safe_rshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s(((safe_rshift_func_int16_t_s_s((((((2UL <= ((l_506[0] , 8UL) >= (safe_add_func_uint8_t_u_u((g_489[0] = (((((1UL | 0x39L) > g_489[0]) == (-7L)) , 0L) && 0x856E05A2L)), 0x5AL)))) || 0UL) || (-2L)) <= l_506[0].f1.f0) >= g_328), 4)) || 4L), l_509)), l_488[1][3])) , l_3) < g_4[0][0]), g_94.f0.f1.f0)) <= l_2)), g_286.f2)) <= l_506[0].f0.f0) & g_94.f1.f0);
            }
            for (g_162 = 3; (g_162 >= 0); g_162 -= 1)
            { 
                int8_t l_522 = 0xF6L;
                g_511 = (g_89[2] = g_94.f1.f1);
                l_523 &= (safe_rshift_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(((safe_div_func_int16_t_s_s(l_506[0].f0.f1.f1, (safe_mod_func_int16_t_s_s((g_89[2].f0 != (safe_add_func_uint8_t_u_u(0x75L, (((g_325 = 0UL) && l_454.f0) <= g_237)))), g_421)))) > l_491), 0x22L)) < l_522), 13));
            }
        }
        for (g_286.f3 = 0; (g_286.f3 <= 0); g_286.f3 += 1)
        { 
            union U5 l_537 = {0xE1B883A2L};
            union U6 l_540 = {{0x87919D20L,{0x893C05EEL,0x4D79DD5CL}}};
            struct S2 l_548 = {0x7461L};
            int i;
            l_530[0] = ((l_3 = (l_454 , (~(((g_52[(g_286.f3 + 3)] , (g_52[(g_286.f3 + 3)] | (l_529 = (safe_add_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((((((g_408[(g_286.f3 + 3)] , 0xE2L) > g_328) != g_54[1]) < 0x6AL) & l_488[2][4]), g_94.f0.f1.f1)), 0x7ECFL))))) < g_4[0][0]) || (-1L))))) , g_286.f1.f0);
            g_470 |= (!(((((safe_sub_func_int32_t_s_s(g_94.f0.f1.f1, 4294967295UL)) != g_489[0]) != (safe_sub_func_uint16_t_u_u((l_454 , l_530[0]), g_94.f1.f1.f0))) & 0x51439523C6D49A36LL) != 0x39C90955L));
            for (l_88 = 0; (l_88 <= 0); l_88 += 1)
            { 
                uint32_t l_547 = 0x54554EEEL;
                int i, j;
                l_548 = (((safe_unary_minus_func_uint16_t_u(((((l_537 , ((safe_div_func_uint8_t_u_u((l_540 , ((safe_mod_func_int32_t_s_s((safe_div_func_uint32_t_u_u((+(~(g_4[g_286.f3][l_88] , ((g_421 = (((((l_530[0] = g_54[1]) == g_94.f1.f1.f1) == 0x0AL) , g_286.f3) > g_470)) > 0x46AC5616C992451BLL)))), g_453.f1)), g_52[1])) <= l_264.f0)), g_94.f0.f1.f0)) >= g_4[g_286.f3][l_88])) > g_52[1]) | l_547) , g_286.f2))) >= 8UL) , g_133);
                g_511 = l_540.f0.f1;
                g_54[1] ^= (-1L);
            }
        }
    }
    else
    { 
        int16_t l_558 = (-1L);
        int16_t l_559[5][1][4];
        union U6 l_566 = {{18446744073709551615UL,{6UL,0UL}}};
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 4; k++)
                    l_559[i][j][k] = (-5L);
            }
        }
        l_3 |= (safe_unary_minus_func_int32_t_s((((safe_div_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((g_328 = (safe_mul_func_uint8_t_u_u(g_89[2].f0, g_367))), l_558)), (l_559[4][0][1] | 65535UL))) & l_559[4][0][1]), l_88)) || l_490[0].f0) , l_523)));
        g_470 |= (((g_52[3] != (safe_rshift_func_uint8_t_u_s((safe_sub_func_int16_t_s_s((safe_add_func_int8_t_s_s(((l_3 = ((l_566 , (g_162 != g_567)) || l_559[2][0][0])) >= 6UL), l_523)), g_408[2])), 3))) || g_89[2].f1) , g_54[1]);
        g_470 = (l_568[0][0][1] & (!(safe_lshift_func_int16_t_s_s(((g_286.f1 , ((safe_add_func_uint16_t_u_u((((5UL | (((g_162 | g_453.f0) != g_286.f2) > 0x2D93L)) , g_408[1]) ^ 0x0913L), g_511.f1)) ^ g_4[0][0])) || l_566.f0.f1.f0), l_566.f0.f0))));
    }
    if ((safe_mod_func_uint64_t_u_u(g_52[1], g_489[0])))
    { 
        struct S2 l_578 = {65535UL};
        l_578 = g_133;
        l_579 |= g_286.f2;
    }
    else
    { 
        uint64_t l_584 = 0x9BB694883F7417FCLL;
        for (g_567 = 0; (g_567 > 11); ++g_567)
        { 
            uint32_t l_592 = 0xDEB9FCCEL;
            if (((safe_add_func_int8_t_s_s(g_567, (l_584 |= g_286.f1.f1))) && (safe_mod_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u((((+g_86) || ((safe_sub_func_uint64_t_u_u(g_94.f0.f1.f0, l_579)) , g_286.f2)) ^ 0x8FB2C9AD8759CF60LL), l_592)) & g_469) ^ g_489[3]), 0x7660L))))
            { 
                uint64_t l_593 = 1UL;
                l_593 = g_286.f2;
                return g_453;
            }
            else
            { 
                struct S0 l_594 = {0x14A26411L,8UL};
                l_595 = l_594;
            }
        }
        g_470 &= (l_605 = ((1UL | (g_367 &= (safe_sub_func_int64_t_s_s(((((safe_lshift_func_int16_t_s_s((g_94.f1.f1 , (safe_rshift_func_int16_t_s_u(((l_584 >= (safe_mul_func_int16_t_s_s(0xF2CDL, g_469))) != l_584), g_54[1]))), 1)) <= 0UL) == l_584) ^ 0xFCE7097751CF3965LL), l_604)))) , l_584));
    }
    return g_453;
}



static uint32_t  func_12(uint8_t  p_13, const struct S2  p_14, int32_t  p_15)
{ 
    struct S0 l_265[2][5][3] = {{{{4294967295UL,1UL},{0UL,0x3F19709BL},{0x6DF9734EL,0x32B65486L}},{{0x6DF9734EL,0x32B65486L},{4294967295UL,1UL},{4294967291UL,0xCBA6210CL}},{{0x6DF9734EL,0x32B65486L},{0xAAA0B847L,9UL},{2UL,0x22B0298EL}},{{0x6DF9734EL,0x32B65486L},{0UL,0x3F19709BL},{0x6DF9734EL,0x32B65486L}},{{0x6DF9734EL,0x32B65486L},{4294967295UL,1UL},{4294967291UL,0xCBA6210CL}}},{{{0x6DF9734EL,0x32B65486L},{0xAAA0B847L,9UL},{2UL,0x22B0298EL}},{{0x6DF9734EL,0x32B65486L},{0UL,0x3F19709BL},{0x6DF9734EL,0x32B65486L}},{{0x6DF9734EL,0x32B65486L},{4294967295UL,1UL},{4294967291UL,0xCBA6210CL}},{{0x6DF9734EL,0x32B65486L},{0xAAA0B847L,9UL},{2UL,0x22B0298EL}},{{0x6DF9734EL,0x32B65486L},{0UL,0x3F19709BL},{0x6DF9734EL,0x32B65486L}}}};
    int32_t l_282 = 0x4C4DBC68L;
    uint64_t l_285[2];
    union U5 l_359 = {5UL};
    int32_t l_373[2][3];
    struct S3 l_378 = {0x5671B14CL,{1L,0xDAL},0L,0x6C46E65EL,0xF2L};
    uint32_t l_399 = 18446744073709551610UL;
    uint32_t l_403 = 0UL;
    int32_t l_422 = 0xCAE45B15L;
    uint64_t l_433 = 1UL;
    int32_t l_447 = (-4L);
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_285[i] = 0x53E8E71EE0A1EFB2LL;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_373[i][j] = (-10L);
    }
    if (p_13)
    { 
        int32_t l_281[4][5][2] = {{{0x82AA6F4FL,3L},{0xDE2C0B91L,0x31C92298L},{0xD5453080L,0xDE2C0B91L},{(-9L),0x5C071142L},{(-9L),0xDE2C0B91L}},{{0xD5453080L,0x31C92298L},{0xDE2C0B91L,3L},{0x82AA6F4FL,(-5L)},{(-1L),0xDC185641L},{0xDC185641L,1L}},{{0x50421CDDL,(-1L)},{0x5C071142L,0x2E864B6CL},{(-5L),0x2E864B6CL},{0x5C071142L,(-1L)},{0x50421CDDL,1L}},{{0xDC185641L,0xDC185641L},{(-1L),(-5L)},{0x82AA6F4FL,3L},{0xDE2C0B91L,0x31C92298L},{0xD5453080L,0xDE2C0B91L}}};
        struct S1 l_301 = {0x7101L,9UL};
        int32_t l_342 = 0L;
        int i, j, k;
        if ((l_265[1][4][1] , (l_282 = (safe_lshift_func_int8_t_s_u((safe_unary_minus_func_int8_t_s((safe_div_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(((4294967291UL ^ (safe_sub_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(g_89[2].f0, p_14.f0)), 7)) != l_281[3][0][1]), 8L))) > 7UL), p_13)), g_89[2].f1)), l_265[1][4][1].f0)))), 4)))))
        { 
            struct S4 l_296 = {18446744073709551614UL,{0x35B371F4L,18446744073709551615UL}};
            int32_t l_297 = 0x6914E368L;
            l_282 &= (safe_lshift_func_int16_t_s_u(l_285[0], ((((l_297 = (g_286 , ((safe_mod_func_int32_t_s_s(p_13, (safe_add_func_int32_t_s_s((((~(safe_add_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(g_162, 7)), g_94.f1.f1.f1))) , l_296) , p_15), l_281[3][0][1])))) <= g_89[2].f1))) , (-6L)) & p_15) , 0xC191L)));
        }
        else
        { 
            for (g_237 = 0; (g_237 < 22); g_237 = safe_add_func_uint32_t_u_u(g_237, 1))
            { 
                uint8_t l_302 = 0x70L;
                l_282 = ((!((p_14 , g_54[1]) > (l_301 , g_94.f0.f1.f1))) , l_301.f0);
                l_302 ^= g_94.f0.f1.f0;
                return p_14.f0;
            }
            g_54[0] = (l_282 = ((0xD2416B46L & 0x12F1D451L) ^ ((-1L) <= p_15)));
            g_54[1] = (safe_lshift_func_uint16_t_u_s(p_13, 14));
        }
        for (g_286.f4 = (-24); (g_286.f4 != 25); g_286.f4++)
        { 
            int8_t l_324 = 1L;
            int64_t l_327 = (-2L);
            int32_t l_340 = (-1L);
            int32_t l_341 = 0xAFEBF34AL;
            g_54[2] = ((((g_328 = ((safe_lshift_func_uint8_t_u_s((((!(safe_sub_func_int64_t_s_s(((((g_286.f4 && ((safe_add_func_int16_t_s_s((safe_add_func_int16_t_s_s(((p_15 ^ p_14.f0) == (p_13 = ((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((g_326 = (g_325 &= (safe_mul_func_int8_t_s_s(p_15, l_324)))), l_327)) > g_133.f0), l_285[0])), p_13)) < l_285[1]))), g_237)), 65535UL)) <= 18446744073709551615UL)) != g_89[2].f0) & 0x5CL) & p_15), 0x616202BD4F3053B9LL))) || 1UL) > (-1L)), 6)) , g_94.f1.f0)) , p_15) != l_265[1][4][1].f1) && p_15);
            for (g_237 = 25; (g_237 != 20); g_237 = safe_sub_func_int16_t_s_s(g_237, 5))
            { 
                uint16_t l_338 = 0UL;
                l_342 = (safe_add_func_uint16_t_u_u((g_325 = (p_14 , ((+(((safe_mul_func_uint8_t_u_u(((safe_add_func_int8_t_s_s((l_338 == ((l_341 |= ((l_340 |= ((!(-2L)) , (((p_14.f0 || l_265[1][4][1].f1) >= l_324) & 0L))) ^ 0x67D4L)) <= g_86)), 0x01L)) <= 0x9A3B20B721F57568LL), l_327)) == p_15) != g_286.f1.f0)) || p_13))), g_4[0][0]));
                l_265[1][4][1] = g_94.f0.f1;
                g_54[1] |= ((safe_mod_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(p_15, (g_52[1] = ((safe_rshift_func_uint16_t_u_u(0x4718L, (+((1L || (!l_285[1])) ^ p_14.f0)))) >= 0xB7L)))), p_15)) , g_4[0][0]);
            }
            for (g_325 = 0; (g_325 <= 2); g_325 += 1)
            { 
                int32_t l_356 = 0x4A777E33L;
                int i;
                l_356 |= (~(l_342 = (safe_rshift_func_uint8_t_u_u((g_54[g_325] | 0x70L), 5))));
            }
        }
    }
    else
    { 
        return p_15;
    }
    if ((safe_mul_func_uint16_t_u_u((l_359 , (safe_add_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(l_265[1][4][1].f0, 4)) & (g_286.f3 == (safe_add_func_uint8_t_u_u(g_94.f0.f1.f0, g_94.f1.f0)))), l_359.f1))), p_13)))
    { 
        int8_t l_366 = (-7L);
        int32_t l_400 = 0L;
        int32_t l_402 = 0xEC5CF390L;
        int32_t l_423 = 0x1E1F0A15L;
        if (g_133.f0)
        { 
            int64_t l_372 = 0xA03F271D079F7F76LL;
            int32_t l_385 = (-1L);
            int16_t l_388 = 0x85BEL;
            struct S3 l_397 = {-5L,{-1L,0UL},0xE4C69024L,18446744073709551608UL,0xD5L};
            ++g_367;
            for (g_328 = 0; (g_328 != (-21)); g_328 = safe_sub_func_int16_t_s_s(g_328, 7))
            { 
                uint64_t l_374 = 0x18C668514E5AA3E1LL;
                --l_374;
            }
            if ((~(l_378 , (safe_add_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s(g_328, ((0x1481L > ((((l_359 , 4294967295UL) == l_372) , l_378.f1) , 0x43EFL)) && p_13))) , p_14.f0), g_94.f0.f1.f0)))))
            { 
                uint32_t l_398 = 0xE22A3397L;
                l_388 |= (safe_add_func_uint16_t_u_u((++g_325), 4UL));
                l_399 ^= (((safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((safe_div_func_int16_t_s_s((l_378.f2 <= (l_397 , (-5L))), 0x94C3L)), 7)), l_366)), 1)) && l_285[0]) != l_398);
                return p_15;
            }
            else
            { 
                int32_t l_401 = (-6L);
                ++l_403;
            }
        }
        else
        { 
            int32_t l_406 = 0x0A06C9DDL;
            int32_t l_407 = 0x47C15EC7L;
            ++g_408[2];
        }
        l_423 ^= (l_400 ^= (safe_div_func_uint8_t_u_u((g_408[2] == (l_366 , (l_422 = (((l_282 &= ((l_373[1][1] &= (0xA2F4L < (safe_sub_func_int8_t_s_s((safe_mod_func_int8_t_s_s(((safe_add_func_int16_t_s_s(((((l_402 = ((safe_add_func_uint16_t_u_u(l_366, g_52[1])) , l_265[1][4][1].f0)) && g_421) != g_52[2]) && p_15), 2UL)) ^ p_13), p_14.f0)), 5L)))) > g_94.f0.f0)) || 0x22B6FF62L) , g_326)))), g_286.f2)));
    }
    else
    { 
        uint8_t l_432 = 0UL;
        int32_t l_434 = 0x02532BCFL;
        int32_t l_435 = 0x48C08D3CL;
        int32_t l_437 = 0x1C88EC6BL;
        int32_t l_438 = (-1L);
        int32_t l_439 = 0xB29225A2L;
        int32_t l_440 = 5L;
        int32_t l_441 = 1L;
        int32_t l_442 = 0xF71AB1ABL;
        int32_t l_443 = 0x634641B9L;
        int32_t l_444 = 0x759508DAL;
        int32_t l_445[5];
        int32_t l_446 = (-3L);
        uint32_t l_448 = 18446744073709551610UL;
        int i;
        for (i = 0; i < 5; i++)
            l_445[i] = 0x02BB132CL;
        l_282 |= (safe_mul_func_int16_t_s_s((l_359 , (l_422 = 0xB1DEL)), (l_434 = ((l_373[0][1] = (-5L)) >= (((safe_rshift_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u((g_325 ^= l_265[1][4][1].f0), 9UL)), l_432)) == l_359.f0) != l_432), l_433)) && 0x3B1655B8L) && p_15)))));
        l_448++;
    }
    return g_4[0][0];
}



static struct S0  func_16(const uint32_t  p_17, uint64_t  p_18, uint32_t  p_19, uint32_t  p_20, struct S0  p_21)
{ 
    int8_t l_90 = 0xE7L;
    int32_t l_91 = (-5L);
    struct S2 l_134 = {0x4003L};
    int32_t l_149[4] = {0x1DC04404L,0x1DC04404L,0x1DC04404L,0x1DC04404L};
    int i;
    if ((l_91 = l_90))
    { 
        struct S2 l_105 = {0xA5F0L};
        for (p_18 = 0; (p_18 == 26); ++p_18)
        { 
            int16_t l_110 = 0x2146L;
            uint64_t l_111 = 0x748E3606EC161236LL;
            struct S2 l_128 = {2UL};
            int32_t l_129 = 0x312FBD8DL;
            g_54[1] |= l_91;
            if (g_4[0][0])
                break;
            if ((((g_94 , ((safe_rshift_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u((safe_add_func_int32_t_s_s(1L, (((((safe_mod_func_uint64_t_u_u((l_105 , (safe_sub_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(l_110, l_110)) || l_110), p_17))), p_18)) && g_89[2].f0) , p_18) , g_94.f1.f1.f0) > p_20))), l_111)), l_91)), l_91)) & g_94.f0.f1.f0)) ^ l_111) ^ l_91))
            { 
                uint32_t l_130 = 0UL;
                g_54[1] = (safe_rshift_func_int16_t_s_s((((safe_mul_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u(((l_105.f0 == (g_52[1] = g_29)) < ((safe_mod_func_int8_t_s_s((((safe_sub_func_uint64_t_u_u((p_20 == (safe_div_func_int32_t_s_s((l_91 = (l_128 , p_18)), p_21.f0))), 1L)) == 0UL) && (-9L)), g_94.f1.f0)) & g_94.f1.f0)), 4)), p_21.f1)) || g_52[1]), p_18)) || l_90) || p_18), 5));
                l_130++;
            }
            else
            { 
                l_134 = g_133;
            }
        }
    }
    else
    { 
        uint32_t l_137 = 0x82EBD285L;
        int32_t l_154 = 0x26B9DD53L;
        int32_t l_155 = 1L;
        int32_t l_156 = 0xC61BAF8CL;
        int32_t l_157[3][1][5] = {{{3L,3L,0x12D87D77L,0x2A38A8CDL,0x12D87D77L}},{{3L,3L,0x12D87D77L,0x2A38A8CDL,0x12D87D77L}},{{3L,3L,0x12D87D77L,0x2A38A8CDL,0x12D87D77L}}};
        int32_t l_161[1][5][1];
        uint32_t l_163[4][4][5] = {{{0xF61D406CL,0x7CCE436CL,0UL,0UL,0x6163BBE5L},{4294967289UL,0xCAD9DD26L,4294967295UL,0x6163BBE5L,0xD89A0F2DL},{0xF61D406CL,4294967289UL,0xD89A0F2DL,4294967289UL,0xF61D406CL},{0x248B132FL,0x06C70737L,0xD89A0F2DL,4294967295UL,1UL}},{{0UL,4294967295UL,4294967295UL,1UL,0xAC302985L},{0xAC302985L,0xF61D406CL,0UL,0x06C70737L,1UL},{0xD89A0F2DL,1UL,1UL,0xD89A0F2DL,0xF61D406CL},{1UL,1UL,0x44E65D69L,0x7CCE436CL,0xD89A0F2DL}},{{0x06C70737L,0xF61D406CL,1UL,0x2AB5F7C5L,0x6163BBE5L},{0x44E65D69L,4294967295UL,0xCAD9DD26L,0x7CCE436CL,0x7CCE436CL},{4294967295UL,0x06C70737L,4294967295UL,0xD89A0F2DL,0xD93880BEL},{4294967295UL,4294967289UL,0x2AB5F7C5L,0x06C70737L,4294967295UL}},{{0x44E65D69L,0xCAD9DD26L,0xF61D406CL,1UL,0x248B132FL},{0x06C70737L,0x7CCE436CL,0x2AB5F7C5L,4294967295UL,0x2AB5F7C5L},{1UL,1UL,4294967295UL,4294967289UL,0x2AB5F7C5L},{0xD89A0F2DL,0xD93880BEL,0xCAD9DD26L,0x6163BBE5L,0x248B132FL}}};
        int16_t l_187[3][3][5] = {{{0x8B4BL,0xDC3CL,1L,0xC8BFL,1L},{1L,1L,1L,0xC8BFL,(-1L)},{0xDC3CL,0x8B4BL,0x8B4BL,0xDC3CL,1L}},{{0xDC3CL,0xC8BFL,0xBB85L,0xBB85L,0xC8BFL},{1L,0x8B4BL,0xBB85L,1L,1L},{0xC8BFL,(-1L),0xC8BFL,1L,1L}},{{0xBB85L,0x8B4BL,1L,0x8B4BL,0xBB85L},{0xC8BFL,0x8B4BL,(-1L),0xBB85L,(-1L)},{(-1L),(-1L),1L,0xBB85L,0xDC3CL}}};
        uint32_t l_225 = 4294967295UL;
        struct S0 l_232 = {0x78A188AFL,18446744073709551615UL};
        struct S0 l_240 = {4294967288UL,0x29F0F0CFL};
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 1; k++)
                    l_161[i][j][k] = (-1L);
            }
        }
lbl_241:
        if ((l_137 = ((g_94.f0.f1.f1 ^ 6L) && (safe_add_func_uint8_t_u_u(g_86, l_90)))))
        { 
            uint16_t l_144 = 0x319CL;
            uint64_t l_147 = 1UL;
            int32_t l_150 = 1L;
            int32_t l_151 = 0xDA10ACF0L;
            int32_t l_152 = (-5L);
            int32_t l_153 = 0x9A9DDE94L;
            int32_t l_158 = (-1L);
            int32_t l_159 = 0x46CDBDE6L;
            int32_t l_160[2][1][3] = {{{0xACB9E114L,0xACB9E114L,0L}},{{0xACB9E114L,0xACB9E114L,0L}}};
            int i, j, k;
            if (p_20)
            { 
                g_54[0] = ((safe_mul_func_int16_t_s_s(g_94.f1.f0, (safe_mul_func_uint8_t_u_u(g_54[1], (((safe_rshift_func_uint16_t_u_s((l_144 < (safe_sub_func_int16_t_s_s((((((p_17 < l_147) > g_133.f0) != g_89[2].f0) != p_17) && p_21.f1), 0xE641L))), 0)) , l_144) >= l_137))))) != g_94.f1.f1.f0);
            }
            else
            { 
                struct S0 l_148 = {1UL,18446744073709551608UL};
                return l_148;
            }
            l_163[2][0][3]++;
        }
        else
        { 
            uint8_t l_186 = 255UL;
            int32_t l_188 = 0x2118B514L;
            int32_t l_224 = 0xCB1EAEA3L;
            g_54[1] = (safe_div_func_int32_t_s_s((+(g_133.f0++)), (l_155 |= ((safe_mod_func_uint32_t_u_u(4294967295UL, (~(!(+(safe_rshift_func_int16_t_s_u((l_157[1][0][4] = p_21.f0), (safe_mod_func_int8_t_s_s((l_188 = ((safe_add_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u(l_186, 5)), (l_161[0][0][0] &= l_187[2][1][2]))), l_149[0])) && l_149[3])), 0x17L))))))))) | l_163[3][2][3]))));
lbl_223:
            for (l_155 = 0; (l_155 <= (-14)); l_155 = safe_sub_func_int32_t_s_s(l_155, 9))
            { 
                uint32_t l_218 = 0xA4BAB425L;
                g_54[1] = (safe_lshift_func_uint16_t_u_s(((((0x48624F74L == (safe_div_func_uint8_t_u_u(l_186, (safe_mod_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(((safe_sub_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s(g_54[1], ((5L && g_86) | 0UL))), l_188)) && 0x99D6885CL), g_86)), l_156))))) & 0x8AF11E84L) & 0UL) | g_54[0]), l_149[3]));
                l_188 = (safe_add_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u(l_149[0], (((l_218 = (safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(p_21.f1, g_133.f0)), (~(safe_mod_func_int32_t_s_s(((safe_mod_func_int8_t_s_s((((l_186 <= p_20) && 0x65D3118DE828DF10LL) != g_54[1]), p_21.f0)) , l_186), g_94.f0.f1.f1)))))) | 0L) && p_21.f1))) >= g_89[2].f0), g_133.f0));
                if (l_156)
                    goto lbl_223;
                l_161[0][3][0] = (0x3EE4706FC589675BLL < (p_17 | (safe_mul_func_int8_t_s_s(((safe_div_func_uint64_t_u_u(p_20, g_133.f0)) , 0xF1L), 0xACL))));
                if (p_17)
                    goto lbl_223;
            }
            ++l_225;
        }
        for (l_154 = 0; (l_154 <= 3); l_154 += 1)
        { 
            int64_t l_262 = (-1L);
            int i;
            if (((l_156 = (safe_lshift_func_uint16_t_u_s(((safe_add_func_int64_t_s_s((l_232 , (((l_91 = (safe_mod_func_int32_t_s_s((g_52[l_154] < ((g_237--) != 0xE27C4DB56AC2CDBALL)), g_94.f0.f1.f1))) == g_4[0][0]) == g_52[1])), p_17)) >= l_149[0]), 9))) >= p_18))
            { 
                l_240 = p_21;
            }
            else
            { 
                struct S3 l_246 = {0x9D39CA9CL,{0xB1E1L,0xFCL},1L,0x1C0FDE11L,-3L};
                int32_t l_263 = 1L;
                if (g_29)
                    goto lbl_241;
                p_21 = p_21;
                l_263 = ((p_19 <= ((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(0x89C5L, ((l_246 , (safe_mod_func_int32_t_s_s((safe_add_func_int64_t_s_s(((safe_mod_func_uint8_t_u_u(((~((safe_add_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(((((safe_sub_func_uint64_t_u_u((0xB332L && g_52[l_154]), g_52[l_154])) == p_20) > g_94.f1.f1.f0) != l_163[2][0][3]), g_133.f0)) & l_225), 0)), 18446744073709551615UL)) && p_19)) > p_20), p_21.f1)) , l_262), p_17)), 4294967290UL))) < 0x91C9919DL))), 0x66L)) != p_21.f0)) >= p_21.f1);
            }
            g_54[1] = g_89[2].f0;
        }
    }
    return g_94.f1.f1;
}



static uint32_t  func_22(int8_t  p_23, int64_t  p_24, int8_t  p_25, uint32_t  p_26)
{ 
    int32_t l_51 = (-10L);
    uint32_t l_53[4][4][5];
    int32_t l_64 = 1L;
    int32_t l_65 = (-1L);
    int32_t l_66 = 0L;
    int32_t l_67 = 0x22C3E505L;
    int32_t l_68 = 7L;
    int32_t l_69 = 0x9FA00A4EL;
    int32_t l_70 = 0x72239D13L;
    int32_t l_71 = 6L;
    int32_t l_72 = (-5L);
    int32_t l_73 = 0xE4C0C5DCL;
    uint32_t l_74 = 0xEE4D5011L;
    struct S0 l_77 = {0x5292FD4AL,18446744073709551609UL};
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
                l_53[i][j][k] = 0xE97EE8C4L;
        }
    }
    ++g_29;
    if (((g_54[1] &= ((safe_sub_func_uint64_t_u_u((+(safe_lshift_func_uint16_t_u_s((l_53[3][1][0] = ((((((safe_rshift_func_uint8_t_u_u((((((g_52[1] = ((safe_lshift_func_uint16_t_u_s(((safe_sub_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(g_4[0][0], (((((-10L) >= 0xE511904EL) ^ (safe_rshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u(l_51, p_25)), g_4[0][0])), g_4[0][0]))) == l_51) <= (-1L)))), (-1L))) || 2UL), l_51)) || p_26)) | p_24) | 1L) > p_25) || p_23), 4)) || g_52[1]) > 0xC155L) < p_23) | g_29) & l_51)), p_23))), 0UL)) , g_4[0][0])) != g_4[0][0]))
    { 
        uint32_t l_61 = 18446744073709551610UL;
        int32_t l_62 = 0L;
        int32_t l_63[1];
        int i;
        for (i = 0; i < 1; i++)
            l_63[i] = 0x71BF3935L;
        g_54[1] = ((safe_sub_func_int16_t_s_s((p_24 | ((!(safe_sub_func_uint32_t_u_u(((safe_unary_minus_func_int16_t_s((g_54[1] , p_25))) != g_54[1]), 6L))) <= g_4[0][0])), g_54[1])) || l_61);
        ++l_74;
        l_77 = l_77;
    }
    else
    { 
        uint16_t l_87 = 65535UL;
        l_87 = ((g_86 ^= (safe_rshift_func_int8_t_s_u(((l_53[3][1][0] ^ (~(safe_div_func_int8_t_s_s((g_54[1] ^ ((!(safe_sub_func_uint64_t_u_u(p_23, (p_25 != g_54[2])))) < 18446744073709551615UL)), 0x91L)))) , p_23), l_53[3][1][0]))) && 0L);
    }
    return p_26;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_4[i][j], "g_4[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_29, "g_29", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_52[i], "g_52[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_54[i], "g_54[i]", print_hash_value);

    }
    transparent_crc(g_86, "g_86", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_89[i].f0, "g_89[i].f0", print_hash_value);
        transparent_crc(g_89[i].f1, "g_89[i].f1", print_hash_value);

    }
    transparent_crc(g_94.f0.f0, "g_94.f0.f0", print_hash_value);
    transparent_crc(g_94.f0.f1.f0, "g_94.f0.f1.f0", print_hash_value);
    transparent_crc(g_94.f0.f1.f1, "g_94.f0.f1.f1", print_hash_value);
    transparent_crc(g_94.f1.f0, "g_94.f1.f0", print_hash_value);
    transparent_crc(g_94.f1.f1.f0, "g_94.f1.f1.f0", print_hash_value);
    transparent_crc(g_94.f1.f1.f1, "g_94.f1.f1.f1", print_hash_value);
    transparent_crc(g_133.f0, "g_133.f0", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_237, "g_237", print_hash_value);
    transparent_crc(g_286.f0, "g_286.f0", print_hash_value);
    transparent_crc(g_286.f1.f0, "g_286.f1.f0", print_hash_value);
    transparent_crc(g_286.f1.f1, "g_286.f1.f1", print_hash_value);
    transparent_crc(g_286.f2, "g_286.f2", print_hash_value);
    transparent_crc(g_286.f3, "g_286.f3", print_hash_value);
    transparent_crc(g_286.f4, "g_286.f4", print_hash_value);
    transparent_crc(g_325, "g_325", print_hash_value);
    transparent_crc(g_326, "g_326", print_hash_value);
    transparent_crc(g_328, "g_328", print_hash_value);
    transparent_crc(g_367, "g_367", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_408[i], "g_408[i]", print_hash_value);

    }
    transparent_crc(g_421, "g_421", print_hash_value);
    transparent_crc(g_436, "g_436", print_hash_value);
    transparent_crc(g_453.f0, "g_453.f0", print_hash_value);
    transparent_crc(g_453.f1, "g_453.f1", print_hash_value);
    transparent_crc(g_469, "g_469", print_hash_value);
    transparent_crc(g_470, "g_470", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_489[i], "g_489[i]", print_hash_value);

    }
    transparent_crc(g_511.f0, "g_511.f0", print_hash_value);
    transparent_crc(g_511.f1, "g_511.f1", print_hash_value);
    transparent_crc(g_567, "g_567", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
