// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b34b015a.c --- cctest case csmith_b34b015a (csmith seed 3008037210)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3cdf3d25 */
/* @exp_ticks 0x5b44 */
/* @sim_err 10168 */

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

// Options:   -s 3008037210 -o /tmp/csmith_gen_rxzcvetv/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint32_t  f1;
   const volatile int64_t  f2;
   int32_t  f3;
   volatile uint8_t  f4;
   volatile uint8_t  f5;
};
#pragma pack(pop)

union U1 {
   uint8_t  f0;
   volatile struct S0  f1;
   uint32_t  f2;
};


static const volatile int16_t g_10 = 1L;
static const int8_t g_16 = 0x81L;
static int16_t g_41 = 1L;
static int32_t g_46[5] = {0xA4087B33L,0xA4087B33L,0xA4087B33L,0xA4087B33L,0xA4087B33L};
static int32_t *g_66 = &g_46[4];
static int32_t **g_65[3] = {&g_66,&g_66,&g_66};
static const int32_t g_71[2][2][1] = {{{0xCFE74D02L},{0xCFE74D02L}},{{0xCFE74D02L},{0xCFE74D02L}}};
static int32_t ** const g_76 = &g_66;
static int32_t ** const *g_75 = &g_76;
static uint64_t g_79 = 0xF2FE87A7CF8314CDLL;
static int16_t g_88 = 1L;
static int8_t g_109[2] = {0x0EL,0x0EL};
static volatile struct S0 g_162[7] = {{0L,0x6DB04045L,1L,0x2CCCD254L,0x27L,0UL},{0L,0x6DB04045L,1L,0x2CCCD254L,0x27L,0UL},{0L,0x6DB04045L,1L,0x2CCCD254L,0x27L,0UL},{0L,0x6DB04045L,1L,0x2CCCD254L,0x27L,0UL},{0L,0x6DB04045L,1L,0x2CCCD254L,0x27L,0UL},{0L,0x6DB04045L,1L,0x2CCCD254L,0x27L,0UL},{0L,0x6DB04045L,1L,0x2CCCD254L,0x27L,0UL}};
static volatile struct S0 *g_161 = &g_162[1];
static int16_t *g_164 = &g_41;
static struct S0 g_174[1] = {{-7L,18446744073709551613UL,0x7642D4FD8FAC68DCLL,8L,252UL,4UL}};
static struct S0 *g_173 = &g_174[0];
static struct S0 **g_172 = &g_173;
static int8_t g_179[2][7][5] = {{{0xBEL,0xBEL,0xBEL,0xBEL,0xBEL},{0xDDL,0x5BL,0xDDL,0x5BL,0xDDL},{0xBEL,0xBEL,0xBEL,0xBEL,0xBEL},{0xDDL,0x5BL,0xDDL,0x5BL,0xDDL},{0xBEL,0xBEL,0xBEL,0xBEL,0xBEL},{0xDDL,0x5BL,0xDDL,0x5BL,0xDDL},{0xBEL,0xBEL,0xBEL,0xBEL,0xBEL}},{{0xDDL,0x5BL,0xDDL,0x5BL,0xDDL},{0xBEL,0xBEL,0xBEL,0xBEL,0xBEL},{0xDDL,0x5BL,0xDDL,0x5BL,0xDDL},{0xBEL,0xBEL,0xBEL,0xBEL,0xBEL},{0xDDL,0x5BL,0xDDL,0x5BL,0xDDL},{0xBEL,0xBEL,0xBEL,0xBEL,0xBEL},{0xDDL,0x5BL,0xDDL,0x5BL,0xDDL}}};
static int16_t g_210 = 7L;
static uint64_t g_212 = 0xF7FD56119E41943CLL;
static uint8_t g_237[2] = {0x05L,0x05L};
static int16_t g_291[6] = {1L,1L,1L,1L,1L,1L};
static int32_t g_294[7] = {(-5L),(-5L),(-5L),(-5L),(-5L),(-5L),(-5L)};
static uint16_t g_321 = 0UL;
static volatile uint64_t g_370 = 0x0468BE79B3061134LL;
static volatile uint64_t * volatile g_369 = &g_370;
static volatile uint64_t * volatile *g_368 = &g_369;
static uint64_t g_374 = 0UL;
static volatile int64_t *g_376 = (void*)0;
static volatile int64_t * volatile *g_375 = &g_376;
static uint64_t *g_405 = &g_374;
static uint64_t * volatile *g_404 = &g_405;
static uint64_t * volatile **g_403[7][4][6] = {{{&g_404,&g_404,(void*)0,&g_404,&g_404,&g_404},{(void*)0,(void*)0,&g_404,(void*)0,(void*)0,&g_404},{&g_404,&g_404,&g_404,&g_404,&g_404,&g_404},{&g_404,&g_404,(void*)0,&g_404,&g_404,&g_404}},{{(void*)0,&g_404,&g_404,&g_404,&g_404,&g_404},{&g_404,&g_404,&g_404,(void*)0,&g_404,&g_404},{&g_404,&g_404,(void*)0,&g_404,&g_404,(void*)0},{(void*)0,&g_404,&g_404,&g_404,&g_404,&g_404}},{{&g_404,&g_404,&g_404,&g_404,&g_404,&g_404},{&g_404,(void*)0,&g_404,(void*)0,&g_404,&g_404},{&g_404,&g_404,&g_404,(void*)0,&g_404,&g_404},{&g_404,(void*)0,&g_404,&g_404,&g_404,&g_404}},{{&g_404,&g_404,&g_404,&g_404,&g_404,&g_404},{&g_404,&g_404,&g_404,&g_404,&g_404,&g_404},{&g_404,&g_404,&g_404,&g_404,&g_404,&g_404},{&g_404,&g_404,&g_404,(void*)0,&g_404,&g_404}},{{&g_404,&g_404,&g_404,&g_404,&g_404,(void*)0},{&g_404,&g_404,&g_404,&g_404,&g_404,(void*)0},{&g_404,&g_404,(void*)0,(void*)0,(void*)0,&g_404},{&g_404,(void*)0,&g_404,&g_404,&g_404,&g_404}},{{&g_404,&g_404,&g_404,&g_404,&g_404,&g_404},{&g_404,&g_404,&g_404,&g_404,&g_404,(void*)0},{&g_404,&g_404,&g_404,(void*)0,(void*)0,&g_404},{&g_404,&g_404,(void*)0,&g_404,&g_404,&g_404}},{{&g_404,&g_404,(void*)0,&g_404,&g_404,&g_404},{&g_404,&g_404,&g_404,&g_404,(void*)0,(void*)0},{&g_404,(void*)0,(void*)0,&g_404,&g_404,&g_404},{&g_404,&g_404,&g_404,&g_404,(void*)0,&g_404}}};
static int8_t g_509 = (-3L);
static uint32_t g_579[7] = {4294967292UL,4294967292UL,4294967292UL,4294967292UL,4294967292UL,4294967292UL,4294967292UL};
static uint32_t g_597 = 0xEED9A085L;
static uint8_t *g_642 = &g_237[0];
static uint8_t **g_641 = &g_642;
static uint8_t g_644[1][5] = {{0UL,0UL,0UL,0UL,0UL}};
static uint16_t g_668 = 0xD81EL;
static uint8_t g_740[5][4] = {{1UL,251UL,251UL,1UL},{0x5BL,251UL,0xB8L,251UL},{251UL,0x07L,0xB8L,0xB8L},{0x5BL,0x5BL,251UL,0xB8L},{1UL,0x07L,1UL,251UL}};
static uint16_t g_779 = 65535UL;
static int64_t g_826 = 7L;
static int64_t *g_825 = &g_826;
static int64_t **g_824 = &g_825;
static uint32_t g_844 = 18446744073709551615UL;
static union U1 g_880 = {248UL};
static union U1 g_882[3][2] = {{{250UL},{250UL}},{{0xD5L},{250UL}},{{250UL},{0xD5L}}};
static union U1 g_884 = {0x65L};
static union U1 *g_883 = &g_884;
static struct S0 g_886 = {0xF70225C7L,9UL,0xB093C6C7773AEF4ALL,0x94314DE4L,248UL,0xDFL};
static struct S0 g_895 = {0x132D9B26L,0xDD97D10AL,1L,1L,0xACL,1UL};
static volatile int32_t ** volatile * volatile ** const g_916 = (void*)0;
static int16_t * volatile *g_946 = &g_164;
static uint64_t g_947 = 0UL;
static volatile int8_t g_967 = 0x57L;
static volatile int8_t * volatile g_966 = &g_967;
static volatile int8_t g_969 = 1L;
static volatile int8_t * volatile g_968 = &g_969;
static volatile int8_t g_971 = 0x40L;
static volatile int8_t *g_970 = &g_971;
static volatile int8_t * volatile *g_965[4][7][1] = {{{&g_970},{&g_970},{&g_970},{&g_970},{&g_970},{&g_970},{&g_966}},{{&g_968},{&g_966},{&g_970},{&g_970},{&g_970},{&g_970},{&g_970}},{{&g_970},{&g_970},{&g_966},{&g_968},{&g_966},{&g_970},{&g_970}},{{&g_970},{&g_970},{&g_970},{&g_970},{&g_970},{&g_966},{&g_968}}};
static int32_t *g_998 = &g_294[2];
static volatile uint64_t * volatile **g_1008 = &g_368;
static volatile uint64_t * volatile ***g_1007 = &g_1008;
static volatile uint64_t * volatile ****g_1006 = &g_1007;
static uint64_t g_1016[7][7][5] = {{{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL}},{{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL}},{{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,18446744073709551612UL,1UL,18446744073709551612UL,0x9C653C5A45F5361ALL},{0x9C653C5A45F5361ALL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL}},{{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL}},{{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL}},{{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL}},{{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL},{18446744073709551612UL,0UL,0UL,0UL,18446744073709551612UL}}};
static int32_t **g_1032[7] = {&g_66,&g_66,&g_66,&g_66,&g_66,&g_66,&g_66};
static int32_t *** const g_1031 = &g_1032[3];
static int32_t *** const *g_1030 = &g_1031;
static int32_t g_1077 = 0xA8E4E5A3L;
static int16_t ***g_1094 = (void*)0;
static uint32_t g_1105 = 0UL;
static int16_t g_1128 = (-1L);
static union U1 **g_1139 = &g_883;
static struct S0 ** const *g_1145[3][5] = {{(void*)0,(void*)0,&g_172,&g_172,(void*)0},{&g_172,(void*)0,&g_172,(void*)0,(void*)0},{(void*)0,&g_172,(void*)0,&g_172,(void*)0}};
static struct S0 ** const **g_1144[5] = {&g_1145[0][3],&g_1145[0][3],&g_1145[0][3],&g_1145[0][3],&g_1145[0][3]};
static int32_t g_1146 = 7L;
static union U1 g_1150 = {0x32L};
static int32_t *****g_1176 = (void*)0;
static int64_t g_1181[6][3] = {{0xDD3DEE7C88CBE56DLL,0xDD3DEE7C88CBE56DLL,0xDD3DEE7C88CBE56DLL},{0xF945469491467CA0LL,0xF945469491467CA0LL,0xF945469491467CA0LL},{0xDD3DEE7C88CBE56DLL,0xDD3DEE7C88CBE56DLL,0xDD3DEE7C88CBE56DLL},{0xF945469491467CA0LL,0xF945469491467CA0LL,0xF945469491467CA0LL},{0xDD3DEE7C88CBE56DLL,0xDD3DEE7C88CBE56DLL,0xDD3DEE7C88CBE56DLL},{0xF945469491467CA0LL,0xF945469491467CA0LL,0xF945469491467CA0LL}};
static int64_t g_1415 = (-1L);
static int16_t g_1416 = 1L;
static int8_t *g_1440[7] = {&g_179[0][6][4],&g_179[0][6][4],&g_509,&g_179[0][6][4],&g_179[0][6][4],&g_509,&g_179[0][6][4]};
static uint32_t g_1495 = 1UL;
static int64_t g_1510[6][6][4] = {{{3L,0L,0x62BF18EB479F44A8LL,0xEBCB3B28B6061434LL},{0xCDFDD0C9D1E7D3A9LL,0L,0x097705EBA6D27AFBLL,0xEBCB3B28B6061434LL},{(-1L),0L,0xCDFDD0C9D1E7D3A9LL,0L},{(-1L),0x2CE8058BB374E2CFLL,0xB275EC6C5B5B8BFCLL,1L},{0x62BF18EB479F44A8LL,9L,(-1L),0x0A0A89057CC510C7LL},{0L,0xEBCB3B28B6061434LL,0x0A0A89057CC510C7LL,0x62BF18EB479F44A8LL}},{{0L,0x6C91D886C960EBB7LL,(-1L),(-1L)},{0x62BF18EB479F44A8LL,0x62BF18EB479F44A8LL,0xB275EC6C5B5B8BFCLL,5L},{(-1L),0xB275EC6C5B5B8BFCLL,0xCDFDD0C9D1E7D3A9LL,0x2CE8058BB374E2CFLL},{(-1L),3L,0x097705EBA6D27AFBLL,0xCDFDD0C9D1E7D3A9LL},{0xCDFDD0C9D1E7D3A9LL,3L,0x62BF18EB479F44A8LL,0x2CE8058BB374E2CFLL},{3L,0xB275EC6C5B5B8BFCLL,3L,5L}},{{0x6C91D886C960EBB7LL,0x62BF18EB479F44A8LL,9L,(-1L)},{1L,0x6C91D886C960EBB7LL,5L,0x62BF18EB479F44A8LL},{0x2CE8058BB374E2CFLL,0xEBCB3B28B6061434LL,5L,0x0A0A89057CC510C7LL},{1L,9L,9L,1L},{0x6C91D886C960EBB7LL,0x2CE8058BB374E2CFLL,3L,0L},{3L,0L,0x62BF18EB479F44A8LL,0xEBCB3B28B6061434LL}},{{0xCDFDD0C9D1E7D3A9LL,0L,0x097705EBA6D27AFBLL,0xEBCB3B28B6061434LL},{(-1L),0L,0xCDFDD0C9D1E7D3A9LL,0L},{(-1L),0x2CE8058BB374E2CFLL,0xB275EC6C5B5B8BFCLL,1L},{0x62BF18EB479F44A8LL,9L,(-1L),0x0A0A89057CC510C7LL},{0L,0xEBCB3B28B6061434LL,0x0A0A89057CC510C7LL,0x62BF18EB479F44A8LL},{0L,0x6C91D886C960EBB7LL,(-1L),(-1L)}},{{0x62BF18EB479F44A8LL,0x62BF18EB479F44A8LL,0xB275EC6C5B5B8BFCLL,5L},{(-1L),0xB275EC6C5B5B8BFCLL,0xCDFDD0C9D1E7D3A9LL,0x2CE8058BB374E2CFLL},{(-1L),3L,0x097705EBA6D27AFBLL,0xCDFDD0C9D1E7D3A9LL},{0xCDFDD0C9D1E7D3A9LL,3L,0x62BF18EB479F44A8LL,0x2CE8058BB374E2CFLL},{3L,0xB275EC6C5B5B8BFCLL,3L,5L},{0x6C91D886C960EBB7LL,0x62BF18EB479F44A8LL,9L,(-1L)}},{{1L,0x6C91D886C960EBB7LL,5L,0x62BF18EB479F44A8LL},{0x2CE8058BB374E2CFLL,0xEBCB3B28B6061434LL,5L,0x0A0A89057CC510C7LL},{1L,9L,9L,1L},{0x6C91D886C960EBB7LL,0x2CE8058BB374E2CFLL,3L,0L},{3L,0L,0x62BF18EB479F44A8LL,0xEBCB3B28B6061434LL},{0xCDFDD0C9D1E7D3A9LL,0L,0x097705EBA6D27AFBLL,0xEBCB3B28B6061434LL}}};
static struct S0 g_1545[2] = {{0L,0x7D27A89FL,4L,0L,0xAFL,0xF1L},{0L,0x7D27A89FL,4L,0L,0xAFL,0xF1L}};
static union U1 g_1552 = {255UL};
static volatile uint32_t g_1555 = 4294967295UL;
static volatile uint32_t *g_1554 = &g_1555;
static volatile uint32_t **g_1553 = &g_1554;
static const union U1 *g_1616 = (void*)0;
static union U1 g_1618 = {0xDFL};
static struct S0 g_1666 = {-1L,0xA58B167AL,-5L,0xD2336EFCL,1UL,0x7CL};
static uint64_t **g_1700 = &g_405;
static uint64_t ***g_1699 = &g_1700;
static uint64_t ****g_1698 = &g_1699;
static uint64_t ****g_1702 = &g_1699;
static const union U1 g_1722 = {255UL};
static volatile uint32_t g_1742 = 0UL;
static uint8_t ** volatile *g_1775[7][7] = {{&g_641,&g_641,&g_641,&g_641,(void*)0,&g_641,(void*)0},{&g_641,&g_641,&g_641,&g_641,&g_641,&g_641,&g_641},{&g_641,(void*)0,&g_641,&g_641,(void*)0,&g_641,&g_641},{(void*)0,&g_641,&g_641,&g_641,&g_641,&g_641,&g_641},{&g_641,&g_641,&g_641,&g_641,&g_641,&g_641,&g_641},{&g_641,&g_641,&g_641,&g_641,&g_641,&g_641,&g_641},{&g_641,&g_641,&g_641,&g_641,&g_641,&g_641,&g_641}};
static uint8_t ** volatile ** volatile g_1774 = &g_1775[0][4];
static union U1 g_1806 = {5UL};
static struct S0 g_1844 = {0x6447B458L,0x5ADB24E1L,1L,-6L,3UL,0xA8L};
static int32_t g_1878 = (-3L);
static int32_t **** volatile g_1891 = (void*)0;
static volatile uint32_t g_1942[3][3] = {{0xC008CCDAL,18446744073709551615UL,18446744073709551615UL},{0xC008CCDAL,18446744073709551615UL,18446744073709551615UL},{0xC008CCDAL,18446744073709551615UL,18446744073709551615UL}};
static volatile uint16_t g_1970 = 0x6C6CL;
static volatile uint16_t * volatile g_1969 = &g_1970;
static volatile uint16_t * volatile *g_1968 = &g_1969;
static volatile struct S0 g_1996 = {-10L,0x4CE9CCB1L,1L,0L,254UL,9UL};
static volatile union U1 g_2026 = {249UL};
static int32_t * const *g_2029 = (void*)0;
static int32_t * const **g_2028 = &g_2029;
static int32_t * const ***g_2027 = &g_2028;
static volatile union U1 g_2050 = {253UL};
static int32_t g_2071[2] = {1L,1L};
static int32_t ***g_2084 = (void*)0;
static int32_t ****g_2083 = &g_2084;
static union U1 g_2183 = {0x9EL};
static const int32_t *g_2221 = &g_294[5];
static const int32_t ** volatile g_2223[2] = {&g_2221,&g_2221};
static volatile uint16_t * volatile ** const  volatile g_2292 = &g_1968;
static uint16_t *g_2329 = &g_321;
static volatile union U1 g_2330 = {255UL};
static volatile int32_t g_2341 = 0L;
static volatile int64_t * volatile **g_2374[2][2] = {{&g_375,&g_375},{&g_375,&g_375}};
static volatile int64_t * volatile ** volatile * const g_2373 = &g_2374[0][1];



static uint32_t  func_1(void);
static int32_t  func_5(uint32_t  p_6, int64_t  p_7);
static int16_t  func_11(const uint64_t  p_12, uint8_t  p_13, int16_t  p_14, int16_t  p_15);
static uint8_t  func_19(uint64_t  p_20, const uint16_t  p_21, uint32_t  p_22, uint64_t  p_23, int32_t  p_24);
static uint32_t  func_27(uint64_t  p_28, uint32_t  p_29);
static uint64_t  func_30(uint16_t  p_31);
static int16_t  func_32(int8_t  p_33, int16_t  p_34, int64_t  p_35, int16_t  p_36);
static int32_t  func_51(int16_t  p_52);




static uint32_t  func_1(void)
{ 
    int16_t l_4 = 4L;
    uint32_t l_39 = 4294967295UL;
    int16_t *l_40[1];
    int32_t l_42 = 0x7F039D3CL;
    int64_t l_43 = 0x5CAB430688CDF2ABLL;
    const int32_t l_1496 = 0x81EB4DB2L;
    uint8_t *l_1526 = &g_880.f0;
    int32_t l_2347[7][5] = {{1L,1L,0x8EE7D672L,1L,1L},{0xC3FF344CL,(-1L),0xC3FF344CL,0x69070D5EL,0L},{1L,0x1D949654L,0x1D949654L,1L,0x1D949654L},{0L,(-1L),1L,(-1L),0L},{0x1D949654L,1L,0x1D949654L,0x1D949654L,1L},{0L,0x69070D5EL,0xC3FF344CL,(-1L),0xC3FF344CL},{1L,1L,0x8EE7D672L,1L,1L}};
    uint32_t l_2370 = 2UL;
    uint8_t l_2377[2][3] = {{7UL,0x2EL,7UL},{7UL,0x2EL,7UL}};
    int32_t l_2412[4][7] = {{0xDA985751L,0L,(-1L),0xDAF23DB2L,0x7CDD3903L,0xC75C1A99L,(-7L)},{0x7CDD3903L,(-7L),1L,1L,(-7L),0x7CDD3903L,0xDA985751L},{7L,1L,(-1L),0xDA985751L,0x88A5C559L,0x7CDD3903L,0x7CDD3903L},{0xDAF23DB2L,0x88A5C559L,0L,0x88A5C559L,0xDAF23DB2L,0xC75C1A99L,7L}};
    uint32_t l_2450 = 18446744073709551609UL;
    uint16_t ** const l_2453 = &g_2329;
    uint16_t **l_2455 = (void*)0;
    uint16_t ***l_2454 = &l_2455;
    int i, j;
    for (i = 0; i < 1; i++)
        l_40[i] = &g_41;
    l_2347[5][4] = (safe_lshift_func_int8_t_s_u(((l_4 >= func_5((((safe_lshift_func_int16_t_s_s(g_10, (func_11(g_16, (((safe_rshift_func_uint8_t_u_u(((*l_1526) ^= func_19(((safe_mod_func_uint32_t_u_u(func_27((l_4 , func_30(((g_1128 = ((**g_946) = func_32((((l_4 , 0x00EADD5D0881826FLL) >= (safe_add_func_int16_t_s_s((l_42 = l_39), 1UL))) < l_4), l_43, g_41, l_39))) < l_4))), l_39), 0x59DE93C8L)) <= l_43), l_1496, g_884.f0, (*g_405), l_39)), l_4)) != l_43) , 1UL), l_43, g_579[3]) , (*g_164)))) == g_174[0].f1) < l_43), (*g_825))) == (-1L)), 6));
    (*g_76) = &l_42;
    (**g_75) = (void*)0;
    for (g_1806.f2 = 19; (g_1806.f2 != 16); g_1806.f2 = safe_sub_func_int64_t_s_s(g_1806.f2, 3))
    { 
        uint32_t l_2352 = 4294967295UL;
        struct S0 ** const **l_2356[5];
        uint32_t l_2361 = 5UL;
        int32_t l_2382 = 8L;
        int32_t l_2410 = (-1L);
        int32_t l_2411[7] = {0xA9FC1A05L,0xA9FC1A05L,0xA9FC1A05L,0xA9FC1A05L,0xA9FC1A05L,0xA9FC1A05L,0xA9FC1A05L};
        int i;
        for (i = 0; i < 5; i++)
            l_2356[i] = &g_1145[0][3];
        for (g_886.f0 = 0; (g_886.f0 < (-5)); --g_886.f0)
        { 
            l_42 = l_2352;
        }
        for (g_884.f0 = 0; (g_884.f0 >= 8); g_884.f0 = safe_add_func_int8_t_s_s(g_884.f0, 1))
        { 
            int64_t * const *l_2368 = &g_825;
            int32_t l_2369 = 4L;
            int64_t ***l_2372 = &g_824;
            int64_t ****l_2371 = &l_2372;
            uint8_t l_2375 = 0UL;
            const int32_t l_2376 = 0x0E97498FL;
            int32_t l_2378 = (-7L);
            int8_t *l_2379 = (void*)0;
            int32_t l_2380[4][5][5] = {{{0x75B7EA9CL,6L,0xBBA2C530L,0x9FBA2924L,6L},{0xAA541C9AL,0x9FBA2924L,0xD7C5CC24L,(-7L),0x6DD8CA7DL},{(-1L),0x9FBA2924L,0xEA63DC7BL,0L,0x75B7EA9CL},{0x6DD8CA7DL,6L,(-1L),(-7L),6L},{0x6DD8CA7DL,(-7L),0xD7C5CC24L,0x9FBA2924L,0xAA541C9AL}},{{(-1L),0L,(-1L),0L,0xAA541C9AL},{0xAA541C9AL,6L,0xEA63DC7BL,0L,6L},{0x75B7EA9CL,0L,0xD7C5CC24L,0L,0x75B7EA9CL},{(-1L),(-7L),0xBBA2C530L,0L,0x6DD8CA7DL},{0x75B7EA9CL,6L,0xBBA2C530L,0x9FBA2924L,6L}},{{0xAA541C9AL,0x9FBA2924L,0xD7C5CC24L,(-7L),0x6DD8CA7DL},{(-1L),0x9FBA2924L,0xEA63DC7BL,0L,0x75B7EA9CL},{0x6DD8CA7DL,6L,(-1L),(-7L),6L},{0x6DD8CA7DL,(-7L),0xD7C5CC24L,0x9FBA2924L,0xAA541C9AL},{(-1L),0L,(-1L),0L,0L}},{{0L,0x6246566BL,0x75D8DC48L,0x2FA70523L,0xEB4C5C7AL},{6L,0x2FA70523L,0x59151931L,0x2FA70523L,6L},{0x2B0CB3C9L,(-7L),0x0B1CABDCL,(-5L),0xD3699B92L},{6L,0x6246566BL,0x0B1CABDCL,0x992A97D9L,0xEB4C5C7AL},{0L,0x992A97D9L,0x59151931L,(-7L),0xD3699B92L}}};
            int8_t *l_2381 = &g_179[1][1][4];
            int32_t l_2409[2][6][2];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 6; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_2409[i][j][k] = 1L;
                }
            }
            l_2382 ^= (~((*l_2381) = (l_2380[1][1][0] &= ((((void*)0 != l_2356[3]) <= ((*l_1526) &= (safe_rshift_func_int16_t_s_s((((**g_641) = ((safe_mod_func_uint8_t_u_u(l_2361, (safe_add_func_int64_t_s_s(((((((*****g_1006) > (safe_lshift_func_uint16_t_u_s(((((((((((safe_div_func_uint64_t_u_u((((void*)0 != l_2368) == (*g_825)), l_43)) | (**g_1700)) , l_2369) >= l_2370) <= g_579[0]) != l_2369) , l_2369) , l_2371) != g_2373) <= (*g_2329)), 8))) , l_2352) , l_2375) , l_2376) < l_2377[1][2]), l_2370)))) == l_2361)) <= l_2378), 12)))) != l_2352))));
            for (l_2352 = 0; (l_2352 >= 8); l_2352++)
            { 
                uint64_t l_2385 = 0x149F56E93C78DE96LL;
                int32_t l_2402[3];
                uint8_t l_2413 = 255UL;
                int i;
                for (i = 0; i < 3; i++)
                    l_2402[i] = 0L;
                l_2385--;
                (*g_998) ^= l_2382;
            }
            l_42 = 0xBBA46A38L;
            for (g_668 = 0; (g_668 > 27); ++g_668)
            { 
                int32_t *l_2440 = &g_174[0].f0;
                int32_t *l_2441 = (void*)0;
                int32_t *l_2442 = &g_174[0].f0;
                int32_t *l_2443 = &l_2369;
                int32_t *l_2444 = &l_2409[0][5][0];
                int32_t *l_2445 = &l_2369;
                int32_t *l_2446 = &l_2369;
                int32_t *l_2447 = &g_1666.f0;
                int32_t *l_2448 = &l_2380[1][1][0];
                int32_t *l_2449[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_2449[i] = &l_42;
                l_2440 = l_2440;
                l_2369 ^= (l_2411[2] & (((*g_1006) != (*g_1006)) , (*g_825)));
                ++l_2450;
            }
        }
        if (l_2382)
            break;
    }
    (*l_2454) = l_2453;
    return g_294[1];
}



static int32_t  func_5(uint32_t  p_6, int64_t  p_7)
{ 
    union U1 **l_1546 = (void*)0;
    int32_t l_1547 = 1L;
    uint32_t *l_1557[2][2][6] = {{{&g_1495,&g_1495,&g_1495,&g_1495,&g_1495,&g_1495},{&g_1495,&g_1495,&g_1495,&g_1495,&g_1495,&g_1495}},{{&g_1495,&g_1495,&g_1495,&g_1495,&g_1495,&g_1495},{&g_1495,&g_1495,&g_1495,&g_1495,&g_1495,&g_1495}}};
    uint32_t **l_1556 = &l_1557[0][1][2];
    const int32_t l_1558 = 2L;
    int32_t l_1571 = 0x047FAB91L;
    uint8_t *l_1598 = &g_237[0];
    int32_t l_1600 = 7L;
    int16_t ****l_1601[3][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
    int32_t l_1641 = 0xD27FF3F3L;
    int32_t l_1644 = (-10L);
    int32_t l_1645 = (-8L);
    int32_t l_1646 = 1L;
    int32_t l_1649 = (-4L);
    int32_t l_1651 = 0xC58B940CL;
    int32_t l_1652 = 0x096D2231L;
    int8_t l_1654 = 0x37L;
    int32_t l_1655 = 0x7E4679D1L;
    int32_t l_1656 = 0L;
    int32_t l_1657 = (-1L);
    int32_t l_1658 = 0L;
    int32_t l_1659[2][3][4] = {{{0xC963817CL,0xB86949A0L,0x5C7F508CL,0xB86949A0L},{0xB86949A0L,(-10L),0x5C7F508CL,0x5C7F508CL},{0xC963817CL,0xC963817CL,0xB86949A0L,0x5C7F508CL}},{{0xE672F3ECL,(-10L),0xE672F3ECL,0xB86949A0L},{0xE672F3ECL,0xB86949A0L,0xB86949A0L,0xE672F3ECL},{0xC963817CL,0xB86949A0L,0x5C7F508CL,0xB86949A0L}}};
    int16_t l_1739 = (-1L);
    int64_t l_1740 = 3L;
    int64_t l_1741[1];
    uint8_t ***l_1773 = &g_641;
    uint8_t ****l_1772 = &l_1773;
    uint16_t *l_1781[3];
    uint16_t l_1880 = 6UL;
    struct S0 ***l_1890[6];
    struct S0 ****l_1889 = &l_1890[3];
    uint32_t l_1907 = 1UL;
    int32_t *** const * const l_1966 = &g_1031;
    uint32_t l_2041 = 0UL;
    uint32_t l_2072 = 0x6DDCD166L;
    int16_t l_2106 = 0L;
    int32_t l_2140[6] = {9L,9L,9L,9L,9L,9L};
    int32_t l_2145 = 0xDB775658L;
    uint64_t l_2153 = 2UL;
    uint32_t l_2169 = 18446744073709551610UL;
    const int8_t l_2201 = 0x98L;
    uint64_t l_2202 = 18446744073709551609UL;
    uint32_t l_2206 = 0xBDA32A21L;
    int32_t l_2217[1];
    uint8_t l_2340 = 1UL;
    int32_t l_2343 = 4L;
    uint8_t l_2344[5][7][3] = {{{0x6DL,0x40L,253UL},{0x5BL,1UL,1UL},{0x5EL,0x40L,0x40L},{1UL,0UL,246UL},{0x5EL,250UL,0x5EL},{0x5BL,0x6FL,246UL},{0x6DL,0x6DL,0x40L}},{{0xDBL,0x6FL,1UL},{0x40L,250UL,253UL},{0xDBL,0UL,0xDBL},{0x6DL,0x40L,253UL},{0x5BL,1UL,1UL},{0x5EL,0x40L,0x40L},{1UL,0UL,246UL}},{{0x5EL,250UL,0x5EL},{0x5BL,0x6FL,246UL},{0x6DL,0x6DL,0x40L},{0xDBL,0x6FL,1UL},{0x40L,250UL,253UL},{0xDBL,0UL,0xDBL},{0x6DL,0x40L,253UL}},{{0x5BL,1UL,1UL},{0x5EL,0x40L,0x40L},{1UL,0UL,246UL},{0x5EL,250UL,0x5EL},{0x5BL,0x6FL,246UL},{0x6DL,0x6DL,0x40L},{0xDBL,0x6FL,1UL}},{{0x40L,250UL,253UL},{0xDBL,0UL,0xDBL},{0x6DL,0x40L,253UL},{0x5BL,1UL,1UL},{0x5EL,0x40L,0x40L},{1UL,0UL,246UL},{0x5EL,250UL,253UL}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1741[i] = 0L;
    for (i = 0; i < 3; i++)
        l_1781[i] = &g_668;
    for (i = 0; i < 6; i++)
        l_1890[i] = &g_172;
    for (i = 0; i < 1; i++)
        l_2217[i] = 8L;
    (*g_998) |= (g_1545[0] , ((void*)0 != l_1546));
    for (g_79 = 2; (g_79 <= 6); g_79 += 1)
    { 
        l_1547 &= 0x5FACA961L;
    }
    return p_6;
}



static int16_t  func_11(const uint64_t  p_12, uint8_t  p_13, int16_t  p_14, int16_t  p_15)
{ 
    int64_t l_1527[3];
    int32_t l_1528[7] = {0L,0L,0L,0L,0L,0L,0L};
    int32_t *l_1529[6][2][2] = {{{&g_1077,&g_1077},{&g_1146,&g_1077}},{{&g_1077,&g_1146},{&g_1077,&g_1077}},{{&g_1146,&g_1077},{&g_1077,&g_1146}},{{&g_1077,&g_1077},{&g_1146,&g_1077}},{{&g_1077,&g_1146},{&g_1077,&g_1077}},{{&g_1146,&g_1077},{&g_1077,&g_1146}}};
    uint32_t l_1530 = 0x65A63C47L;
    uint8_t ***l_1540 = &g_641;
    uint8_t ****l_1539 = &l_1540;
    const struct S0 **l_1541[4][1];
    const struct S0 ***l_1542 = &l_1541[3][0];
    const struct S0 **l_1543 = (void*)0;
    uint32_t *l_1544 = &g_597;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1527[i] = 1L;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_1541[i][j] = (void*)0;
    }
    ++l_1530;
    (**g_1031) = &l_1528[5];
    for (g_895.f0 = (-12); (g_895.f0 <= (-17)); g_895.f0 = safe_sub_func_uint16_t_u_u(g_895.f0, 1))
    { 
        return p_15;
    }
    (*g_66) ^= (p_14 > ((*l_1544) ^= (safe_div_func_int8_t_s_s(p_14, ((***l_1540) = (((safe_div_func_uint64_t_u_u(((void*)0 == l_1539), ((p_13 != (((p_12 <= ((((l_1543 = ((*l_1542) = l_1541[3][0])) != (void*)0) >= 3L) || p_15)) <= 1L) < p_15)) ^ 0x147916F0L))) , 65535UL) ^ 0x6D1DL))))));
    return p_13;
}



static uint8_t  func_19(uint64_t  p_20, const uint16_t  p_21, uint32_t  p_22, uint64_t  p_23, int32_t  p_24)
{ 
    int32_t *l_1497 = &g_46[1];
    int32_t *l_1498[6][1][1] = {{{&g_46[0]}},{{&g_294[0]}},{{&g_46[0]}},{{&g_294[0]}},{{&g_46[0]}},{{&g_294[0]}}};
    int8_t l_1499 = 0x61L;
    int8_t l_1500 = (-6L);
    uint32_t l_1501 = 0x5DC6F526L;
    int16_t l_1512 = 5L;
    int i, j, k;
    ++l_1501;
    for (g_668 = 1; (g_668 <= 5); g_668 += 1)
    { 
        int32_t l_1511 = 0L;
        int32_t *l_1513 = (void*)0;
        uint32_t l_1514 = 18446744073709551609UL;
        int32_t l_1517 = 0L;
        int32_t l_1518 = (-8L);
        int32_t l_1519 = (-8L);
        int32_t l_1520 = 1L;
        int32_t l_1521[6][7][2] = {{{(-7L),5L},{0x6DA572AFL,(-7L)},{5L,0x78CBBFC0L},{0x7BD26B51L,0x7BD26B51L},{0x6DA572AFL,0x7BD26B51L},{0x7BD26B51L,0x78CBBFC0L},{5L,(-7L)}},{{0x6DA572AFL,5L},{(-7L),0x78CBBFC0L},{(-7L),5L},{0x6DA572AFL,(-7L)},{5L,0x78CBBFC0L},{0x7BD26B51L,0x7BD26B51L},{0x6DA572AFL,0x7BD26B51L}},{{0x7BD26B51L,0x78CBBFC0L},{5L,(-7L)},{0x6DA572AFL,5L},{(-7L),0x78CBBFC0L},{(-7L),5L},{0x6DA572AFL,(-7L)},{5L,0x78CBBFC0L}},{{0x7BD26B51L,0x7BD26B51L},{0x6DA572AFL,0x7BD26B51L},{0x7BD26B51L,0x78CBBFC0L},{5L,(-7L)},{0x6DA572AFL,5L},{(-7L),0x78CBBFC0L},{(-7L),5L}},{{0x6DA572AFL,(-7L)},{5L,0x78CBBFC0L},{0x7BD26B51L,0x7BD26B51L},{0x6DA572AFL,0x7BD26B51L},{0x7BD26B51L,0x78CBBFC0L},{5L,(-7L)},{0x6DA572AFL,5L}},{{(-7L),0x78CBBFC0L},{(-7L),5L},{0x6DA572AFL,(-7L)},{5L,0x78CBBFC0L},{0x7BD26B51L,0x7BD26B51L},{0x6DA572AFL,0x7BD26B51L},{0x7BD26B51L,0x78CBBFC0L}}};
        int32_t l_1522 = 0xA9E76F9CL;
        uint64_t l_1523 = 0x7BB5FC1C30AF9DB2LL;
        int i, j, k;
        l_1512 &= ((((((safe_mul_func_uint8_t_u_u(((l_1511 &= ((g_291[g_668] , (g_174[0].f3 , (((p_21 || p_20) < ((*l_1497) != (safe_mul_func_int8_t_s_s(((*l_1497) , (safe_div_func_int16_t_s_s(((**g_641) || g_1510[5][3][1]), 0x2E51L))), 0xF4L)))) , 1L))) , p_24)) == (**g_641)), 1L)) , (*l_1497)) , l_1498[0][0][0]) != (void*)0) < p_24) , p_22);
        l_1513 = l_1498[1][0][0];
        l_1514--;
        --l_1523;
    }
    return p_21;
}



static uint32_t  func_27(uint64_t  p_28, uint32_t  p_29)
{ 
    return p_28;
}



static uint64_t  func_30(uint16_t  p_31)
{ 
    union U1 *l_1149 = &g_1150;
    int32_t l_1151[6][6] = {{(-8L),0L,1L,0x0E671D25L,0x0E671D25L,1L},{0L,0L,0x940C68C9L,(-8L),(-1L),0x0E671D25L},{0x7D552CF4L,3L,(-2L),0x940C68C9L,2L,0x940C68C9L},{(-2L),0x7D552CF4L,(-2L),0x200D3687L,0L,0x0E671D25L},{(-1L),0x200D3687L,0x940C68C9L,0x2AD988DBL,1L,1L},{0x2AD988DBL,1L,1L,0x2AD988DBL,0x940C68C9L,0x200D3687L}};
    int32_t *l_1156 = &g_174[0].f0;
    int32_t ***l_1179 = &g_65[0];
    int32_t **** const l_1178 = &l_1179;
    int32_t **** const *l_1177[5][4] = {{&l_1178,&l_1178,&l_1178,&l_1178},{&l_1178,&l_1178,&l_1178,&l_1178},{(void*)0,&l_1178,&l_1178,&l_1178},{&l_1178,&l_1178,&l_1178,&l_1178},{(void*)0,(void*)0,&l_1178,&l_1178}};
    uint16_t l_1190 = 0xF751L;
    int32_t l_1209 = 0xEE497824L;
    uint32_t l_1223 = 1UL;
    int32_t l_1229 = 1L;
    uint64_t l_1231 = 0UL;
    int32_t *l_1234 = &g_886.f0;
    uint64_t l_1262 = 1UL;
    uint64_t l_1268[2];
    uint32_t l_1282 = 0xD37F29E8L;
    const int32_t *l_1285 = &l_1229;
    int32_t l_1308 = 0L;
    int8_t *l_1314 = &g_109[1];
    int8_t **l_1313 = &l_1314;
    int16_t **l_1320[3];
    uint8_t l_1460 = 0x9AL;
    struct S0 ***l_1494 = &g_172;
    struct S0 ****l_1493 = &l_1494;
    struct S0 *****l_1492[2][4] = {{&l_1493,(void*)0,&l_1493,&l_1493},{(void*)0,(void*)0,&l_1493,(void*)0}};
    int i, j;
    for (i = 0; i < 2; i++)
        l_1268[i] = 0x578F973C98D0F5EFLL;
    for (i = 0; i < 3; i++)
        l_1320[i] = &g_164;
    (****g_1030) = 3L;
    for (g_79 = (-25); (g_79 > 12); g_79 = safe_add_func_int16_t_s_s(g_79, 2))
    { 
        int32_t *l_1155 = (void*)0;
        int32_t ***l_1175 = &g_65[0];
        int32_t ****l_1174 = &l_1175;
        int32_t *****l_1173[1];
        struct S0 ** const **l_1274 = &g_1145[0][3];
        int16_t l_1322[5][4] = {{(-10L),4L,4L,(-10L)},{(-10L),4L,4L,(-10L)},{(-10L),4L,4L,(-10L)},{(-10L),4L,4L,(-10L)},{(-10L),4L,4L,(-10L)}};
        uint8_t l_1359 = 0x7FL;
        uint8_t l_1377 = 0x63L;
        uint8_t ***l_1393 = &g_641;
        int64_t l_1414 = (-2L);
        uint16_t l_1418 = 0x3B41L;
        int64_t l_1442[7] = {0xDDA94F821446A4BFLL,0xDDA94F821446A4BFLL,0xDDA94F821446A4BFLL,0xDDA94F821446A4BFLL,0xDDA94F821446A4BFLL,0xDDA94F821446A4BFLL,0xDDA94F821446A4BFLL};
        int i, j;
        for (i = 0; i < 1; i++)
            l_1173[i] = &l_1174;
        (*g_1139) = l_1149;
    }
    (****g_1030) = (*l_1234);
    return g_1495;
}



static int16_t  func_32(int8_t  p_33, int16_t  p_34, int64_t  p_35, int16_t  p_36)
{ 
    int64_t l_44[3];
    struct S0 ** const *l_317 = &g_172;
    int32_t l_323 = 0x52DBD624L;
    int64_t *l_332[3];
    int64_t **l_331 = &l_332[2];
    int32_t l_438 = 0x44C2159EL;
    int32_t l_439 = 0x8D663FB5L;
    int32_t l_442 = 0x2D9B51CBL;
    int32_t l_447 = 0x907C6F90L;
    int32_t l_448 = 0L;
    int32_t l_449 = 0xC6F24E54L;
    int32_t l_450 = 0L;
    int32_t l_452 = (-7L);
    int32_t l_455 = (-5L);
    int32_t l_456 = 8L;
    int32_t l_457[2][3] = {{0L,0L,0L},{0L,0L,0L}};
    int16_t l_468 = 0L;
    uint32_t l_478[3][2];
    uint16_t *l_608 = &g_321;
    uint64_t ***l_618 = (void*)0;
    uint64_t ****l_617 = &l_618;
    int64_t l_619[6][6] = {{0x9760BBB03FFD6040LL,0x9760BBB03FFD6040LL,0xFBDAF20625856606LL,0xCB5C9EC37B6A0BF4LL,0xC64F2968FFE322E2LL,0xE6A6E6A6A11F14B1LL},{(-10L),(-7L),0x25B388B658DFE1B8LL,0xFBDAF20625856606LL,0x625896856A916DC7LL,0xFBDAF20625856606LL},{0x25B388B658DFE1B8LL,(-10L),0x25B388B658DFE1B8LL,6L,0x9760BBB03FFD6040LL,0xE6A6E6A6A11F14B1LL},{0x175E105C06ACA1CELL,6L,0xFBDAF20625856606LL,0x621D9A10FABF9764LL,0xAE8303B74AD4B721LL,0xAE8303B74AD4B721LL},{0x621D9A10FABF9764LL,0xAE8303B74AD4B721LL,0xAE8303B74AD4B721LL,0x621D9A10FABF9764LL,0xFBDAF20625856606LL,6L},{0x175E105C06ACA1CELL,0xE6A6E6A6A11F14B1LL,0x9760BBB03FFD6040LL,6L,0x25B388B658DFE1B8LL,(-10L)}};
    uint8_t *l_634 = &g_237[0];
    uint8_t *l_643 = &g_644[0][2];
    int32_t *l_705 = &g_294[2];
    uint32_t l_736 = 4294967291UL;
    int64_t l_798 = (-8L);
    uint32_t l_861[2];
    struct S0 **l_892 = &g_173;
    const struct S0 *l_898 = (void*)0;
    const struct S0 **l_897[1];
    const int32_t **l_920 = (void*)0;
    const int32_t ***l_919 = &l_920;
    const int32_t **** const l_918[3] = {&l_919,&l_919,&l_919};
    const int32_t **** const * const l_917 = &l_918[2];
    const int64_t l_921 = 0x54A30563D9E6C496LL;
    int8_t l_923 = 0x4AL;
    uint32_t l_924 = 4UL;
    int16_t **l_1017 = &g_164;
    uint8_t l_1087[4] = {255UL,255UL,255UL,255UL};
    uint64_t l_1101 = 18446744073709551606UL;
    int16_t l_1113 = 0x5F30L;
    struct S0 ** const ***l_1141 = (void*)0;
    struct S0 ** const **l_1143 = &l_317;
    struct S0 ** const ***l_1142[4] = {&l_1143,&l_1143,&l_1143,&l_1143};
    int i, j;
    for (i = 0; i < 3; i++)
        l_44[i] = 0x72B416C28CBD6CD5LL;
    for (i = 0; i < 3; i++)
        l_332[i] = &l_44[1];
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_478[i][j] = 0UL;
    }
    for (i = 0; i < 2; i++)
        l_861[i] = 0x0123ABABL;
    for (i = 0; i < 1; i++)
        l_897[i] = &l_898;
    for (p_33 = 2; (p_33 >= 0); p_33 -= 1)
    { 
        int32_t *l_45 = &g_46[4];
        int64_t l_319[1];
        uint32_t l_320 = 0x1DD0851DL;
        int64_t **l_333[7];
        int32_t l_377 = (-9L);
        int32_t l_378 = (-1L);
        uint16_t l_379 = 0xC1A8L;
        int32_t l_440 = (-9L);
        int32_t l_441 = 8L;
        int32_t l_443 = 0x77FDF4EEL;
        int32_t l_444 = 5L;
        int32_t l_445 = 3L;
        int32_t l_446[3];
        int32_t *l_464 = &l_441;
        int32_t *l_465 = &g_294[4];
        int32_t *l_466[5][7] = {{&l_456,&l_448,&g_294[5],&g_174[0].f0,&g_174[0].f0,&g_294[5],&l_448},{&l_439,&l_456,(void*)0,&l_456,&l_439,&l_456,(void*)0},{&g_174[0].f0,&g_174[0].f0,&g_294[5],&l_448,&l_456,&l_456,&l_448},{&l_378,&g_294[3],&l_378,&l_456,&l_378,&g_294[3],&l_378},{&g_174[0].f0,&l_448,&l_448,&g_174[0].f0,&l_456,&g_294[5],&g_294[5]}};
        int64_t l_467 = 0x75CBAC12BE62CBD8LL;
        uint16_t l_469 = 0xF4D5L;
        int i, j;
        for (i = 0; i < 1; i++)
            l_319[i] = 0L;
        for (i = 0; i < 7; i++)
            l_333[i] = &l_332[2];
        for (i = 0; i < 3; i++)
            l_446[i] = 0L;
        (*l_45) = (l_44[p_33] >= g_41);
    }
    return g_1146;
}



static int32_t  func_51(int16_t  p_52)
{ 
    int16_t *l_58 = &g_41;
    int32_t l_59[3][4];
    int16_t l_119 = 1L;
    uint32_t l_122 = 0xCA6591A8L;
    uint64_t l_133 = 6UL;
    int32_t *l_144 = &l_59[0][2];
    int32_t ***l_154 = &g_65[0];
    uint32_t l_223 = 0UL;
    const uint8_t l_226 = 0xA7L;
    uint8_t *l_236[3];
    const int16_t l_238 = 0x0F13L;
    int32_t ****l_257 = &l_154;
    int32_t ***l_259 = &g_65[1];
    int32_t ****l_258 = &l_259;
    const uint8_t l_288 = 0x86L;
    int32_t *l_289 = &g_174[0].f3;
    int16_t *l_290[7] = {&g_210,&g_210,&g_210,&g_210,&g_210,&g_210,&g_210};
    const int64_t l_292[1] = {0x8C5382C0D10439C1LL};
    int32_t *l_293 = &g_294[1];
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
            l_59[i][j] = 3L;
    }
    for (i = 0; i < 3; i++)
        l_236[i] = &g_237[0];
    for (g_41 = 0; (g_41 <= 4); g_41 += 1)
    { 
        uint16_t l_57 = 65535UL;
        int32_t *l_72 = &g_46[4];
        int32_t l_106[5] = {0x780EC7D2L,0x780EC7D2L,0x780EC7D2L,0x780EC7D2L,0x780EC7D2L};
        uint32_t l_141 = 4UL;
        struct S0 **l_177 = (void*)0;
        int i;
        if (p_52)
            break;
    }
    if (p_52)
        goto lbl_256;
lbl_256:
    if ((l_226 | ((safe_add_func_uint16_t_u_u(((((+((p_52 ^ ((safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(0UL, (safe_add_func_int32_t_s_s((((((g_237[1] = g_179[0][6][4]) == ((***l_154) <= 0x51BE001EL)) == (***l_154)) != p_52) != g_109[1]), p_52)))), p_52)) >= 65532UL)) , 0x3A47A8C7C72AEE82LL)) , (**l_154)) == (**g_75)) , l_238), 65534UL)) > p_52)))
    { 
        (*l_144) &= (*g_66);
    }
    else
    { 
        uint32_t l_246 = 0UL;
        int32_t l_253 = (-7L);
        for (l_119 = 27; (l_119 != (-20)); --l_119)
        { 
            int32_t *l_243 = &g_174[0].f0;
            for (l_223 = (-6); (l_223 != 45); ++l_223)
            { 
                (**g_75) = l_243;
            }
            if (l_119)
                goto lbl_256;
        }
        for (g_212 = 21; (g_212 <= 23); g_212 = safe_add_func_uint32_t_u_u(g_212, 4))
        { 
            (*l_154) = (void*)0;
        }
        (**g_75) = ((l_246 ^ ((*l_144) |= ((safe_div_func_uint8_t_u_u(((0x575AA0C1L >= (safe_sub_func_uint8_t_u_u(p_52, ((safe_mul_func_int16_t_s_s(((*g_164) || ((g_237[1] , (l_253 ^= l_246)) || (safe_mod_func_uint64_t_u_u((0x00FE2B376D0B68B8LL && 0xD7695A7DD32748FFLL), g_71[0][0][0])))), p_52)) || 1UL)))) >= (*g_164)), (-1L))) && 0xA8C6L))) , (**g_75));
    }
    (*l_258) = ((*l_257) = l_154);
    (*l_293) &= ((p_52 = (g_291[4] ^= ((*l_58) |= ((safe_rshift_func_int8_t_s_u((0x24B5L == 3UL), 6)) | (safe_rshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((safe_div_func_int64_t_s_s((g_212 <= (((*l_289) = (safe_lshift_func_uint8_t_u_s(0xC6L, (safe_mod_func_int32_t_s_s(((((((safe_rshift_func_int8_t_s_s((((safe_mul_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u(g_174[0].f1, (safe_mul_func_uint16_t_u_u(((-7L) == ((((*l_144) = ((safe_add_func_uint32_t_u_u((safe_add_func_int32_t_s_s((safe_mod_func_int32_t_s_s((**g_76), (**g_76))), 0x4174E829L)), p_52)) >= g_210)) != l_288) <= (-1L))), 65531UL)))) , (*l_144)) , p_52), p_52)) , (*l_154)) == (*l_154)), p_52)) >= p_52) && p_52) < (*g_66)) == (-2L)) & p_52), 0xDE96293DL))))) , g_88)), g_88)), 14)), 1)))))) > l_292[0]);
    return (***g_75);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_46[i], "g_46[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_71[i][j][k], "g_71[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_109[i], "g_109[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_162[i].f0, "g_162[i].f0", print_hash_value);
        transparent_crc(g_162[i].f1, "g_162[i].f1", print_hash_value);
        transparent_crc(g_162[i].f2, "g_162[i].f2", print_hash_value);
        transparent_crc(g_162[i].f3, "g_162[i].f3", print_hash_value);
        transparent_crc(g_162[i].f4, "g_162[i].f4", print_hash_value);
        transparent_crc(g_162[i].f5, "g_162[i].f5", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_174[i].f0, "g_174[i].f0", print_hash_value);
        transparent_crc(g_174[i].f1, "g_174[i].f1", print_hash_value);
        transparent_crc(g_174[i].f2, "g_174[i].f2", print_hash_value);
        transparent_crc(g_174[i].f3, "g_174[i].f3", print_hash_value);
        transparent_crc(g_174[i].f4, "g_174[i].f4", print_hash_value);
        transparent_crc(g_174[i].f5, "g_174[i].f5", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_179[i][j][k], "g_179[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_212, "g_212", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_237[i], "g_237[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_291[i], "g_291[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_294[i], "g_294[i]", print_hash_value);

    }
    transparent_crc(g_321, "g_321", print_hash_value);
    transparent_crc(g_370, "g_370", print_hash_value);
    transparent_crc(g_374, "g_374", print_hash_value);
    transparent_crc(g_509, "g_509", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_579[i], "g_579[i]", print_hash_value);

    }
    transparent_crc(g_597, "g_597", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_644[i][j], "g_644[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_668, "g_668", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_740[i][j], "g_740[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_779, "g_779", print_hash_value);
    transparent_crc(g_826, "g_826", print_hash_value);
    transparent_crc(g_844, "g_844", print_hash_value);
    transparent_crc(g_880.f0, "g_880.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_882[i][j].f0, "g_882[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_884.f0, "g_884.f0", print_hash_value);
    transparent_crc(g_886.f0, "g_886.f0", print_hash_value);
    transparent_crc(g_886.f1, "g_886.f1", print_hash_value);
    transparent_crc(g_886.f2, "g_886.f2", print_hash_value);
    transparent_crc(g_886.f3, "g_886.f3", print_hash_value);
    transparent_crc(g_886.f4, "g_886.f4", print_hash_value);
    transparent_crc(g_886.f5, "g_886.f5", print_hash_value);
    transparent_crc(g_895.f0, "g_895.f0", print_hash_value);
    transparent_crc(g_895.f1, "g_895.f1", print_hash_value);
    transparent_crc(g_895.f2, "g_895.f2", print_hash_value);
    transparent_crc(g_895.f3, "g_895.f3", print_hash_value);
    transparent_crc(g_895.f4, "g_895.f4", print_hash_value);
    transparent_crc(g_895.f5, "g_895.f5", print_hash_value);
    transparent_crc(g_947, "g_947", print_hash_value);
    transparent_crc(g_967, "g_967", print_hash_value);
    transparent_crc(g_969, "g_969", print_hash_value);
    transparent_crc(g_971, "g_971", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1016[i][j][k], "g_1016[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1077, "g_1077", print_hash_value);
    transparent_crc(g_1105, "g_1105", print_hash_value);
    transparent_crc(g_1128, "g_1128", print_hash_value);
    transparent_crc(g_1146, "g_1146", print_hash_value);
    transparent_crc(g_1150.f0, "g_1150.f0", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1181[i][j], "g_1181[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1415, "g_1415", print_hash_value);
    transparent_crc(g_1416, "g_1416", print_hash_value);
    transparent_crc(g_1495, "g_1495", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_1510[i][j][k], "g_1510[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1545[i].f0, "g_1545[i].f0", print_hash_value);
        transparent_crc(g_1545[i].f1, "g_1545[i].f1", print_hash_value);
        transparent_crc(g_1545[i].f2, "g_1545[i].f2", print_hash_value);
        transparent_crc(g_1545[i].f3, "g_1545[i].f3", print_hash_value);
        transparent_crc(g_1545[i].f4, "g_1545[i].f4", print_hash_value);
        transparent_crc(g_1545[i].f5, "g_1545[i].f5", print_hash_value);

    }
    transparent_crc(g_1552.f0, "g_1552.f0", print_hash_value);
    transparent_crc(g_1555, "g_1555", print_hash_value);
    transparent_crc(g_1618.f0, "g_1618.f0", print_hash_value);
    transparent_crc(g_1666.f0, "g_1666.f0", print_hash_value);
    transparent_crc(g_1666.f1, "g_1666.f1", print_hash_value);
    transparent_crc(g_1666.f2, "g_1666.f2", print_hash_value);
    transparent_crc(g_1666.f3, "g_1666.f3", print_hash_value);
    transparent_crc(g_1666.f4, "g_1666.f4", print_hash_value);
    transparent_crc(g_1666.f5, "g_1666.f5", print_hash_value);
    transparent_crc(g_1722.f0, "g_1722.f0", print_hash_value);
    transparent_crc(g_1742, "g_1742", print_hash_value);
    transparent_crc(g_1806.f0, "g_1806.f0", print_hash_value);
    transparent_crc(g_1806.f2, "g_1806.f2", print_hash_value);
    transparent_crc(g_1844.f0, "g_1844.f0", print_hash_value);
    transparent_crc(g_1844.f1, "g_1844.f1", print_hash_value);
    transparent_crc(g_1844.f2, "g_1844.f2", print_hash_value);
    transparent_crc(g_1844.f3, "g_1844.f3", print_hash_value);
    transparent_crc(g_1844.f4, "g_1844.f4", print_hash_value);
    transparent_crc(g_1844.f5, "g_1844.f5", print_hash_value);
    transparent_crc(g_1878, "g_1878", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1942[i][j], "g_1942[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1970, "g_1970", print_hash_value);
    transparent_crc(g_1996.f0, "g_1996.f0", print_hash_value);
    transparent_crc(g_1996.f1, "g_1996.f1", print_hash_value);
    transparent_crc(g_1996.f2, "g_1996.f2", print_hash_value);
    transparent_crc(g_1996.f3, "g_1996.f3", print_hash_value);
    transparent_crc(g_1996.f4, "g_1996.f4", print_hash_value);
    transparent_crc(g_1996.f5, "g_1996.f5", print_hash_value);
    transparent_crc(g_2026.f0, "g_2026.f0", print_hash_value);
    transparent_crc(g_2050.f0, "g_2050.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2071[i], "g_2071[i]", print_hash_value);

    }
    transparent_crc(g_2183.f0, "g_2183.f0", print_hash_value);
    transparent_crc(g_2330.f0, "g_2330.f0", print_hash_value);
    transparent_crc(g_2341, "g_2341", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
