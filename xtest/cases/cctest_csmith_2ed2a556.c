// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2ed2a556.c --- cctest case csmith_2ed2a556 (csmith seed 785556822)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8b02a0e7 */
/* @exp_ticks 0x3495 */
/* @sim_err 6321 */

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

// Options:   -s 785556822 -o /tmp/csmith_gen_ey19wr6o/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   volatile int64_t  f1;
   uint32_t  f2;
   volatile int16_t  f3;
};
#pragma pack(pop)

struct S1 {
   const int64_t  f0;
   int8_t  f1;
   int8_t  f2;
   uint32_t  f3;
};

struct S2 {
   uint16_t  f0;
   const int32_t  f1;
   int64_t  f2;
   int64_t  f3;
   volatile int64_t  f4;
   volatile int32_t  f5;
};

struct S3 {
   struct S2  f0;
   int64_t  f1;
   uint64_t  f2;
   const uint8_t  f3;
   const int64_t  f4;
   int8_t  f5;
};

union U4 {
   int16_t  f0;
   int8_t  f1;
};


static uint64_t g_15[1][4][2] = {{{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL}}};
static volatile int8_t g_21 = 0x53L;
static int16_t g_22 = 0L;
static uint64_t g_23 = 0x013CEF339200279ELL;
static volatile int32_t g_48 = 0xB48FE2D5L;
static union U4 g_53 = {1L};
static int32_t g_59 = 0L;
static volatile int64_t g_60 = 1L;
static volatile int64_t g_61 = 4L;
static struct S0 g_83 = {0UL,0x2F8526697289F16CLL,0x84D54FCFL,0x0F81L};
static volatile struct S3 g_104[5] = {{{0x4212L,0x26E4AE47L,1L,-2L,0xE055878DFE8548DCLL,1L},0xD66C253094EEE57ELL,1UL,1UL,0xBE6A82D785ABE169LL,-3L},{{0x4212L,0x26E4AE47L,1L,-2L,0xE055878DFE8548DCLL,1L},0xD66C253094EEE57ELL,1UL,1UL,0xBE6A82D785ABE169LL,-3L},{{0x4212L,0x26E4AE47L,1L,-2L,0xE055878DFE8548DCLL,1L},0xD66C253094EEE57ELL,1UL,1UL,0xBE6A82D785ABE169LL,-3L},{{0x4212L,0x26E4AE47L,1L,-2L,0xE055878DFE8548DCLL,1L},0xD66C253094EEE57ELL,1UL,1UL,0xBE6A82D785ABE169LL,-3L},{{0x4212L,0x26E4AE47L,1L,-2L,0xE055878DFE8548DCLL,1L},0xD66C253094EEE57ELL,1UL,1UL,0xBE6A82D785ABE169LL,-3L}};
static volatile struct S0 g_106 = {4294967295UL,0x9A3785E6FA96CD89LL,0xE1783C23L,0x9139L};
static volatile struct S0 g_107 = {0x9A735059L,0xB7399A04901E3F2BLL,0UL,0xA681L};
static struct S0 g_108[3] = {{1UL,0x3C947AAB454EC59ELL,1UL,0xE6C5L},{1UL,0x3C947AAB454EC59ELL,1UL,0xE6C5L},{1UL,0x3C947AAB454EC59ELL,1UL,0xE6C5L}};
static volatile struct S0 g_109 = {4294967295UL,2L,18446744073709551609UL,0x3DBFL};
static volatile struct S0 g_110 = {0xBE68C9B4L,5L,0x6686465EL,-1L};
static volatile struct S0 g_111 = {0xB47936CBL,4L,18446744073709551615UL,0L};
static struct S0 g_120 = {0x273B9243L,0L,0UL,-4L};
static volatile struct S0 g_128[4] = {{5UL,-1L,0x5B129247L,-3L},{5UL,-1L,0x5B129247L,-3L},{5UL,-1L,0x5B129247L,-3L},{5UL,-1L,0x5B129247L,-3L}};
static volatile struct S0 g_129[3][5][3] = {{{{0UL,1L,18446744073709551615UL,0x8B24L},{4294967290UL,0x7D0102AA92F95BF6LL,0UL,0x6071L},{9UL,0x4C425155AEE4DE7FLL,8UL,0x2307L}},{{0UL,1L,18446744073709551615UL,0x8B24L},{0xB0CAD11DL,0x8AE0DA6F0B9C9A99LL,1UL,1L},{0xBA538469L,3L,0UL,0x59AEL}},{{0UL,-7L,0UL,5L},{0x0330D540L,1L,0x3C3254B4L,0x7D78L},{0UL,-7L,0UL,5L}},{{0xBA538469L,3L,0UL,0x59AEL},{0xB0CAD11DL,0x8AE0DA6F0B9C9A99LL,1UL,1L},{0UL,1L,18446744073709551615UL,0x8B24L}},{{9UL,0x4C425155AEE4DE7FLL,8UL,0x2307L},{4294967290UL,0x7D0102AA92F95BF6LL,0UL,0x6071L},{0UL,1L,18446744073709551615UL,0x8B24L}}},{{{0xB924B8A1L,0xD3AC039BA748E4F8LL,0UL,0L},{9UL,0x4C425155AEE4DE7FLL,8UL,0x2307L},{0UL,-7L,0UL,5L}},{{4294967294UL,0xB61F0D97DA6E296BLL,6UL,-1L},{4294967294UL,0xB61F0D97DA6E296BLL,6UL,-1L},{0xBA538469L,3L,0UL,0x59AEL}},{{0xB924B8A1L,0xD3AC039BA748E4F8LL,0UL,0L},{0xBA538469L,3L,0UL,0x59AEL},{9UL,0x4C425155AEE4DE7FLL,8UL,0x2307L}},{{9UL,0x4C425155AEE4DE7FLL,8UL,0x2307L},{0xBA538469L,3L,0UL,0x59AEL},{0UL,1L,18446744073709551615UL,0x8B24L}},{{4294967294UL,0xB61F0D97DA6E296BLL,6UL,-1L},{0xD43F7002L,-1L,0x0D5BDE6CL,4L},{0xD43F7002L,-1L,0x0D5BDE6CL,4L}}},{{{0xB0CAD11DL,0x8AE0DA6F0B9C9A99LL,1UL,1L},{0x0330D540L,1L,0x3C3254B4L,0x7D78L},{0UL,1L,18446744073709551615UL,0x8B24L}},{{0UL,-7L,0UL,5L},{0xB924B8A1L,0xD3AC039BA748E4F8LL,0UL,0L},{0x0330D540L,1L,0x3C3254B4L,0x7D78L}},{{0UL,-7L,0UL,5L},{0xBA538469L,3L,0UL,0x59AEL},{4294967294UL,0xB61F0D97DA6E296BLL,6UL,-1L}},{{0xB0CAD11DL,0x8AE0DA6F0B9C9A99LL,1UL,1L},{0UL,0xE8884C5083F6D29BLL,18446744073709551615UL,0x5E83L},{0xB0CAD11DL,0x8AE0DA6F0B9C9A99LL,1UL,1L}},{{4294967294UL,0xB61F0D97DA6E296BLL,6UL,-1L},{0xBA538469L,3L,0UL,0x59AEL},{0UL,-7L,0UL,5L}}}};
static uint32_t g_145[1][1] = {{18446744073709551615UL}};
static volatile struct S0 g_148 = {0x6AE4A769L,-1L,0xA32C323CL,2L};
static int64_t g_174 = 0x1C6C081EF3CA3E22LL;
static uint64_t g_175[1] = {18446744073709551615UL};
static uint32_t g_182 = 0UL;
static struct S1 g_191 = {-4L,1L,0xBFL,4294967292UL};
static uint32_t g_199 = 5UL;
static int8_t g_204 = (-1L);
static uint32_t g_245 = 0xEF3DCE3EL;
static uint32_t g_250[2] = {18446744073709551608UL,18446744073709551608UL};
static struct S0 g_251 = {0UL,-7L,0xC3C85A87L,0xB3CFL};
static union U4 g_261 = {-8L};
static uint32_t g_295 = 0x807DBFFBL;
static const struct S0 g_296 = {0x11C4BEF6L,3L,18446744073709551615UL,3L};
static volatile int64_t g_301[3] = {(-2L),(-2L),(-2L)};
static volatile uint32_t g_308 = 0x1933DCA6L;
static struct S0 g_325[2] = {{0xCD39D242L,-1L,1UL,0x9C96L},{0xCD39D242L,-1L,1UL,0x9C96L}};



static struct S0  func_1(void);
static uint32_t  func_8(uint8_t  p_9, uint64_t  p_10, uint16_t  p_11, uint32_t  p_12, struct S1  p_13);
static struct S0  func_29(const union U4  p_30, union U4  p_31, int32_t  p_32, uint32_t  p_33, uint64_t  p_34);
static union U4  func_46(uint16_t  p_47);




static struct S0  func_1(void)
{ 
    uint16_t l_14 = 65528UL;
    int32_t l_20 = 1L;
    struct S1 l_24 = {1L,-5L,7L,3UL};
    uint8_t l_186 = 248UL;
    uint32_t l_230 = 0x989C7748L;
    uint64_t l_246 = 0x8B2B7316A21F3B63LL;
    const union U4 l_249 = {0xCDA7L};
    if (((safe_lshift_func_int8_t_s_u(((safe_add_func_int16_t_s_s(((safe_div_func_int8_t_s_s((-1L), (func_8(l_14, g_15[0][2][1], (g_23 &= ((safe_mul_func_uint8_t_u_u((g_22 = ((safe_mod_func_uint8_t_u_u((l_20 = g_15[0][2][1]), g_21)) >= 0x6C0BL)), l_14)) || g_15[0][3][0])), g_15[0][2][1], l_24) || l_20))) != g_83.f0), l_186)) && g_104[2].f2), 6)) ^ 0x83F5DF47L))
    { 
        int64_t l_194 = 0xDEBD5EE618692B30LL;
        for (g_22 = (-20); (g_22 >= (-18)); ++g_22)
        { 
            uint32_t l_198 = 4294967287UL;
            g_199 ^= (g_59 = (safe_div_func_uint32_t_u_u((l_198 = ((g_191 , (g_15[0][2][1] = ((l_194 && (safe_lshift_func_uint16_t_u_s(0x25B9L, 0))) != ((!l_194) < 0x66L)))) || 6UL)), 5UL)));
        }
        for (g_59 = 6; (g_59 != (-19)); g_59 = safe_sub_func_int8_t_s_s(g_59, 5))
        { 
            for (l_24.f2 = 0; (l_24.f2 >= 28); l_24.f2 = safe_add_func_uint64_t_u_u(l_24.f2, 8))
            { 
                g_204 ^= g_104[2].f5;
            }
        }
    }
    else
    { 
        int64_t l_207[4][4][1] = {{{0xAA38A1068222830CLL},{6L},{0xAA38A1068222830CLL},{6L}},{{0xAA38A1068222830CLL},{6L},{0xAA38A1068222830CLL},{6L}},{{0xAA38A1068222830CLL},{6L},{0xAA38A1068222830CLL},{6L}},{{0xAA38A1068222830CLL},{6L},{0xAA38A1068222830CLL},{6L}}};
        struct S1 l_258[5][2][4] = {{{{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L}},{{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L}}},{{{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L}},{{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L}}},{{{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L}},{{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L}}},{{{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L}},{{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L}}},{{{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L}},{{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L},{0x62EE10B6CEE0769ALL,1L,0xEFL,0xC302EE27L}}}};
        union U4 l_260 = {-5L};
        int64_t l_270 = (-1L);
        uint16_t l_276 = 6UL;
        int32_t l_278 = 2L;
        int32_t l_279 = 0x7FE8C09AL;
        int i, j, k;
        l_20 = (safe_sub_func_int64_t_s_s(((l_207[1][1][0] || (((safe_sub_func_int32_t_s_s((safe_sub_func_int16_t_s_s((0xE113L & (l_24.f3 & (safe_mul_func_uint8_t_u_u(g_104[2].f4, g_120.f0)))), g_191.f2)), 0xBE899FA3L)) || l_186) , l_207[1][1][0])) & l_24.f2), l_24.f1));
        if (((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(g_175[0], (g_104[2].f0.f4 == (safe_lshift_func_int8_t_s_s((+(++g_15[0][2][1])), 4))))), ((((((g_174 = (((func_46((safe_unary_minus_func_int8_t_s(((+0x608FC4C534E026D3LL) == ((safe_div_func_int32_t_s_s((g_59 &= (safe_mul_func_int16_t_s_s((+(((g_191.f2 , (-1L)) & 0x8AL) <= 0x7BAAL)), g_120.f0))), g_191.f2)) < 0x04B1CAC7ECDF4084LL))))) , l_207[1][1][0]) , g_120.f0) & 0x0EDE611EDE5B750BLL)) && 0x5C4E4F83ABEF08A7LL) & 0x9CL) ^ 0x63B82698C18C883BLL) == l_207[1][1][0]) | l_230))) | 0x3F87L))
        { 
            uint32_t l_243[2][5][4] = {{{0x6E7CB5A7L,18446744073709551615UL,0x3CE139A7L,0x7EB15AC9L},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0x59274A44L,0x7EB15AC9L,18446744073709551615UL,0xF07A6BF1L},{18446744073709551615UL,0x6E7CB5A7L,0x3CE139A7L,0x6E7CB5A7L},{0x6E7CB5A7L,18446744073709551615UL,0x59274A44L,0x6E7CB5A7L}},{{0x59274A44L,0x6E7CB5A7L,0xF07A6BF1L,0xF07A6BF1L},{0x7EB15AC9L,0x7EB15AC9L,0x3CE139A7L,18446744073709551615UL},{0x7EB15AC9L,18446744073709551615UL,0xF07A6BF1L,0x7EB15AC9L},{0x59274A44L,18446744073709551615UL,0x59274A44L,0xF07A6BF1L},{0x6E7CB5A7L,18446744073709551615UL,0x3CE139A7L,0x7EB15AC9L}}};
            int16_t l_247 = 0L;
            int32_t l_248 = 0L;
            int i, j, k;
            for (g_120.f2 = 0; (g_120.f2 <= 0); g_120.f2 += 1)
            { 
                const uint8_t l_244 = 0x02L;
                l_248 ^= (((safe_add_func_uint64_t_u_u((safe_add_func_uint16_t_u_u(((g_191.f2 ^= ((((g_245 = (safe_mod_func_int32_t_s_s((((safe_sub_func_uint16_t_u_u(l_24.f3, (safe_div_func_uint32_t_u_u((safe_add_func_int64_t_s_s(0x11601A9E41C4F514LL, l_207[1][1][0])), (l_243[1][0][1] , g_83.f0))))) && g_191.f3) | l_244), l_24.f2))) , g_104[2].f1) , 0x1D2320A0211C2E64LL) >= l_246)) < 0x2AL), l_247)), l_207[1][1][0])) >= l_243[1][0][1]) & g_53.f1);
                g_251 = func_29((g_104[4] , l_249), l_249, ((((g_250[0] = 0UL) ^ l_244) || 0L) , g_250[1]), l_207[3][3][0], l_249.f0);
            }
        }
        else
        { 
            uint16_t l_255 = 65528UL;
            union U4 l_287[3][1][2] = {{{{1L},{1L}}},{{{1L},{1L}}},{{{1L},{1L}}}};
            uint32_t l_290 = 4294967291UL;
            uint16_t l_293 = 0x2E75L;
            int32_t l_294[4][4];
            int i, j, k;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 4; j++)
                    l_294[i][j] = 8L;
            }
            for (l_14 = (-21); (l_14 >= 17); l_14++)
            { 
                int64_t l_254 = 0xBCE2EB244003832CLL;
                ++l_255;
                g_59 = (l_258[0][0][1] , (g_251.f1 , g_145[0][0]));
            }
            if ((((!((g_261 = (l_260 = l_260)) , l_258[0][0][1].f0)) < (((safe_mod_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((((g_59 = (safe_div_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(l_270, (safe_mul_func_uint16_t_u_u(((safe_div_func_int64_t_s_s((!(l_255 >= g_110.f0)), l_258[0][0][1].f0)) >= 0L), 65535UL)))), l_207[1][1][0]))) & 0x48138F8FL) | l_255), 0xBB7EL)), l_276)) && l_255) == g_120.f2)) < l_230))
            { 
                uint32_t l_277 = 0xF6116239L;
                l_279 = ((((-1L) || (l_278 = ((l_186 && l_277) | l_255))) || l_277) == g_104[2].f0.f0);
                l_279 = (((g_104[2] , (safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(g_104[2].f5, (g_261.f1 = (safe_unary_minus_func_int64_t_s(((safe_sub_func_uint32_t_u_u((((l_287[1][0][1] = g_261) , (safe_sub_func_int8_t_s_s((-1L), 0xF9L))) > 0xF3374AB6A065113ELL), 0xDB50818EL)) & l_290)))))), l_255))) , 0xF2L) & g_15[0][2][1]);
                l_20 &= (l_277 | (((l_294[3][1] = (g_23 &= ((((g_174 = l_277) ^ (safe_lshift_func_int16_t_s_u(l_287[1][0][1].f0, 11))) >= l_293) < l_255))) < g_109.f2) | g_175[0]));
            }
            else
            { 
                g_59 |= 8L;
                g_295 ^= ((func_29(func_46((l_249.f0 <= 0x5AL)), l_260, g_148.f2, l_20, l_260.f1) , 0L) & g_108[0].f0);
            }
        }
    }
    l_20 = (g_296 , (1UL && g_108[0].f1));
    for (g_120.f0 = 0; (g_120.f0 >= 13); g_120.f0 = safe_add_func_int32_t_s_s(g_120.f0, 1))
    { 
        int32_t l_299 = 0xE5DD26EAL;
        if ((1UL || l_299))
        { 
            uint32_t l_300 = 0x39CEF0DFL;
            if (l_300)
                break;
        }
        else
        { 
            int32_t l_302[3];
            int32_t l_303 = 6L;
            int32_t l_304 = 0xF50ACF49L;
            int32_t l_305 = 0xE79B4977L;
            int32_t l_306 = 0x17BF1807L;
            int32_t l_307 = 0x7DA97F9DL;
            int i;
            for (i = 0; i < 3; i++)
                l_302[i] = 0x54275DC9L;
            ++g_308;
        }
        l_299 = (safe_lshift_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s(1L, (((g_106.f3 != g_182) ^ ((safe_rshift_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((g_108[0].f0 = (g_83.f0++)), (safe_sub_func_uint8_t_u_u(((g_261.f0 = ((safe_sub_func_int32_t_s_s(l_24.f1, g_145[0][0])) , g_182)) && g_145[0][0]), l_299)))), l_14)) && 0xABC1FAA2L)) != 0UL))) <= 0L), 4));
    }
    return g_325[0];
}



static uint32_t  func_8(uint8_t  p_9, uint64_t  p_10, uint16_t  p_11, uint32_t  p_12, struct S1  p_13)
{ 
    const int32_t l_41 = 0xE5708880L;
    int32_t l_42 = 0xAE883781L;
    int32_t l_138 = 0x90657D6CL;
    for (g_23 = 0; (g_23 > 11); g_23 = safe_add_func_int32_t_s_s(g_23, 3))
    { 
        uint32_t l_43 = 0x01900312L;
        int32_t l_121 = 0x13F0835FL;
        for (p_11 = (-27); (p_11 < 55); p_11 = safe_add_func_uint8_t_u_u(p_11, 1))
        { 
            const union U4 l_35 = {3L};
            int32_t l_124 = 0x57AF5BD1L;
            uint8_t l_125 = 246UL;
            g_120 = (g_15[0][3][1] , func_29(l_35, l_35, (l_43 &= ((safe_mul_func_int16_t_s_s((l_42 ^= (safe_rshift_func_int16_t_s_s((~l_41), 0))), p_11)) > p_12)), g_23, g_15[0][2][1]));
            for (l_43 = 0; (l_43 <= 2); l_43 += 1)
            { 
                l_121 = 0x408E3904L;
            }
            l_124 = ((safe_lshift_func_uint8_t_u_s(254UL, (l_121 == l_43))) < (++l_125));
        }
        g_129[1][1][1] = g_128[1];
    }
    for (p_12 = 0; (p_12 <= 2); p_12 += 1)
    { 
        uint64_t l_143 = 18446744073709551613UL;
        int32_t l_144[2][2];
        int64_t l_173 = 1L;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
                l_144[i][j] = (-1L);
        }
        if (((safe_sub_func_uint32_t_u_u(((safe_div_func_uint64_t_u_u((((((((p_11 = (safe_add_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((l_138 ^ (safe_lshift_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(g_129[1][1][1].f2, 1UL)), p_13.f3))) ^ p_13.f3), g_15[0][2][1])), 0xB8L))) < p_13.f3) && 0xFB63F38EL) , g_129[1][1][1].f0) || p_13.f1) != l_143) != 0x55L), p_9)) || 0x93L), 1L)) || l_138))
        { 
            int i;
            g_108[p_12] = g_108[0];
            g_145[0][0]++;
            g_108[p_12] = g_148;
        }
        else
        { 
            int16_t l_185[1];
            int i;
            for (i = 0; i < 1; i++)
                l_185[i] = 0x3F83L;
            for (g_83.f2 = 0; (g_83.f2 >= 44); g_83.f2 = safe_add_func_int64_t_s_s(g_83.f2, 3))
            { 
                uint32_t l_171 = 0x3F029002L;
                int32_t l_172 = (-9L);
                g_175[0] &= (p_13.f0 ^ ((l_144[1][1] = ((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint64_t_u_u((safe_sub_func_int8_t_s_s(((g_174 = (((safe_lshift_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((safe_sub_func_uint16_t_u_u(((l_172 &= (safe_sub_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(((((safe_mul_func_uint8_t_u_u((p_11 != ((p_9 != (l_171 || l_171)) ^ g_120.f2)), l_138)) < p_13.f3) <= 0x85341A82L) , l_42), g_110.f2)), 0x87EFL))) > p_13.f0), 0xAF4CL)), 3)), g_120.f2)) ^ l_173), 6)) , p_9) | g_83.f0)) >= g_145[0][0]), 0xE7L)), g_53.f0)), 0)) < l_41)) == p_12));
                l_144[0][1] = (l_42 = (((((((safe_div_func_uint64_t_u_u((0x00L && g_107.f0), (g_175[0] = p_13.f0))) < (0x1BL >= g_53.f0)) >= g_59) > p_12) , p_9) > 65535UL) < 65535UL));
                if (p_10)
                    continue;
            }
            l_185[0] |= (((safe_rshift_func_uint16_t_u_u((l_144[1][0] > (l_143 ^ p_9)), (g_182++))) < 0xBE1AEA98L) , 0x2F89DFEEL);
        }
    }
    return l_42;
}



static struct S0  func_29(const union U4  p_30, union U4  p_31, int32_t  p_32, uint32_t  p_33, uint64_t  p_34)
{ 
    int8_t l_58[3];
    int32_t l_62 = 0x6F84B879L;
    int32_t l_102 = 0xC6A5050EL;
    uint16_t l_119[5] = {0xEB84L,0xEB84L,0xEB84L,0xEB84L,0xEB84L};
    int i;
    for (i = 0; i < 3; i++)
        l_58[i] = 0x57L;
    if (((safe_sub_func_uint64_t_u_u((func_46(g_22) , (safe_div_func_uint64_t_u_u((((p_32 , (g_59 &= ((((safe_lshift_func_uint8_t_u_u(((l_58[2] &= 0xAFDF115CD63CCF75LL) >= g_21), p_34)) , l_58[2]) | g_53.f0) >= 0UL))) == g_15[0][2][1]) , p_30.f0), 18446744073709551609UL))), 1L)) , p_30.f1))
    { 
        uint32_t l_63 = 4UL;
        ++l_63;
    }
    else
    { 
        int32_t l_78 = 4L;
        int32_t l_79 = (-7L);
        uint32_t l_80 = 0x27FAAB15L;
lbl_115:
        if ((safe_lshift_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u((((safe_mod_func_uint64_t_u_u(0x1A273DD60280E44ELL, (safe_add_func_uint64_t_u_u(g_21, ((l_79 = (safe_add_func_uint32_t_u_u(g_53.f0, l_78))) && 0xE6L))))) <= l_58[1]) != g_22), 1)), 2L)), l_80)))
        { 
            union U4 l_96[1] = {{3L}};
            int8_t l_103[1][4][2] = {{{4L,4L},{4L,4L},{4L,4L},{4L,4L}}};
            int i, j, k;
            for (l_78 = (-25); (l_78 < 4); l_78 = safe_add_func_uint64_t_u_u(l_78, 7))
            { 
                return g_83;
            }
            if (g_22)
                goto lbl_115;
            g_59 = ((safe_add_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(7L, (safe_sub_func_int8_t_s_s(((safe_mod_func_int16_t_s_s(0L, p_30.f1)) != ((l_96[0] , g_15[0][2][1]) > 0xDFL)), (-4L))))) ^ 255UL), l_79)), l_58[2])) >= 0L);
            if ((((l_102 ^= ((safe_lshift_func_int16_t_s_s(((l_62 = (safe_add_func_uint8_t_u_u(g_53.f0, g_83.f1))) | (!(func_46(p_30.f1) , 6UL))), l_96[0].f0)) == g_53.f0)) , l_78) && l_103[0][1][0]))
            { 
                uint8_t l_105 = 0x43L;
                l_79 = (g_83.f3 , (((l_58[2] == ((g_59 = (((g_104[2] , ((g_15[0][2][1] > 0xE886BE4BL) > 0UL)) ^ l_105) || g_83.f1)) , g_61)) == 6L) == p_31.f1));
                g_107 = g_106;
            }
            else
            { 
                return g_108[0];
            }
        }
        else
        { 
            int32_t l_114 = 0L;
            g_110 = g_109;
            g_59 = (((l_102 = ((-1L) || (g_111 , (safe_sub_func_uint8_t_u_u((0UL && ((l_114 , p_31.f1) && g_107.f2)), g_53.f0))))) && 0xBAL) | l_58[2]);
        }
        for (p_32 = 19; (p_32 <= 16); --p_32)
        { 
            int64_t l_118 = 1L;
            l_118 ^= 0x1F9A50F5L;
            l_79 = g_110.f1;
            g_59 &= (0xA04BA90EL >= g_104[2].f0.f4);
        }
        p_32 &= l_119[1];
    }
    return g_120;
}



static union U4  func_46(uint16_t  p_47)
{ 
    uint32_t l_49 = 0x60700C0DL;
    int32_t l_52 = 0x21ADF561L;
    --l_49;
    l_52 = 0xDDA4ADCFL;
    return g_53;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_15[i][j][k], "g_15[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_53.f1, "g_53.f1", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_83.f0, "g_83.f0", print_hash_value);
    transparent_crc(g_83.f1, "g_83.f1", print_hash_value);
    transparent_crc(g_83.f2, "g_83.f2", print_hash_value);
    transparent_crc(g_83.f3, "g_83.f3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_104[i].f0.f0, "g_104[i].f0.f0", print_hash_value);
        transparent_crc(g_104[i].f0.f1, "g_104[i].f0.f1", print_hash_value);
        transparent_crc(g_104[i].f0.f2, "g_104[i].f0.f2", print_hash_value);
        transparent_crc(g_104[i].f0.f3, "g_104[i].f0.f3", print_hash_value);
        transparent_crc(g_104[i].f0.f4, "g_104[i].f0.f4", print_hash_value);
        transparent_crc(g_104[i].f0.f5, "g_104[i].f0.f5", print_hash_value);
        transparent_crc(g_104[i].f1, "g_104[i].f1", print_hash_value);
        transparent_crc(g_104[i].f2, "g_104[i].f2", print_hash_value);
        transparent_crc(g_104[i].f3, "g_104[i].f3", print_hash_value);
        transparent_crc(g_104[i].f4, "g_104[i].f4", print_hash_value);
        transparent_crc(g_104[i].f5, "g_104[i].f5", print_hash_value);

    }
    transparent_crc(g_106.f0, "g_106.f0", print_hash_value);
    transparent_crc(g_106.f1, "g_106.f1", print_hash_value);
    transparent_crc(g_106.f2, "g_106.f2", print_hash_value);
    transparent_crc(g_106.f3, "g_106.f3", print_hash_value);
    transparent_crc(g_107.f0, "g_107.f0", print_hash_value);
    transparent_crc(g_107.f1, "g_107.f1", print_hash_value);
    transparent_crc(g_107.f2, "g_107.f2", print_hash_value);
    transparent_crc(g_107.f3, "g_107.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_108[i].f0, "g_108[i].f0", print_hash_value);
        transparent_crc(g_108[i].f1, "g_108[i].f1", print_hash_value);
        transparent_crc(g_108[i].f2, "g_108[i].f2", print_hash_value);
        transparent_crc(g_108[i].f3, "g_108[i].f3", print_hash_value);

    }
    transparent_crc(g_109.f0, "g_109.f0", print_hash_value);
    transparent_crc(g_109.f1, "g_109.f1", print_hash_value);
    transparent_crc(g_109.f2, "g_109.f2", print_hash_value);
    transparent_crc(g_109.f3, "g_109.f3", print_hash_value);
    transparent_crc(g_110.f0, "g_110.f0", print_hash_value);
    transparent_crc(g_110.f1, "g_110.f1", print_hash_value);
    transparent_crc(g_110.f2, "g_110.f2", print_hash_value);
    transparent_crc(g_110.f3, "g_110.f3", print_hash_value);
    transparent_crc(g_111.f0, "g_111.f0", print_hash_value);
    transparent_crc(g_111.f1, "g_111.f1", print_hash_value);
    transparent_crc(g_111.f2, "g_111.f2", print_hash_value);
    transparent_crc(g_111.f3, "g_111.f3", print_hash_value);
    transparent_crc(g_120.f0, "g_120.f0", print_hash_value);
    transparent_crc(g_120.f1, "g_120.f1", print_hash_value);
    transparent_crc(g_120.f2, "g_120.f2", print_hash_value);
    transparent_crc(g_120.f3, "g_120.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_128[i].f0, "g_128[i].f0", print_hash_value);
        transparent_crc(g_128[i].f1, "g_128[i].f1", print_hash_value);
        transparent_crc(g_128[i].f2, "g_128[i].f2", print_hash_value);
        transparent_crc(g_128[i].f3, "g_128[i].f3", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_129[i][j][k].f0, "g_129[i][j][k].f0", print_hash_value);
                transparent_crc(g_129[i][j][k].f1, "g_129[i][j][k].f1", print_hash_value);
                transparent_crc(g_129[i][j][k].f2, "g_129[i][j][k].f2", print_hash_value);
                transparent_crc(g_129[i][j][k].f3, "g_129[i][j][k].f3", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_145[i][j], "g_145[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_148.f0, "g_148.f0", print_hash_value);
    transparent_crc(g_148.f1, "g_148.f1", print_hash_value);
    transparent_crc(g_148.f2, "g_148.f2", print_hash_value);
    transparent_crc(g_148.f3, "g_148.f3", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_175[i], "g_175[i]", print_hash_value);

    }
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_191.f0, "g_191.f0", print_hash_value);
    transparent_crc(g_191.f1, "g_191.f1", print_hash_value);
    transparent_crc(g_191.f2, "g_191.f2", print_hash_value);
    transparent_crc(g_191.f3, "g_191.f3", print_hash_value);
    transparent_crc(g_199, "g_199", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    transparent_crc(g_245, "g_245", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_250[i], "g_250[i]", print_hash_value);

    }
    transparent_crc(g_251.f0, "g_251.f0", print_hash_value);
    transparent_crc(g_251.f1, "g_251.f1", print_hash_value);
    transparent_crc(g_251.f2, "g_251.f2", print_hash_value);
    transparent_crc(g_251.f3, "g_251.f3", print_hash_value);
    transparent_crc(g_261.f1, "g_261.f1", print_hash_value);
    transparent_crc(g_295, "g_295", print_hash_value);
    transparent_crc(g_296.f0, "g_296.f0", print_hash_value);
    transparent_crc(g_296.f1, "g_296.f1", print_hash_value);
    transparent_crc(g_296.f2, "g_296.f2", print_hash_value);
    transparent_crc(g_296.f3, "g_296.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_301[i], "g_301[i]", print_hash_value);

    }
    transparent_crc(g_308, "g_308", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_325[i].f0, "g_325[i].f0", print_hash_value);
        transparent_crc(g_325[i].f1, "g_325[i].f1", print_hash_value);
        transparent_crc(g_325[i].f2, "g_325[i].f2", print_hash_value);
        transparent_crc(g_325[i].f3, "g_325[i].f3", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
