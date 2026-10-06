// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cb48ce47.c --- cctest case csmith_cb48ce47 (csmith seed 3410546247)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x11f651b */
/* @exp_ticks 0x135b */
/* @sim_err 8.22 */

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

// Options:   -s 3410546247 -o /tmp/csmith_gen_shwa1gfo/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int32_t  f0;
   uint64_t  f1;
   const uint32_t  f2;
   int16_t  f3;
   uint64_t  f4;
};
#pragma pack(pop)

union U1 {
   uint8_t  f0;
   uint8_t  f1;
};

union U2 {
   int8_t  f0;
   uint64_t  f1;
   uint8_t  f2;
};


static int32_t g_2 = (-9L);
static uint8_t g_5 = 252UL;
static int8_t g_6 = 1L;
static uint16_t g_7 = 65532UL;
static uint16_t g_20 = 0xBF24L;
static union U1 g_21 = {0x1AL};
static struct S0 g_65 = {0x26E61A64L,0xCCAEA4CC78B93984LL,0xF054F525L,-1L,0xA37A4C6684E8D7FFLL};
static int8_t g_67 = 0x36L;
static int16_t g_68 = 1L;
static int32_t g_111[5] = {0xCFEDF412L,0xCFEDF412L,0xCFEDF412L,0xCFEDF412L,0xCFEDF412L};
static uint64_t g_113[5][4][5] = {{{18446744073709551615UL,0UL,0x1AE0F1B3FF46EBA2LL,0x4E5585DA9DFCA0CFLL,18446744073709551615UL},{5UL,0UL,18446744073709551613UL,0UL,18446744073709551613UL},{1UL,0x1AE0F1B3FF46EBA2LL,18446744073709551615UL,0UL,18446744073709551615UL},{0UL,0UL,18446744073709551615UL,18446744073709551613UL,18446744073709551613UL}},{{18446744073709551615UL,18446744073709551615UL,0x96282F370AA81E9DLL,0UL,0x51EC2773854AF0FFLL},{18446744073709551611UL,4UL,18446744073709551613UL,0xF67A6C79135E92A0LL,0x376357ED5DE960ECLL},{6UL,18446744073709551615UL,18446744073709551615UL,6UL,0xA5590F5299BB1187LL},{0UL,0UL,18446744073709551612UL,18446744073709551613UL,0x3425B4645870CA50LL}},{{0x96282F370AA81E9DLL,0xA5590F5299BB1187LL,0UL,0UL,0x9D1E7CDF614048F2LL},{0x376357ED5DE960ECLL,18446744073709551612UL,0xB32788347750682CLL,0xB32788347750682CLL,18446744073709551612UL},{0xB2AD6262BB9ADCDDLL,6UL,0xAF4A4090D02F7E15LL,0x51EC2773854AF0FFLL,18446744073709551615UL},{0xDC673911152AC100LL,0UL,18446744073709551611UL,4UL,18446744073709551613UL}},{{6UL,0x5CFFAB6C5F39321CLL,18446744073709551615UL,0x96282F370AA81E9DLL,0x96282F370AA81E9DLL},{0xDC673911152AC100LL,0xF67A6C79135E92A0LL,0xDC673911152AC100LL,0UL,18446744073709551615UL},{0xB2AD6262BB9ADCDDLL,0xAF4A4090D02F7E15LL,0UL,6UL,18446744073709551615UL},{0x376357ED5DE960ECLL,4UL,18446744073709551613UL,18446744073709551611UL,18446744073709551613UL}},{{0x1AE0F1B3FF46EBA2LL,18446744073709551615UL,0UL,18446744073709551615UL,0x1AE0F1B3FF46EBA2LL},{18446744073709551612UL,5UL,0xDC673911152AC100LL,0UL,18446744073709551611UL},{0x51EC2773854AF0FFLL,18446744073709551615UL,18446744073709551615UL,1UL,0UL},{0xF8D1F2F80B5AD646LL,0xDC673911152AC100LL,18446744073709551611UL,5UL,18446744073709551611UL}}};



static const int32_t  func_1(void);
static uint64_t  func_11(int8_t  p_12, uint8_t  p_13, int64_t  p_14, uint64_t  p_15, uint32_t  p_16);
static uint64_t  func_17(uint32_t  p_18);
static int32_t  func_22(int64_t  p_23, uint32_t  p_24, union U2  p_25, uint8_t  p_26);




static const int32_t  func_1(void)
{ 
    int8_t l_19 = 0xCCL;
    uint8_t l_96 = 0xCFL;
    int32_t l_112 = 0xC8908232L;
    int32_t l_117 = 0x824128E3L;
    for (g_2 = (-14); (g_2 > (-27)); --g_2)
    { 
        g_5 = g_2;
        g_7--;
    }
    if ((~func_11(((g_20 |= func_17(l_19)) , (0x21L ^ (g_21 , (-1L)))), g_21.f1, g_5, l_19, g_7)))
    { 
        uint32_t l_90 = 0xB21CEB8AL;
        int32_t l_93 = 0xA4FAC923L;
        l_93 &= (safe_sub_func_uint64_t_u_u((safe_add_func_int32_t_s_s((((g_21.f0--) | g_2) , ((safe_mod_func_int64_t_s_s((safe_sub_func_int16_t_s_s(((safe_add_func_uint64_t_u_u(l_90, 0x8F0B38F1CEF17F0ELL)) , (((safe_sub_func_int32_t_s_s((l_90 && (-5L)), l_19)) <= 0x0C93A8B8E4845943LL) <= 0x20L)), 0UL)), l_90)) >= g_7)), g_65.f3)), g_5));
    }
    else
    { 
        int16_t l_99 = 0x3DE2L;
        uint32_t l_102[3][4] = {{0x4E54854CL,0x4E54854CL,0x4E54854CL,0x4E54854CL},{0x4E54854CL,0x4E54854CL,0x4E54854CL,0x4E54854CL},{0x4E54854CL,0x4E54854CL,0x4E54854CL,0x4E54854CL}};
        int32_t l_116 = (-1L);
        int32_t l_118 = 0L;
        int32_t l_119 = 2L;
        uint64_t l_120[3][5] = {{18446744073709551615UL,18446744073709551611UL,0x35C06EB02B935C2CLL,0x35C06EB02B935C2CLL,18446744073709551611UL},{0x33414B7E93FE2A04LL,0x63DF0479FFEDCC94LL,0x35C06EB02B935C2CLL,0xC3613B7DAF6EE457LL,0xC3613B7DAF6EE457LL},{0x63DF0479FFEDCC94LL,0x33414B7E93FE2A04LL,0x63DF0479FFEDCC94LL,0x35C06EB02B935C2CLL,0xC3613B7DAF6EE457LL}};
        int i, j;
        if ((((((safe_sub_func_uint16_t_u_u((((l_96 , ((safe_mod_func_int8_t_s_s(l_99, g_21.f0)) <= (safe_div_func_uint64_t_u_u(l_19, 0x11835E00E1E3E4B8LL)))) < 0x40075A62L) , 65535UL), l_19)) < l_99) | 0xDB3BL) >= 0x40E1577BL) != l_99))
        { 
            for (g_7 = 0; (g_7 <= 2); g_7 += 1)
            { 
                const int32_t l_107 = (-10L);
                int32_t l_108 = 0x1BBB5DFEL;
                g_2 = l_96;
                l_108 = (safe_add_func_uint16_t_u_u((g_65.f1 != g_6), (((safe_lshift_func_int8_t_s_s((((((l_99 <= ((g_65 , l_107) < 0x5D181DD90CDDE2BALL)) & l_107) > 0xF4C6L) <= 0x4CBDEF93L) <= g_6), 6)) || 0x1E60B5F8L) , 0x4B19L)));
                g_2 = g_6;
            }
        }
        else
        { 
            int32_t l_109 = 0x8C7178F0L;
            int8_t l_110 = 1L;
            g_113[0][1][3]++;
            return l_109;
        }
        ++l_120[2][4];
    }
    return l_117;
}



static uint64_t  func_11(int8_t  p_12, uint8_t  p_13, int64_t  p_14, uint64_t  p_15, uint32_t  p_16)
{ 
    struct S0 l_33[5][1] = {{{0xA83AFD47L,0x30FC353271639956LL,0x218F0ED6L,0x3765L,0x2452A2C7A2E42846LL}},{{1L,18446744073709551610UL,0UL,5L,0x35FE57B6A69EED08LL}},{{0xA83AFD47L,0x30FC353271639956LL,0x218F0ED6L,0x3765L,0x2452A2C7A2E42846LL}},{{1L,18446744073709551610UL,0UL,5L,0x35FE57B6A69EED08LL}},{{0xA83AFD47L,0x30FC353271639956LL,0x218F0ED6L,0x3765L,0x2452A2C7A2E42846LL}}};
    int8_t l_36 = 0xBAL;
    union U2 l_38 = {-1L};
    int32_t l_53 = 0x4572090FL;
    int32_t l_62 = 0L;
    int i, j;
    if (p_16)
    { 
        uint16_t l_37 = 0UL;
        if (func_22(((safe_mul_func_uint8_t_u_u((g_7 > (1UL == (((safe_lshift_func_int8_t_s_s((l_37 = ((safe_mod_func_int8_t_s_s(((l_33[2][0] , ((safe_mul_func_uint8_t_u_u(p_14, p_15)) < p_13)) , g_21.f1), l_36)) >= g_20)), 4)) | p_13) != g_7))), l_36)) , 0x5A4ECB5CB1BEBA42LL), g_2, l_38, g_5))
        { 
            g_2 = p_12;
        }
        else
        { 
            for (p_12 = 0; (p_12 == 2); p_12 = safe_add_func_uint32_t_u_u(p_12, 5))
            { 
                int64_t l_41 = 0x48FFD5269945C66BLL;
                l_41 |= (p_14 <= p_16);
                if (p_12)
                    break;
            }
            for (l_36 = 9; (l_36 < (-22)); l_36 = safe_sub_func_int8_t_s_s(l_36, 2))
            { 
                int32_t l_52 = (-9L);
                l_52 = ((safe_div_func_int16_t_s_s((((p_13 & (251UL >= (safe_rshift_func_uint8_t_u_s(((safe_mul_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((l_52 < ((l_53 ^= 0xC330E0E3L) >= l_52)) & 0xE4B46114L), g_21.f0)), g_5)) , g_6), p_13)))) > g_6) <= 6UL), g_20)) || 0L);
                return p_13;
            }
        }
    }
    else
    { 
        uint16_t l_58 = 0x3FCCL;
        int32_t l_61[2][1];
        int64_t l_66 = 0xC5D6BB23DF491560LL;
        int32_t l_77 = (-9L);
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_61[i][j] = (-1L);
        }
        l_61[0][0] = (safe_add_func_uint16_t_u_u((((safe_add_func_int16_t_s_s(((((--l_58) ^ (++g_20)) || g_21.f1) ^ (((g_65 , 0UL) != ((--p_15) < (((l_77 ^= (p_12 = (((safe_add_func_int32_t_s_s((safe_mod_func_int8_t_s_s((safe_div_func_int8_t_s_s((l_53 = p_16), l_61[0][0])), g_6)), 0x7E00C182L)) <= 0x6EDAL) <= g_7))) , l_33[2][0].f2) , g_7))) || l_38.f2)), l_36)) , 65527UL) || 1UL), 1L));
        return p_12;
    }
    l_53 ^= p_16;
    return g_2;
}



static uint64_t  func_17(uint32_t  p_18)
{ 
    return g_7;
}



static int32_t  func_22(int64_t  p_23, uint32_t  p_24, union U2  p_25, uint8_t  p_26)
{ 
    return p_23;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_21.f0, "g_21.f0", print_hash_value);
    transparent_crc(g_21.f1, "g_21.f1", print_hash_value);
    transparent_crc(g_65.f0, "g_65.f0", print_hash_value);
    transparent_crc(g_65.f1, "g_65.f1", print_hash_value);
    transparent_crc(g_65.f2, "g_65.f2", print_hash_value);
    transparent_crc(g_65.f3, "g_65.f3", print_hash_value);
    transparent_crc(g_65.f4, "g_65.f4", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_111[i], "g_111[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_113[i][j][k], "g_113[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
