// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_bb69bdb5.c --- cctest case csmith_bb69bdb5 (csmith seed 3144269237)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfdba7973 */
/* @exp_ticks 0x1982 */
/* @sim_err 6.80 */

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

// Options:   -s 3144269237 -o /tmp/csmith_gen_5gu183jp/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   const uint32_t  f1;
};
#pragma pack(pop)

struct S1 {
   uint64_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S0  f0;
};
#pragma pack(pop)

union U3 {
   int32_t  f0;
};

union U4 {
   uint64_t  f0;
};


static int32_t g_3 = (-1L);
static struct S0 g_21[2][2] = {{{8L,0x9CC099A5L},{8L,0x9CC099A5L}},{{8L,0x9CC099A5L},{8L,0x9CC099A5L}}};
static struct S2 g_22 = {{0L,0x3413F087L}};
static int32_t g_37 = 0xE16511C2L;
static int32_t g_50 = 0x113D0646L;
static uint32_t g_53 = 4294967292UL;
static uint32_t g_57 = 1UL;
static uint32_t g_60 = 0xD331F862L;
static int32_t g_79 = 0xE7EE3D98L;
static struct S2 g_81 = {{-1L,0UL}};
static int32_t g_88 = 0L;
static struct S1 g_117[3][4][3] = {{{{0x4B2D4C7A7D0CF227LL},{0x790A7DF4BEBBDCB9LL},{18446744073709551608UL}},{{18446744073709551609UL},{0x4ABD77ED616DD76CLL},{1UL}},{{0x061077F729EE1F00LL},{0x061077F729EE1F00LL},{18446744073709551608UL}},{{0x4ABD77ED616DD76CLL},{18446744073709551609UL},{1UL}}},{{{0x790A7DF4BEBBDCB9LL},{0x4B2D4C7A7D0CF227LL},{18446744073709551608UL}},{{0x3445DC917A0EAAE7LL},{0x3445DC917A0EAAE7LL},{1UL}},{{0x4B2D4C7A7D0CF227LL},{0x790A7DF4BEBBDCB9LL},{18446744073709551608UL}},{{18446744073709551609UL},{0x4ABD77ED616DD76CLL},{1UL}}},{{{0x061077F729EE1F00LL},{0x061077F729EE1F00LL},{18446744073709551608UL}},{{0x4ABD77ED616DD76CLL},{18446744073709551609UL},{1UL}},{{0x790A7DF4BEBBDCB9LL},{0x4B2D4C7A7D0CF227LL},{18446744073709551608UL}},{{0x3445DC917A0EAAE7LL},{0x3445DC917A0EAAE7LL},{1UL}}}};
static int64_t g_156 = 0xC1B0FF881D67FE13LL;
static uint16_t g_157 = 0xEA59L;
static int16_t g_214 = (-1L);



static uint16_t  func_1(void);
static struct S1  func_4(int8_t  p_5, uint32_t  p_6, struct S2  p_7, struct S2  p_8, const int64_t  p_9);
static uint8_t  func_12(union U3  p_13, uint16_t  p_14, int16_t  p_15);
static union U3  func_16(struct S0  p_17, struct S2  p_18, struct S1  p_19, int64_t  p_20);




static uint16_t  func_1(void)
{ 
    uint8_t l_2[5][3] = {{255UL,255UL,255UL},{0xCBL,0xCBL,0xCBL},{255UL,255UL,255UL},{0xCBL,0xCBL,0xCBL},{255UL,255UL,255UL}};
    struct S2 l_80 = {{0x5E99L,0x7D74E5B0L}};
    int32_t l_232 = 0xB6475C12L;
    uint64_t l_249 = 0xF4C68921B15B012ALL;
    struct S1 l_250 = {18446744073709551607UL};
    int32_t l_257 = 1L;
    int i, j;
    for (g_3 = 0; (g_3 <= 2); g_3 += 1)
    { 
        struct S1 l_23 = {2UL};
        struct S2 l_229 = {{0xA8C3L,5UL}};
        int32_t l_233 = 0xAD6E7921L;
        g_117[0][2][0] = func_4(g_3, ((g_79 = ((safe_sub_func_uint8_t_u_u(func_12(func_16(g_21[1][0], g_22, l_23, l_2[4][0]), g_21[1][0].f0, g_22.f0.f1), 1UL)) || g_57)) < g_3), l_80, g_81, g_81.f0.f0);
        l_233 &= ((((l_232 ^= (((l_229 , (255UL && ((safe_lshift_func_int8_t_s_s(g_117[0][2][0].f0, g_81.f0.f1)) , g_81.f0.f1))) && 4294967295UL) ^ 0x23AEECEFAA527563LL)) >= l_229.f0.f1) | 1L) , l_229.f0.f0);
        for (g_157 = 0; (g_157 <= 2); g_157 += 1)
        { 
            struct S1 l_234 = {0x820BE9473F7F670FLL};
            for (g_79 = 2; (g_79 >= 0); g_79 -= 1)
            { 
                int32_t l_245 = 0xCDF06ED2L;
                uint32_t l_248 = 18446744073709551609UL;
                int i, j;
                g_117[0][3][1] = l_234;
                l_249 = (safe_sub_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((l_233 = (safe_lshift_func_uint8_t_u_s(((((safe_mul_func_uint16_t_u_u((0xA2L | ((safe_rshift_func_uint8_t_u_s((l_2[g_79][g_3] = ((l_2[g_3][g_79] , (l_245 , (((safe_lshift_func_uint8_t_u_u((g_22.f0.f0 , l_229.f0.f0), l_248)) < 0xAAL) || 0UL))) , l_80.f0.f1)), g_21[1][0].f0)) != g_214)), 0xC214L)) < l_245) == g_50) & 0x57646124FE5F2F44LL), g_22.f0.f1))), 1UL)), g_117[0][2][0].f0));
            }
            for (l_23.f0 = 0; (l_23.f0 <= 2); l_23.f0 += 1)
            { 
                int i, j, k;
                l_250 = g_117[g_3][g_3][l_23.f0];
            }
        }
    }
    l_257 = (safe_lshift_func_int8_t_s_u(l_250.f0, (safe_rshift_func_uint8_t_u_s(((l_232 = (func_16(g_21[0][0], g_22, g_117[0][2][0], l_250.f0) , g_79)) <= 0UL), 4))));
    return g_81.f0.f0;
}



static struct S1  func_4(int8_t  p_5, uint32_t  p_6, struct S2  p_7, struct S2  p_8, const int64_t  p_9)
{ 
    int8_t l_85 = 0x2AL;
    int32_t l_97[5];
    int32_t l_98 = 0xB025B1A9L;
    struct S1 l_118 = {0x05453576D6F9774FLL};
    int32_t l_144[3][3] = {{(-1L),0x552BDAD6L,(-1L)},{0x74D1AA54L,0x74D1AA54L,0x74D1AA54L},{(-1L),0x552BDAD6L,(-1L)}};
    const uint64_t l_193 = 0x408CDE8390A2E68BLL;
    union U4 l_224 = {18446744073709551606UL};
    int i, j;
    for (i = 0; i < 5; i++)
        l_97[i] = 7L;
    if (((safe_mul_func_int8_t_s_s((!l_85), (safe_mul_func_int8_t_s_s((((g_88 = l_85) && (safe_lshift_func_uint8_t_u_s((safe_sub_func_int32_t_s_s((l_85 , g_81.f0.f1), p_8.f0.f1)), l_85))) < g_53), p_8.f0.f1)))) , 1L))
    { 
        l_98 &= (safe_mod_func_uint16_t_u_u((p_8.f0.f0 > (l_97[1] = (safe_lshift_func_uint16_t_u_s(g_79, 13)))), l_85));
    }
    else
    { 
        int64_t l_101 = 0xB4A8206D70DB99E5LL;
        int32_t l_104 = 0xEBBFAC55L;
        union U4 l_111 = {0UL};
        int32_t l_119 = 0xB9DFCDC4L;
        uint32_t l_125 = 18446744073709551614UL;
        int32_t l_143 = 8L;
        struct S1 l_148 = {0x300F03099FFC3C19LL};
lbl_194:
        if (((((l_104 ^= (safe_mul_func_uint16_t_u_u((l_101 , 0x97C1L), ((safe_mul_func_uint16_t_u_u(l_97[0], g_88)) != g_21[1][0].f0)))) != l_97[1]) || p_6) | p_5))
        { 
            for (p_6 = 0; (p_6 <= 4); p_6 += 1)
            { 
                int32_t l_116[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_116[i] = 0x6AEC8E11L;
                l_97[p_6] = (safe_mod_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s((((safe_sub_func_uint32_t_u_u((l_116[1] &= (l_111 , (((p_5 || ((g_81.f0.f0 , ((~(safe_add_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((p_6 , 0x051F71E1A5471C44LL))), (-1L)))) == 0x491E1CB09366CA3FLL)) < l_104)) | g_53) ^ g_60))), 0UL)) , p_7.f0.f0) || l_104), 10)) >= 0x44C330A9AF7D07E1LL), p_6));
            }
            return g_117[0][2][0];
        }
        else
        { 
            uint8_t l_120 = 0x4CL;
            int32_t l_123[1][4][2] = {{{0L,0L},{0x19FA1A8EL,0L},{0L,0x19FA1A8EL},{0L,0L}}};
            int i, j, k;
            l_97[1] = g_79;
            if (g_22.f0.f1)
            { 
                int32_t l_124 = 0x020803FAL;
                g_117[0][2][0] = l_118;
                l_120--;
                --l_125;
            }
            else
            { 
                uint16_t l_145 = 0xB394L;
                g_88 = (((safe_add_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u(l_125, 1)), p_6)) && ((--g_117[0][2][0].f0) , (~(((safe_add_func_uint8_t_u_u((((safe_sub_func_int32_t_s_s((l_98 = ((safe_div_func_uint32_t_u_u((safe_add_func_int32_t_s_s(l_143, l_123[0][3][1])), g_22.f0.f1)) <= g_117[0][2][0].f0)), g_22.f0.f0)) > l_101) || 0xAAL), g_79)) && l_144[1][2]) , 1UL)))) | 4294967290UL);
                --l_145;
                l_148 = l_118;
            }
        }
        if (((g_22.f0.f0 >= (((safe_sub_func_int16_t_s_s(g_117[0][2][0].f0, (safe_mul_func_uint8_t_u_u((((g_156 = (65534UL <= (safe_rshift_func_uint16_t_u_s((l_104 = ((!0xD07B9CB3L) <= g_22.f0.f1)), p_8.f0.f1)))) , g_57) ^ l_144[0][0]), 0xB3L)))) < 0UL) || l_144[1][2])) != p_6))
        { 
            const int8_t l_174 = 0L;
            g_157--;
            g_37 = ((safe_mod_func_int64_t_s_s((safe_add_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s(((l_104 = g_81.f0.f0) | (g_117[0][2][0].f0 = (safe_rshift_func_uint16_t_u_s(p_8.f0.f1, ((safe_sub_func_int8_t_s_s((safe_sub_func_int8_t_s_s((p_5 = (-9L)), p_7.f0.f1)), g_79)) & l_174))))), l_97[4])) || p_7.f0.f0), 3)), l_97[1])), p_7.f0.f0)) | g_50);
            return l_118;
        }
        else
        { 
            const uint16_t l_192 = 1UL;
            if ((((+((safe_rshift_func_uint16_t_u_u((((((safe_mul_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_s((safe_add_func_uint64_t_u_u(((p_5 <= (safe_mul_func_int8_t_s_s(0x12L, ((~(safe_lshift_func_int8_t_s_u(0x9AL, 5))) || ((!((safe_mod_func_int32_t_s_s((0x0324L && l_192), p_9)) == 0x9AF5L)) == 0xE91EC5D9C112FE61LL))))) , g_117[0][2][0].f0), g_117[0][2][0].f0)), 12)) ^ p_5), l_192)) == (-2L)) & l_193) <= p_8.f0.f1) | p_6), 15)) || g_88)) == g_117[0][2][0].f0) , g_60))
            { 
                if (l_125)
                    goto lbl_194;
            }
            else
            { 
                struct S1 l_201 = {0UL};
                l_104 = ((safe_rshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u(l_144[1][2], l_119)) <= (((p_7.f0.f1 , (l_201 , 254UL)) <= g_117[0][2][0].f0) == 0UL)), l_144[0][2])), p_7.f0.f0)) >= 3L);
                l_104 = (safe_div_func_uint64_t_u_u(((safe_add_func_uint16_t_u_u(p_5, ((safe_sub_func_int8_t_s_s((safe_add_func_int32_t_s_s(((((-1L) && (safe_sub_func_int8_t_s_s((g_214 &= (safe_lshift_func_int8_t_s_u(l_192, (0xC3E5L ^ g_157)))), l_192))) > p_8.f0.f1) ^ 65533UL), p_5)), l_111.f0)) != g_60))) , p_7.f0.f0), l_201.f0));
                l_98 = ((safe_add_func_int32_t_s_s(g_214, (safe_div_func_uint8_t_u_u(l_144[2][2], (18446744073709551606UL && (0x4EF6L < 65526UL)))))) > 0x04398A8AD467135CLL);
            }
        }
    }
    for (l_98 = 0; (l_98 <= 9); ++l_98)
    { 
        struct S1 l_221 = {0UL};
        l_118 = l_221;
        if (g_53)
            continue;
        if (g_50)
            break;
    }
    for (g_214 = (-27); (g_214 > 2); g_214 = safe_add_func_uint64_t_u_u(g_214, 6))
    { 
        l_98 = ((((l_224 , (p_9 && (safe_mod_func_int64_t_s_s(0L, (l_97[1] |= (safe_rshift_func_int8_t_s_u(((l_144[1][2] = (g_117[0][2][0].f0 |= l_224.f0)) > p_6), 4))))))) < l_85) >= p_6) , p_7.f0.f0);
    }
    return l_118;
}



static uint8_t  func_12(union U3  p_13, uint16_t  p_14, int16_t  p_15)
{ 
    int64_t l_34 = 0x8E65DD4D14B71808LL;
    int32_t l_54 = (-7L);
    struct S2 l_77 = {{0x2367L,0xE3E38F49L}};
    int32_t l_78 = (-7L);
    for (g_22.f0.f0 = 0; (g_22.f0.f0 <= 22); ++g_22.f0.f0)
    { 
        uint16_t l_43 = 0x1425L;
        int32_t l_55 = 0x45D95411L;
        int32_t l_56 = 0x1FBFE3ACL;
        if (((safe_sub_func_uint8_t_u_u(g_21[1][0].f0, p_13.f0)) == (safe_sub_func_uint32_t_u_u(0x67BC6200L, (l_34 != 6UL)))))
        { 
            int32_t l_41[2][2][1] = {{{0L},{(-8L)}},{{0L},{(-8L)}}};
            int32_t l_45[3];
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_45[i] = (-5L);
            if (((((((safe_div_func_uint8_t_u_u(((g_22.f0.f0 > (g_37 &= p_14)) == ((safe_lshift_func_int8_t_s_u(1L, (l_41[1][0][0] |= (~(g_21[1][0].f0 | l_34))))) >= g_3)), 0xBAL)) < 3L) | l_34) , l_34) | 1L) != g_22.f0.f1))
            { 
                uint32_t l_44 = 4294967295UL;
                p_13.f0 ^= p_14;
                p_13.f0 = (((g_3 | (((((~(0L & (0x5BL && ((l_43 < 0x8EE72C95L) <= l_44)))) <= p_13.f0) != l_43) & 255UL) <= g_37)) > g_22.f0.f1) == 0x8793EB104B5BC683LL);
                g_37 = ((l_45[0] = 1L) || (18446744073709551615UL >= ((safe_add_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((g_50 |= g_22.f0.f1), (((g_37 >= 4294967288UL) , l_43) , g_37))), 0xF1L)) == 0xEBL)));
            }
            else
            { 
                g_53 |= ((safe_lshift_func_int8_t_s_s(l_43, 3)) , (g_37 = p_13.f0));
            }
            if (g_53)
                continue;
            g_57++;
        }
        else
        { 
            ++g_60;
            if (g_50)
                break;
        }
    }
    g_37 = (safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s((5L >= (safe_div_func_int64_t_s_s(4L, ((safe_sub_func_uint8_t_u_u(((l_54 = p_15) & (((((((safe_mul_func_uint8_t_u_u((l_78 |= (safe_sub_func_uint16_t_u_u((l_77 , l_77.f0.f1), g_22.f0.f0))), g_50)) != 0x10L) & p_14) && l_34) != g_21[1][0].f0) == g_21[1][0].f1) != 7L)), g_21[1][0].f1)) && l_34)))), 8UL)), g_3));
    return l_54;
}



static union U3  func_16(struct S0  p_17, struct S2  p_18, struct S1  p_19, int64_t  p_20)
{ 
    uint8_t l_24 = 9UL;
    union U3 l_27 = {-8L};
    --l_24;
    return l_27;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_21[i][j].f0, "g_21[i][j].f0", print_hash_value);
            transparent_crc(g_21[i][j].f1, "g_21[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_22.f0.f0, "g_22.f0.f0", print_hash_value);
    transparent_crc(g_22.f0.f1, "g_22.f0.f1", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_81.f0.f0, "g_81.f0.f0", print_hash_value);
    transparent_crc(g_81.f0.f1, "g_81.f0.f1", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_117[i][j][k].f0, "g_117[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_157, "g_157", print_hash_value);
    transparent_crc(g_214, "g_214", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
