// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_af653286.c --- cctest case csmith_af653286 (csmith seed 2942644870)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x73742754 */
/* @exp_ticks 0x1dc4 */
/* @sim_err 2.21 */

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

// Options:   -s 2942644870 -o /tmp/csmith_gen_bwi9x_p8/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   uint32_t  f1;
   uint16_t  f2;
   uint32_t  f3;
   uint32_t  f4;
   uint8_t  f5;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
};


static int16_t g_2[4] = {0xD491L,0xD491L,0xD491L,0xD491L};
static int64_t g_3 = 0L;
static int32_t g_5 = 0x14173BF3L;
static uint16_t g_6 = 0x2FA4L;
static struct S0 g_15 = {0x2B94L,0x214D2FC5L,0x3C3AL,4294967294UL,0x14BA09A1L,0x4EL};
static uint16_t g_45 = 0xDC74L;
static int32_t g_51 = 0x10019492L;
static int32_t g_94 = 0x9203CF1BL;
static int64_t g_125 = 0x8F995CB7F88A73A9LL;
static struct S0 g_167 = {65528UL,0xC3F753BDL,65534UL,0xB1A2BFF1L,4294967286UL,0xBEL};
static uint8_t g_219 = 255UL;
static int64_t g_249 = 0xD7BDDD33CF774277LL;
static int64_t g_253 = 0x10FE71C2523ACF05LL;
static int32_t g_257[5] = {0xD4049CAEL,0xD4049CAEL,0xD4049CAEL,0xD4049CAEL,0xD4049CAEL};
static int64_t g_260 = 0xDC1C94934B161C8CLL;
static uint16_t g_262 = 6UL;
static int32_t g_281 = 1L;
static uint8_t g_290 = 249UL;
static union U1 g_327 = {0xF364518CL};



static union U1  func_1(void);
static int32_t  func_9(const struct S0  p_10, uint16_t  p_11, uint8_t  p_12, int16_t  p_13);
static uint64_t  func_16(int32_t  p_17, const int16_t  p_18, uint8_t  p_19);
static const struct S0  func_22(int16_t  p_23, struct S0  p_24);




static union U1  func_1(void)
{ 
    int8_t l_4[1];
    const struct S0 l_14[3][4] = {{{0xF591L,7UL,0xB74AL,4294967295UL,0xE483BBB6L,255UL},{0xF591L,7UL,0xB74AL,4294967295UL,0xE483BBB6L,255UL},{0xFA5FL,1UL,65535UL,4294967295UL,0xA75A592CL,0xEEL},{0xCA1AL,18446744073709551614UL,0x0678L,0x045DCEFBL,1UL,0x3BL}},{{0xAB06L,8UL,0x632CL,4294967292UL,4294967295UL,0x4AL},{0x1B0FL,0UL,1UL,0x574B6046L,1UL,1UL},{0xAB06L,8UL,0x632CL,4294967292UL,4294967295UL,0x4AL},{0xFA5FL,1UL,65535UL,4294967295UL,0xA75A592CL,0xEEL}},{{0xAB06L,8UL,0x632CL,4294967292UL,4294967295UL,0x4AL},{0xFA5FL,1UL,65535UL,4294967295UL,0xA75A592CL,0xEEL},{0xFA5FL,1UL,65535UL,4294967295UL,0xA75A592CL,0xEEL},{0xAB06L,8UL,0x632CL,4294967292UL,4294967295UL,0x4AL}}};
    uint32_t l_21[2][1];
    int32_t l_291 = 0x2A6A001FL;
    const int32_t l_296 = 1L;
    int i, j;
    for (i = 0; i < 1; i++)
        l_4[i] = 1L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_21[i][j] = 0x17C92570L;
    }
    g_6--;
    l_291 = func_9(l_14[2][0], ((g_2[2] > (g_15 , func_16((!l_21[1][0]), g_3, l_21[0][0]))) <= l_21[1][0]), g_6, g_6);
    for (g_219 = 0; (g_219 <= 4); g_219 += 1)
    { 
        uint32_t l_295 = 0xF3346A63L;
        uint8_t l_322 = 0x9DL;
        int64_t l_326 = 0L;
        if ((0xCC0020281DD290F0LL >= ((g_249 , (((!((safe_mul_func_uint16_t_u_u(g_257[4], 0x7E6CL)) ^ l_295)) == g_2[0]) || l_4[0])) <= l_296)))
        { 
            int16_t l_315 = 0x82E0L;
            for (l_295 = 0; (l_295 <= 3); l_295 += 1)
            { 
                int i;
                g_281 = (safe_sub_func_uint8_t_u_u((safe_mul_func_int64_t_s_s(g_2[l_295], ((((safe_lshift_func_uint16_t_u_s((((safe_sub_func_uint16_t_u_u(l_295, (safe_sub_func_uint16_t_u_u(((((safe_mod_func_uint8_t_u_u((g_260 >= ((safe_add_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(((safe_rshift_func_int16_t_s_s(((g_2[l_295] && g_167.f3) | 0x71811A4CL), l_315)) , 0x8611548DL), g_167.f0)), g_167.f0)) || l_21[0][0])), g_15.f5)) <= l_315) || g_290) , g_2[l_295]), g_281)))) , g_253) , g_15.f2), 7)) >= g_262) != l_14[2][0].f5) >= 4294967295UL))), l_4[0]));
            }
            for (g_290 = 0; (g_290 <= 3); g_290 += 1)
            { 
                int i;
                g_281 = 1L;
                g_94 |= g_2[g_290];
            }
        }
        else
        { 
            uint64_t l_325 = 18446744073709551615UL;
            l_326 ^= (safe_rshift_func_uint16_t_u_u((((safe_mod_func_int16_t_s_s(g_167.f4, (safe_mod_func_int8_t_s_s(l_322, ((l_14[2][0].f4 < (g_15.f4 == l_325)) || g_51))))) < l_14[2][0].f1) , g_167.f1), g_219));
        }
    }
    return g_327;
}



static int32_t  func_9(const struct S0  p_10, uint16_t  p_11, uint8_t  p_12, int16_t  p_13)
{ 
    uint16_t l_229 = 65527UL;
    int32_t l_230 = (-8L);
    union U1 l_234 = {0x2E770EC7L};
    uint32_t l_244[1][4] = {{0x40455504L,0x40455504L,0x40455504L,0x40455504L}};
    const uint16_t l_245 = 65534UL;
    int32_t l_251 = (-2L);
    int32_t l_252 = 0x74C4DBC6L;
    int32_t l_254 = 0xEE0A1EFBL;
    int32_t l_255 = 0xCCC28683L;
    int32_t l_256 = 5L;
    int32_t l_258 = (-1L);
    int32_t l_259 = 1L;
    int32_t l_261 = (-1L);
    int i, j;
    for (p_11 = 0; (p_11 <= 3); p_11 += 1)
    { 
        int32_t l_246 = (-6L);
        int32_t l_248[3];
        struct S0 l_277 = {7UL,18446744073709551609UL,0x2CCCL,9UL,0xD2416B46L,0xB1L};
        int i;
        for (i = 0; i < 3; i++)
            l_248[i] = (-6L);
        g_51 = (l_230 = (g_2[p_11] , (safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(g_2[p_11], (safe_mod_func_int32_t_s_s((safe_rshift_func_int8_t_s_u(((-1L) < g_167.f0), g_167.f0)), l_229)))), g_2[p_11]))));
        if (((safe_sub_func_uint8_t_u_u((p_10.f1 & (+(l_234 , g_2[2]))), (safe_mul_func_uint8_t_u_u(((safe_div_func_int32_t_s_s((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s(((~p_10.f2) != 4294967289UL), l_244[0][1])) > l_230), p_10.f3)), 0x92298D2EL)) && (-1L)), g_2[p_11])))) < l_245))
        { 
            int8_t l_247 = 0x2CL;
            int32_t l_250[1];
            int i;
            for (i = 0; i < 1; i++)
                l_250[i] = 0L;
            if (g_125)
            { 
                g_262--;
            }
            else
            { 
                uint16_t l_271[4][1] = {{1UL},{0x4904L},{1UL},{0x4904L}};
                int i, j;
                g_94 = ((g_249 = (g_125 = ((l_248[2] = ((safe_mod_func_uint32_t_u_u(l_245, (safe_add_func_uint64_t_u_u((safe_add_func_int64_t_s_s((l_271[3][0] > (((((+g_94) && ((safe_mod_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u(g_167.f2, g_249)) || g_167.f1), g_5)) <= 1L)) > 0xB77A9950C416FC91LL) != g_167.f4) , g_253)), 0x11547D271012672ELL)), g_253)))) && l_247)) , g_5))) <= p_10.f2);
                l_277 = g_167;
                if (l_255)
                    break;
            }
            if (l_246)
                break;
        }
        else
        { 
            int32_t l_280[2];
            int8_t l_289[1][5][2] = {{{0x53L,(-5L)},{0x53L,0x53L},{(-5L),0x53L},{0x53L,(-5L)},{0x53L,0x53L}}};
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_280[i] = 0xA6EC7818L;
            if (((g_167.f1 & (safe_rshift_func_int8_t_s_u(0x03L, (4L & 0x25L)))) | p_12))
            { 
                int64_t l_284 = (-7L);
                g_51 = (((((g_15.f0 = ((l_280[1] >= (g_281 = 18446744073709551607UL)) <= (p_12 ^ ((-1L) < g_219)))) | g_6) ^ l_245) , p_10.f2) != p_13);
                g_94 = (3UL && (l_255 = (safe_lshift_func_int8_t_s_s(l_284, 6))));
            }
            else
            { 
                l_254 = l_280[0];
            }
            g_51 |= ((safe_rshift_func_int8_t_s_u((l_251 &= (g_290 = (((safe_sub_func_int8_t_s_s(g_15.f5, (g_167.f5 = (p_10.f5 > 0xB7L)))) , 0x6E5C8995CB69C616LL) & l_289[0][1][1]))), 4)) , g_281);
        }
        l_248[1] = g_167.f5;
    }
    return l_230;
}



static uint64_t  func_16(int32_t  p_17, const int16_t  p_18, uint8_t  p_19)
{ 
    struct S0 l_25[5] = {{65531UL,18446744073709551612UL,1UL,0UL,0x9879A925L,8UL},{65531UL,18446744073709551612UL,1UL,0UL,0x9879A925L,8UL},{65531UL,18446744073709551612UL,1UL,0UL,0x9879A925L,8UL},{65531UL,18446744073709551612UL,1UL,0UL,0x9879A925L,8UL},{65531UL,18446744073709551612UL,1UL,0UL,0x9879A925L,8UL}};
    uint8_t l_57 = 0x26L;
    const int32_t l_62 = 0x6F057967L;
    int32_t l_72[5][2][1] = {{{1L},{0x2BF0D6E7L}},{{0x2BF0D6E7L},{0x2BF0D6E7L}},{{(-1L)},{0x2BF0D6E7L}},{{0x2BF0D6E7L},{(-1L)}},{{0x2BF0D6E7L},{0x2BF0D6E7L}}};
    int32_t l_93 = (-6L);
    struct S0 l_97[4] = {{0xC501L,0UL,0UL,4294967292UL,0x0C7D5C23L,0x70L},{0xC501L,0UL,0UL,4294967292UL,0x0C7D5C23L,0x70L},{0xC501L,0UL,0UL,4294967292UL,0x0C7D5C23L,0x70L},{0xC501L,0UL,0UL,4294967292UL,0x0C7D5C23L,0x70L}};
    uint16_t l_109 = 0x4FF7L;
    int i, j, k;
    g_15 = func_22(g_3, l_25[3]);
    for (p_17 = 1; (p_17 <= 4); p_17 += 1)
    { 
        uint32_t l_71[3];
        uint32_t l_95[5] = {0x13ADAC69L,0x13ADAC69L,0x13ADAC69L,0x13ADAC69L,0x13ADAC69L};
        struct S0 l_96 = {0UL,4UL,0UL,0x7775BE2AL,4294967288UL,0xCDL};
        int32_t l_98 = 0xBC806B18L;
        int i;
        for (i = 0; i < 3; i++)
            l_71[i] = 8UL;
        if ((safe_mod_func_uint64_t_u_u(0xE3606EC16123697ELL, (p_17 , 1L))))
        { 
            int i;
            l_25[3] = func_22(l_57, func_22((l_72[0][1][0] = (safe_rshift_func_uint8_t_u_u((++g_15.f5), ((((l_62 == ((safe_rshift_func_int16_t_s_s((safe_mod_func_int64_t_s_s((((safe_sub_func_int32_t_s_s((-7L), (255UL != 9UL))) & l_71[1]) > 8L), p_17)), 10)) || 0UL)) , 8UL) >= p_17) >= 255UL)))), l_25[p_17]));
            for (l_57 = 0; (l_57 > 10); ++l_57)
            { 
                int8_t l_79[4] = {0x00L,0x00L,0x00L,0x00L};
                int i;
                l_97[1] = func_22((((((safe_mul_func_int16_t_s_s((((safe_mod_func_int8_t_s_s((0xCF223CDC64D162ABLL == (((l_79[1] , (safe_rshift_func_uint8_t_u_s((((safe_mul_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((g_94 |= (+(l_93 = ((((safe_rshift_func_uint16_t_u_u((((l_72[0][1][0] &= p_19) && (safe_mod_func_uint32_t_u_u(((g_15.f5 < g_15.f0) <= g_15.f0), p_17))) != 0L), 1)) | 0xEE172685L) , g_5) & g_51)))) ^ 0x20E1L), 1)), 0L)), p_17)) != p_17) & p_17), l_95[2]))) == l_79[1]) < g_6)), p_18)) < 0x54EA432DL) | p_17), g_51)) , (-2L)) < (-7L)) > g_15.f1) < p_18), l_96);
            }
        }
        else
        { 
            int32_t l_118 = 0xE65D69ADL;
            l_98 = g_45;
            for (g_5 = (-21); (g_5 >= (-2)); g_5 = safe_add_func_int64_t_s_s(g_5, 5))
            { 
                l_98 = (((safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((((safe_mod_func_uint32_t_u_u(l_109, (safe_add_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s(((p_19 , g_2[0]) , (safe_lshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((255UL != l_118) <= g_2[3]) , p_18), 0xC5L)), p_18))), 0x2985B248L)) && 0xC70737C9L), g_15.f3)))) | l_71[0]) & p_19), p_19)), 13)), l_96.f2)) && p_19) <= 0L);
            }
            if ((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_u((((0UL != ((l_25[3].f2 , ((l_72[0][1][0] || g_125) < l_96.f3)) , p_18)) , 0x0EL) && 250UL), 4)), 4)), l_118)))
            { 
                return p_19;
            }
            else
            { 
                l_98 = ((!(((safe_rshift_func_int16_t_s_u(l_96.f2, (~l_97[1].f3))) == g_15.f2) , (safe_mul_func_int8_t_s_s(7L, g_15.f5)))) == 18446744073709551615UL);
            }
        }
    }
    if ((safe_mod_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u((((safe_mul_func_int16_t_s_s((((l_25[2] = func_22(((l_25[3].f0 >= 18446744073709551615UL) , ((l_72[0][1][0] = (safe_add_func_uint8_t_u_u((safe_div_func_int32_t_s_s(l_25[3].f0, 0x624F74BFL)), g_15.f2))) , 6L)), g_15)) , 0UL) | l_97[1].f4), l_62)) ^ p_19) <= l_97[1].f2), l_97[1].f0)) >= p_19), g_5)), g_5)), 9L)), 0xD00BL)))
    { 
        int16_t l_152 = 0x7201L;
        int8_t l_164 = 0x1BL;
        int32_t l_166[2];
        uint8_t l_180 = 1UL;
        uint32_t l_201 = 1UL;
        uint32_t l_202 = 4294967291UL;
        int i;
        for (i = 0; i < 2; i++)
            l_166[i] = (-1L);
        for (g_5 = 25; (g_5 == (-26)); g_5--)
        { 
            int32_t l_163 = 0x6F25517FL;
            int32_t l_165 = (-1L);
            for (g_15.f5 = 0; (g_15.f5 <= 13); g_15.f5 = safe_add_func_uint32_t_u_u(g_15.f5, 5))
            { 
                l_166[0] = (l_152 == (safe_mod_func_uint64_t_u_u((g_125 <= (safe_rshift_func_uint16_t_u_s(((l_163 = (g_15.f0 & (safe_add_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_u((safe_mod_func_uint64_t_u_u(((g_15.f2 > g_15.f2) && g_3), 1L)), p_19)) || 0xCBB4F55AL), p_17)))) | l_164), l_165))), p_19)));
                g_167 = g_15;
                l_165 = (l_166[1] = (((safe_sub_func_uint8_t_u_u((l_164 > ((safe_lshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u((((((+(safe_add_func_int8_t_s_s(3L, (1L < (((+((((safe_lshift_func_uint8_t_u_u(p_17, g_167.f1)) , 7L) | 0x4F255190L) & g_94)) > l_180) || g_15.f2))))) ^ l_180) , 1L) ^ l_25[3].f3) < g_15.f3), p_18)), l_165)) >= p_18)), 0x75L)) && g_167.f4) , l_163));
            }
        }
        for (g_125 = 0; (g_125 > 4); g_125++)
        { 
            uint16_t l_183 = 65535UL;
            int32_t l_203 = 0xB8FB8AB0L;
            l_203 = (l_183 & (safe_mod_func_int64_t_s_s(((safe_add_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((p_19 = (safe_mod_func_int8_t_s_s((!(safe_sub_func_int64_t_s_s(((g_15.f3 = (l_93 | (((safe_mod_func_uint32_t_u_u((l_164 || ((p_18 <= l_183) != l_25[3].f2)), l_201)) ^ 0x8B06D998L) <= p_18))) < l_202), 0L))), l_183))), p_17)), g_125)), 5L)) < g_2[2]), 18446744073709551611UL)));
        }
        g_15 = l_25[3];
    }
    else
    { 
        const int32_t l_218[5][2] = {{1L,(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{1L,0x69B0F209L},{(-1L),0x69B0F209L}};
        int32_t l_220 = 1L;
        int i, j;
        g_51 = ((safe_div_func_int16_t_s_s((safe_div_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((-5L), 4)), (~((safe_unary_minus_func_int8_t_s((safe_mul_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u(l_218[1][1], (g_219 = l_218[4][1]))) | (p_18 > l_220)), p_19)))) && 247UL)))) | l_25[3].f0), 2UL)), g_51)) & 246UL);
        g_51 = l_220;
    }
    return l_25[3].f3;
}



static const struct S0  func_22(int16_t  p_23, struct S0  p_24)
{ 
    uint8_t l_40[2][4] = {{246UL,246UL,246UL,246UL},{246UL,246UL,246UL,246UL}};
    uint8_t l_41 = 0x77L;
    int32_t l_42 = 0x352A55CCL;
    int64_t l_43[1][2];
    int32_t l_44 = (-1L);
    const struct S0 l_54[3][4][5] = {{{{0x3697L,18446744073709551606UL,1UL,0UL,0x88C1B93FL,9UL},{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL},{0x3697L,18446744073709551606UL,1UL,0UL,0x88C1B93FL,9UL},{65535UL,0x5B034E2DL,65535UL,0xF2FEC8B6L,0xE3C6AA55L,255UL},{0x5834L,3UL,65529UL,3UL,0x71DA8844L,255UL}},{{65535UL,1UL,0x9BDDL,0xDE950740L,0x285EBC95L,0xC5L},{0xE04BL,0x07DECC76L,0x58F1L,0xCA9A6AE6L,0x26CF9C76L,0UL},{0x5834L,3UL,65529UL,3UL,0x71DA8844L,255UL},{0xE04BL,0x07DECC76L,0x58F1L,0xCA9A6AE6L,0x26CF9C76L,0UL},{65535UL,1UL,0x9BDDL,0xDE950740L,0x285EBC95L,0xC5L}},{{0x3697L,18446744073709551606UL,1UL,0UL,0x88C1B93FL,9UL},{0xE04BL,0x07DECC76L,0x58F1L,0xCA9A6AE6L,0x26CF9C76L,0UL},{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL},{65535UL,1UL,0x9BDDL,0xDE950740L,0x285EBC95L,0xC5L},{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL}},{{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL},{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL},{0x5834L,3UL,65529UL,3UL,0x71DA8844L,255UL},{65535UL,1UL,0x9BDDL,0xDE950740L,0x285EBC95L,0xC5L},{65531UL,0x0F05760DL,7UL,4294967295UL,0xE5EE4ADBL,246UL}}},{{{0xE04BL,0x07DECC76L,0x58F1L,0xCA9A6AE6L,0x26CF9C76L,0UL},{0x3697L,18446744073709551606UL,1UL,0UL,0x88C1B93FL,9UL},{0x3697L,18446744073709551606UL,1UL,0UL,0x88C1B93FL,9UL},{0xE04BL,0x07DECC76L,0x58F1L,0xCA9A6AE6L,0x26CF9C76L,0UL},{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL}},{{0xE04BL,0x07DECC76L,0x58F1L,0xCA9A6AE6L,0x26CF9C76L,0UL},{65535UL,1UL,0x9BDDL,0xDE950740L,0x285EBC95L,0xC5L},{65535UL,0x5B034E2DL,65535UL,0xF2FEC8B6L,0xE3C6AA55L,255UL},{65535UL,0x5B034E2DL,65535UL,0xF2FEC8B6L,0xE3C6AA55L,255UL},{65535UL,1UL,0x9BDDL,0xDE950740L,0x285EBC95L,0xC5L}},{{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL},{0x3697L,18446744073709551606UL,1UL,0UL,0x88C1B93FL,9UL},{65535UL,0x5B034E2DL,65535UL,0xF2FEC8B6L,0xE3C6AA55L,255UL},{0x5834L,3UL,65529UL,3UL,0x71DA8844L,255UL},{0x5834L,3UL,65529UL,3UL,0x71DA8844L,255UL}},{{0x3697L,18446744073709551606UL,1UL,0UL,0x88C1B93FL,9UL},{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL},{0x3697L,18446744073709551606UL,1UL,0UL,0x88C1B93FL,9UL},{65535UL,0x5B034E2DL,65535UL,0xF2FEC8B6L,0xE3C6AA55L,255UL},{0x5834L,3UL,65529UL,3UL,0x71DA8844L,255UL}}},{{{65535UL,1UL,0x9BDDL,0xDE950740L,0x285EBC95L,0xC5L},{0xE04BL,0x07DECC76L,0x58F1L,0xCA9A6AE6L,0x26CF9C76L,0UL},{0x5834L,3UL,65529UL,3UL,0x71DA8844L,255UL},{0xE04BL,0x07DECC76L,0x58F1L,0xCA9A6AE6L,0x26CF9C76L,0UL},{65535UL,1UL,0x9BDDL,0xDE950740L,0x285EBC95L,0xC5L}},{{0x3697L,18446744073709551606UL,1UL,0UL,0x88C1B93FL,9UL},{0xE04BL,0x07DECC76L,0x58F1L,0xCA9A6AE6L,0x26CF9C76L,0UL},{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL},{65535UL,1UL,0x9BDDL,0xDE950740L,0x285EBC95L,0xC5L},{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL}},{{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL},{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL},{0x5834L,3UL,65529UL,3UL,0x71DA8844L,255UL},{65535UL,1UL,0x9BDDL,0xDE950740L,0x285EBC95L,0xC5L},{65531UL,0x0F05760DL,7UL,4294967295UL,0xE5EE4ADBL,246UL}},{{0xE04BL,0x07DECC76L,0x58F1L,0xCA9A6AE6L,0x26CF9C76L,0UL},{0x3697L,18446744073709551606UL,1UL,0UL,0x88C1B93FL,9UL},{0x3697L,18446744073709551606UL,1UL,0UL,0x88C1B93FL,9UL},{0xE04BL,0x07DECC76L,0x58F1L,0xCA9A6AE6L,0x26CF9C76L,0UL},{0x66DFL,0xEF7D18C3L,0UL,1UL,3UL,1UL}}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_43[i][j] = 2L;
    }
    g_45 = (safe_rshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_s((((safe_rshift_func_int8_t_s_u(((p_24.f1 , (g_3 = (((safe_div_func_int16_t_s_s((p_23 = (((((g_15.f3 > (safe_mod_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((((l_42 = ((p_23 & l_40[0][3]) & l_41)) && l_40[1][1]) & l_40[0][3]) , l_40[0][0]), p_24.f1)), l_41)), p_24.f3))) & g_15.f3) < l_43[0][0]) == 0xC3E505CE5052DE17LL) || g_5)), p_24.f1)) , g_15.f1) >= g_2[1]))) , 0xEDL), 1)) && p_24.f2) || l_44), l_40[1][2])), l_41));
    g_51 = ((p_24.f1 <= p_24.f0) , (((safe_lshift_func_uint16_t_u_s(0xA47AL, ((safe_add_func_int64_t_s_s(((safe_unary_minus_func_int16_t_s(p_23)) > p_23), 0x7BB921586CE7EF2ALL)) ^ p_24.f1))) ^ g_15.f2) & g_15.f3));
    l_42 = (safe_lshift_func_uint8_t_u_s(0x91L, 4));
    return l_54[2][2][3];
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_15.f0, "g_15.f0", print_hash_value);
    transparent_crc(g_15.f1, "g_15.f1", print_hash_value);
    transparent_crc(g_15.f2, "g_15.f2", print_hash_value);
    transparent_crc(g_15.f3, "g_15.f3", print_hash_value);
    transparent_crc(g_15.f4, "g_15.f4", print_hash_value);
    transparent_crc(g_15.f5, "g_15.f5", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_167.f0, "g_167.f0", print_hash_value);
    transparent_crc(g_167.f1, "g_167.f1", print_hash_value);
    transparent_crc(g_167.f2, "g_167.f2", print_hash_value);
    transparent_crc(g_167.f3, "g_167.f3", print_hash_value);
    transparent_crc(g_167.f4, "g_167.f4", print_hash_value);
    transparent_crc(g_167.f5, "g_167.f5", print_hash_value);
    transparent_crc(g_219, "g_219", print_hash_value);
    transparent_crc(g_249, "g_249", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_257[i], "g_257[i]", print_hash_value);

    }
    transparent_crc(g_260, "g_260", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_281, "g_281", print_hash_value);
    transparent_crc(g_290, "g_290", print_hash_value);
    transparent_crc(g_327.f0, "g_327.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
