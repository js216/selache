// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b4246ca9.c --- cctest case csmith_b4246ca9 (csmith seed 3022285993)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa24b7c49 */
/* @exp_ticks 0x2197 */
/* @sim_err 2.03 */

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

// Options:   -s 3022285993 -o /tmp/csmith_gen_hkrcvxuf/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   uint64_t  f1;
};

struct S1 {
   uint32_t  f0;
   const int64_t  f1;
   uint8_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const uint64_t  f0;
   struct S0  f1;
   struct S1  f2;
   int32_t  f3;
   uint64_t  f4;
};
#pragma pack(pop)

union U3 {
   const uint32_t  f0;
   int64_t  f1;
   uint32_t  f2;
};

union U4 {
   int32_t  f0;
   const int64_t  f1;
};


static uint8_t g_13 = 0xB3L;
static uint16_t g_14 = 0x37D7L;
static struct S2 g_15[2][5] = {{{1UL,{0x5922L,0UL},{0UL,0x4442628217C7128ALL,0xF8L},0x243E5EC3L,18446744073709551615UL},{1UL,{0x5922L,0UL},{0UL,0x4442628217C7128ALL,0xF8L},0x243E5EC3L,18446744073709551615UL},{1UL,{0x5922L,0UL},{0UL,0x4442628217C7128ALL,0xF8L},0x243E5EC3L,18446744073709551615UL},{1UL,{0x5922L,0UL},{0UL,0x4442628217C7128ALL,0xF8L},0x243E5EC3L,18446744073709551615UL},{1UL,{0x5922L,0UL},{0UL,0x4442628217C7128ALL,0xF8L},0x243E5EC3L,18446744073709551615UL}},{{9UL,{0xC0E8L,0x8967C74E2B783560LL},{0x77ED469FL,1L,0x53L},0x8CBF698BL,18446744073709551615UL},{0xD89D6848298BBEB9LL,{0x7EEDL,1UL},{1UL,-7L,0xD4L},0x509E13C9L,0x34CE5FEF407293CCLL},{9UL,{0xC0E8L,0x8967C74E2B783560LL},{0x77ED469FL,1L,0x53L},0x8CBF698BL,18446744073709551615UL},{0xD89D6848298BBEB9LL,{0x7EEDL,1UL},{1UL,-7L,0xD4L},0x509E13C9L,0x34CE5FEF407293CCLL},{9UL,{0xC0E8L,0x8967C74E2B783560LL},{0x77ED469FL,1L,0x53L},0x8CBF698BL,18446744073709551615UL}}};
static uint8_t g_34 = 0x0DL;
static int64_t g_35 = (-1L);
static uint8_t g_36 = 247UL;
static int32_t g_52[2][4][4] = {{{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L}},{{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L}}};
static int16_t g_117 = 0x224EL;
static int8_t g_125[3][5] = {{(-4L),1L,1L,(-4L),0x57L},{1L,9L,0x16L,0x16L,9L},{0x57L,1L,0x16L,0x92L,0x92L}};
static int64_t g_126 = 0x46352912ABF0990BLL;
static uint32_t g_186 = 0xAEE45CAAL;
static uint8_t g_202 = 0xF9L;
static int32_t g_250[5] = {0x06840BB8L,0x06840BB8L,0x06840BB8L,0x06840BB8L,0x06840BB8L};
static uint32_t g_283 = 0xCD2330F1L;
static uint32_t g_368 = 2UL;



static uint32_t  func_1(void);
static const int32_t  func_2(int16_t  p_3, struct S1  p_4, uint8_t  p_5);
static int16_t  func_6(int8_t  p_7, int64_t  p_8, uint8_t  p_9, struct S2  p_10, int32_t  p_11);
static int8_t  func_21(uint8_t  p_22);




static uint32_t  func_1(void)
{ 
    int32_t l_12 = (-4L);
    struct S0 l_255 = {65535UL,7UL};
    int32_t l_282 = 1L;
    uint32_t l_299 = 0xB65879E4L;
    uint64_t l_337 = 18446744073709551611UL;
    uint16_t l_350 = 0UL;
    if (func_2(func_6(l_12, (g_13 = l_12), (g_14 &= ((0x2FL >= 0x62L) < (-9L))), g_15[0][2], l_12), g_15[0][2].f2, l_12))
    { 
        struct S0 l_236 = {0x3BB2L,0x9A04E641A28E5A45LL};
        for (g_13 = 24; (g_13 == 6); g_13--)
        { 
            for (g_14 = (-26); (g_14 < 57); ++g_14)
            { 
                if (g_34)
                    break;
            }
            g_15[0][2].f1 = l_236;
        }
        return g_52[0][2][0];
    }
    else
    { 
        uint64_t l_260 = 1UL;
        int32_t l_281 = 0x0DFBF983L;
        int32_t l_296 = 0xD1B23D83L;
        int32_t l_297 = (-10L);
        int32_t l_298[2][3][3] = {{{0x8A37D89BL,(-1L),(-1L)},{1L,0xDDA83CD1L,0xDDA83CD1L},{0x8A37D89BL,(-1L),(-1L)}},{{1L,0xDDA83CD1L,0xDDA83CD1L},{0x8A37D89BL,(-1L),(-1L)},{1L,0xDDA83CD1L,0xDDA83CD1L}}};
        uint32_t l_315 = 0x9E227387L;
        uint32_t l_352 = 4294967292UL;
        int i, j, k;
        for (g_117 = 21; (g_117 == 10); g_117 = safe_sub_func_uint64_t_u_u(g_117, 3))
        { 
            uint32_t l_248 = 0UL;
            int32_t l_249 = 1L;
            union U4 l_270 = {0x5233B764L};
            if ((g_15[0][2].f2.f0 >= (l_12 , 0xEBB2567EL)))
            { 
                int32_t l_239 = 0L;
                int32_t l_261 = 0x0181DC7BL;
                g_250[3] = (l_239 , (g_52[0][1][2] &= (safe_sub_func_uint64_t_u_u(0xD273A75D4EAA763ELL, (((safe_lshift_func_uint16_t_u_u(((l_249 = ((g_15[0][2].f2.f2 ^= (safe_mul_func_int16_t_s_s(((((((safe_sub_func_uint16_t_u_u(l_248, g_15[0][2].f1.f1)) > g_186) == l_239) , l_239) <= l_248) | g_125[2][1]), g_15[0][2].f1.f0))) || 0xBAL)) & g_202), l_12)) | l_239) || g_35)))));
                l_249 |= (safe_rshift_func_uint8_t_u_s((safe_div_func_int8_t_s_s(((l_255 , ((safe_sub_func_int8_t_s_s(l_12, 0UL)) , ((l_261 = ((g_186 |= (l_260 & g_126)) | 0UL)) < g_15[0][2].f2.f0))) | 255UL), (-1L))), 6));
            }
            else
            { 
                int32_t l_279 = 0xC784BEE3L;
                int32_t l_280 = 0x25CBC684L;
                g_283 &= ((l_282 &= ((g_15[0][2].f2.f2 = ((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_u((((l_270 , 4294967295UL) , (safe_rshift_func_uint16_t_u_s((g_14 = ((safe_div_func_uint64_t_u_u((l_281 = (l_280 = (safe_lshift_func_int8_t_s_s((safe_mod_func_int32_t_s_s((l_279 , g_35), l_255.f0)), 4)))), g_52[0][1][2])) < g_15[0][2].f2.f0)), l_260))) & g_15[0][2].f3), 3)) <= g_250[3]), 0xCA18A4ECF5D119B1LL)), g_125[1][4])) , 0x16L)) <= 0UL)) | l_255.f1);
                g_52[1][1][0] = l_282;
                l_281 = (l_282 <= (safe_div_func_uint64_t_u_u(l_280, (--g_15[0][2].f1.f1))));
            }
            g_52[1][3][0] = (safe_div_func_int8_t_s_s(g_15[0][2].f0, (l_281 = (safe_sub_func_uint64_t_u_u((246UL <= (safe_mod_func_uint32_t_u_u(((l_249 = (g_15[0][2].f4 |= (l_255.f1 < (l_255.f0 || l_260)))) , g_14), g_15[0][2].f2.f2))), g_15[0][2].f2.f2)))));
            for (l_282 = 9; (l_282 == 2); --l_282)
            { 
                return l_260;
            }
        }
        l_299++;
        for (l_299 = 1; (l_299 > 17); ++l_299)
        { 
            uint32_t l_317 = 0x08C0DA53L;
            uint8_t l_349 = 0x43L;
            if (g_13)
            { 
                struct S1 l_314 = {18446744073709551609UL,0L,3UL};
                int32_t l_316 = 3L;
                l_316 = ((safe_sub_func_uint8_t_u_u(g_35, 0xBBL)) <= (((((safe_rshift_func_int16_t_s_s(((safe_div_func_uint8_t_u_u(0xBFL, (safe_rshift_func_int8_t_s_s((l_314 , 0xA5L), 5)))) != g_15[0][2].f2.f0), l_315)) <= l_298[0][2][2]) < g_14) , l_298[1][2][0]) < l_314.f0));
                l_317--;
                l_282 = ((safe_sub_func_int8_t_s_s((l_314.f2 != (safe_sub_func_int32_t_s_s((((g_283 <= (((safe_sub_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u(g_125[0][1], 15)) >= (((((!(safe_mul_func_uint16_t_u_u(g_34, g_34))) ^ l_337) <= l_255.f0) || g_15[0][2].f2.f0) < 0xEE49L)), 2L)), (-9L))) | l_317), 0)), g_14)) , 18446744073709551614UL) , (-9L))) <= g_15[0][2].f2.f1) < g_15[0][2].f0), l_314.f2))), l_317)) , g_15[0][2].f2.f0);
            }
            else
            { 
                int8_t l_342 = 7L;
                struct S0 l_351[2] = {{0xF7C7L,18446744073709551615UL},{0xF7C7L,18446744073709551615UL}};
                int i;
                g_52[0][1][2] = ((g_15[0][2].f4 = (safe_div_func_uint8_t_u_u(l_255.f1, (safe_sub_func_uint64_t_u_u(((l_342 |= g_34) & (safe_add_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u(((g_283 = ((g_117 = (safe_lshift_func_uint8_t_u_s(g_126, 5))) >= (0xB003C8CE0E9A27FELL < g_125[0][2]))) != g_126), l_349)), 0x94E3F182L))), 4L))))) < l_350);
                g_15[0][2].f1 = l_351[1];
                l_352--;
            }
            if (l_297)
                continue;
        }
    }
    g_368 &= (safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_s(g_15[0][2].f2.f2, 7)) ^ (safe_unary_minus_func_uint32_t_u(((safe_div_func_int16_t_s_s(((g_34 = (g_202 = (((g_15[0][2].f1.f0--) != (g_13 || l_350)) , (safe_add_func_int32_t_s_s((((l_282 = ((safe_rshift_func_int8_t_s_s(0x27L, g_34)) < g_250[3])) , g_52[0][1][2]) & l_350), l_337))))) == g_52[0][1][2]), l_337)) <= l_337)))), l_255.f0));
    g_15[0][2].f1 = l_255;
    return g_34;
}



static const int32_t  func_2(int16_t  p_3, struct S1  p_4, uint8_t  p_5)
{ 
    int8_t l_143 = 0xECL;
    int32_t l_163 = 0xE159BBAFL;
    struct S0 l_165 = {9UL,0xBA91106ACACA34AALL};
    if ((safe_rshift_func_int8_t_s_u(2L, 3)))
    { 
        int64_t l_129 = 0x8D3076AE705E6A08LL;
        int32_t l_130 = 0x16A15F50L;
        l_129 = g_125[0][3];
        l_130 = g_14;
        return p_4.f2;
    }
    else
    { 
        int32_t l_144 = 0x2B95ED4DL;
        uint16_t l_145 = 7UL;
        int32_t l_161 = 0x228B1238L;
        struct S0 l_164 = {0xB8E8L,18446744073709551615UL};
        if ((((safe_add_func_int32_t_s_s(g_15[0][2].f4, (safe_rshift_func_int16_t_s_s(((((((safe_mul_func_int16_t_s_s((g_15[0][2].f2 , ((((safe_div_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((1L <= (safe_add_func_uint64_t_u_u(g_13, (-4L)))), l_143)), l_143)) , l_144) ^ l_143) >= l_143)), l_145)) < l_143) <= l_143) , 65529UL) || 1L) > 0xB7L), l_143)))) , g_52[0][1][2]) | l_143))
        { 
            int32_t l_157 = 0xA242812EL;
            int32_t l_158 = 9L;
            for (g_34 = 0; (g_34 <= 2); g_34 += 1)
            { 
                l_158 = ((((safe_div_func_int32_t_s_s(((l_157 &= ((safe_add_func_int32_t_s_s((safe_mod_func_int8_t_s_s(1L, 255UL)), (safe_mod_func_int32_t_s_s(((0x4C3C970CL <= (((safe_div_func_uint64_t_u_u((+((l_144 == g_15[0][2].f1.f0) || 0x01L)), l_143)) <= p_4.f1) , p_5)) ^ 4294967294UL), 6L)))) , g_14)) & l_158), g_15[0][2].f0)) || g_15[0][2].f1.f1) > 18446744073709551610UL) || g_117);
            }
        }
        else
        { 
            int32_t l_174[2][4] = {{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}};
            int32_t l_207 = 0xDE63D16FL;
            uint8_t l_208 = 1UL;
            int32_t l_209 = 0x2985AA2BL;
            int32_t l_210 = 0L;
            int i, j;
lbl_203:
            for (g_35 = 0; (g_35 <= 2); g_35 += 1)
            { 
                uint64_t l_162 = 0UL;
                l_162 = (l_161 = (g_15[0][2].f2.f1 < (0xEB716F4F35B7F529LL < (g_15[0][2].f4 = (safe_mul_func_uint8_t_u_u(l_144, (g_125[0][1] = l_143)))))));
                return l_161;
            }
            if ((l_163 &= g_126))
            { 
                uint64_t l_185 = 0x8929445B3C7D797CLL;
                l_165 = l_164;
                l_163 &= (safe_lshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s(((l_174[0][3] && (((g_186 ^= (g_15[0][2].f2.f1 > ((safe_mul_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(0x338B46DEL, (safe_add_func_int32_t_s_s(((safe_add_func_uint32_t_u_u(((safe_mod_func_int32_t_s_s((0xFE7BL == l_164.f0), 4294967286UL)) , l_185), p_3)) == 0x24L), 0xBC4B9DA4L)))), g_34)) , g_15[0][2].f4))) <= l_174[0][3]) ^ l_174[0][3])) && p_4.f0), l_174[0][3])), 0x8AA58323L)), (-1L))) & 1UL), g_126));
                g_202 = ((safe_div_func_uint8_t_u_u(((~((((safe_mod_func_int32_t_s_s(((safe_lshift_func_int16_t_s_u(((safe_sub_func_int16_t_s_s((g_15[0][2].f1.f1 ^ (safe_add_func_uint16_t_u_u((0x95B8L <= (l_185 != ((l_161 = (safe_rshift_func_uint8_t_u_s(((p_3 = (safe_lshift_func_int8_t_s_s((l_185 >= p_4.f0), 6))) || l_185), 1))) , 0x2DL))), l_143))), l_174[0][2])) || l_164.f0), l_163)) || 0x32F6L), 0xEA3BCE0EL)) & p_4.f2) , g_15[0][2]) , 0xF8BEE2B7360856D3LL)) | l_185), g_15[0][2].f4)) > l_145);
            }
            else
            { 
                if (l_164.f0)
                    goto lbl_203;
                l_161 = (g_52[1][0][2] = p_4.f1);
                l_210 = (((l_209 &= (l_163 != ((~(((safe_add_func_int8_t_s_s((((((l_207 = 0xDAL) >= (((g_52[0][1][2] , (l_174[0][3] | p_5)) ^ 0L) & g_15[0][2].f1.f1)) == l_174[0][3]) || (-4L)) , (-1L)), 252UL)) | l_164.f0) >= p_3)) >= l_208))) ^ (-9L)) < p_4.f1);
            }
            l_161 = (-2L);
        }
        for (l_143 = 26; (l_143 < 8); l_143 = safe_sub_func_int8_t_s_s(l_143, 2))
        { 
            int32_t l_217 = 0x6CC4AA53L;
            if ((0x4514EF95L | (g_52[0][1][2] |= ((l_145 && (((safe_mod_func_uint16_t_u_u(((l_161 > ((((((safe_mul_func_int8_t_s_s(0x99L, (-1L))) != g_13) & g_34) < 1UL) >= g_13) , 0UL)) & g_15[0][2].f1.f1), 0xE667L)) != l_217) || l_163)) == l_161))))
            { 
                return g_15[0][2].f1.f0;
            }
            else
            { 
                uint64_t l_220 = 0UL;
                uint8_t l_223 = 255UL;
                l_217 = (((safe_add_func_int32_t_s_s(((g_52[0][0][2] &= (((((l_217 | p_3) != l_217) > 0xFDF0439DAEFF7825LL) == l_165.f1) == p_4.f1)) >= 0x2E962152L), p_4.f1)) >= p_4.f0) && 0UL);
                ++l_220;
                if (l_223)
                    break;
            }
            l_217 = 0x7399BAD2L;
        }
        l_164 = l_165;
    }
    l_163 = (g_15[0][2].f2 , (((safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((((g_14 , (g_117 >= ((--p_4.f2) > ((((safe_sub_func_int16_t_s_s((p_3 = g_15[0][2].f2.f1), g_15[0][2].f2.f1)) < l_165.f0) < l_163) , g_36)))) != 0xC2C7L) >= 0x52L), 0x2D2773B0L)), g_117)) > 0x0092667326E32850LL) && (-1L)));
    return g_52[0][1][2];
}



static int16_t  func_6(int8_t  p_7, int64_t  p_8, uint8_t  p_9, struct S2  p_10, int32_t  p_11)
{ 
    uint32_t l_16 = 0xE21DABEEL;
    int32_t l_51 = 0xCD3BC763L;
    int32_t l_53 = 3L;
    int32_t l_54 = (-1L);
    int32_t l_55 = 7L;
    int32_t l_56 = 1L;
    int32_t l_57 = (-1L);
    uint32_t l_58[2];
    union U4 l_63[2][4][1] = {{{{1L}},{{1L}},{{1L}},{{1L}}},{{{1L}},{{1L}},{{1L}},{{1L}}}};
    int32_t l_65 = 8L;
    struct S0 l_101 = {0x1A12L,0x70BD878CC6E09C6FLL};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_58[i] = 0UL;
    l_51 &= ((l_16 == p_10.f1.f0) > ((((safe_add_func_int32_t_s_s((safe_sub_func_uint16_t_u_u((((p_11 = (func_21(g_15[0][2].f4) , (-1L))) >= g_15[0][2].f4) , l_16), l_16)), p_10.f3)) > l_16) || l_16) < g_15[0][2].f1.f0));
    ++l_58[0];
    for (g_13 = 0; (g_13 != 23); g_13 = safe_add_func_int32_t_s_s(g_13, 1))
    { 
        uint8_t l_64 = 1UL;
        uint8_t l_72 = 0x61L;
        union U3 l_99 = {9UL};
        int32_t l_100 = 0L;
        l_65 = ((l_63[0][0][0] , l_64) , g_34);
        g_52[1][3][1] = ((safe_sub_func_uint16_t_u_u((safe_add_func_int16_t_s_s((((l_64 ^ ((safe_sub_func_uint16_t_u_u((((l_53 == g_15[0][2].f2.f2) <= (p_10.f0 == p_7)) && l_72), 0UL)) ^ l_54)) , 1L) || p_10.f2.f1), 0x7CA6L)), 65535UL)) , 1L);
        if (((l_63[0][0][0] , (l_63[0][0][0] , (safe_lshift_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(0x5827L, ((safe_div_func_int8_t_s_s(l_72, g_14)) ^ 0x4AB4704B52583266LL))), 14)))) , l_72))
        { 
            uint16_t l_82 = 9UL;
            for (p_10.f2.f0 = (-16); (p_10.f2.f0 != 56); p_10.f2.f0 = safe_add_func_int16_t_s_s(p_10.f2.f0, 4))
            { 
                int8_t l_81 = 0xEFL;
                l_82++;
                p_11 |= 0x0CF28406L;
            }
            for (g_35 = 0; (g_35 < (-25)); g_35 = safe_sub_func_uint64_t_u_u(g_35, 7))
            { 
                uint64_t l_92[3][4][3] = {{{0x8BFC0376B33B0C63LL,0x7EAAD8A3620CEAD8LL,0x1DF6875C0BC95C98LL},{0UL,0x8BFC0376B33B0C63LL,0x5203A91114308392LL},{0xEE870590676B532CLL,0xEE870590676B532CLL,18446744073709551615UL},{0UL,18446744073709551615UL,0x8BFC0376B33B0C63LL}},{{0x8BFC0376B33B0C63LL,18446744073709551615UL,0UL},{18446744073709551615UL,0xEE870590676B532CLL,0xEE870590676B532CLL},{0x5203A91114308392LL,0x8BFC0376B33B0C63LL,0UL},{0x1DF6875C0BC95C98LL,0x7EAAD8A3620CEAD8LL,0x8BFC0376B33B0C63LL}},{{0x1DF6875C0BC95C98LL,0xDA6A2825B7CC70ECLL,18446744073709551615UL},{0x5203A91114308392LL,18446744073709551611UL,0x5203A91114308392LL},{18446744073709551615UL,0xDA6A2825B7CC70ECLL,0x1DF6875C0BC95C98LL},{0x8BFC0376B33B0C63LL,0x7EAAD8A3620CEAD8LL,0x1DF6875C0BC95C98LL}}};
                int i, j, k;
                l_92[1][2][1] = (((((safe_mul_func_int8_t_s_s(((safe_unary_minus_func_uint64_t_u((g_15[0][2].f4 = p_10.f3))) & ((((safe_mod_func_int32_t_s_s(0L, g_36)) || (p_8 = ((l_82 <= 0xD6E77E33L) , p_10.f2.f2))) > g_36) > 0x1ED8D5F6L)), g_52[0][2][1])) , p_10.f1.f0) , g_34) >= p_10.f1.f0) ^ p_10.f0);
                if (g_15[0][2].f2.f2)
                    break;
                l_100 &= ((0xEEL & (g_34 = (safe_add_func_int32_t_s_s((-1L), ((safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((((l_99 , (-6L)) != 0x5557L) ^ g_52[0][1][2]), g_52[0][1][2])), 0xA59CL)) < 0x79CB204CE78BFBDALL))))) < l_16);
            }
        }
        else
        { 
            struct S0 l_102 = {6UL,0x14847B1AB16F8404LL};
            l_102 = l_101;
            g_126 ^= (safe_lshift_func_uint16_t_u_u((0xDF1FB71B8916C188LL || ((safe_rshift_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u(((safe_rshift_func_uint16_t_u_u((g_14 = (safe_mul_func_int8_t_s_s((((safe_mod_func_uint32_t_u_u((((safe_lshift_func_int16_t_s_s((g_117 = p_10.f0), 3)) > ((safe_rshift_func_int8_t_s_s(((l_56 = ((safe_add_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(((+(p_10.f2 , (((g_125[0][1] ^= ((p_10 , p_10.f2.f1) && l_99.f0)) == 0x4563L) && 0xE1L))) , l_72), 7)), 0L)) | g_15[0][2].f2.f2)) || l_99.f2), p_10.f2.f0)) == p_10.f2.f0)) <= p_10.f1.f0), (-7L))) | (-5L)) >= g_15[0][2].f1.f0), p_8))), 9)) == g_52[0][1][2]), g_15[0][2].f3)) > 7UL), 3)) | l_64)), 8));
            p_11 ^= l_57;
        }
    }
    return l_54;
}



static int8_t  func_21(uint8_t  p_22)
{ 
    uint64_t l_32 = 0xA99669D599618DE7LL;
    int16_t l_33[5] = {0x933BL,0x933BL,0x933BL,0x933BL,0x933BL};
    const union U3 l_43[3][1] = {{{1UL}},{{1UL}},{{1UL}}};
    int32_t l_44 = 0x42E901CCL;
    int32_t l_45 = 0x7B54C1CEL;
    int32_t l_46 = 5L;
    int i, j;
    g_36 = (safe_add_func_int8_t_s_s((safe_div_func_int64_t_s_s((g_35 = (safe_lshift_func_int8_t_s_u((safe_unary_minus_func_uint64_t_u((safe_add_func_uint32_t_u_u(0UL, ((0x31B3DFA8E8B88BB1LL || ((((g_34 = (((g_15[0][2] , (((g_15[0][2].f3 > l_32) && l_33[2]) == p_22)) || 6L) < (-9L))) ^ g_15[0][2].f3) != p_22) == 0xE5L)) == 65530UL))))), 1))), g_15[0][2].f2.f2)), (-9L)));
    l_46 = (((((safe_lshift_func_int16_t_s_u(((l_45 = ((+(p_22 , (4UL | (safe_lshift_func_int8_t_s_u((l_44 = ((~0xB9L) < ((l_43[0][0] , l_43[0][0].f0) > g_15[0][2].f1.f0))), p_22))))) ^ g_15[0][2].f1.f0)) >= p_22), l_43[0][0].f2)) < 1UL) <= g_15[0][2].f0) , l_43[0][0].f0) || 249UL);
    l_46 = ((safe_add_func_int16_t_s_s(4L, (safe_rshift_func_uint8_t_u_s(g_35, p_22)))) != 0xA37F729BL);
    return g_15[0][2].f1.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_15[i][j].f0, "g_15[i][j].f0", print_hash_value);
            transparent_crc(g_15[i][j].f1.f0, "g_15[i][j].f1.f0", print_hash_value);
            transparent_crc(g_15[i][j].f1.f1, "g_15[i][j].f1.f1", print_hash_value);
            transparent_crc(g_15[i][j].f2.f0, "g_15[i][j].f2.f0", print_hash_value);
            transparent_crc(g_15[i][j].f2.f1, "g_15[i][j].f2.f1", print_hash_value);
            transparent_crc(g_15[i][j].f2.f2, "g_15[i][j].f2.f2", print_hash_value);
            transparent_crc(g_15[i][j].f3, "g_15[i][j].f3", print_hash_value);
            transparent_crc(g_15[i][j].f4, "g_15[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_52[i][j][k], "g_52[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_117, "g_117", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_125[i][j], "g_125[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_250[i], "g_250[i]", print_hash_value);

    }
    transparent_crc(g_283, "g_283", print_hash_value);
    transparent_crc(g_368, "g_368", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
