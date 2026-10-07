// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_91e73ae2.c --- cctest case csmith_91e73ae2 (csmith seed 2447850210)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc41c2dca */
/* @exp_ticks 0xd75 */
/* @sim_err 2676 */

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

// Options:   -s 2447850210 -o /tmp/csmith_gen_7tpx9q0x/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   const uint64_t  f1;
};
#pragma pack(pop)

union U1 {
   const uint32_t  f0;
};


static int32_t g_2 = 0x6F5020F8L;
static int32_t g_5 = 1L;
static uint32_t g_6[3][3] = {{4294967289UL,4294967289UL,4294967289UL},{4294967289UL,4294967289UL,4294967289UL},{4294967289UL,4294967289UL,4294967289UL}};
static int32_t g_36 = 0xD5B6062CL;
static int16_t g_73[1][1] = {{0L}};
static volatile uint32_t g_74[5] = {0x8A503ECEL,0x8A503ECEL,0x8A503ECEL,0x8A503ECEL,0x8A503ECEL};
static uint16_t g_93 = 0x725CL;
static int32_t g_123 = 0x71C78AB4L;
static uint64_t g_130[5][5] = {{0xF4C7584E37E41B8BLL,1UL,1UL,1UL,1UL},{0xF4C7584E37E41B8BLL,1UL,1UL,1UL,1UL},{0xF4C7584E37E41B8BLL,1UL,1UL,1UL,1UL},{0xF4C7584E37E41B8BLL,1UL,1UL,1UL,1UL},{0xF4C7584E37E41B8BLL,1UL,1UL,1UL,1UL}};
static int32_t g_155 = 0xF3577BF9L;
static int8_t g_162 = 0xECL;
static int32_t g_173 = 3L;
static int8_t g_174 = 0xDAL;
static volatile int32_t g_176 = 4L;
static volatile uint32_t g_178[2][1] = {{8UL},{8UL}};
static int16_t g_196 = 3L;
static int32_t g_211 = 0xC38CBB59L;
static const int8_t g_226 = 0x1DL;
static uint16_t g_253 = 0x4344L;
static int8_t g_254 = 0xDBL;



static const uint8_t  func_1(void);
static const uint64_t  func_7(uint8_t  p_8, int32_t  p_9, int16_t  p_10, struct S0  p_11);
static int8_t  func_16(int8_t  p_17, const uint32_t  p_18, uint8_t  p_19, uint16_t  p_20, int32_t  p_21);
static uint16_t  func_22(const int64_t  p_23, int8_t  p_24);




static const uint8_t  func_1(void)
{ 
    struct S0 l_25[5][3][1] = {{{{0x1B40E11AL,0UL}},{{0x1B40E11AL,0UL}},{{1UL,0x914CC5C6A3F1540ELL}}},{{{0xE40C18ABL,0xC279A20B28787D63LL}},{{0xE40C18ABL,0xC279A20B28787D63LL}},{{18446744073709551615UL,0xDA3C3D21462CCD20LL}}},{{{18446744073709551615UL,0xDA3C3D21462CCD20LL}},{{0xE40C18ABL,0xC279A20B28787D63LL}},{{0x1B40E11AL,0UL}}},{{{0xE40C18ABL,0xC279A20B28787D63LL}},{{18446744073709551615UL,0xDA3C3D21462CCD20LL}},{{18446744073709551615UL,0xDA3C3D21462CCD20LL}}},{{{0xE40C18ABL,0xC279A20B28787D63LL}},{{0x1B40E11AL,0UL}},{{0xE40C18ABL,0xC279A20B28787D63LL}}}};
    int32_t l_255 = 6L;
    int32_t l_263 = 0L;
    int32_t l_264[1][4];
    uint16_t l_278 = 1UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_264[i][j] = 0x7681F8F2L;
    }
    for (g_2 = (-3); (g_2 == 19); g_2++)
    { 
        struct S0 l_110[2] = {{6UL,6UL},{6UL,6UL}};
        int32_t l_175 = 3L;
        int16_t l_177[1][5] = {{0xDCF3L,0xDCF3L,0xDCF3L,0xDCF3L,0xDCF3L}};
        int32_t l_212 = 0L;
        int32_t l_243 = 0xFAB46776L;
        int32_t l_252[1][4];
        uint16_t l_256 = 0x1D43L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
                l_252[i][j] = 0xD185BE0DL;
        }
        g_6[0][0] = (g_5 = g_2);
        for (g_5 = 2; (g_5 >= 0); g_5 -= 1)
        { 
            int i, j;
            if (g_6[g_5][g_5])
            { 
                int i, j;
                g_174 = (g_173 = (func_7((safe_add_func_int16_t_s_s(((safe_sub_func_int8_t_s_s(func_16((func_22(g_6[g_5][g_5], (l_25[2][1][0] , 2L)) & 0xFAB8L), g_6[0][0], g_2, g_5, g_5), g_6[g_5][g_5])) != 4294967295UL), g_6[g_5][g_5])), g_6[g_5][g_5], g_6[g_5][g_5], l_110[0]) < g_6[0][0]));
            }
            else
            { 
                l_175 = g_6[g_5][g_5];
                if (l_110[0].f1)
                    continue;
                g_178[0][0]--;
            }
            for (l_175 = 1; (l_175 <= 4); l_175 += 1)
            { 
                int32_t l_197 = (-9L);
                int32_t l_198 = (-3L);
                int i;
                l_198 &= ((safe_mod_func_uint8_t_u_u(((g_74[(g_5 + 2)] , g_74[(g_5 + 1)]) || g_73[0][0]), (safe_add_func_int8_t_s_s((safe_add_func_uint64_t_u_u((safe_div_func_uint32_t_u_u(((safe_add_func_int16_t_s_s((safe_mul_func_int16_t_s_s((+(safe_mod_func_uint32_t_u_u(((g_196 |= l_25[2][1][0].f0) || g_130[4][3]), l_197))), l_197)), 0x38CCL)) && g_130[2][1]), g_36)), 18446744073709551615UL)), g_174)))) < g_123);
                if (g_162)
                    break;
                if (l_198)
                    continue;
            }
        }
        for (g_5 = (-11); (g_5 > 2); g_5++)
        { 
            const uint8_t l_201 = 247UL;
            int32_t l_233 = 5L;
            if (l_201)
            { 
                int32_t l_210 = 0xC8250707L;
                g_176 = (g_73[0][0] ^ (safe_sub_func_uint64_t_u_u((safe_div_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s((g_211 = (safe_lshift_func_uint8_t_u_s(g_176, ((((0x95L == g_123) == l_210) , g_36) != 0xEAC0BEA8L)))), 7)), l_25[2][1][0].f0)), g_36)));
            }
            else
            { 
                uint32_t l_213 = 0xFEEB18F6L;
                g_211 = (l_201 > 0x404E85F7CE25D3AALL);
                --l_213;
            }
            if (((g_6[0][2]--) > (g_211 , (safe_sub_func_uint32_t_u_u(0x06F1CB64L, ((safe_rshift_func_int16_t_s_s((((((0x7F404867L || (safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(((l_25[2][1][0].f1 >= g_123) ^ g_178[1][0]), g_73[0][0])), 2))) || (-1L)) , g_178[0][0]) != g_123) ^ 7L), 4)) ^ (-6L)))))))
            { 
                if (g_6[0][0])
                    break;
                return g_226;
            }
            else
            { 
                int8_t l_234 = 0x02L;
                int32_t l_251 = 1L;
                g_211 = (safe_sub_func_int64_t_s_s((((l_175 != (l_201 > (g_196 = ((((l_201 >= ((((safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((l_233 = g_162) == 1L), g_211)), g_174)) >= 0x6E20L) <= g_73[0][0]) | 65531UL)) == g_162) , l_110[0].f0) , l_25[2][1][0].f1)))) || 8UL) , 1L), 0xA250B3776B1AF068LL));
                l_243 &= (((l_201 >= l_234) ^ (safe_mul_func_uint16_t_u_u(((l_212 ^= ((((safe_mod_func_uint32_t_u_u((g_123 , ((safe_add_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(l_175, g_36)), 0xAAC15ABFE8D4344CLL)) >= 4294967295UL)), l_201)) | l_233) < l_233) >= 8L)) < l_175), 0x0854L))) & 255UL);
                l_256 = (0x731FA072B1F4F5D2LL | (((safe_sub_func_uint8_t_u_u((l_255 ^= (g_174 ^ ((l_233 = (g_254 ^= (g_253 = ((safe_mul_func_int16_t_s_s((l_251 = ((((safe_div_func_uint32_t_u_u((!g_155), l_25[2][1][0].f1)) , 0L) , g_6[0][0]) && l_234)), l_234)) >= l_252[0][1])))) & l_25[2][1][0].f0))), 0UL)) == g_5) | 0L));
            }
        }
    }
    g_2 = (safe_rshift_func_int16_t_s_s(((l_25[2][1][0].f0 && ((((safe_add_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((g_253++), ((safe_add_func_uint64_t_u_u((safe_unary_minus_func_int32_t_s(((safe_lshift_func_uint8_t_u_s(1UL, ((safe_add_func_uint64_t_u_u((l_264[0][1] , ((((l_264[0][1] = (safe_rshift_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s(((g_226 , g_6[2][0]) || 0xA208960FL), 4)) , 0x80E16A57D1920F26LL) | 0x3FE045DE4AD5F31ALL), 4))) <= 0UL) == l_255) || g_226)), l_255)) >= g_254))) ^ l_278))), 18446744073709551613UL)) , l_263))) , 0xAEA3B362L), l_263)) , g_74[2]) > 0x46L) == 0x42L)) == g_196), 11));
    return l_25[2][1][0].f1;
}



static const uint64_t  func_7(uint8_t  p_8, int32_t  p_9, int16_t  p_10, struct S0  p_11)
{ 
    uint32_t l_145 = 7UL;
    int32_t l_172 = (-1L);
    for (g_93 = (-3); (g_93 >= 48); g_93++)
    { 
        uint16_t l_115 = 65535UL;
        int32_t l_116 = 0xEBE1D701L;
        uint64_t l_171 = 0UL;
        l_116 = (safe_rshift_func_uint16_t_u_u((((g_6[0][0] == 1L) != l_115) & (1UL || 0xCDL)), p_11.f1));
        for (p_8 = 0; (p_8 < 48); p_8 = safe_add_func_int32_t_s_s(p_8, 3))
        { 
            int32_t l_126 = 0x2BC21653L;
            g_123 = (0x0CBBBBCA155E7CE4LL == (p_11 , (((0x13F2L < (((safe_mod_func_int32_t_s_s(((safe_sub_func_uint32_t_u_u((g_73[0][0] != p_9), 0UL)) & (-3L)), g_74[3])) > l_115) , g_93)) ^ g_73[0][0]) && 0UL)));
            for (g_123 = 12; (g_123 != 7); g_123 = safe_sub_func_uint32_t_u_u(g_123, 5))
            { 
                union U1 l_129[2][2] = {{{0xD20401CCL},{0xD20401CCL}},{{0xD20401CCL},{0xD20401CCL}}};
                int32_t l_150 = 0x9E253320L;
                int i, j;
                g_130[2][1] ^= ((l_126 <= ((safe_mul_func_int16_t_s_s(((l_116 , l_129[0][0]) , ((-6L) >= 0x39CFL)), g_74[0])) >= 0xE809F826L)) | p_8);
                l_150 &= (safe_div_func_int8_t_s_s((safe_sub_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s(0x073B47ACL, ((safe_div_func_int64_t_s_s((l_126 = (!(p_11.f0 && (!(safe_mod_func_int32_t_s_s(l_145, (safe_mul_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u((-4L), 3)) > l_145), p_11.f1)))))))), (-1L))) < g_2))), p_9)) , (-4L)), g_6[0][0])), 0x42L));
                g_162 |= (safe_mod_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((g_155 |= l_150), (safe_rshift_func_uint8_t_u_u(l_126, (safe_rshift_func_uint16_t_u_s((safe_add_func_int32_t_s_s(p_9, 0x16E9B388L)), 8)))))), g_5));
            }
        }
        l_116 = (safe_add_func_int32_t_s_s(((safe_mod_func_int32_t_s_s(0x9B8081AEL, 0x9762EA74L)) , ((((safe_mul_func_uint16_t_u_u(((l_116 == ((safe_add_func_uint16_t_u_u((g_73[0][0] && 0x72CAAA7EL), l_145)) <= l_116)) | g_130[0][2]), l_171)) ^ 4294967291UL) > 0xE5L) | l_172)), (-1L)));
    }
    return p_10;
}



static int8_t  func_16(int8_t  p_17, const uint32_t  p_18, uint8_t  p_19, uint16_t  p_20, int32_t  p_21)
{ 
    int64_t l_60 = (-7L);
    union U1 l_82 = {0x7B51EF17L};
    int32_t l_86 = (-1L);
    int32_t l_109 = 0xC7DC7579L;
    for (p_21 = (-16); (p_21 == 6); ++p_21)
    { 
        int32_t l_33[4] = {7L,7L,7L,7L};
        struct S0 l_77 = {18446744073709551615UL,1UL};
        union U1 l_92 = {1UL};
        int i;
        if ((safe_unary_minus_func_int8_t_s(g_6[0][0])))
        { 
            int16_t l_58 = 0xB1A7L;
            int32_t l_59 = 0xEFAADAD2L;
            int16_t l_61 = 0x240EL;
            l_33[3] = g_6[0][0];
            l_33[3] = ((((safe_sub_func_int64_t_s_s(((p_21 && (g_36 ^= l_33[3])) >= (safe_add_func_uint32_t_u_u(p_17, (safe_lshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s((((safe_add_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u((l_60 ^= (l_59 = (safe_sub_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s((safe_div_func_uint16_t_u_u((((~(((safe_add_func_int16_t_s_s((safe_div_func_int32_t_s_s(l_58, g_2)), l_33[3])) != g_6[2][2]) & 1UL)) != p_18) ^ 8L), g_2)), 14)), g_6[0][0])))), p_20)) != 3L), (-1L))) , p_19) < 1UL), l_61)), 0))))), (-1L))) ^ 0x92EDL) <= p_19) && l_58);
        }
        else
        { 
            l_33[3] ^= (-9L);
        }
        for (p_17 = (-14); (p_17 == (-30)); p_17--)
        { 
            uint16_t l_72[4][1] = {{65528UL},{65535UL},{65528UL},{65535UL}};
            int i, j;
            if ((safe_div_func_int16_t_s_s(((safe_div_func_uint16_t_u_u(((p_19 | (((0x5C78859BL & (-6L)) >= ((g_73[0][0] = ((safe_rshift_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(g_5, 255UL)), l_72[2][0])) != g_6[0][0])) != l_33[1])) && l_60)) && l_72[0][0]), l_72[3][0])) , (-9L)), 0x36F7L)))
            { 
                l_33[0] |= g_5;
                if (p_18)
                    break;
                if (g_6[2][2])
                    break;
            }
            else
            { 
                const int64_t l_85 = 4L;
                int32_t l_87 = 0x1EA71B31L;
                g_74[2]++;
                l_87 = (l_77 , ((((safe_add_func_uint8_t_u_u(g_6[0][0], (l_86 = (safe_div_func_uint32_t_u_u(((((((l_82 , (safe_add_func_uint64_t_u_u(((0x3DF3L || 0UL) >= 0x00DAEFF8L), l_85))) , g_2) , g_73[0][0]) || g_74[2]) , 1UL) , p_21), g_73[0][0]))))) | 0x4AL) <= p_21) <= (-1L)));
                g_93 = (safe_sub_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u((p_19 |= 0UL), g_5)) > (l_92 , (4294967295UL > (-2L)))), g_73[0][0]));
            }
        }
        for (p_19 = 0; (p_19 <= 2); p_19 += 1)
        { 
            int32_t l_100 = 5L;
            int i, j;
            l_109 = (safe_rshift_func_int8_t_s_s((safe_div_func_uint8_t_u_u((l_100 ^= (safe_div_func_uint32_t_u_u(g_6[p_19][p_19], g_6[p_19][p_19]))), ((safe_add_func_int16_t_s_s(g_74[2], (safe_lshift_func_uint16_t_u_u((((l_86 = (safe_add_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u(((g_5 , p_18) & p_20), 1UL)), p_17))) | p_19) < 18446744073709551607UL), p_18)))) , l_77.f0))), 2));
            return p_21;
        }
    }
    return g_5;
}



static uint16_t  func_22(const int64_t  p_23, int8_t  p_24)
{ 
    int16_t l_28 = 0xDC6FL;
    int32_t l_29 = (-1L);
    l_29 = (safe_add_func_uint16_t_u_u(l_28, l_28));
    return p_24;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_6[i][j], "g_6[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_36, "g_36", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_73[i][j], "g_73[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_74[i], "g_74[i]", print_hash_value);

    }
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_130[i][j], "g_130[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_155, "g_155", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_178[i][j], "g_178[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_196, "g_196", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    transparent_crc(g_254, "g_254", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
