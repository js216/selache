// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_43ce0709.c --- cctest case csmith_43ce0709 (csmith seed 1137575689)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xafcbdd8a */
/* @exp_ticks 0xa52 */
/* @sim_err 11.06 */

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

// Options:   -s 1137575689 -o /tmp/csmith_gen_nvx41qrq/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   uint32_t  f1;
};

union U1 {
   const struct S0  f0;
};

union U2 {
   struct S0  f0;
   uint64_t  f1;
};


static int32_t g_25[1][2] = {{0xF81320F2L,0xF81320F2L}};
static const union U1 g_26 = {{1L,0UL}};
static union U2 g_27 = {{1L,0x7C869B7DL}};
static struct S0 g_69 = {0x63L,4294967291UL};
static uint8_t g_89[4][2] = {{255UL,255UL},{255UL,255UL},{255UL,255UL},{255UL,255UL}};
static uint16_t g_90 = 65529UL;
static uint64_t g_167 = 0xE0E5596EFE925C9CLL;
static int64_t g_171 = 0xE5D68E89C721D3E5LL;
static uint8_t g_189 = 0xC6L;



static uint8_t  func_1(void);
static int16_t  func_8(int64_t  p_9, uint64_t  p_10, struct S0  p_11);
static union U2  func_16(int32_t  p_17, int32_t  p_18, uint64_t  p_19);
static int32_t  func_20(union U2  p_21, int64_t  p_22, int64_t  p_23, int32_t  p_24);




static uint8_t  func_1(void)
{ 
    uint32_t l_2 = 0x5C7A00F4L;
    int32_t l_172 = 0x59136648L;
    int32_t l_173[1][4];
    struct S0 l_174 = {0x21L,2UL};
    int16_t l_192 = 1L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_173[i][j] = 0L;
    }
    l_173[0][0] = (l_2 != (l_2 != ((!(safe_mul_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u(func_8((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((l_173[0][1] = ((l_172 = (g_171 = ((func_16((func_20((((1UL && (g_25[0][1] <= l_2)) , g_26) , g_27), l_2, l_2, l_2) , l_2), g_26.f0.f0, g_26.f0.f1) , (-10L)) , l_2))) | l_2)), g_26.f0.f1)), l_2)), g_26.f0.f1, l_174), 12)) && l_192), g_26.f0.f0))) <= l_174.f0)));
    return g_89[0][0];
}



static int16_t  func_8(int64_t  p_9, uint64_t  p_10, struct S0  p_11)
{ 
    int16_t l_177 = 0xD307L;
    int32_t l_188[3];
    struct S0 l_190 = {0xABL,0xF42965CCL};
    struct S0 l_191 = {8L,0x11B32773L};
    int i;
    for (i = 0; i < 3; i++)
        l_188[i] = 5L;
    g_189 |= (safe_lshift_func_int8_t_s_s((l_177 == ((((0xF50615D4L && ((((l_188[1] = (safe_add_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((p_9 & (safe_lshift_func_uint8_t_u_s(((0L > g_167) != g_25[0][1]), p_11.f0))) | 0xD1AE7548L), 249UL)), p_9)) , g_26.f0.f0), l_177)), l_177))) && g_27.f0.f1) , p_11.f1) ^ 0x2DABL)) >= l_177) != l_177) > p_9)), l_177));
    l_191 = (l_190 = l_190);
    return l_188[1];
}



static union U2  func_16(int32_t  p_17, int32_t  p_18, uint64_t  p_19)
{ 
    struct S0 l_45[3] = {{0xDEL,8UL},{0xDEL,8UL},{0xDEL,8UL}};
    int32_t l_51 = 0x5D5FCA44L;
    int32_t l_67[1];
    uint32_t l_104[2][1][2] = {{{4294967295UL,4294967295UL}},{{4294967295UL,4294967295UL}}};
    int32_t l_122 = 1L;
    int32_t l_123 = 0xB58279F8L;
    int32_t l_124[4][2][4] = {{{0x6306CF3CL,1L,1L,0x6306CF3CL},{0xF947C661L,(-7L),0x52EBB0BEL,1L}},{{(-7L),1L,0x9137EFE7L,0x6A83B75AL},{7L,0xF947C661L,1L,0x6A83B75AL}},{{0xC80CF284L,1L,0xC80CF284L,1L},{0x6306CF3CL,(-7L),0x9DBF79CEL,0x6306CF3CL}},{{7L,1L,0x52EBB0BEL,(-7L)},{1L,0xF947C661L,0x79C51A53L,0x79C51A53L}}};
    union U2 l_170 = {{0x85L,4294967295UL}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_67[i] = (-5L);
    for (g_27.f0.f1 = 0; (g_27.f0.f1 >= 42); g_27.f0.f1 = safe_add_func_uint64_t_u_u(g_27.f0.f1, 1))
    { 
        uint8_t l_38 = 255UL;
        union U2 l_50[3] = {{{0x29L,1UL}},{{0x29L,1UL}},{{0x29L,1UL}}};
        int32_t l_92[4][3][3] = {{{0x3A37F729L,1L,1L},{(-1L),0x868C9304L,1L},{0x3A37F729L,8L,0x3A37F729L}},{{0x06334729L,(-1L),1L},{0x3E176CBFL,0x3E176CBFL,1L},{0L,(-1L),(-1L)}},{{1L,8L,0xC904586DL},{0L,0x868C9304L,0L},{0x3E176CBFL,1L,0xC904586DL}},{{0x06334729L,0x06334729L,(-1L)},{0x3A37F729L,1L,1L},{(-1L),0x868C9304L,1L}}};
        uint64_t l_149 = 0x1990186BA22726DFLL;
        int i, j, k;
        if ((l_38 <= p_17))
        { 
            union U2 l_46 = {{0xBAL,1UL}};
            uint32_t l_88 = 0x6366113CL;
            uint64_t l_91 = 0xB3EEAC61C721796DLL;
            if (((safe_lshift_func_int8_t_s_u(((safe_div_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s((l_45[0] , ((l_46 , (safe_unary_minus_func_int8_t_s((safe_lshift_func_int16_t_s_u(((l_46.f0.f1 , l_50[0]) , l_50[0].f0.f0), l_51))))) > l_51)), l_50[0].f0.f1)) , 8UL), p_17)) >= g_27.f0.f1), l_50[0].f0.f1)) >= l_46.f0.f1))
            { 
                p_18 = (safe_mod_func_int32_t_s_s((l_45[0].f0 < (safe_unary_minus_func_int32_t_s((safe_add_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u((g_26.f0 , (((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((safe_mod_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((p_19 != l_46.f0.f1), 65535UL)), g_25[0][1])), 5)), l_50[0].f0.f0)) ^ p_19) ^ p_19)), 0xFBL)), 0x3E267A5EL))))), (-10L)));
                l_67[0] |= 0xB3DFA8E8L;
            }
            else
            { 
                struct S0 l_68 = {0xD7L,1UL};
                l_50[0].f0 = (g_69 = l_68);
            }
            for (l_46.f0.f0 = 0; (l_46.f0.f0 <= 0); l_46.f0.f0 += 1)
            { 
                int i;
                l_92[1][0][2] = (l_67[l_46.f0.f0] = ((~((safe_unary_minus_func_uint16_t_u((safe_div_func_uint64_t_u_u(18446744073709551615UL, (safe_div_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((l_67[l_46.f0.f0] >= ((safe_sub_func_int16_t_s_s((g_90 = ((g_89[3][0] |= (safe_lshift_func_int16_t_s_s((((safe_div_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_u((0x322E546EL >= (((safe_add_func_uint32_t_u_u(g_26.f0.f1, g_27.f0.f1)) != 0xFFL) && g_25[0][0])), l_88)) , g_25[0][0]) | l_67[0]), p_18)) && 0x4E0B5904L) , g_26.f0.f0), g_27.f0.f1))) < l_50[0].f0.f0)), l_91)) < p_17)) , l_67[0]), l_67[l_46.f0.f0])), l_46.f0.f1)))))) <= l_45[0].f1)) , 1L));
            }
            g_25[0][1] = g_69.f0;
        }
        else
        { 
            struct S0 l_93 = {1L,3UL};
            l_93 = l_93;
        }
        for (g_90 = 15; (g_90 >= 41); g_90++)
        { 
            return g_27;
        }
        if ((safe_sub_func_uint64_t_u_u(p_19, g_25[0][1])))
        { 
            int32_t l_100 = 0x5F5C31AFL;
            int32_t l_103 = (-1L);
            uint16_t l_144 = 0xADCAL;
            for (l_38 = 0; (l_38 > 60); l_38 = safe_add_func_int32_t_s_s(l_38, 5))
            { 
                int32_t l_101[3][5][4] = {{{(-8L),7L,0x6FF5FBB4L,1L},{(-8L),0x6FF5FBB4L,(-8L),0x7482110CL},{7L,1L,0x7482110CL,0x7482110CL},{0x6FF5FBB4L,0x6FF5FBB4L,0x879702F8L,1L},{1L,7L,0x879702F8L,7L}},{{0x6FF5FBB4L,(-8L),0x7482110CL,0x879702F8L},{7L,(-8L),(-8L),7L},{(-8L),7L,0x6FF5FBB4L,1L},{(-8L),0x6FF5FBB4L,(-8L),0x7482110CL},{7L,1L,0x7482110CL,0x7482110CL}},{{0x6FF5FBB4L,0x6FF5FBB4L,0x879702F8L,1L},{1L,7L,0x879702F8L,7L},{0x6FF5FBB4L,(-8L),0x7482110CL,0x879702F8L},{7L,(-8L),(-8L),7L},{(-8L),7L,0x6FF5FBB4L,1L}}};
                int32_t l_102 = 0x2C0441A9L;
                int i, j, k;
                l_104[1][0][1]--;
            }
            if ((l_124[3][1][3] &= (safe_div_func_int32_t_s_s((g_25[0][0] = (safe_mul_func_uint16_t_u_u(p_19, (l_100 = (safe_mul_func_int16_t_s_s((!(safe_mul_func_int16_t_s_s((l_123 |= (safe_mul_func_uint8_t_u_u(((safe_add_func_int16_t_s_s(g_27.f0.f0, (((safe_mul_func_int8_t_s_s((g_69.f0 &= (((l_67[0] < g_26.f0.f0) < g_26.f0.f0) , 1L)), p_18)) > p_17) >= l_122))) != p_18), g_25[0][1]))), g_26.f0.f0))), 0x1138L)))))), l_104[0][0][0]))))
            { 
                int64_t l_141 = (-10L);
                int32_t l_142 = 0xA622BFDEL;
                int32_t l_143 = 0x61EEEE36L;
                g_25[0][1] = (safe_lshift_func_int16_t_s_u((((safe_mod_func_int16_t_s_s(g_89[3][0], (safe_sub_func_int64_t_s_s((((safe_lshift_func_int8_t_s_s(g_25[0][1], p_18)) == ((safe_mul_func_int8_t_s_s((safe_div_func_int8_t_s_s((g_69.f0 = ((((((safe_mul_func_uint16_t_u_u(((((safe_add_func_int32_t_s_s(0xEC5F198FL, p_19)) < g_69.f1) & p_19) >= g_25[0][0]), 65526UL)) , p_19) , p_18) >= p_17) >= p_19) || 18446744073709551615UL)), 1L)), g_27.f0.f1)) , 0x45E9BC94048DEE87LL)) <= l_50[0].f0.f1), g_25[0][1])))) <= 1UL) > g_25[0][1]), l_103));
                l_144--;
            }
            else
            { 
                int64_t l_147 = 0xCC6E09C6F5E5841ALL;
                int32_t l_148 = 5L;
                g_69 = g_26.f0;
                l_149++;
                if (p_19)
                    break;
            }
            if ((safe_mod_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(l_38, (safe_sub_func_uint8_t_u_u(((safe_mod_func_int64_t_s_s((((((safe_rshift_func_int8_t_s_s((((safe_sub_func_uint64_t_u_u((l_92[3][0][0] , g_26.f0.f1), 0xD5EB93CA2B8C224ELL)) , g_89[3][0]) != p_17), 6)) >= p_17) == (-8L)) && l_104[1][0][1]) || p_17), p_19)) , g_90), l_103)))), l_45[0].f1)))
            { 
                struct S0 l_164 = {0x9AL,0x57E7574CL};
                g_25[0][1] = (l_92[1][0][2] ^ (-5L));
                l_164 = g_69;
            }
            else
            { 
                return g_27;
            }
        }
        else
        { 
            for (l_149 = 0; (l_149 <= 40); l_149++)
            { 
                g_167--;
            }
        }
    }
    return l_170;
}



static int32_t  func_20(union U2  p_21, int64_t  p_22, int64_t  p_23, int32_t  p_24)
{ 
    int64_t l_28 = 0x21FAFBF261718BC6LL;
    g_25[0][0] |= (((l_28 , g_26.f0.f1) || (((~(((safe_lshift_func_uint16_t_u_s(0x9716L, 2)) & ((safe_lshift_func_uint8_t_u_u((safe_add_func_int32_t_s_s(p_21.f0.f1, l_28)), 0)) & 0xA8L)) >= g_27.f0.f1)) | g_27.f0.f0) > p_21.f0.f1)) ^ l_28);
    return l_28;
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
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_25[i][j], "g_25[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_26.f0.f0, "g_26.f0.f0", print_hash_value);
    transparent_crc(g_26.f0.f1, "g_26.f0.f1", print_hash_value);
    transparent_crc(g_27.f0.f0, "g_27.f0.f0", print_hash_value);
    transparent_crc(g_27.f0.f1, "g_27.f0.f1", print_hash_value);
    transparent_crc(g_69.f0, "g_69.f0", print_hash_value);
    transparent_crc(g_69.f1, "g_69.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_89[i][j], "g_89[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
