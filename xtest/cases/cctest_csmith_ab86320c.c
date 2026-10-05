// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ab86320c.c --- cctest case csmith_ab86320c (csmith seed 2877698572)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe6a6e808 */
/* @exp_ticks 0x4046 */
/* @sim_err 1.20 */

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

// Options:   -s 2877698572 -o /tmp/csmith_gen_zdiwh3ss/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint8_t  f0;
   int64_t  f1;
   uint32_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
   uint64_t  f1;
   struct S0  f2;
};
#pragma pack(pop)

struct S2 {
   int16_t  f0;
   struct S1  f1;
   int32_t  f2;
   uint64_t  f3;
   int8_t  f4;
};

struct S3 {
   int32_t  f0;
   int32_t  f1;
   int8_t  f2;
   const uint32_t  f3;
   uint16_t  f4;
};

union U4 {
   uint32_t  f0;
};

union U5 {
   const int32_t  f0;
};


static uint32_t g_3 = 0x938DD44AL;
static struct S3 g_10 = {0x084EDC02L,0x3DEC995FL,0x62L,7UL,0x9E17L};
static int32_t g_32 = 1L;
static struct S0 g_47[1][4] = {{{0UL,0x933AC5CED91AC48ALL,0x5B1EAD21L},{0UL,0x933AC5CED91AC48ALL,0x5B1EAD21L},{0UL,0x933AC5CED91AC48ALL,0x5B1EAD21L},{0UL,0x933AC5CED91AC48ALL,0x5B1EAD21L}}};
static uint32_t g_63 = 0x343A15A7L;
static const struct S2 g_89 = {-6L,{0x3838C22D3DACF38BLL,0x7237EC01D75DE8CELL,{255UL,0xEE271D16DB7C975BLL,2UL}},-1L,1UL,-8L};
static int16_t g_97 = 0xBD4CL;
static int32_t g_98 = 0x6BAC349CL;
static uint8_t g_102 = 0x78L;
static uint16_t g_114 = 0x0671L;



static union U5  func_1(void);
static struct S0  func_4(struct S3  p_5, struct S1  p_6, int64_t  p_7, struct S0  p_8, uint32_t  p_9);
static struct S1  func_11(int32_t  p_12, uint8_t  p_13, struct S3  p_14);
static int32_t  func_15(struct S2  p_16, int32_t  p_17, uint64_t  p_18, struct S0  p_19, union U5  p_20);




static union U5  func_1(void)
{ 
    int16_t l_2 = 0xEDB5L;
    int32_t l_189 = 0L;
    union U5 l_190 = {0xA2BBC161L};
    g_3 = l_2;
    l_189 = (func_4(g_10, func_11(g_10.f0, g_10.f0, g_10), g_10.f1, g_47[0][0], g_10.f0) , g_10.f1);
    return l_190;
}



static struct S0  func_4(struct S3  p_5, struct S1  p_6, int64_t  p_7, struct S0  p_8, uint32_t  p_9)
{ 
    uint16_t l_129 = 0UL;
    int64_t l_141 = 0xC837247A2C6987CFLL;
    int32_t l_145[4][2];
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_145[i][j] = 9L;
    }
    l_129++;
    if (((g_10.f3 , (safe_mul_func_uint16_t_u_u(g_89.f1.f2.f1, ((safe_lshift_func_uint16_t_u_s(((safe_div_func_uint16_t_u_u((g_114 = (p_5 , (((l_129 == l_129) | l_129) != 5UL))), 0xB542L)) , g_89.f1.f2.f1), g_47[0][2].f0)) < 1UL)))) , l_129))
    { 
        uint32_t l_144 = 0UL;
        int32_t l_146 = 0xEFE91F0BL;
lbl_149:
        g_10.f0 ^= (l_129 == (+((p_8 , (safe_sub_func_int32_t_s_s(((l_141 , (safe_sub_func_uint32_t_u_u((l_145[0][0] = (l_144 &= p_5.f0)), g_89.f1.f2.f2))) && l_144), l_146))) && g_98)));
        if (p_9)
        { 
            for (g_114 = (-24); (g_114 <= 18); ++g_114)
            { 
                const uint64_t l_162 = 0xEBDA9155C0BBC23ELL;
                if (p_5.f2)
                    goto lbl_149;
                g_10.f0 ^= (0xDBC5227D837D6E89LL > (((p_6.f2.f1 = ((g_10.f1 ^ (safe_add_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(((g_89.f1.f2.f2 != ((safe_rshift_func_uint16_t_u_u(0x538AL, g_89.f1.f1)) , g_10.f1)) , g_89.f1.f2.f2), l_162)), 0x50B4L)) | g_89.f2), (-5L)))) , p_5.f4)) > 0L) < g_89.f0));
                if (p_7)
                    break;
            }
        }
        else
        { 
            uint32_t l_185 = 0x4D8CA7F0L;
            p_5.f0 &= ((((safe_mul_func_int16_t_s_s((safe_add_func_uint32_t_u_u(((g_10.f2 = (safe_div_func_int32_t_s_s((safe_div_func_int16_t_s_s(((g_10.f4 = (safe_lshift_func_int8_t_s_s((safe_mod_func_int64_t_s_s(4L, ((safe_mul_func_uint8_t_u_u((g_102--), (((l_146 = ((safe_sub_func_uint16_t_u_u((g_97 == 0UL), (safe_mod_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((((g_10 , g_98) | l_185) ^ 0xAAB16F6DL), p_8.f0)), l_141)))) , g_89.f1.f2.f0)) <= p_5.f4) ^ 0x95E92766L))) | g_3))), p_5.f3))) == 0xCF3FL), 0x5E0AL)), 1L))) , l_129), l_185)), 0x5B67L)) == g_10.f3) , p_6.f2.f0) == g_89.f3);
        }
    }
    else
    { 
        uint16_t l_186[1];
        int i;
        for (i = 0; i < 1; i++)
            l_186[i] = 65530UL;
        l_186[0]--;
    }
    return p_8;
}



static struct S1  func_11(int32_t  p_12, uint8_t  p_13, struct S3  p_14)
{ 
    struct S2 l_21[5][4] = {{{0xEB3EL,{0x984BBC1846E972F3LL,18446744073709551615UL,{0xC2L,0xB602708CDB5CF635LL,0x7A0585C2L}},0L,0UL,5L},{0x98F9L,{0x4433F2F19166C0C0LL,18446744073709551611UL,{0UL,0x312F30CE74433A03LL,0UL}},4L,0xD08F1B1E9E5145DBLL,0L},{-1L,{0x174ED7B9758AC421LL,0x1A659E808E27FB60LL,{1UL,1L,0x5DA298B2L}},0x65B212F0L,0x9D465F4E4D73BB84LL,0x67L},{0x6FFBL,{0xA6F2DB44E93343DELL,18446744073709551609UL,{7UL,1L,2UL}},0x1CB45490L,0x9DAEE1D35EE8DA53LL,1L}},{{0x98F9L,{0x4433F2F19166C0C0LL,18446744073709551611UL,{0UL,0x312F30CE74433A03LL,0UL}},4L,0xD08F1B1E9E5145DBLL,0L},{0xE7A7L,{-1L,0x9D740F48B4F12B15LL,{0UL,4L,0xA01C9AC7L}},8L,0UL,0xDBL},{0xE7A7L,{-1L,0x9D740F48B4F12B15LL,{0UL,4L,0xA01C9AC7L}},8L,0UL,0xDBL},{0x98F9L,{0x4433F2F19166C0C0LL,18446744073709551611UL,{0UL,0x312F30CE74433A03LL,0UL}},4L,0xD08F1B1E9E5145DBLL,0L}},{{0xAE98L,{-1L,0x642A2CA01DC0BF28LL,{250UL,0xF9F80411BC31B53ALL,0xAD41D664L}},1L,1UL,0xBFL},{0x6FFBL,{0xA6F2DB44E93343DELL,18446744073709551609UL,{7UL,1L,2UL}},0x1CB45490L,0x9DAEE1D35EE8DA53LL,1L},{0xE7A7L,{-1L,0x9D740F48B4F12B15LL,{0UL,4L,0xA01C9AC7L}},8L,0UL,0xDBL},{0L,{0xE8488E6FCAC8A331LL,0x083D4BAF72093AA6LL,{8UL,3L,18446744073709551609UL}},0x83651A33L,0xC13F5ED5A8D4E4AFLL,0L}},{{0x98F9L,{0x4433F2F19166C0C0LL,18446744073709551611UL,{0UL,0x312F30CE74433A03LL,0UL}},4L,0xD08F1B1E9E5145DBLL,0L},{0xEB3EL,{0x984BBC1846E972F3LL,18446744073709551615UL,{0xC2L,0xB602708CDB5CF635LL,0x7A0585C2L}},0L,0UL,5L},{-1L,{0x174ED7B9758AC421LL,0x1A659E808E27FB60LL,{1UL,1L,0x5DA298B2L}},0x65B212F0L,0x9D465F4E4D73BB84LL,0x67L},{0xEB3EL,{0x984BBC1846E972F3LL,18446744073709551615UL,{0xC2L,0xB602708CDB5CF635LL,0x7A0585C2L}},0L,0UL,5L}},{{0xEB3EL,{0x984BBC1846E972F3LL,18446744073709551615UL,{0xC2L,0xB602708CDB5CF635LL,0x7A0585C2L}},0L,0UL,5L},{0xE7A7L,{-1L,0x9D740F48B4F12B15LL,{0UL,4L,0xA01C9AC7L}},8L,0UL,0xDBL},{0xAE98L,{-1L,0x642A2CA01DC0BF28LL,{250UL,0xF9F80411BC31B53ALL,0xAD41D664L}},1L,1UL,0xBFL},{0xEB3EL,{0x984BBC1846E972F3LL,18446744073709551615UL,{0xC2L,0xB602708CDB5CF635LL,0x7A0585C2L}},0L,0UL,5L}}};
    int32_t l_42 = 0L;
    int32_t l_43 = 0xFFAFD2A9L;
    int32_t l_44 = 0x86717EFFL;
    int32_t l_45 = (-1L);
    int32_t l_46[3];
    union U5 l_48 = {8L};
    int i, j;
    for (i = 0; i < 3; i++)
        l_46[i] = 0L;
    p_14.f0 &= func_15(l_21[1][1], (safe_rshift_func_uint16_t_u_s(p_14.f4, 8)), (((safe_sub_func_int64_t_s_s(l_21[1][1].f1.f0, (l_46[1] ^= (safe_mul_func_uint16_t_u_u(((l_44 = (safe_sub_func_uint32_t_u_u((g_32 = (--g_3)), (safe_sub_func_uint32_t_u_u(((!((safe_mul_func_uint16_t_u_u((l_43 = ((safe_lshift_func_int8_t_s_u((p_14.f2 &= (safe_unary_minus_func_uint16_t_u((l_42 |= (+(l_21[1][1].f1 , g_10.f3)))))), p_14.f3)) & g_10.f0)), g_10.f2)) >= p_13)) & l_21[1][1].f1.f2.f1), p_12))))) > l_45), g_10.f2))))) >= g_10.f4) , 0x38ADD52706CD2858LL), g_47[0][2], l_48);
    return g_89.f1;
}



static int32_t  func_15(struct S2  p_16, int32_t  p_17, uint64_t  p_18, struct S0  p_19, union U5  p_20)
{ 
    const int32_t l_49 = 2L;
    int32_t l_76 = (-1L);
    int32_t l_96 = 3L;
    int32_t l_99 = 0xEA4B0395L;
    int32_t l_100 = 0x91B97204L;
    int32_t l_101 = 9L;
    uint32_t l_112 = 4UL;
    int64_t l_113 = 0L;
    if (((l_49 < l_49) == l_49))
    { 
        g_63 = (safe_mod_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s(((p_19.f0 | (safe_mul_func_uint8_t_u_u(g_47[0][2].f2, (safe_add_func_uint32_t_u_u(p_19.f0, (safe_unary_minus_func_uint16_t_u(g_47[0][2].f1))))))) != g_3), g_10.f1)) <= 0L), p_16.f1.f2.f2)) ^ l_49), l_49));
    }
    else
    { 
        int8_t l_64 = 0x49L;
        l_64 = g_63;
        for (l_64 = (-3); (l_64 <= 14); l_64 = safe_add_func_uint16_t_u_u(l_64, 2))
        { 
            int16_t l_71[5][5] = {{(-1L),5L,0x2A80L,0x2A80L,5L},{5L,0xE0C3L,(-1L),5L,0x2A80L},{0L,5L,1L,5L,0L},{(-1L),0L,0xE0C3L,0x2A80L,0L},{0L,0xE0C3L,1L,0xE0C3L,0x3E82L}};
            int32_t l_75 = (-1L);
            int i, j;
            l_75 = (safe_div_func_int8_t_s_s((p_16.f1.f1 ^ (safe_mod_func_uint8_t_u_u((p_20.f0 < (l_71[0][0] != (safe_lshift_func_uint16_t_u_s(((+(((1UL <= g_47[0][2].f2) | g_10.f3) && l_64)) & l_49), l_71[0][0])))), l_49))), g_47[0][2].f2));
        }
        l_76 = p_18;
    }
    for (p_19.f2 = 6; (p_19.f2 != 39); p_19.f2 = safe_add_func_int64_t_s_s(p_19.f2, 1))
    { 
        uint64_t l_86 = 0x3938A0512332C83DLL;
        const union U4 l_90 = {4294967289UL};
        int32_t l_91 = 0xCCA37329L;
        struct S0 l_94 = {0UL,-1L,0UL};
        int32_t l_95[2][3] = {{1L,1L,0xF3936D73L},{1L,1L,0xF3936D73L}};
        uint32_t l_111 = 0x0C7C7AF3L;
        int i, j;
        for (p_18 = 0; (p_18 != 18); p_18 = safe_add_func_int8_t_s_s(p_18, 6))
        { 
            uint32_t l_85 = 0x8F93B69CL;
            l_86 = (safe_add_func_int64_t_s_s(((safe_div_func_uint8_t_u_u(((((g_32 ^ g_10.f3) < ((((18446744073709551615UL < (g_47[0][2].f2 >= p_16.f0)) || p_16.f1.f2.f1) | 0x89L) && 1L)) > l_76) >= 0x6D51L), p_20.f0)) <= l_85), g_10.f1));
        }
        l_91 = (65535UL != (safe_add_func_int8_t_s_s((((g_89 , ((((l_90 , g_89.f1.f2.f1) && 0x3F5BBDA6677A2EF5LL) > g_89.f0) , p_16.f1.f0)) < g_89.f4) == 0x9DL), l_90.f0)));
        if (((l_94 , 6UL) & (g_10.f3 == ((++g_102) || (safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u((((safe_lshift_func_int16_t_s_u(((((l_111 < g_89.f0) , l_112) == l_113) < l_94.f2), 13)) > g_63) | 0x57C08D5A12BEBD04LL), l_99)), 65528UL))))))
        { 
            g_114 ^= 0x8344C3BFL;
            l_95[0][2] ^= (-2L);
            for (g_63 = 0; (g_63 == 20); ++g_63)
            { 
                int32_t l_117 = 8L;
                l_117 = p_16.f1.f1;
            }
        }
        else
        { 
            int64_t l_120 = 0L;
            int32_t l_128 = (-2L);
            l_128 = (((safe_mul_func_uint16_t_u_u((l_120 ^= 0x4DD5L), (safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_u((((!g_3) <= g_98) > (((l_95[0][0] = ((safe_mul_func_uint16_t_u_u(65528UL, g_10.f0)) >= l_128)) && p_16.f1.f1) && 0xB469L)), 15)), 4)))) >= g_10.f4) > l_94.f0);
            for (l_99 = 0; (l_99 <= 1); l_99 += 1)
            { 
                int i, j;
                if (l_95[l_99][(l_99 + 1)])
                    break;
                if (l_95[l_99][(l_99 + 1)])
                    break;
            }
        }
    }
    return l_76;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_10.f0, "g_10.f0", print_hash_value);
    transparent_crc(g_10.f1, "g_10.f1", print_hash_value);
    transparent_crc(g_10.f2, "g_10.f2", print_hash_value);
    transparent_crc(g_10.f3, "g_10.f3", print_hash_value);
    transparent_crc(g_10.f4, "g_10.f4", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_47[i][j].f0, "g_47[i][j].f0", print_hash_value);
            transparent_crc(g_47[i][j].f1, "g_47[i][j].f1", print_hash_value);
            transparent_crc(g_47[i][j].f2, "g_47[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1.f0, "g_89.f1.f0", print_hash_value);
    transparent_crc(g_89.f1.f1, "g_89.f1.f1", print_hash_value);
    transparent_crc(g_89.f1.f2.f0, "g_89.f1.f2.f0", print_hash_value);
    transparent_crc(g_89.f1.f2.f1, "g_89.f1.f2.f1", print_hash_value);
    transparent_crc(g_89.f1.f2.f2, "g_89.f1.f2.f2", print_hash_value);
    transparent_crc(g_89.f2, "g_89.f2", print_hash_value);
    transparent_crc(g_89.f3, "g_89.f3", print_hash_value);
    transparent_crc(g_89.f4, "g_89.f4", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
