// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7903088c.c --- cctest case csmith_7903088c (csmith seed 2030241932)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x39a91fb1 */
/* @exp_ticks 0xfc0 */
/* @sim_err 4.05 */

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

// Options:   -s 2030241932 -o /tmp/csmith_gen_2n2ybb28/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   uint32_t  f0;
   uint16_t  f1;
   const int32_t  f2;
   uint16_t  f3;
   int32_t  f4;
   int64_t  f5;
   uint32_t  f6;
};


static int32_t g_2 = 0xA53AA9ACL;
static int32_t g_6 = 1L;
static uint8_t g_64[5] = {0x80L,0x80L,0x80L,0x80L,0x80L};
static int32_t g_65 = 5L;
static struct S0 g_79[1] = {{0xC0C0825FL,1UL,0x12F30CE7L,1UL,0xA031552AL,0x0D08F1B1E9E5145DLL,0UL}};
static struct S0 * const g_78 = &g_79[0];
static int8_t g_117 = 0x4EL;
static int8_t g_119 = (-5L);
static int32_t g_125 = 0xD749550BL;
static int16_t g_141 = 7L;
static uint8_t g_161 = 0UL;
static uint8_t g_180 = 254UL;
static int32_t g_207[1][4][4] = {{{0x44EA9950L,0x44EA9950L,0x44EA9950L,0x44EA9950L},{0x44EA9950L,0x44EA9950L,0x44EA9950L,0x44EA9950L},{0x44EA9950L,0x44EA9950L,0x44EA9950L,0x44EA9950L},{0x44EA9950L,0x44EA9950L,0x44EA9950L,0x44EA9950L}}};
static int16_t g_253 = (-6L);
static int8_t g_273 = 0L;
static int16_t g_296 = (-1L);
static uint8_t g_301[6] = {1UL,1UL,1UL,1UL,1UL,1UL};
static uint64_t g_344 = 9UL;
static int64_t *g_357 = (void*)0;
static uint16_t g_418 = 0xC87FL;
static uint64_t *g_464 = (void*)0;
static uint64_t **g_463 = &g_464;
static uint64_t * const *g_485 = &g_464;
static uint64_t * const **g_484 = &g_485;
static uint8_t *g_587[3] = {&g_180,&g_180,&g_180};
static uint8_t ** const g_586 = &g_587[2];
static const int8_t *g_678 = &g_273;
static const int8_t * const * const g_677 = &g_678;
static struct S0 *g_692 = &g_79[0];
static struct S0 **g_691 = &g_692;
static int32_t *g_733 = (void*)0;
static int32_t **g_732 = &g_733;
static uint64_t ***g_793 = (void*)0;
static uint64_t ****g_792[5][6][4] = {{{&g_793,&g_793,(void*)0,(void*)0},{&g_793,&g_793,&g_793,&g_793},{&g_793,&g_793,&g_793,&g_793},{(void*)0,(void*)0,&g_793,&g_793},{(void*)0,(void*)0,&g_793,&g_793},{(void*)0,&g_793,&g_793,&g_793}},{{&g_793,&g_793,&g_793,&g_793},{&g_793,&g_793,&g_793,&g_793},{&g_793,&g_793,&g_793,&g_793},{&g_793,(void*)0,&g_793,&g_793},{&g_793,&g_793,(void*)0,&g_793},{(void*)0,(void*)0,&g_793,&g_793}},{{&g_793,&g_793,&g_793,&g_793},{&g_793,&g_793,&g_793,(void*)0},{&g_793,&g_793,&g_793,&g_793},{&g_793,(void*)0,&g_793,&g_793},{&g_793,&g_793,&g_793,&g_793},{&g_793,&g_793,&g_793,&g_793}},{{&g_793,&g_793,&g_793,(void*)0},{&g_793,(void*)0,&g_793,&g_793},{&g_793,&g_793,&g_793,(void*)0},{(void*)0,&g_793,(void*)0,&g_793},{&g_793,&g_793,&g_793,&g_793},{&g_793,&g_793,&g_793,&g_793}},{{&g_793,&g_793,&g_793,&g_793},{&g_793,&g_793,&g_793,&g_793},{&g_793,&g_793,&g_793,&g_793},{(void*)0,&g_793,&g_793,&g_793},{(void*)0,&g_793,&g_793,&g_793},{&g_793,&g_793,&g_793,(void*)0}}};
static uint64_t *****g_791[1] = {&g_792[0][2][2]};
static int32_t g_876[3] = {1L,1L,1L};
static uint64_t ** const *g_913 = &g_463;
static uint64_t ** const **g_912 = &g_913;
static uint64_t ** const ** const *g_911 = &g_912;
static const struct S0 g_957 = {18446744073709551615UL,0xDC3BL,0x3BCD0BABL,9UL,9L,0x17B502327A1CE969LL,0x165A80ACL};
static const struct S0 *g_956 = &g_957;
static const int32_t g_1019 = 0L;
static int16_t g_1066 = 0L;
static uint16_t *g_1078[3][1] = {{&g_418},{&g_418},{&g_418}};
static uint32_t g_1097 = 4294967290UL;
static struct S0 g_1111 = {0xC0DA8A06L,9UL,9L,1UL,-6L,0x6210A17B41E72A80LL,4UL};
static uint64_t g_1116[6] = {0xCCD2EAD3E6433C8BLL,18446744073709551606UL,18446744073709551606UL,0xCCD2EAD3E6433C8BLL,18446744073709551606UL,18446744073709551606UL};
static struct S0 **g_1170 = &g_692;
static const int32_t *g_1192 = &g_79[0].f4;
static int16_t g_1250 = 0x2237L;
static uint32_t g_1269 = 0x9926F686L;
static int16_t g_1339 = 5L;
static int8_t * const g_1368 = &g_273;
static int8_t * const *g_1367[2] = {&g_1368,&g_1368};
static int8_t g_1372 = 0x21L;
static int8_t *g_1442 = &g_117;
static int8_t **g_1441 = &g_1442;
static int8_t ***g_1440 = &g_1441;
static uint8_t **g_1451 = &g_587[2];
static uint8_t ***g_1450 = &g_1451;
static uint8_t ****g_1449 = &g_1450;
static uint64_t g_1472 = 18446744073709551615UL;
static int32_t g_1664 = 2L;
static int32_t *g_1663 = &g_1664;
static int32_t *g_1665 = &g_1664;
static int32_t *g_1666 = &g_1664;



static uint32_t  func_1(void);
static int32_t * func_7(int16_t  p_8, int32_t * p_9, uint32_t  p_10);
static int16_t  func_16(uint16_t  p_17, int32_t * const  p_18, struct S0  p_19);
static uint16_t  func_27(struct S0  p_28, int32_t * p_29, uint16_t  p_30);
static struct S0  func_31(int64_t  p_32, int32_t * p_33);
static int32_t * func_34(const int32_t * const  p_35, uint32_t  p_36);
static uint16_t  func_38(int8_t  p_39, uint32_t  p_40, struct S0  p_41, const int32_t * p_42, uint32_t  p_43);
static const int32_t * func_45(int32_t * p_46, uint64_t  p_47, int32_t  p_48);




static uint32_t  func_1(void)
{ 
    int32_t l_1279 = (-1L);
    int32_t *l_1454 = &g_6;
    int32_t l_1650 = (-1L);
    int32_t ***l_1668 = &g_732;
    int32_t ****l_1667 = &l_1668;
    for (g_2 = 2; (g_2 <= (-22)); g_2--)
    { 
        int8_t l_5[1][6][2] = {{{0xF0L,0xF0L},{0xC6L,0xF0L},{0xF0L,0xC6L},{0xF0L,0xF0L},{0xC6L,0xF0L},{0xF0L,0xC6L}}};
        int32_t * const l_1280 = &g_6;
        uint32_t l_1651 = 0x51F3921DL;
        int i, j, k;
    }
    (*l_1667) = &g_732;
    return g_125;
}



static int32_t * func_7(int16_t  p_8, int32_t * p_9, uint32_t  p_10)
{ 
    int16_t *l_1455 = &g_1250;
    uint32_t *l_1456 = (void*)0;
    uint32_t *l_1457[3][1][5] = {{{&g_1269,&g_79[0].f0,&g_79[0].f0,&g_79[0].f0,&g_79[0].f0}},{{&g_79[0].f0,&g_1269,&g_79[0].f0,&g_79[0].f0,&g_79[0].f0}},{{&g_79[0].f0,&g_1111.f0,&g_79[0].f0,&g_1111.f0,&g_79[0].f0}}};
    int32_t l_1468 = (-1L);
    int32_t *l_1473 = (void*)0;
    int32_t *l_1474 = &l_1468;
    const struct S0 l_1493 = {4UL,0x560EL,0xC61316BEL,65535UL,1L,-1L,0x565211C7L};
    int32_t * const *l_1545 = (void*)0;
    int32_t * const **l_1544[4];
    uint64_t *****l_1554 = &g_792[4][3][0];
    int32_t l_1577 = 0x13BB4AC9L;
    int64_t l_1592[2];
    int16_t l_1619 = 0xC00FL;
    int32_t l_1620 = 0x74F135B8L;
    uint32_t l_1625 = 0x1A3226F8L;
    int32_t l_1626 = 8L;
    uint8_t l_1627[4][1];
    const int32_t **l_1642 = (void*)0;
    const int32_t **l_1643 = &g_1192;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_1544[i] = &l_1545;
    for (i = 0; i < 2; i++)
        l_1592[i] = 1L;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_1627[i][j] = 0xBDL;
    }
    (*l_1474) = ((g_79[0].f0 |= (((*l_1455) = p_10) | 1UL)) , ((safe_sub_func_int16_t_s_s((safe_div_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((safe_mod_func_int32_t_s_s((((void*)0 == p_9) > ((safe_lshift_func_uint8_t_u_u((l_1468 & (p_8 && (safe_mod_func_int64_t_s_s((safe_unary_minus_func_uint32_t_u((l_1468 != 1UL))), p_8)))), 6)) | (-7L))), p_8)) <= g_1472) , p_10), (-3L))), l_1468)), 65535UL)) && p_8));
    for (g_1472 = 0; (g_1472 <= 2); g_1472 += 1)
    { 
        int32_t l_1488 = 0xAF67F0F3L;
        int32_t l_1503 = (-6L);
        int64_t *l_1504 = &g_1111.f5;
        int32_t l_1587[4];
        int16_t l_1596 = 1L;
        struct S0 l_1624 = {0xB810ECF7L,65535UL,-8L,65527UL,-1L,0x698C755664B74761LL,8UL};
        int i;
        for (i = 0; i < 4; i++)
            l_1587[i] = 0xDB1B60BEL;
    }
    (*l_1643) = func_45((*g_732), l_1627[3][0], (safe_lshift_func_int8_t_s_s(((*g_1368) = ((***g_1440) ^= (((*g_1192) && ((*l_1474) = (*p_9))) && ((safe_div_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(((safe_mod_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((5L >= ((safe_rshift_func_int16_t_s_s((safe_div_func_uint8_t_u_u(0x7DL, ((0xE1L > p_8) && p_8))), (*l_1474))) > 0x5FBB5E237F85048BLL)), 0xB21C925F8CBCB10FLL)), 1UL)) & (-1L)), p_8)) >= (*l_1474)), 0xB288L)) | 8L)))), p_10)));
    return p_9;
}



static int16_t  func_16(uint16_t  p_17, int32_t * const  p_18, struct S0  p_19)
{ 
    int32_t *l_1281 = (void*)0;
    int32_t l_1289 = 0xE50B6EDBL;
    uint8_t l_1313 = 255UL;
    uint32_t l_1336[3];
    struct S0 *l_1349 = &g_79[0];
    const int16_t *l_1376 = &g_296;
    int32_t l_1385 = 0x1374729FL;
    int32_t l_1386 = 0x3AE1D4B6L;
    int32_t l_1387 = 1L;
    int32_t l_1390 = 0xFD786A67L;
    int32_t l_1391 = 0xC726A4AEL;
    int32_t l_1393 = 0L;
    int32_t l_1419 = 0x2FC38B86L;
    int32_t l_1420 = 0x36296ED0L;
    int32_t l_1421 = 0L;
    int32_t l_1422[2][2];
    uint8_t l_1424 = 0x72L;
    uint8_t ***l_1433 = (void*)0;
    const int32_t l_1435 = 1L;
    int8_t *l_1439 = &g_273;
    int8_t **l_1438[2][1][2];
    uint64_t l_1448 = 0x7A3193607FCA4790LL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1336[i] = 5UL;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_1422[i][j] = 0x9C53598EL;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_1438[i][j][k] = &l_1439;
        }
    }
    (*g_732) = l_1281;
    if ((safe_add_func_int8_t_s_s((((p_19.f0 <= p_19.f5) <= (safe_div_func_uint64_t_u_u(((safe_unary_minus_func_uint16_t_u((safe_mul_func_int8_t_s_s(l_1289, p_19.f3)))) & (l_1289 != ((safe_rshift_func_int8_t_s_s((-1L), 5)) != (p_19.f1 & 0L)))), p_19.f4))) < p_17), (*g_678))))
    { 
        int32_t l_1308 = (-1L);
        int32_t l_1312 = 0x744CCD0DL;
        int32_t *l_1316 = &g_876[1];
        int32_t l_1332 = 0L;
        int32_t l_1334 = 1L;
        const int32_t *l_1342 = &g_207[0][3][1];
        int8_t * const l_1371[5] = {&g_1372,&g_1372,&g_1372,&g_1372,&g_1372};
        int8_t * const *l_1370 = &l_1371[0];
        int32_t *l_1378 = (void*)0;
        int32_t *l_1379 = (void*)0;
        int32_t *l_1380 = (void*)0;
        int32_t *l_1381 = &g_207[0][1][3];
        int32_t l_1388 = 0x056B79DDL;
        int32_t l_1389 = 3L;
        int32_t l_1392 = 0x9402AC10L;
        int32_t l_1394 = (-1L);
        int32_t l_1395 = 0xED559D94L;
        int i;
        for (g_1111.f0 = 0; (g_1111.f0 != 54); g_1111.f0 = safe_add_func_uint16_t_u_u(g_1111.f0, 6))
        { 
            int8_t l_1305 = 0x20L;
            uint16_t *l_1306[5][3][1];
            int8_t l_1307 = 0xD5L;
            int64_t *l_1311[4];
            int32_t *l_1319[5];
            int8_t * const **l_1369 = (void*)0;
            int16_t *l_1373 = (void*)0;
            int16_t *l_1374 = &g_253;
            int8_t l_1375 = 0x72L;
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_1306[i][j][k] = &g_1111.f3;
                }
            }
            for (i = 0; i < 4; i++)
                l_1311[i] = &g_79[0].f5;
            for (i = 0; i < 5; i++)
                l_1319[i] = &l_1289;
            if ((((((void*)0 != &g_691) , p_19.f1) , ((safe_rshift_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u((((!((safe_mul_func_int16_t_s_s((((((l_1308 &= ((*g_678) > (safe_lshift_func_uint16_t_u_s((l_1307 ^= (safe_div_func_int8_t_s_s(l_1305, l_1305))), 15)))) == (g_79[0].f5 |= (safe_rshift_func_uint16_t_u_s(l_1305, g_957.f5)))) , p_19.f3) , (void*)0) == &g_1192), l_1312)) <= p_19.f6)) == p_19.f0) < l_1313), 0xECL)) || (*g_1192)), p_19.f3)) < g_207[0][0][0])) & l_1289))
            { 
                for (p_19.f4 = (-2); (p_19.f4 == 17); p_19.f4++)
                { 
                    return l_1307;
                }
            }
            else
            { 
                int8_t l_1327[5] = {0xC8L,0xC8L,0xC8L,0xC8L,0xC8L};
                int32_t l_1330 = 7L;
                int32_t l_1333 = 0x142538F4L;
                int32_t l_1335[3][7] = {{0x6B45089BL,0L,0x3E56B744L,0x6B45089BL,0x3E56B744L,0L,0x6B45089BL},{0xCBC5B337L,0x6B45089BL,0L,0x3E56B744L,0x6B45089BL,0x3E56B744L,0L},{0x6B45089BL,0x6B45089BL,0x2BD4DC43L,0L,(-1L),0x2BD4DC43L,(-1L)}};
                int i, j;
                (*g_732) = l_1316;
                for (g_253 = 0; (g_253 > (-23)); --g_253)
                { 
                    int8_t l_1320 = 0x62L;
                    int32_t l_1328 = 0x1C977925L;
                    uint64_t *l_1329[6][6] = {{&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0]},{&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0]},{&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0]},{&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0]},{&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0]},{&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0],&g_1116[0]}};
                    int32_t l_1331[3];
                    const int32_t **l_1340 = (void*)0;
                    const int32_t **l_1341[6][6][3] = {{{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,(void*)0},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,(void*)0}},{{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,(void*)0},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,(void*)0}},{{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,(void*)0},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,(void*)0}},{{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,(void*)0},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,(void*)0}},{{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,(void*)0},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,(void*)0}},{{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,(void*)0},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,&g_1192},{&g_1192,&g_1192,(void*)0}}};
                    uint32_t *l_1345[1][7] = {{&g_1097,&g_79[0].f6,&g_79[0].f6,&g_1097,&g_79[0].f6,&g_79[0].f6,&g_1097}};
                    uint8_t ** const l_1348 = &g_587[2];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1331[i] = 0x9D0FD769L;
                    l_1342 = func_45(((0x21A4L & 0x5614L) , l_1319[4]), l_1320, (g_1339 = ((safe_lshift_func_uint8_t_u_s((safe_add_func_uint64_t_u_u(0xE23E74EFACBA9776LL, (p_19.f2 ^ ((safe_add_func_uint8_t_u_u(((l_1336[0]--) ^ ((g_79[0].f6 == p_19.f6) , l_1331[2])), 0xB8L)) & 0x2CFCA2CBL)))), (*g_678))) || 0x0FL)));
                    (**g_732) = (*p_18);
                    (**g_732) ^= ((safe_sub_func_uint32_t_u_u((p_19.f6++), (&g_587[2] != l_1348))) , ((l_1349 != &p_19) && (safe_lshift_func_uint8_t_u_u(((*p_18) , (+(++p_19.f3))), 5))));
                    if ((*p_18))
                        continue;
                }
            }
            if ((*p_18))
                break;
            g_207[0][3][0] = (!((((~(p_19.f3 = (safe_mul_func_int16_t_s_s(p_19.f1, 65526UL)))) || ((safe_mul_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u((1UL || (safe_sub_func_int8_t_s_s(((((g_6 >= ((*l_1316) = (((*l_1374) = ((safe_lshift_func_int16_t_s_s((((l_1370 = g_1367[1]) != &g_1368) , 1L), 13)) != (*p_18))) , 0L))) < p_17) , p_19.f5) , (*g_678)), 1UL))), 0x12CFL)) && l_1375) | 0x4BC2L), p_19.f3)) != 0xBC49422E406391BFLL)) , (void*)0) == l_1376));
        }
        (*l_1381) &= (((void*)0 == (*g_586)) && (+((*l_1316) == (-4L))));
        for (g_1111.f0 = (-8); (g_1111.f0 >= 15); g_1111.f0++)
        { 
            int32_t *l_1384[5] = {&g_125,&g_125,&g_125,&g_125,&g_125};
            uint8_t l_1396 = 0x1BL;
            int i;
            (*l_1316) = 0x9F7A0F1FL;
            l_1396--;
        }
    }
    else
    { 
        uint16_t *l_1401[1];
        int32_t l_1404 = 0xDAD998C4L;
        int32_t l_1414 = 7L;
        uint32_t *l_1415[7] = {&g_79[0].f6,&g_79[0].f6,&g_79[0].f6,&g_79[0].f6,&g_79[0].f6,&g_79[0].f6,&g_79[0].f6};
        int32_t *l_1416 = (void*)0;
        int32_t *l_1417 = &l_1385;
        int32_t *l_1418[4][3][2] = {{{&g_876[1],&l_1289},{&g_6,&g_6},{&g_6,&l_1289}},{{&g_876[1],&g_207[0][0][0]},{&l_1289,&g_207[0][0][0]},{&g_876[1],&l_1289}},{{&g_6,&g_6},{&g_6,&l_1289},{&g_876[1],&g_207[0][0][0]}},{{&l_1289,&g_207[0][0][0]},{&g_876[1],&l_1289},{&g_6,&g_6}}};
        int32_t l_1423 = 0x3C18EE87L;
        uint64_t l_1434 = 1UL;
        int8_t *l_1437 = &g_119;
        int8_t ** const l_1436 = &l_1437;
        int8_t ****l_1443 = &g_1440;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1401[i] = &g_1111.f1;
        g_1111.f4 ^= ((((((safe_lshift_func_int16_t_s_s((((void*)0 == l_1401[0]) || 0xE5A19F84L), ((safe_add_func_int32_t_s_s(l_1404, (g_79[0].f6 = (safe_mod_func_int32_t_s_s((((safe_add_func_int8_t_s_s(0xD5L, (safe_add_func_uint32_t_u_u((safe_div_func_int8_t_s_s((0xDA0C7878L <= ((((l_1414 = (~((*g_1192) ^ g_79[0].f3))) ^ 9UL) | l_1404) , p_19.f3)), l_1404)), g_1116[1])))) ^ l_1404) , 0L), (-2L)))))) < (*g_1192)))) != g_65) < 18446744073709551615UL) == 0x95D4F85BD2D5B2C8LL) ^ (*p_18)) || l_1414);
        --l_1424;
        (*l_1417) = (safe_add_func_int64_t_s_s(((safe_mul_func_int16_t_s_s(((safe_sub_func_int16_t_s_s(0x8996L, (p_19.f2 != ((l_1433 == ((p_19.f3 = 8UL) , &g_586)) || ((((**g_586) &= l_1420) != (((((void*)0 == g_1192) < 0xE87738AB701EBABCLL) < p_19.f0) == g_1111.f0)) >= 7L))))) , g_79[0].f4), p_17)) || p_19.f3), l_1434));
        l_1418[2][2][1] = ((*g_732) = (void*)0);
        p_19.f4 ^= ((l_1435 | (((l_1436 == l_1438[0][0][1]) >= (((*l_1443) = g_1440) == (((safe_mul_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(7UL, l_1448)), g_957.f3)) != (*g_1192)) , (void*)0))) & p_19.f5)) || 5UL);
    }
    g_65 |= (&l_1433 != g_1449);
    for (l_1448 = 0; (l_1448 > 22); l_1448++)
    { 
        return p_19.f5;
    }
    return g_79[0].f0;
}



static uint16_t  func_27(struct S0  p_28, int32_t * p_29, uint16_t  p_30)
{ 
    int32_t l_682 = 0x0F9DAF36L;
    int32_t l_683[7][4][5] = {{{(-1L),(-1L),0x40CF64BAL,0x8CBF2753L,0x37C8F884L},{(-1L),0x438FCF7AL,0x37C8F884L,0x97C7E4EAL,1L},{0x82AC0DE2L,5L,0xD4A1AC18L,(-10L),0xCBC915C0L},{0xC391E909L,0xD4A1AC18L,0xD4A1AC18L,1L,0x40CF64BAL}},{{0x438FCF7AL,0x82AC0DE2L,0xD4A1AC18L,(-1L),0x37C8F884L},{(-1L),(-8L),0x97C7E4EAL,0xD8DA0FDFL,0xD4A1AC18L},{0xCBC915C0L,0x438FCF7AL,(-1L),(-1L),0x438FCF7AL},{0x8CBF2753L,0xC391E909L,(-10L),1L,0x438FCF7AL}},{{(-8L),(-1L),0x82AC0DE2L,5L,0xD4A1AC18L},{0xC391E909L,5L,1L,0x37C8F884L,0x37C8F884L},{(-8L),(-10L),(-8L),1L,0x40CF64BAL},{0x8CBF2753L,(-10L),0xD8DA0FDFL,0xC391E909L,(-1L)}},{{0xCBC915C0L,5L,0x37C8F884L,0x82AC0DE2L,0x8CBF2753L},{(-1L),(-1L),0xD8DA0FDFL,(-1L),(-1L)},{0x438FCF7AL,0xC391E909L,(-8L),(-1L),0x82AC0DE2L},{1L,0x438FCF7AL,1L,0x82AC0DE2L,0x97C7E4EAL}},{{0xD8DA0FDFL,(-8L),0x82AC0DE2L,0xC391E909L,0x82AC0DE2L},{0x82AC0DE2L,0x82AC0DE2L,(-10L),1L,(-1L)},{0x82AC0DE2L,0xD4A1AC18L,(-1L),0x37C8F884L,0x8CBF2753L},{0xD8DA0FDFL,0xCBC915C0L,0x97C7E4EAL,5L,(-1L)}},{{1L,0xD4A1AC18L,0xD4A1AC18L,1L,0x40CF64BAL},{0x438FCF7AL,0x82AC0DE2L,0xD4A1AC18L,(-1L),0x37C8F884L},{(-1L),(-8L),0x97C7E4EAL,0xD8DA0FDFL,0xD4A1AC18L},{0xCBC915C0L,0x438FCF7AL,(-1L),(-1L),0x438FCF7AL}},{{0x8CBF2753L,0xC391E909L,(-10L),1L,0x438FCF7AL},{(-8L),(-1L),0x82AC0DE2L,5L,0xD4A1AC18L},{0xC391E909L,5L,1L,0x37C8F884L,0x37C8F884L},{(-8L),(-10L),(-8L),1L,0x40CF64BAL}}};
    uint16_t l_684 = 65535UL;
    uint64_t l_764 = 0xE5543A251F31AC1ALL;
    int32_t ***l_789 = &g_732;
    uint64_t *****l_794 = &g_792[3][3][2];
    int16_t l_855 = 6L;
    int8_t l_935[7][3] = {{0xF1L,3L,1L},{0x91L,3L,0xD9L},{0xA1L,3L,3L},{0xF1L,3L,1L},{0x91L,3L,0xD9L},{0xA1L,3L,3L},{0xF1L,3L,1L}};
    uint32_t l_952[5][7][6] = {{{0xCA1132C6L,1UL,1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L},{0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL,1UL,0xCA1132C6L},{5UL,5UL,1UL,0x839D2745L,1UL,5UL},{1UL,0x1CBFD7E8L,0x839D2745L,0x839D2745L,0x1CBFD7E8L,1UL},{5UL,1UL,0x839D2745L,1UL,5UL,5UL},{0xCA1132C6L,1UL,1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L},{0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL,1UL,0xCA1132C6L}},{{5UL,5UL,1UL,0x839D2745L,0xCA1132C6L,1UL},{0xCA1132C6L,5UL,0x1CBFD7E8L,0x1CBFD7E8L,5UL,0xCA1132C6L},{1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL,1UL},{0x839D2745L,0xCA1132C6L,0xCA1132C6L,0x839D2745L,5UL,0x839D2745L},{0x839D2745L,5UL,0x839D2745L,0xCA1132C6L,0xCA1132C6L,0x839D2745L},{1UL,1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL},{0xCA1132C6L,5UL,0x1CBFD7E8L,0x1CBFD7E8L,5UL,0xCA1132C6L}},{{1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL,1UL},{0x839D2745L,0xCA1132C6L,0xCA1132C6L,0x839D2745L,5UL,0x839D2745L},{0x839D2745L,5UL,0x839D2745L,0xCA1132C6L,0xCA1132C6L,0x839D2745L},{1UL,1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL},{0xCA1132C6L,5UL,0x1CBFD7E8L,0x1CBFD7E8L,5UL,0xCA1132C6L},{1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL,1UL},{0x839D2745L,0xCA1132C6L,0xCA1132C6L,0x839D2745L,5UL,0x839D2745L}},{{0x839D2745L,5UL,0x839D2745L,0xCA1132C6L,0xCA1132C6L,0x839D2745L},{1UL,1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL},{0xCA1132C6L,5UL,0x1CBFD7E8L,0x1CBFD7E8L,5UL,0xCA1132C6L},{1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL,1UL},{0x839D2745L,0xCA1132C6L,0xCA1132C6L,0x839D2745L,5UL,0x839D2745L},{0x839D2745L,5UL,0x839D2745L,0xCA1132C6L,0xCA1132C6L,0x839D2745L},{1UL,1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL}},{{0xCA1132C6L,5UL,0x1CBFD7E8L,0x1CBFD7E8L,5UL,0xCA1132C6L},{1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL,1UL},{0x839D2745L,0xCA1132C6L,0xCA1132C6L,0x839D2745L,5UL,0x839D2745L},{0x839D2745L,5UL,0x839D2745L,0xCA1132C6L,0xCA1132C6L,0x839D2745L},{1UL,1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL},{0xCA1132C6L,5UL,0x1CBFD7E8L,0x1CBFD7E8L,5UL,0xCA1132C6L},{1UL,0xCA1132C6L,0x1CBFD7E8L,0xCA1132C6L,1UL,1UL}}};
    const struct S0 *l_955 = (void*)0;
    int32_t l_967 = 0x1FBD33CCL;
    uint16_t l_969 = 0xB03CL;
    int32_t l_984 = (-1L);
    int8_t l_1013 = 0x3BL;
    uint16_t *l_1067 = &g_79[0].f3;
    uint16_t l_1074 = 65527UL;
    uint8_t l_1081 = 0xB9L;
    int64_t l_1121 = (-1L);
    int32_t l_1278 = 0x798D0276L;
    int i, j, k;
lbl_772:
    for (p_30 = 0; (p_30 <= 2); p_30 += 1)
    { 
        struct S0 *l_690 = (void*)0;
        struct S0 **l_689[6][1][3] = {{{(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0}}};
        const int32_t l_704 = 0x1EB6BEADL;
        int32_t l_715 = 5L;
        int32_t l_716 = 8L;
        int32_t l_719 = 0xFCDAA92CL;
        int32_t l_720 = 1L;
        uint64_t ** const *l_731 = &g_463;
        int32_t ***l_746 = &g_732;
        int8_t l_763[2];
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_763[i] = 0L;
        for (p_28.f0 = 0; (p_28.f0 <= 4); p_28.f0 += 1)
        { 
            int32_t *l_680 = &g_65;
            int32_t *l_681[7];
            struct S0 ** const l_693 = &g_692;
            int i;
            for (i = 0; i < 7; i++)
                l_681[i] = &g_125;
            l_684++;
            (*l_680) ^= (safe_sub_func_uint8_t_u_u((g_64[p_28.f0] = 0x67L), ((void*)0 == (*g_484))));
            (*l_680) = (g_64[(p_30 + 1)] > ((&g_484 != (void*)0) , ((g_691 = l_689[5][0][0]) == l_693)));
        }
        for (p_28.f4 = 2; (p_28.f4 >= 0); p_28.f4 -= 1)
        { 
            uint8_t l_694 = 255UL;
            int32_t l_714 = (-1L);
            int32_t l_717 = 0xB9C8C15DL;
            int32_t l_718[2];
            uint64_t ** const *l_730 = &g_463;
            int8_t *l_759 = (void*)0;
            int8_t *l_760 = &g_117;
            struct S0 **l_761 = &g_692;
            struct S0 ***l_762 = &l_689[5][0][0];
            int32_t *l_765 = &l_715;
            int i;
            for (i = 0; i < 2; i++)
                l_718[i] = 0x214260C8L;
            for (p_28.f0 = 0; (p_28.f0 <= 2); p_28.f0 += 1)
            { 
                uint8_t l_703[2][3];
                int32_t l_713[4][2][4] = {{{0x8ADD36BDL,1L,(-1L),0xC334EAA2L},{(-1L),1L,0L,(-1L)}},{{1L,(-1L),0xC334EAA2L,0L},{(-1L),0x7B329CE1L,0x7B329CE1L,(-1L)}},{{0x46336690L,0L,5L,0x7B329CE1L},{0L,(-1L),0xC121528BL,1L}},{{0L,0x46336690L,0x7B329CE1L,1L},{1L,(-1L),1L,0x7B329CE1L}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_703[i][j] = 0x00L;
                }
                if (l_694)
                { 
                    int32_t *l_705 = &g_125;
                    int i;
                    g_125 = (safe_mod_func_uint32_t_u_u((g_587[p_28.f0] == (void*)0), 0x595A60FBL));
                    (*l_705) = (((safe_mod_func_int8_t_s_s(((((safe_rshift_func_uint8_t_u_s((((safe_mod_func_int64_t_s_s(((((p_28 , (g_301[2] & (0x8519L | p_28.f0))) != (p_30 | (p_28.f1 , 9UL))) && l_703[0][2]) < l_694), l_683[2][3][4])) , 0xC756L) == p_28.f2), (**g_677))) == l_703[0][2]) >= (-4L)) && p_28.f0), l_704)) , (**g_677)) == (*g_678));
                }
                else
                { 
                    int32_t *l_706 = &l_683[2][3][4];
                    int32_t *l_707 = &g_207[0][2][1];
                    int32_t *l_708 = &l_683[1][2][1];
                    int32_t *l_709 = &l_682;
                    int32_t *l_710 = (void*)0;
                    int32_t *l_711 = &l_682;
                    int32_t *l_712[7] = {&g_79[0].f4,&g_79[0].f4,&g_79[0].f4,&g_79[0].f4,&g_79[0].f4,&g_79[0].f4,&g_79[0].f4};
                    uint64_t l_721 = 18446744073709551615UL;
                    int i;
                    l_721++;
                    return g_119;
                }
                if (g_207[0][2][0])
                    break;
            }
            if ((((l_719 &= l_704) | 18446744073709551612UL) , ((((((4L == (safe_lshift_func_int16_t_s_s((((safe_rshift_func_uint16_t_u_u(l_718[1], (((safe_lshift_func_int16_t_s_s(8L, 10)) < g_207[0][2][3]) ^ (p_30 | p_28.f0)))) || p_28.f3) > 18446744073709551615UL), p_30))) >= 0x47L) <= 1L) <= 0x23707DF7D1A13560LL) , l_730) == l_731)))
            { 
                int32_t *l_742 = &l_715;
                int i;
                (*l_742) &= (((void*)0 == g_732) < (safe_mul_func_int16_t_s_s((((l_718[0] , (((safe_rshift_func_int16_t_s_u(0L, 10)) | p_28.f3) < ((safe_mul_func_int16_t_s_s(((p_28 , (void*)0) != (*g_586)), l_682)) > 0xBEL))) & l_717) , g_6), 0x728EL)));
            }
            else
            { 
                uint16_t l_748 = 65533UL;
                if ((+(18446744073709551614UL ^ (((safe_sub_func_int16_t_s_s((((l_746 == &g_732) , (**g_677)) >= (**g_677)), (+l_684))) == ((*p_29) , 0x98A2L)) <= p_28.f6))))
                { 
                    int32_t *l_751 = &l_716;
                    ++l_748;
                    (*l_751) = 1L;
                }
                else
                { 
                    return l_683[2][3][4];
                }
                p_29 = p_29;
            }
            (*l_765) |= ((((((g_79[0].f5 | (((safe_mod_func_uint64_t_u_u(18446744073709551615UL, p_30)) , (safe_rshift_func_int8_t_s_s((safe_sub_func_int8_t_s_s(((*l_760) = (!(l_718[1] |= l_683[2][3][4]))), p_28.f6)), 7))) ^ (((*l_762) = l_761) != (g_418 , l_761)))) <= 0xACL) < p_28.f5) | l_763[0]) & l_764) | p_28.f6);
        }
    }
lbl_1213:
    for (g_180 = (-4); (g_180 > 8); g_180 = safe_add_func_int32_t_s_s(g_180, 6))
    { 
        int8_t l_784 = 0x5AL;
        int32_t l_827 = 3L;
        int32_t *l_833 = &l_682;
        int32_t l_872 = 0xC4506370L;
        int32_t l_879 = 0x2CB5748BL;
        int32_t l_881 = 1L;
        int32_t l_882 = 7L;
        int32_t l_883[1];
        int64_t l_902 = (-9L);
        uint64_t *****l_910 = (void*)0;
        int16_t l_929 = 0L;
        int16_t l_947[7][5] = {{0x560CL,0x560CL,(-3L),(-5L),(-3L)},{0x2851L,0x2851L,0xAEB9L,0x2C35L,0xAEB9L},{0x560CL,0x560CL,(-3L),(-5L),(-3L)},{0x2851L,0x2851L,0xAEB9L,0x2C35L,0xAEB9L},{0x560CL,0x560CL,(-3L),(-5L),(-3L)},{0x2851L,0x2851L,0xAEB9L,0x2C35L,0xAEB9L},{0x560CL,0x560CL,(-3L),(-5L),(-3L)}};
        uint8_t **l_951 = &g_587[1];
        uint8_t ** const l_959 = &g_587[2];
        int8_t l_1037 = 4L;
        uint16_t *l_1077 = &l_1074;
        struct S0 l_1092 = {0x3E5BD66BL,65527UL,6L,1UL,0xF8B82A67L,0x3C641C1FAE3BEF5CLL,8UL};
        int i, j;
        for (i = 0; i < 1; i++)
            l_883[i] = 0x5B5C7549L;
        if (l_683[2][3][4])
        { 
            uint32_t l_769 = 18446744073709551607UL;
            uint8_t l_797 = 0x78L;
            uint32_t l_819 = 0UL;
            uint8_t ** const *l_834 = (void*)0;
            for (g_125 = 0; (g_125 <= 2); g_125 += 1)
            { 
                int32_t *l_768[4];
                int8_t *l_790 = &l_784;
                const int32_t *l_796[6];
                const int32_t **l_795 = &l_796[1];
                int i;
                for (i = 0; i < 4; i++)
                    l_768[i] = &l_683[1][1][0];
                for (i = 0; i < 6; i++)
                    l_796[i] = &l_683[4][3][0];
                l_769--;
                for (p_28.f6 = 0; (p_28.f6 <= 0); p_28.f6 += 1)
                { 
                    if (g_79[0].f4)
                        break;
                }
                if (g_273)
                    goto lbl_772;
                (*l_795) = func_45(p_29, (((((((safe_lshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s(((safe_sub_func_int16_t_s_s(((p_29 != (void*)0) | (p_28.f3 == (safe_add_func_int8_t_s_s(((p_28.f5 < ((+(safe_rshift_func_int8_t_s_u(((*l_790) = ((((l_784 <= (safe_rshift_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(((void*)0 != l_789), 1L)), 1))) , p_30) || 1L) ^ l_784)), (**g_586)))) != 0x30CB813F5BD358F8LL)) < p_28.f1), 0x5EL)))), p_28.f6)) , p_28.f5), p_28.f5)), 12)) , g_791[0]) != l_794) != 4294967295UL) , g_180) < 0UL) , p_28.f3), p_28.f3);
                l_797--;
                for (g_344 = 0; (g_344 <= 0); g_344 += 1)
                { 
                    uint8_t *l_816[1];
                    int32_t l_820[7] = {0xFF169EACL,0xFF169EACL,0xFF169EACL,0xFF169EACL,0xFF169EACL,0xFF169EACL,0xFF169EACL};
                    uint32_t l_821 = 0x9726C091L;
                    uint16_t *l_822 = &g_79[0].f3;
                    uint32_t l_832 = 1UL;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_816[i] = &g_301[5];
                    g_207[g_344][(g_125 + 1)][g_125] = (safe_mod_func_int32_t_s_s((((0L && (0UL <= ((safe_mul_func_uint16_t_u_u(((*l_822) = (safe_sub_func_uint64_t_u_u((((-2L) || (((((((safe_div_func_int16_t_s_s(p_28.f2, (safe_lshift_func_int8_t_s_u(p_30, 4)))) > (p_28.f6 ^= ((((safe_sub_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((safe_div_func_uint8_t_u_u((l_683[2][3][4] = (**g_586)), ((safe_rshift_func_uint8_t_u_u(l_819, 3)) && 0xFF943F12D11B9019LL))) && l_769), 15)), p_28.f1)) >= 65535UL) && p_28.f3) >= l_820[0]))) && 6UL) ^ p_30) | p_28.f4) >= l_821) , 0xD3A5BDFE09B9A575LL)) <= 1L), g_344))), g_253)) & (*g_678)))) ^ l_820[0]) ^ p_28.f4), (-1L)));
                    g_207[0][2][3] &= 0xF23AA0DDL;
                    (**l_789) = p_29;
                    g_79[0].f4 = ((((p_28.f4 <= p_28.f2) >= (safe_add_func_int32_t_s_s(((**g_732) && (*g_733)), (safe_mod_func_int16_t_s_s((((l_827 = l_769) == (safe_mod_func_uint64_t_u_u((p_28 , (safe_mod_func_uint8_t_u_u(l_832, l_769))), p_30))) , g_207[0][2][3]), (***l_789)))))) && 0x319EBB2CL) >= p_28.f0);
                }
            }
            (*g_732) = l_833;
            (***l_789) = (l_834 != ((safe_unary_minus_func_int16_t_s(l_819)) , &g_586));
            return g_207[0][2][3];
        }
        else
        { 
            uint16_t l_836 = 0xC672L;
            int32_t l_865 = 0x1B68A4D7L;
            int32_t l_866 = 1L;
            int32_t l_868 = 0xEB50740EL;
            int32_t l_869 = (-5L);
            int32_t l_870 = 0x5FF2A684L;
            int32_t l_873 = 0x99581D27L;
            int32_t l_878[4];
            int32_t l_884 = (-1L);
            uint64_t *****l_907 = (void*)0;
            uint64_t *l_918 = (void*)0;
            uint64_t ** const l_917 = &l_918;
            uint64_t ** const *l_916 = &l_917;
            uint64_t ** const *l_919[4] = {&l_917,&l_917,&l_917,&l_917};
            uint64_t ** const *l_920 = (void*)0;
            uint64_t ** const ** const l_915[2][6] = {{&l_920,&l_919[1],&l_920,&l_919[1],&l_920,&l_919[1]},{&l_920,&l_919[1],&l_920,&l_919[1],&l_920,&l_919[1]}};
            uint64_t ** const ** const *l_914 = &l_915[1][5];
            uint8_t l_1010 = 2UL;
            const int32_t *l_1018 = &g_1019;
            int i, j;
            for (i = 0; i < 4; i++)
                l_878[i] = 0L;
            l_836--;
            for (p_28.f3 = 0; (p_28.f3 != 52); p_28.f3++)
            { 
                int32_t ***l_854 = (void*)0;
                int32_t l_864 = 0x9F4F24FAL;
                int32_t l_867 = 0L;
                int32_t l_871 = 0L;
                int32_t l_874 = (-1L);
                int32_t l_875 = (-1L);
                int32_t l_877 = 0L;
                int32_t l_880[4] = {(-3L),(-3L),(-3L),(-3L)};
                uint8_t *l_892 = &g_64[2];
                int32_t l_908 = 0x42878CDBL;
                int i;
                for (g_117 = 3; (g_117 >= 0); g_117 -= 1)
                { 
                    uint32_t l_856 = 0UL;
                    uint8_t *l_857[1][3][5] = {{{&g_64[4],&g_180,&g_64[4],&g_180,&g_64[4]},{&g_64[2],&g_64[2],&g_64[2],&g_64[2],&g_64[2]},{&g_64[4],&g_180,&g_64[4],&g_180,&g_64[4]}}};
                    int32_t l_858 = 0xC06CEDF2L;
                    const int8_t l_859 = (-5L);
                    uint32_t l_860 = 4294967295UL;
                    int16_t l_861 = 8L;
                    int32_t *l_862 = (void*)0;
                    int32_t *l_863[1];
                    uint8_t l_885 = 0x6AL;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_863[i] = (void*)0;
                    l_861 &= (safe_unary_minus_func_int32_t_s((safe_rshift_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u((**g_586), (safe_mul_func_uint8_t_u_u((((((safe_mul_func_int8_t_s_s(((p_28.f1 && ((safe_add_func_int8_t_s_s(((l_858 ^= (p_28.f0 < (safe_add_func_int32_t_s_s((l_854 != (void*)0), (l_855 || ((((g_79[0].f5 , (*l_833)) ^ l_856) || g_161) == g_273)))))) >= l_836), p_28.f3)) == p_28.f0)) < g_117), 0L)) > g_418) <= (*g_678)) != 0L) , l_859), 1UL)))) == l_860), 4))));
                    ++l_885;
                    (*l_833) &= (safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((l_892 == (void*)0), ((safe_div_func_uint64_t_u_u((((safe_lshift_func_uint8_t_u_u((((safe_lshift_func_int16_t_s_u(((&p_29 == (g_207[0][2][3] , &g_733)) && g_161), 11)) <= (safe_div_func_int16_t_s_s((p_28.f6 != p_28.f6), 65535UL))) <= 0L), 1)) , (void*)0) == &g_691), 18446744073709551610UL)) >= g_79[0].f0))), g_207[0][2][2]));
                    if ((*p_29))
                        continue;
                }
                for (l_869 = 0; (l_869 <= 3); l_869 += 1)
                { 
                    uint64_t *l_901 = &l_764;
                    uint64_t *****l_906 = &g_792[0][2][2];
                    int32_t *l_909 = &l_872;
                    int i, j, k;
                    (*l_909) = (l_908 &= ((*l_833) = ((((((*l_901) = (*l_833)) >= p_28.f5) || p_28.f4) != ((p_28.f1 <= (g_2 != (l_902 , ((safe_div_func_int64_t_s_s(((!((l_907 = (l_906 = l_794)) == (void*)0)) >= (*p_29)), (*l_833))) && (*l_833))))) >= 0x89CACD0A75AA67A1LL)) , l_871)));
                }
                (*l_833) = (((((g_791[0] = l_910) != (l_914 = g_911)) == (safe_rshift_func_int8_t_s_s(p_28.f4, ((*g_692) , ((safe_add_func_uint16_t_u_u((g_79[0].f0 , ((safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u(l_929, ((safe_unary_minus_func_uint64_t_u(p_28.f5)) & (*p_29)))), p_28.f4)) > 7UL)), g_79[0].f2)) | l_878[3]))))) && (-1L)) != p_28.f3);
            }
            if ((safe_mul_func_int16_t_s_s((((p_28.f6 , ((*p_29) | (l_878[3] && (safe_div_func_int8_t_s_s((l_935[4][1] || (((((0x441A6FA26B4B1A72LL >= p_28.f4) == ((((~(safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s(p_28.f5, p_28.f1)), p_28.f2))) & p_28.f2) || (**g_586)) < p_28.f2)) > 0xA6739C31B20B65E5LL) && 0x78B7C1C4L) , 1L)), 0xBCL))))) < l_868) && 0xD176647C2782AB85LL), l_868)))
            { 
                const int8_t *l_948 = &g_117;
                int32_t l_953[7][3][5] = {{{0xB79E0209L,0xBABAD445L,0x81C3ED84L,0xB79E0209L,0xB79E0209L},{0xC56BD625L,0x2F736595L,0xC56BD625L,0xE9FF2E93L,6L},{0xB79E0209L,8L,2L,0xBABAD445L,8L}},{{0x21352AD0L,0x2F736595L,0L,0x2F736595L,0x21352AD0L},{8L,0xBABAD445L,2L,8L,0xB79E0209L},{6L,0xE9FF2E93L,0xC56BD625L,0x2F736595L,0xC56BD625L}},{{0xB79E0209L,0xB79E0209L,0x81C3ED84L,0xBABAD445L,0xB79E0209L},{0xD4CA3F68L,0x2F736595L,0xD4CA3F68L,0xE9FF2E93L,0x21352AD0L},{0xB79E0209L,2L,2L,0xB79E0209L,8L}},{{6L,0x2F736595L,(-2L),0x2F736595L,6L},{8L,0xB79E0209L,2L,2L,0xB79E0209L},{0x21352AD0L,0xE9FF2E93L,0xD4CA3F68L,0x2F736595L,0xD4CA3F68L}},{{0xB79E0209L,0xBABAD445L,0x81C3ED84L,0xB79E0209L,0xB79E0209L},{0xC56BD625L,0x2F736595L,0xC56BD625L,0xE9FF2E93L,6L},{0xB79E0209L,8L,2L,0xBABAD445L,8L}},{{0x21352AD0L,0x2F736595L,0L,0x2F736595L,0x21352AD0L},{8L,0xBABAD445L,2L,8L,8L},{0xC56BD625L,(-8L),(-2L),0xE9FF2E93L,(-2L)}},{{8L,8L,0xBABAD445L,2L,8L},{0L,0xE9FF2E93L,0L,(-8L),0xD4CA3F68L},{8L,0x81C3ED84L,0x81C3ED84L,8L,0L}}};
                uint64_t *l_964 = &g_344;
                int32_t *l_985 = &l_881;
                uint32_t l_1007 = 0xAD4CDFA7L;
                int32_t l_1011 = (-1L);
                int64_t *l_1022 = &g_79[0].f5;
                int16_t *l_1032 = (void*)0;
                int16_t *l_1033 = (void*)0;
                int16_t *l_1034 = &l_855;
                int i, j, k;
                for (g_161 = (-2); (g_161 == 30); g_161 = safe_add_func_int8_t_s_s(g_161, 6))
                { 
                    int32_t *l_954 = &l_872;
                    uint8_t ***l_958 = &l_951;
                    uint32_t *l_960 = &g_79[0].f6;
                    int32_t *l_965 = (void*)0;
                    int32_t *l_966[4];
                    int8_t l_968[1][5] = {{(-5L),(-5L),(-5L),(-5L),(-5L)}};
                    int i, j;
                    for (i = 0; i < 4; i++)
                        l_966[i] = &l_683[2][2][4];
                    (*l_954) |= (safe_sub_func_int16_t_s_s((l_873 <= ((p_28.f3 ^ p_28.f1) , ((((((l_947[1][2] , (((void*)0 != l_948) || (safe_add_func_uint16_t_u_u(((l_951 == l_951) | 0x9FA41392A3C859B3LL), 65534UL)))) <= l_952[2][0][3]) || (*l_833)) , p_28.f6) , 0UL) , l_953[3][2][2]))), 0x16F3L));
                    g_956 = l_955;
                    (*l_954) |= ((((*l_958) = l_951) == l_959) >= (((l_953[3][2][2] = (((*l_960) = l_953[6][0][2]) < (((-3L) | (+(p_28.f5 >= ((((safe_mod_func_uint8_t_u_u(7UL, (p_28.f6 , 0x37L))) != l_878[3]) != l_953[3][2][2]) | l_764)))) <= g_119))) , l_964) != (void*)0));
                    ++l_969;
                }
                (*l_985) = (safe_sub_func_int64_t_s_s((((safe_mul_func_int8_t_s_s((g_301[0] > (((((safe_rshift_func_int8_t_s_s(((((*p_29) && (g_79[0].f6 = p_28.f0)) || ((*l_833) = 0x8643DAB0L)) && (safe_add_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u(p_28.f2, g_301[3])), 2)) , (((l_953[6][2][1] <= p_28.f6) != (-4L)) && l_953[1][0][1])), g_957.f1))), 2)) || g_79[0].f6) & p_28.f0) > g_207[0][2][1]) || l_984)), 0x6DL)) | 0x2FL) ^ 0xECL), l_953[3][2][2]));
                for (l_869 = 0; (l_869 <= 2); l_869 += 1)
                { 
                    int i;
                    l_833 = &l_878[(l_869 + 1)];
                }
                for (g_161 = (-5); (g_161 <= 57); g_161++)
                { 
                    const int32_t * const l_988 = &l_878[2];
                    int16_t *l_1008 = &l_855;
                    uint8_t *l_1009 = &g_301[5];
                    int32_t l_1012[6][6][1] = {{{0xEC8313FCL},{0xAE51740CL},{0x86B45C9EL},{0x94001D13L},{0xD0B37B98L},{0x94001D13L}},{{0x86B45C9EL},{0xAE51740CL},{0xEC8313FCL},{0x363DFEE3L},{0L},{0L}},{{0x363DFEE3L},{0xEC8313FCL},{0xAE51740CL},{0x86B45C9EL},{0x94001D13L},{0xD0B37B98L}},{{0x94001D13L},{0x86B45C9EL},{0xAE51740CL},{0xEC8313FCL},{0x363DFEE3L},{0L}},{{0L},{0x363DFEE3L},{0xEC8313FCL},{0xAE51740CL},{0x86B45C9EL},{0x94001D13L}},{{0xD0B37B98L},{0x94001D13L},{0x86B45C9EL},{0xAE51740CL},{0xEC8313FCL},{0x363DFEE3L}}};
                    int8_t *l_1014[1];
                    int16_t *l_1015 = &l_929;
                    uint8_t *l_1016[2];
                    int32_t l_1017 = (-7L);
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_1014[i] = &g_117;
                    for (i = 0; i < 2; i++)
                        l_1016[i] = (void*)0;
                    (*l_833) = (*p_29);
                    (*g_732) = p_29;
                    (*l_985) ^= (*l_1018);
                }
                (*l_985) &= (g_79[0].f3 == (((*l_1034) = (safe_mod_func_int64_t_s_s(((*l_1022) &= (*l_1018)), (safe_mod_func_int64_t_s_s(((safe_mod_func_uint16_t_u_u(p_28.f0, (safe_sub_func_uint16_t_u_u((~(p_28.f0 && (safe_mul_func_uint16_t_u_u(((**g_586) && 0L), 0xA190L)))), 0x5814L)))) <= (-1L)), (*l_833)))))) <= 0x1F53L));
            }
            else
            { 
                for (g_161 = 0; (g_161 >= 42); g_161 = safe_add_func_int64_t_s_s(g_161, 5))
                { 
                    if (l_1037)
                        break;
                }
                return p_28.f5;
            }
        }
        for (l_881 = 0; (l_881 > 24); l_881++)
        { 
            uint16_t *l_1055 = &l_684;
            int64_t *l_1059 = &g_79[0].f5;
            int32_t l_1064 = 0x40E250A3L;
            int32_t *l_1065[7][5] = {{&l_967,(void*)0,(void*)0,&l_967,&l_967},{&l_967,(void*)0,(void*)0,&l_967,&l_967},{&l_967,(void*)0,(void*)0,&l_967,&l_967},{&l_967,(void*)0,(void*)0,&l_967,&l_967},{&l_967,(void*)0,(void*)0,&l_967,&l_967},{&l_967,(void*)0,(void*)0,&l_967,&l_967},{&l_967,(void*)0,(void*)0,&l_967,&l_967}};
            int16_t *l_1068[7][7] = {{(void*)0,(void*)0,&g_141,&g_141,(void*)0,(void*)0,&l_947[2][3]},{&l_947[4][4],&g_296,&g_296,&g_296,&g_296,&l_947[4][4],&g_141},{(void*)0,(void*)0,&g_141,&g_141,(void*)0,(void*)0,&l_947[2][3]},{&l_947[4][4],&g_296,&g_296,&g_296,&g_296,&l_947[4][4],&g_141},{(void*)0,(void*)0,&g_141,&g_141,(void*)0,(void*)0,&l_947[2][3]},{&l_947[4][4],&g_296,&g_296,&g_296,&g_296,&l_947[4][4],&g_141},{(void*)0,(void*)0,&g_141,&g_141,(void*)0,(void*)0,&l_947[2][3]}};
            uint8_t ***l_1082 = (void*)0;
            int32_t *l_1100 = &l_683[2][3][4];
            uint32_t *l_1101 = &l_1092.f6;
            int i, j;
            l_883[0] = (safe_mod_func_int32_t_s_s((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s(((((safe_rshift_func_int16_t_s_s((l_1064 = ((safe_mod_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((!((*l_1055)--)), (g_1019 ^ (~((*l_1059) = (-9L)))))), ((*l_1067) ^= ((((((g_1066 |= (safe_add_func_uint8_t_u_u((((p_28.f2 & g_180) | ((safe_rshift_func_uint16_t_u_s(0x9756L, ((*l_794) != (p_28 , (*l_794))))) > l_1064)) , 255UL), 4L))) , (void*)0) == l_1067) , p_28.f0) & p_28.f6) <= 1UL)))) ^ 246UL)), g_301[3])) | 0UL) | g_957.f3) ^ 0x05BB46A3L), 14)) & g_207[0][3][1]), 3UL)), (*p_29))), l_947[5][1]));
            for (g_65 = (-11); (g_65 > (-22)); --g_65)
            { 
                int32_t *l_1071 = &g_79[0].f4;
                int32_t *l_1072 = &g_125;
                int32_t *l_1073[6][1][7] = {{{&l_883[0],&l_872,&l_984,&g_876[1],&g_876[1],&g_876[1],&g_876[1]}},{{&l_883[0],&g_65,&l_883[0],&g_876[1],&g_876[0],&l_872,&g_876[1]}},{{&l_879,&l_883[0],(void*)0,&g_6,&g_876[1],&l_883[0],&l_883[0]}},{{&g_6,&l_883[0],&l_872,&l_883[0],&l_883[0],&l_872,&l_883[0]}},{{&l_883[0],(void*)0,(void*)0,&g_6,&l_883[0],&g_876[1],&l_683[2][2][1]}},{{&g_65,&l_879,(void*)0,&l_683[2][3][4],&g_876[1],(void*)0,(void*)0}}};
                int i, j, k;
                --l_1074;
                (*l_1071) = (*p_29);
            }
            if ((l_1077 != (g_1078[1][0] = &l_969)))
            { 
                return l_1064;
            }
            else
            { 
                int8_t l_1079[4];
                int32_t *l_1080[2][3];
                int i, j;
                for (i = 0; i < 4; i++)
                    l_1079[i] = 0x49L;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1080[i][j] = (void*)0;
                }
                p_28.f4 = (l_1079[2] > (p_28.f6 < g_79[0].f2));
                p_28.f4 = ((7UL ^ ((((p_28.f3 && 0L) ^ (l_1064 = (((p_28.f3 , p_28.f4) , (l_1081 | 0x43A67670L)) <= l_1064))) , &g_586) != l_1082)) >= 0xC9175694B85AF079LL);
                if ((*p_29))
                    continue;
                g_207[0][1][2] ^= (0xDB7AAE7FDF404206LL < (((g_1066 = (((0L >= ((void*)0 == g_733)) != (safe_div_func_uint32_t_u_u(((safe_add_func_uint8_t_u_u(0x60L, (p_28.f1 | (safe_lshift_func_int16_t_s_u(p_28.f5, 8))))) || 0x7A89L), g_957.f0))) & 0x08B1D8EDL)) < p_28.f4) , p_28.f1));
            }
            g_207[0][1][1] &= (safe_mod_func_int16_t_s_s((!(l_1092 , ((((0xE10D0D872552BDFELL >= ((((safe_div_func_int64_t_s_s(0xFA53EFEA06832128LL, ((*l_1059) = p_28.f3))) >= ((*l_1101) = ((((safe_div_func_uint64_t_u_u(g_1097, (safe_add_func_int32_t_s_s(((*l_1100) = (p_28.f2 , (l_882 = (*p_29)))), g_957.f3)))) != p_28.f0) && g_876[0]) , l_683[2][3][4]))) & g_301[3]) <= p_28.f3)) > 0xC5L) < g_79[0].f2) || g_957.f5))), 65530UL));
        }
    }
lbl_1102:
    (*g_732) = (void*)0;
    for (g_418 = 0; (g_418 <= 5); g_418 += 1)
    { 
        uint16_t l_1114 = 65527UL;
        int32_t l_1123 = 0xF565B588L;
        int32_t l_1124 = 0L;
        int32_t l_1125[3][4][1] = {{{0x4AD13041L},{0xBB9214DEL},{0x4AD13041L},{0xBB9214DEL}},{{0x4AD13041L},{0xBB9214DEL},{0x4AD13041L},{0xBB9214DEL}},{{0x4AD13041L},{0xBB9214DEL},{0x4AD13041L},{0xBB9214DEL}}};
        int16_t l_1127 = 0xAA48L;
        uint8_t l_1128 = 0x7BL;
        const int32_t *l_1185 = &l_1125[0][0][0];
        int32_t *l_1186 = &l_682;
        int32_t l_1230 = 0xC865AC7FL;
        uint32_t l_1245 = 0x2304381AL;
        int i, j, k;
        for (l_984 = 5; (l_984 >= 0); l_984 -= 1)
        { 
            uint16_t l_1108 = 0xE3ECL;
            int32_t *l_1117 = &g_1111.f4;
            int32_t *l_1118 = &l_682;
            int32_t *l_1119 = &g_125;
            int32_t *l_1120[5][6][3] = {{{&g_876[0],(void*)0,(void*)0},{&g_65,&l_683[2][3][4],(void*)0},{&g_876[0],&g_876[0],(void*)0},{&l_683[2][3][4],&g_65,(void*)0},{(void*)0,&g_876[0],(void*)0},{(void*)0,&l_683[2][3][4],&g_876[0]}},{{&l_683[2][3][4],(void*)0,(void*)0},{&g_876[0],(void*)0,(void*)0},{&g_65,&l_683[2][3][4],(void*)0},{&g_876[0],&g_876[0],(void*)0},{&l_683[2][3][4],&g_65,(void*)0},{(void*)0,&g_876[0],(void*)0}},{{(void*)0,&l_683[2][3][4],&g_876[0]},{&l_683[2][3][4],(void*)0,(void*)0},{&g_876[0],(void*)0,(void*)0},{&g_65,&l_683[2][3][4],(void*)0},{&g_876[0],&g_876[0],(void*)0},{&l_683[2][3][4],&g_65,(void*)0}},{{(void*)0,&g_876[0],(void*)0},{(void*)0,&l_683[2][3][4],&g_876[0]},{&l_683[2][3][4],(void*)0,(void*)0},{&g_876[0],(void*)0,(void*)0},{&g_65,&l_683[2][3][4],(void*)0},{&g_876[0],&g_876[0],(void*)0}},{{&l_683[2][3][4],&g_65,(void*)0},{(void*)0,&g_876[0],(void*)0},{(void*)0,&l_683[2][3][4],&g_876[0]},{&l_683[2][3][4],(void*)0,(void*)0},{&g_876[0],(void*)0,(void*)0},{&g_65,&l_683[2][3][4],(void*)0}}};
            int32_t l_1122 = 1L;
            int16_t l_1126 = (-8L);
            uint64_t l_1141 = 1UL;
            int64_t *l_1142 = &l_1121;
            int i, j, k;
            (**l_789) = (void*)0;
            for (g_1097 = 0; (g_1097 <= 5); g_1097 += 1)
            { 
                int32_t *l_1103 = &g_876[1];
                int32_t *l_1104 = &g_207[0][2][3];
                int32_t *l_1105 = (void*)0;
                int32_t *l_1106 = (void*)0;
                int32_t *l_1107[1];
                int64_t *l_1112 = &g_1111.f5;
                int16_t *l_1113 = &g_296;
                int32_t *l_1115[6][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&l_967,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&l_967,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1107[i] = (void*)0;
                if (g_253)
                    goto lbl_1102;
                l_1108++;
                (*g_732) = func_34((g_301[l_984] , func_45(p_29, l_1108, (g_1116[1] ^= ((-10L) != (((g_1111 , (0x5542L ^ ((*l_1113) |= (((*l_1112) = (-10L)) < p_28.f4)))) <= l_1114) == p_28.f2))))), g_1111.f2);
            }
            l_1128++;
            if ((g_301[g_418] || ((*l_1142) = ((+0xE0L) < (safe_div_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s(8L, (((safe_add_func_uint32_t_u_u(g_125, (safe_add_func_int8_t_s_s((g_119 |= (**g_677)), 0x46L)))) && (((((+l_1141) | l_1128) < l_1127) || 0L) , p_28.f6)) > (**g_586)))) , 4294967295UL), g_207[0][2][3]))))))
            { 
                uint32_t l_1143 = 4UL;
                const struct S0 **l_1159 = (void*)0;
                struct S0 *l_1162 = &g_79[0];
                int32_t l_1171[1][3];
                int16_t *l_1180 = (void*)0;
                int16_t *l_1181[1];
                int32_t l_1182 = (-1L);
                const int32_t *l_1184 = &l_1171[0][0];
                const int32_t **l_1183[1][3][6] = {{{&l_1184,(void*)0,&l_1184,&l_1184,(void*)0,&l_1184},{(void*)0,&l_1184,&l_1184,(void*)0,&l_1184,&l_1184},{&l_1184,(void*)0,&l_1184,&l_1184,&l_1184,&l_1184}}};
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1171[i][j] = 0xAA554F14L;
                }
                for (i = 0; i < 1; i++)
                    l_1181[i] = &l_1127;
                (*l_1118) |= (*p_29);
                for (p_28.f1 = 0; (p_28.f1 <= 0); p_28.f1 += 1)
                { 
                    uint64_t *l_1156 = &g_344;
                    int i, j, k;
                    l_1143++;
                    (*l_1119) &= (g_876[(p_28.f1 + 2)] > p_28.f0);
                    (*l_1117) = ((g_79[0].f5 = ((*l_1142) &= (safe_sub_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((**g_677), ((safe_div_func_int16_t_s_s((safe_mul_func_int8_t_s_s((p_28.f1 > (*g_678)), (safe_mul_func_int8_t_s_s((((*l_1156)--) , (**g_677)), ((((&g_956 != l_1159) | ((g_876[(p_28.f1 + 2)] | (*g_678)) & p_28.f1)) ^ 1L) >= 1UL))))), p_28.f2)) , 1UL))), 0x36F32975L)))) <= g_876[(p_28.f1 + 2)]);
                    (**l_789) = &g_876[(p_28.f1 + 2)];
                    if ((*l_1118))
                        break;
                }
                if ((*p_29))
                    continue;
                for (g_141 = 0; (g_141 <= 0); g_141 += 1)
                { 
                    uint32_t l_1168 = 0x2FBD2CC8L;
                    struct S0 ***l_1169[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1169[i] = &g_691;
                    l_1171[0][2] &= (safe_sub_func_uint16_t_u_u((l_1162 != (((safe_div_func_int8_t_s_s((~(p_28.f1 , (safe_lshift_func_uint16_t_u_s(l_1168, p_28.f3)))), (p_28.f2 || 18446744073709551614UL))) , (((g_1170 = &l_1162) == &g_692) , p_28.f5)) , (*g_1170))), p_28.f2));
                }
                l_1185 = func_45(&l_1171[0][2], (l_1182 ^= (safe_lshift_func_int16_t_s_u((l_1171[0][1] &= ((safe_rshift_func_int16_t_s_u((((-5L) > 8L) , ((((p_28.f5 , ((((safe_rshift_func_int8_t_s_u((*g_678), (((p_28.f2 , ((safe_mul_func_int8_t_s_s(0L, (**g_677))) <= 65535UL)) ^ g_418) && 0x90L))) == (*l_1118)) == p_28.f3) , p_30)) < p_28.f2) || (**g_586)) <= p_28.f6)), l_1125[0][3][0])) , p_28.f6)), 4))), l_1123);
            }
            else
            { 
                return p_28.f5;
            }
        }
        if (((*l_1186) = 0x10C06C5BL))
        { 
            int8_t *l_1191 = &l_1013;
            uint64_t **l_1202 = &g_464;
            int32_t l_1231 = 1L;
            int32_t l_1232 = 1L;
            int32_t l_1233 = 1L;
            int32_t l_1237 = 9L;
            int32_t l_1239 = 0L;
            int32_t l_1243 = (-7L);
            int32_t l_1244 = 0x21D8F5DDL;
            int8_t l_1268[5][1] = {{0xFBL},{0xC9L},{0xFBL},{0xC9L},{0xFBL}};
            int i, j;
            g_1192 = func_45((*g_732), (g_301[g_418] , (safe_lshift_func_uint8_t_u_s(((**g_586) &= (safe_lshift_func_uint8_t_u_s(g_301[g_418], ((((*l_1191) ^= p_28.f5) && ((0x74033E2CL == p_28.f4) == (p_28.f1 || g_253))) >= g_301[g_418])))), 3))), p_28.f2);
            (*l_1186) = (safe_add_func_int16_t_s_s(((+((((safe_rshift_func_int16_t_s_u(((**g_677) >= (safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(p_28.f4, (((**g_912) == l_1202) < (safe_rshift_func_uint16_t_u_s((safe_add_func_int8_t_s_s(((p_28 , (safe_div_func_uint16_t_u_u((((*l_1191) ^= 0x09L) >= (safe_sub_func_int16_t_s_s(((((&g_692 == &l_955) > 0xAA21DF9ADF350124LL) < g_301[g_418]) >= 0L), p_28.f4))), p_30))) <= p_28.f0), 0xF6L)), (*l_1186)))))), p_28.f3))), 8)) , p_30) == 0x5443L) || 0x3852L)) < 1L), (-1L)));
            for (g_119 = (-24); (g_119 != 13); ++g_119)
            { 
                uint32_t *l_1222 = &g_79[0].f6;
                int64_t *l_1225 = &g_79[0].f5;
                int32_t l_1234 = (-1L);
                int32_t l_1235 = (-1L);
                int32_t l_1236 = 0xA3DB5946L;
                int32_t l_1238 = (-1L);
                int32_t l_1240 = 0x398671D9L;
                int32_t l_1241 = 0x38A4EE6FL;
                int32_t l_1242[7] = {0x3DF68A32L,0x3DF68A32L,0x3DF68A32L,0x3DF68A32L,0x3DF68A32L,0x3DF68A32L,0x3DF68A32L};
                int i;
                if (g_1066)
                    goto lbl_1213;
                (*l_1186) = ((safe_mul_func_uint16_t_u_u(((g_301[g_418] , &g_587[2]) == (((((safe_sub_func_uint16_t_u_u((p_28.f0 | ((((((void*)0 != &l_1127) || ((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((((*l_1225) |= ((--(*l_1222)) == p_28.f5)) || p_28.f2), p_30)), p_28.f0)) < 0xBDDE72C4L)) ^ p_28.f3) || 4294967295UL) , g_301[g_418])), g_2)) != (*l_1185)) != g_301[g_418]) <= 65535UL) , &g_587[2])), g_301[0])) > 0x66E0979A739E1370LL);
                for (p_28.f6 = (-16); (p_28.f6 == 55); p_28.f6 = safe_add_func_uint8_t_u_u(p_28.f6, 9))
                { 
                    int32_t *l_1228 = &l_683[2][3][4];
                    int32_t *l_1229[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1229[i] = &l_683[2][3][4];
                    if ((*g_1192))
                        break;
                    l_1245++;
                    if ((*g_1192))
                        continue;
                }
                for (g_1066 = 0; (g_1066 > (-27)); g_1066--)
                { 
                    int32_t ***l_1266 = &g_732;
                    int16_t *l_1267[6][1] = {{&g_253},{(void*)0},{(void*)0},{&g_253},{(void*)0},{(void*)0}};
                    const int32_t **l_1270 = (void*)0;
                    const int32_t **l_1271 = &l_1185;
                    int i, j;
                    (*l_1271) = func_45(p_29, g_1250, (g_1269 = (safe_sub_func_uint64_t_u_u(18446744073709551606UL, (safe_mul_func_int8_t_s_s(l_1238, (((+(*p_29)) , (((safe_lshift_func_int16_t_s_u((safe_div_func_int32_t_s_s(((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_u(((((safe_mul_func_int16_t_s_s((*l_1185), (l_1240 ^= (l_1266 != (void*)0)))) || 0x8690D3B503233377LL) , p_28.f5) & (**g_586)), 5)), 6)) & l_1268[3][0]), p_28.f1)), 12)) , (*g_678)) ^ (**g_677))) >= p_28.f0)))))));
                    if ((**l_1271))
                        break;
                    if ((*p_29))
                        continue;
                }
            }
        }
        else
        { 
            for (p_28.f4 = 4; (p_28.f4 >= 0); p_28.f4 -= 1)
            { 
                int8_t l_1272 = 0xEBL;
                for (g_344 = 0; (g_344 <= 0); g_344 += 1)
                { 
                    int8_t *l_1274 = &l_1272;
                    int8_t ** const l_1273 = &l_1274;
                    int8_t **l_1276 = &l_1274;
                    int8_t ***l_1275 = &l_1276;
                    int32_t l_1277 = 0xD1D6EAC3L;
                    if (l_1272)
                        break;
                    (*l_1275) = l_1273;
                    (*l_1186) = (*p_29);
                    return l_1277;
                }
                if (l_1272)
                    break;
            }
        }
        return p_28.f3;
    }
    l_1278 = (func_31(g_141, p_29) , 2L);
    return l_1074;
}



static struct S0  func_31(int64_t  p_32, int32_t * p_33)
{ 
    const int32_t * const l_37 = &g_2;
    struct S0 l_44[5] = {{0xA9D707D8L,1UL,0xFBC35CF4L,0x5DBFL,0x6B87C265L,0xA772BE76DCB0C7B2LL,4294967288UL},{0xA9D707D8L,1UL,0xFBC35CF4L,0x5DBFL,0x6B87C265L,0xA772BE76DCB0C7B2LL,4294967288UL},{0xA9D707D8L,1UL,0xFBC35CF4L,0x5DBFL,0x6B87C265L,0xA772BE76DCB0C7B2LL,4294967288UL},{0xA9D707D8L,1UL,0xFBC35CF4L,0x5DBFL,0x6B87C265L,0xA772BE76DCB0C7B2LL,4294967288UL},{0xA9D707D8L,1UL,0xFBC35CF4L,0x5DBFL,0x6B87C265L,0xA772BE76DCB0C7B2LL,4294967288UL}};
    int32_t **l_55 = (void*)0;
    int32_t *l_57 = &g_2;
    int32_t **l_56 = &l_57;
    uint64_t *l_343 = &g_344;
    uint64_t **l_345 = (void*)0;
    uint64_t **l_346 = (void*)0;
    uint64_t **l_347 = &l_343;
    uint8_t *l_350 = &g_180;
    int32_t l_369 = 0xEC69356CL;
    int32_t l_379 = (-1L);
    int32_t l_380 = 4L;
    int32_t l_381 = 0xA630AD93L;
    uint16_t *l_442 = &g_79[0].f3;
    const int8_t l_466 = 4L;
    int8_t **l_471 = (void*)0;
    uint64_t * const **l_486 = &g_485;
    int32_t l_534 = 1L;
    int32_t l_535 = 0L;
    int32_t l_536 = 0xC1C82289L;
    uint64_t l_620 = 5UL;
    uint64_t l_653 = 0xF9F91D28E64FFE39LL;
    uint64_t * const ***l_666 = &g_484;
    uint64_t * const ****l_665 = &l_666;
    uint8_t *l_673[5] = {&g_161,&g_161,&g_161,&g_161,&g_161};
    int32_t l_674 = 0x3EBCAD00L;
    int32_t *l_679 = &l_379;
    int i;
    (*l_56) = func_34(l_37, (func_38(g_2, g_6, l_44[0], func_45(p_33, ((((safe_mod_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_s(((((*l_56) = &g_2) == &g_2) ^ (*l_37)), g_2)) < 0x075D7B1EL), (*p_33))), p_32)) | (*l_37)) & g_2) == 0xADC7L), p_32), g_2) , p_32));
    if ((safe_unary_minus_func_uint16_t_u((((((safe_div_func_uint32_t_u_u(p_32, (**l_56))) >= (safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s((((*l_347) = l_343) == &g_344), (*l_57))), (safe_sub_func_uint8_t_u_u(((*l_350) = p_32), (safe_sub_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s(((safe_mul_func_uint16_t_u_u((g_357 != (void*)0), g_79[0].f0)) & 0xFC43C31EL), 0)) , (*l_37)), p_32))))))) , (*p_33)) <= (*l_37)) != 0xA9EF4CD234E86C85LL))))
    { 
        uint32_t l_382 = 0xCBD0F30AL;
        int64_t l_389 = (-1L);
        int64_t l_413 = 2L;
        uint64_t l_416 = 0UL;
        struct S0 l_420[2] = {{0xBDC582EAL,0x1AAAL,0x43E822A5L,0x195CL,5L,-5L,0x36277244L},{0xBDC582EAL,0x1AAAL,0x43E822A5L,0x195CL,5L,-5L,0x36277244L}};
        int32_t l_501 = 0x63EB93BDL;
        uint32_t l_502 = 0xC3DFB063L;
        int64_t l_519 = (-1L);
        int32_t l_530 = 0L;
        int32_t l_531 = (-1L);
        int32_t l_532 = 0xD237FE0FL;
        int32_t l_533[2][5];
        uint64_t l_568 = 0x33A832E2A44E82E8LL;
        uint32_t l_571 = 0xAC0118D3L;
        uint64_t l_593 = 0x5BDD7F635DC8DA06LL;
        uint16_t * const l_636[1][1] = {{(void*)0}};
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 5; j++)
                l_533[i][j] = 0xD34C05A1L;
        }
        if (g_141)
        { 
            int32_t *l_358 = &g_79[0].f4;
            int32_t *l_359 = &g_207[0][2][1];
            int32_t l_360 = 0xD3A678C5L;
            int32_t *l_361 = &g_207[0][3][2];
            int32_t *l_362 = (void*)0;
            int32_t l_363 = (-2L);
            int32_t l_364 = 1L;
            int32_t *l_365 = &g_207[0][1][1];
            int32_t *l_366 = &g_207[0][2][3];
            int32_t l_367 = 0xCED354EFL;
            int32_t *l_368 = &l_360;
            int32_t *l_370 = &l_363;
            int32_t *l_371 = &l_367;
            int32_t *l_372 = &l_364;
            int32_t *l_373 = &g_79[0].f4;
            int32_t *l_374 = &g_125;
            int32_t *l_375 = &g_65;
            int32_t *l_376 = &g_79[0].f4;
            int32_t *l_377 = (void*)0;
            int32_t *l_378[2];
            int i;
            for (i = 0; i < 2; i++)
                l_378[i] = &l_367;
            ++l_382;
            (*l_372) |= ((*l_376) = 0xA106F14DL);
            (*l_371) = 1L;
        }
        else
        { 
            int32_t *l_385[3];
            uint32_t l_386[6] = {0UL,0UL,0UL,0UL,0UL,0UL};
            int i;
            for (i = 0; i < 3; i++)
                l_385[i] = (void*)0;
            l_386[1] = 0xB09EA187L;
            g_125 ^= (safe_sub_func_int64_t_s_s((g_161 < l_389), ((*g_78) , (safe_rshift_func_uint8_t_u_u(0x68L, 5)))));
            for (l_382 = 0; (l_382 >= 35); l_382 = safe_add_func_uint8_t_u_u(l_382, 7))
            { 
                uint32_t *l_409[1][7];
                int8_t *l_417 = &g_117;
                int32_t l_419 = 8L;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 7; j++)
                        l_409[i][j] = &l_44[0].f6;
                }
                g_65 = (((safe_sub_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u((p_32 || (safe_mul_func_uint16_t_u_u((p_32 || ((safe_unary_minus_func_uint64_t_u(((((p_33 != ((l_37 != ((l_44[0] , (((*l_417) = (((*l_350) &= (safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u(((((safe_add_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u(((((((++g_79[0].f6) > (safe_unary_minus_func_uint8_t_u(l_413))) , (safe_mod_func_int64_t_s_s(p_32, 0xF75E01E494C05B71LL))) | l_416) ^ g_125) > g_79[0].f3), 0x8F05BC62L)) >= 0x5CB3L), 1UL)) , 18446744073709551611UL) , 0x368AEAEAL) , 255UL), 1L)), 4))) & p_32)) , g_79[0].f1)) , (void*)0)) , (void*)0)) <= (*l_37)) , g_418) != g_79[0].f4))) <= p_32)), 65535UL))), l_419)) ^ l_419), 0x13L)) <= l_419) & l_419);
                return l_420[1];
            }
            return (*g_78);
        }
        if (((g_117 = ((**l_56) || p_32)) , (((safe_unary_minus_func_uint8_t_u((safe_lshift_func_uint16_t_u_s(g_64[4], 8)))) > (safe_lshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((g_119 , 65534UL), (((((1UL != 0xFE3B559AL) < (*p_33)) | g_64[4]) , p_32) , 0x7DECL))), 2))) | g_79[0].f1)))
        { 
            const int8_t l_434[1][6][1] = {{{0xB1L},{0xB1L},{0xB1L},{0xB1L},{0xB1L},{0xB1L}}};
            int32_t l_447 = 0x82EF53F3L;
            uint16_t l_449 = 0xE434L;
            int64_t l_452 = 0x346EB7A1B0EB0496LL;
            uint64_t *l_459 = &g_344;
            uint64_t * const **l_487[6] = {(void*)0,(void*)0,&g_485,(void*)0,(void*)0,&g_485};
            int32_t l_498 = 0L;
            const uint64_t **l_518 = (void*)0;
            const uint64_t ***l_517[6][5][2] = {{{(void*)0,&l_518},{(void*)0,(void*)0},{&l_518,&l_518},{&l_518,&l_518},{(void*)0,&l_518}},{{&l_518,&l_518},{&l_518,(void*)0},{(void*)0,&l_518},{(void*)0,&l_518},{(void*)0,&l_518}},{{(void*)0,(void*)0},{&l_518,&l_518},{&l_518,&l_518},{(void*)0,&l_518},{&l_518,&l_518}},{{&l_518,(void*)0},{(void*)0,&l_518},{(void*)0,&l_518},{(void*)0,&l_518},{(void*)0,(void*)0}},{{&l_518,&l_518},{&l_518,&l_518},{(void*)0,&l_518},{&l_518,&l_518},{&l_518,(void*)0}},{{(void*)0,&l_518},{(void*)0,&l_518},{(void*)0,&l_518},{(void*)0,(void*)0},{&l_518,&l_518}}};
            int32_t *l_520 = &g_207[0][3][2];
            int32_t *l_521 = &l_44[0].f4;
            int32_t *l_522 = &l_379;
            int32_t *l_523 = &l_369;
            int32_t *l_524 = &g_125;
            int32_t *l_525 = &l_369;
            int32_t *l_526 = &g_207[0][1][1];
            int32_t *l_527 = &g_207[0][2][3];
            int32_t *l_528 = &l_498;
            int32_t *l_529[2];
            uint8_t l_537[4] = {0xEFL,0xEFL,0xEFL,0xEFL};
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_529[i] = &l_379;
            for (g_418 = 0; (g_418 != 27); g_418 = safe_add_func_int8_t_s_s(g_418, 9))
            { 
                uint32_t *l_435 = &l_420[1].f6;
                int32_t l_446 = 9L;
                int32_t l_448 = 0x3FA38C4AL;
                struct S0 * const *l_476 = &g_78;
                int32_t l_499 = 0x10CE17E4L;
                int32_t l_500 = 1L;
                const uint64_t *l_516 = &l_416;
                const uint64_t **l_515 = &l_516;
                const uint64_t ***l_514 = &l_515;
                if ((((g_79[0].f4 < ((((safe_add_func_int8_t_s_s((-4L), (p_32 >= 0x3490L))) , g_180) | ((safe_mul_func_uint8_t_u_u(l_434[0][4][0], g_79[0].f3)) | g_79[0].f3)) && (-8L))) , l_57) != l_435))
                { 
                    int32_t *l_441[6][7][6] = {{{(void*)0,&g_65,&l_44[0].f4,&g_65,(void*)0,&g_65},{&l_420[1].f4,&g_65,&g_65,(void*)0,&g_79[0].f4,&l_381},{&g_207[0][2][3],(void*)0,&g_79[0].f4,&g_65,&l_381,&l_381},{&g_2,&g_65,&g_65,&g_2,(void*)0,&g_65},{&l_381,&g_79[0].f4,&l_44[0].f4,&g_207[0][3][3],&g_65,&g_79[0].f4},{&l_44[0].f4,&g_207[0][2][3],&g_2,(void*)0,&g_65,(void*)0},{&g_2,&g_79[0].f4,&g_2,(void*)0,(void*)0,&g_207[0][2][3]}},{{&g_65,&g_65,(void*)0,&g_79[0].f4,&l_381,(void*)0},{&g_207[0][3][3],(void*)0,(void*)0,&g_79[0].f4,&g_79[0].f4,(void*)0},{&g_65,&g_65,&g_79[0].f4,(void*)0,(void*)0,&g_2},{&g_2,&g_65,&g_65,(void*)0,&g_65,&g_79[0].f4},{&l_44[0].f4,&g_2,&g_65,&g_207[0][3][3],&g_65,&g_2},{&l_381,&g_207[0][3][3],&g_79[0].f4,&g_2,&l_420[1].f4,(void*)0},{&g_2,&l_420[1].f4,(void*)0,&g_65,&g_2,(void*)0}},{{&g_207[0][2][3],&l_420[1].f4,(void*)0,(void*)0,&l_420[1].f4,&g_207[0][2][3]},{&l_420[1].f4,&g_207[0][3][3],&g_2,&g_65,&g_65,(void*)0},{(void*)0,&g_2,&g_2,&l_44[0].f4,&g_65,&g_79[0].f4},{(void*)0,&g_65,&l_44[0].f4,&g_65,(void*)0,&g_65},{&l_420[1].f4,&g_65,&g_65,(void*)0,&g_79[0].f4,&l_381},{&g_207[0][2][3],(void*)0,&g_79[0].f4,&g_65,&l_381,&l_381},{&g_2,&g_65,&g_65,&g_2,(void*)0,&g_65}},{{&l_381,(void*)0,&g_207[0][3][3],&g_2,&g_65,(void*)0},{&g_207[0][3][3],&g_65,&g_79[0].f4,&g_207[0][2][3],&g_65,&g_207[0][2][3]},{(void*)0,(void*)0,(void*)0,&l_420[1].f4,&g_79[0].f4,&g_65},{&l_44[0].f4,&g_2,&g_2,(void*)0,(void*)0,&g_79[0].f4},{&g_2,&g_207[0][2][3],&l_420[1].f4,(void*)0,(void*)0,&l_420[1].f4},{&l_44[0].f4,&l_44[0].f4,(void*)0,&l_420[1].f4,&g_2,(void*)0},{(void*)0,&g_65,&l_44[0].f4,&g_207[0][2][3],&g_2,(void*)0}},{{&g_207[0][3][3],(void*)0,&l_44[0].f4,&g_2,&l_44[0].f4,(void*)0},{(void*)0,&g_2,(void*)0,&l_381,&g_65,&l_420[1].f4},{&l_381,&g_65,&l_420[1].f4,&l_44[0].f4,&g_79[0].f4,&g_79[0].f4},{&g_65,&g_65,&g_2,&g_2,&g_65,&g_65},{&g_65,&g_2,(void*)0,&g_65,&l_44[0].f4,&g_207[0][2][3]},{&g_2,(void*)0,&g_79[0].f4,&g_207[0][3][3],&g_2,(void*)0},{&g_2,&g_65,&g_207[0][3][3],&g_65,&g_2,&l_44[0].f4}},{{&g_65,&l_44[0].f4,&g_2,&g_2,(void*)0,(void*)0},{&g_65,&g_207[0][2][3],(void*)0,&l_44[0].f4,(void*)0,(void*)0},{&l_381,&g_2,&g_2,&l_381,&g_79[0].f4,&l_44[0].f4},{(void*)0,(void*)0,&g_207[0][3][3],&g_2,&g_65,(void*)0},{&g_207[0][3][3],&g_65,&g_79[0].f4,&g_207[0][2][3],&g_65,&g_207[0][2][3]},{(void*)0,(void*)0,(void*)0,&l_420[1].f4,&g_79[0].f4,&g_65},{&l_44[0].f4,&g_2,&g_2,(void*)0,(void*)0,&g_79[0].f4}}};
                    int8_t *l_445 = &g_119;
                    int64_t *l_460 = &l_44[0].f5;
                    uint64_t ***l_465 = &l_347;
                    int i, j, k;
                    l_447 ^= ((safe_lshift_func_int8_t_s_u(((((((((~((safe_lshift_func_int8_t_s_u((((&g_2 == l_441[0][1][2]) , l_442) != (void*)0), 2)) < (-1L))) || (((((((*l_343) = (safe_add_func_uint64_t_u_u(((((*l_445) = (0L <= (*p_33))) >= g_296) <= g_301[3]), 0L))) ^ g_207[0][2][2]) && (-9L)) , 0xD8A703EDL) < 4294967295UL) ^ l_434[0][1][0])) & 0UL) >= p_32) >= l_446) , l_420[1].f2) , 0UL) & (-1L)), 5)) >= g_273);
                    l_449++;
                    g_207[0][1][3] &= (l_452 , (safe_rshift_func_uint8_t_u_u((g_2 && (safe_add_func_uint16_t_u_u(((*l_442) &= (safe_div_func_int64_t_s_s(p_32, ((*l_460) &= (l_459 != (void*)0))))), ((safe_add_func_int64_t_s_s((g_463 != ((*l_465) = &g_464)), 18446744073709551615UL)) >= p_32)))), l_466)));
                    if ((*p_33))
                        break;
                    (*l_56) = p_33;
                }
                else
                { 
                    int32_t *l_481 = &l_380;
                    int8_t *l_490 = &g_273;
                    int32_t l_495[4][2][6];
                    int32_t *l_496 = &l_448;
                    int32_t *l_497[7] = {&g_125,&g_125,&g_125,&g_125,&g_125,&g_125,&g_125};
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 2; j++)
                        {
                            for (k = 0; k < 6; k++)
                                l_495[i][j][k] = (-4L);
                        }
                    }
                    (*l_481) |= (((l_448 | ((safe_rshift_func_uint8_t_u_u(((*l_350) &= (l_471 != (void*)0)), (((safe_sub_func_uint16_t_u_u(p_32, (safe_lshift_func_int16_t_s_u(((void*)0 == l_476), (safe_lshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s((&g_296 == &g_296), g_273)), l_420[1].f5)))))) == (**l_56)) == 0x6BDEAA82E655808ALL))) == g_301[3])) == 0x3D8928E7L) != l_448);
                    (*l_481) ^= ((safe_mul_func_uint8_t_u_u((((l_486 = g_484) == l_487[4]) || l_448), (((-4L) == ((*l_490) |= (safe_mod_func_int8_t_s_s(g_301[3], l_420[1].f4)))) >= (safe_rshift_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((l_452 > 8L), p_32)), 4))))) & l_448);
                    l_502++;
                    (*l_496) &= (g_65 || (((safe_sub_func_uint16_t_u_u(l_447, 0xB080L)) <= ((*l_490) = (safe_rshift_func_int8_t_s_s((g_79[0].f3 ^ (safe_mod_func_uint64_t_u_u((0xE6L <= (p_32 & (safe_lshift_func_int16_t_s_s((!(0x48L >= p_32)), p_32)))), p_32))), 4)))) & 0xC00B2D08L));
                }
                l_517[1][4][0] = l_514;
                if (g_65)
                    break;
            }
            --l_537[3];
            (*l_527) |= 0xC5136358L;
        }
        else
        { 
            uint32_t l_546 = 0xC26C68A5L;
            uint32_t l_604 = 1UL;
            int32_t l_605 = (-1L);
            struct S0 *l_609 = &l_420[1];
            struct S0 **l_608 = &l_609;
            uint8_t **l_626 = &l_350;
            uint8_t ***l_625 = &l_626;
            for (l_380 = 13; (l_380 > (-11)); l_380--)
            { 
                uint32_t *l_565 = &l_44[0].f6;
                int8_t *l_566 = &g_117;
                int8_t *l_567[6] = {&g_119,&g_119,&g_119,&g_119,&g_119,&g_119};
                int32_t l_569 = (-4L);
                int16_t *l_570 = &g_141;
                int32_t *l_572 = &l_420[1].f4;
                uint8_t **l_588 = &l_350;
                int64_t *l_594 = &g_79[0].f5;
                int i;
            }
            for (g_273 = 0; (g_273 <= 0); g_273 += 1)
            { 
                for (g_296 = 0; (g_296 <= 2); g_296 += 1)
                { 
                    uint8_t **l_658 = &g_587[0];
                    uint8_t **l_660 = &g_587[2];
                    uint8_t ***l_659 = &l_660;
                    uint32_t *l_663[1][1];
                    int16_t *l_664 = &g_253;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_663[i][j] = &l_420[1].f6;
                    }
                    g_65 &= (safe_div_func_int8_t_s_s((safe_add_func_uint64_t_u_u((((((*l_625) = l_658) != ((*l_659) = (void*)0)) | ((**l_608) , (l_533[(g_273 + 1)][(g_296 + 2)] || ((*l_664) |= (((0L & (safe_add_func_int32_t_s_s(l_533[g_273][(g_296 + 2)], (g_79[0].f6 = g_64[(g_273 + 4)])))) & l_533[g_273][(g_296 + 2)]) || (-5L)))))) | p_32), 18446744073709551611UL)), 0x0FL));
                }
                for (l_389 = 1; (l_389 >= 0); l_389 -= 1)
                { 
                    return l_420[1];
                }
            }
        }
    }
    else
    { 
        for (g_161 = 0; (g_161 <= 4); g_161 += 1)
        { 
            int i;
            (*l_56) = (g_301[(g_161 + 1)] , p_33);
        }
        return (*g_78);
    }
    (*l_665) = &l_486;
    (***l_665) = ((**l_56) , ((((*l_679) = (safe_add_func_int8_t_s_s((safe_mod_func_uint8_t_u_u((**g_586), (safe_sub_func_uint32_t_u_u((((l_674 &= p_32) > (((((p_32 || 0UL) , g_677) != (l_44[0] , l_471)) || (-1L)) != (**g_586))) || 0x8926L), g_6)))), p_32))) , (-1L)) , (void*)0));
    return (*g_78);
}



static int32_t * func_34(const int32_t * const  p_35, uint32_t  p_36)
{ 
    int64_t l_265 = 5L;
    int32_t l_267 = 0L;
    uint64_t l_268 = 0x38FE23BEAF90EEBELL;
    int32_t l_305 = 1L;
    int32_t l_307 = (-1L);
    int32_t l_308 = 0x97699D0BL;
    int32_t l_310 = (-8L);
    int32_t l_311 = 9L;
    int32_t l_312[7] = {7L,7L,7L,7L,7L,7L,7L};
    int32_t *l_318[5][4][1] = {{{&g_207[0][2][3]},{&g_79[0].f4},{&g_207[0][2][3]},{&g_79[0].f4}},{{&g_207[0][2][3]},{&g_79[0].f4},{&g_207[0][2][3]},{&g_79[0].f4}},{{&g_207[0][2][3]},{&g_79[0].f4},{&g_207[0][2][3]},{&g_79[0].f4}},{{&g_207[0][2][3]},{&g_79[0].f4},{&g_207[0][2][3]},{&g_79[0].f4}},{{&g_207[0][2][3]},{&g_79[0].f4},{&g_207[0][2][3]},{&g_79[0].f4}}};
    int16_t l_331 = 3L;
    int i, j, k;
    for (g_141 = 0; (g_141 <= 0); g_141 += 1)
    { 
        int32_t *l_259 = &g_125;
        int32_t *l_260 = &g_207[0][1][2];
        int32_t *l_261 = &g_125;
        int32_t *l_262 = (void*)0;
        int32_t *l_263 = (void*)0;
        int32_t *l_264[1];
        int8_t l_266 = 0x75L;
        uint32_t l_287 = 18446744073709551612UL;
        int16_t l_299 = 0xF7D0L;
        int i;
        for (i = 0; i < 1; i++)
            l_264[i] = &g_207[0][2][3];
        ++l_268;
        for (g_119 = 0; (g_119 >= 0); g_119 -= 1)
        { 
            struct S0 *l_271 = &g_79[0];
            int16_t l_280 = (-5L);
            int32_t l_292 = (-5L);
            int32_t l_298[4][6] = {{0L,0x3B8E72FAL,0L,5L,0x234BBA67L,0x234BBA67L},{1L,0L,0L,1L,0x3B8E72FAL,8L},{8L,1L,0x234BBA67L,1L,8L,5L},{1L,8L,5L,5L,8L,1L}};
            int8_t l_300 = 5L;
            int i, j;
            if (g_64[(g_141 + 3)])
            { 
                struct S0 * const l_272 = &g_79[0];
                int32_t l_291 = (-1L);
                int32_t l_293 = 0xBC850E0CL;
                int32_t l_294[7][7] = {{0x6FE1F7ADL,0L,0xCCB01B5BL,0L,(-8L),(-8L),0L},{1L,0L,1L,0xD04161D7L,0xD04161D7L,1L,0L},{0L,0x6FE1F7ADL,0xCCB01B5BL,0xCCB01B5BL,0x6FE1F7ADL,0L,0x6FE1F7ADL},{1L,0xD04161D7L,0xD04161D7L,1L,0L,1L,0xD04161D7L},{(-8L),(-8L),0L,0xCCB01B5BL,0L,(-8L),(-8L)},{(-1L),0xD04161D7L,0xD55617BBL,0xD04161D7L,(-1L),(-1L),0xD04161D7L},{0x256006E2L,0x6FE1F7ADL,0x256006E2L,0L,0L,0x256006E2L,0x6FE1F7ADL}};
                int32_t l_309 = 6L;
                int i, j;
                (*l_260) = ((l_271 != l_272) >= (g_273 = l_268));
                if ((safe_mod_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_s(l_268, 5)) < (((((safe_mul_func_uint16_t_u_u(l_280, (safe_mul_func_uint16_t_u_u(g_79[0].f1, g_65)))) == (0UL & ((((safe_sub_func_uint8_t_u_u(1UL, (&g_79[0] == &g_79[0]))) , g_79[0].f2) != g_161) >= p_36))) && l_268) >= (*l_259)) < p_36)), g_117)))
                { 
                    const uint8_t l_285 = 0UL;
                    int32_t l_286 = 1L;
                    int32_t **l_290 = &l_264[0];
                    int32_t l_295 = 0L;
                    int32_t l_297 = 0x93A238ECL;
                    (*l_259) = l_285;
                    --l_287;
                    (*l_290) = &g_207[0][2][0];
                    --g_301[3];
                }
                else
                { 
                    int64_t l_304 = 0x2D92CA548116017DLL;
                    int32_t l_306[4][3][7] = {{{0x6F841FF8L,1L,0xA2C0140FL,0xA2C0140FL,1L,0x6F841FF8L,1L},{0xEF46315EL,0xD9A8A873L,0xA0411A2BL,0x02829210L,1L,(-7L),1L},{0xEFB6B90FL,0xD95851E5L,0xD9A8A873L,0L,0xA0411A2BL,0x65D71448L,0L}},{{0x9A783E0FL,0xD9A8A873L,0x3E65E92AL,0x6F841FF8L,0xD95851E5L,0xD95851E5L,0x6F841FF8L},{0x02829210L,1L,0x02829210L,0x6F841FF8L,1L,1L,1L},{0x6F841FF8L,1L,(-1L),0L,0xDAE0F216L,0x6F841FF8L,0x648218CDL}},{{0xE4672A85L,0xA0411A2BL,1L,0x02829210L,0x648218CDL,1L,0xD9A8A873L},{0L,0xD95851E5L,0xC3B89F0EL,0xA2C0140FL,0xC3B89F0EL,0xD95851E5L,0L},{0L,1L,0L,0xA0411A2BL,0xD95851E5L,0x65D71448L,0xC3B89F0EL}},{{0xE4672A85L,0xDAE0F216L,0x02829210L,0xD9A8A873L,0x6F841FF8L,(-7L),0xDAE0F216L},{0x6F841FF8L,0x648218CDL,0L,0x3E65E92AL,0x71E23042L,0x6F841FF8L,0x71E23042L},{0x02829210L,0xC3B89F0EL,0xC3B89F0EL,0x02829210L,0x71E23042L,0xEF46315EL,0xA0411A2BL}}};
                    uint32_t l_313 = 18446744073709551612UL;
                    int i, j, k;
                    (*l_260) ^= (*p_35);
                    ++l_313;
                    if (l_298[1][2])
                        continue;
                    g_207[0][3][2] ^= 1L;
                    (*l_260) |= 5L;
                }
                (*l_261) = (*p_35);
                for (l_280 = 0; (l_280 >= 0); l_280 -= 1)
                { 
                    int32_t **l_316 = (void*)0;
                    int32_t **l_317[2][4][3] = {{{&l_260,&l_260,&l_260},{&l_263,(void*)0,&l_263},{&l_260,&l_260,&l_260},{&l_263,(void*)0,&l_263}},{{&l_260,&l_260,&l_260},{&l_263,(void*)0,&l_263},{&l_260,&l_260,&l_260},{&l_263,(void*)0,&l_263}}};
                    int i, j, k;
                    l_318[0][2][0] = &g_207[l_280][g_141][l_280];
                    (*l_261) &= (0x30F78D32L ^ g_207[l_280][(l_280 + 3)][g_141]);
                }
            }
            else
            { 
                for (l_310 = 0; (l_310 >= 0); l_310 -= 1)
                { 
                    int32_t **l_319 = &l_318[0][2][0];
                    int i, j, k;
                    (*l_319) = &g_207[g_141][(l_310 + 1)][(l_310 + 3)];
                }
                return &g_2;
            }
            for (l_280 = 16; (l_280 <= (-26)); l_280 = safe_sub_func_int32_t_s_s(l_280, 1))
            { 
                int32_t **l_322 = &l_318[0][2][0];
                int32_t **l_323 = &l_264[0];
                (*l_323) = ((*l_322) = &g_207[0][2][3]);
            }
            for (g_65 = 21; (g_65 <= (-22)); --g_65)
            { 
                uint64_t l_332 = 18446744073709551615UL;
                int32_t l_335 = (-1L);
                for (g_253 = (-20); (g_253 != 8); g_253++)
                { 
                    int8_t l_328 = 0x59L;
                    int32_t l_329 = (-10L);
                    int32_t l_330[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_330[i] = 0x0D59C8BFL;
                    l_332++;
                    if (g_65)
                        continue;
                    l_335 = g_119;
                }
            }
            (*l_261) = g_117;
        }
    }
    return &g_207[0][2][3];
}



static uint16_t  func_38(int8_t  p_39, uint32_t  p_40, struct S0  p_41, const int32_t * p_42, uint32_t  p_43)
{ 
    struct S0 *l_81[7];
    struct S0 **l_80 = &l_81[3];
    int32_t l_84 = 0x33A9B92FL;
    int32_t l_92[6][2] = {{0x1BF70E0EL,0x1BF70E0EL},{0x9E3C4023L,0x1BF70E0EL},{0x1BF70E0EL,0x9E3C4023L},{0x1BF70E0EL,0x1BF70E0EL},{0x9E3C4023L,0x1BF70E0EL},{0x1BF70E0EL,0x9E3C4023L}};
    int64_t *l_93 = &g_79[0].f5;
    uint16_t l_115 = 65534UL;
    int16_t l_128 = 1L;
    uint8_t l_130[6][6][1] = {{{0x65L},{0UL},{0x2AL},{247UL},{0UL},{8UL}},{{0UL},{247UL},{0x2AL},{0UL},{0x65L},{0x16L}},{{247UL},{247UL},{0x16L},{0x65L},{0UL},{0x2AL}},{{247UL},{0UL},{8UL},{0UL},{247UL},{0x6DL}},{{8UL},{0x2AL},{1UL},{4UL},{4UL},{1UL}},{{0x2AL},{8UL},{0x6DL},{4UL},{8UL},{255UL}}};
    int64_t l_137 = 1L;
    int32_t *l_159 = &l_92[4][0];
    int32_t **l_158 = &l_159;
    uint64_t l_230 = 0x546D85FAA40F040CLL;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_81[i] = &g_79[0];
    for (p_41.f4 = (-6); (p_41.f4 != 21); p_41.f4 = safe_add_func_int32_t_s_s(p_41.f4, 9))
    { 
        uint8_t l_75[4] = {0x9AL,0x9AL,0x9AL,0x9AL};
        int i;
        for (p_41.f1 = 0; (p_41.f1 != 17); p_41.f1++)
        { 
            int32_t *l_71 = (void*)0;
            int32_t *l_72 = (void*)0;
            int32_t *l_73 = (void*)0;
            int32_t *l_74[5][2] = {{&g_2,&g_6},{&g_6,&g_2},{&g_65,&g_65},{&g_65,&g_2},{&g_6,&g_6}};
            int i, j;
            --l_75[0];
            return p_41.f3;
        }
    }
    (*l_80) = g_78;
    if (((((*p_42) || (((l_84 &= (safe_mod_func_uint64_t_u_u(p_43, g_79[0].f6))) && (safe_mod_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((*l_93) ^= (!(safe_add_func_int32_t_s_s(l_92[4][0], 1UL)))), (p_43 || (65531UL & 0xD7ECL)))), 0xDF25L))) > p_41.f5)) , &p_41) == (*l_80)))
    { 
        uint64_t l_104 = 0x436F42B88B27CD67LL;
        int64_t *l_114 = (void*)0;
        int8_t *l_116 = &g_117;
        int8_t *l_118 = &g_119;
        struct S0 **l_124[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t l_164 = 0xA882A549L;
        int32_t l_209 = 0xF0DFD19AL;
        int32_t l_211 = (-1L);
        uint8_t l_212 = 255UL;
        uint16_t l_241 = 0UL;
        uint8_t *l_251 = &l_212;
        uint8_t **l_250 = &l_251;
        uint64_t *l_252[1][4][3] = {{{&l_104,&l_104,&l_104},{&l_230,(void*)0,&l_230},{&l_104,&l_104,&l_104},{&l_230,(void*)0,&l_230}}};
        int32_t *l_254 = &l_209;
        int i, j, k;
        if ((safe_rshift_func_int16_t_s_u((255UL & ((safe_mod_func_uint64_t_u_u((safe_sub_func_int16_t_s_s(p_41.f6, (safe_lshift_func_int8_t_s_u(((safe_mod_func_uint32_t_u_u(((((l_104 | ((safe_lshift_func_uint8_t_u_u(l_92[4][0], 4)) <= ((*l_118) = ((*l_116) = (p_41.f6 <= (((((((+(safe_mod_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(((l_114 == l_114) >= l_104), l_115)), 12)), g_79[0].f4))) , g_64[2]) < l_92[4][0]) >= 5L) & p_39) >= l_84) , 18446744073709551611UL)))))) && 0xBDF17F541A3ACD9BLL) <= g_79[0].f6) && 0x4EL), g_79[0].f0)) != p_43), p_41.f0)))), 0x3182763D230C2C54LL)) , g_79[0].f3)), 2)))
        { 
            uint16_t *l_129[2];
            int32_t *l_131[7];
            int16_t *l_231[4][5] = {{&g_141,&l_128,&g_141,&g_141,&g_141},{&l_128,&g_141,&l_128,&g_141,&g_141},{&l_128,(void*)0,&g_141,(void*)0,&l_128},{&l_128,(void*)0,&g_141,&l_128,&g_141}};
            int i, j;
            for (i = 0; i < 2; i++)
                l_129[i] = (void*)0;
            for (i = 0; i < 7; i++)
                l_131[i] = &l_92[4][0];
lbl_134:
            p_41.f4 &= ((safe_add_func_int8_t_s_s(((p_41.f1 , g_2) < (((safe_mul_func_int8_t_s_s(((*l_118) = g_79[0].f1), (g_125 = ((*l_116) = (&g_78 == l_124[5]))))) , ((safe_lshift_func_uint16_t_u_s(l_128, ((((p_41.f3 |= (g_79[0].f1 = g_79[0].f2)) != 0xEBB1L) ^ l_130[2][5][0]) , 0x5BDFL))) <= p_41.f5)) , g_6)), g_79[0].f4)) ^ l_104);
            for (l_128 = 0; (l_128 == (-9)); l_128 = safe_sub_func_int16_t_s_s(l_128, 6))
            { 
                uint16_t l_138 = 65534UL;
                p_41.f4 ^= 6L;
                if (l_104)
                    goto lbl_134;
                if (((-1L) & 0UL))
                { 
                    g_125 = g_2;
                    p_41.f4 = (*p_42);
                }
                else
                { 
                    int16_t *l_139 = (void*)0;
                    int16_t *l_140 = &g_141;
                    const int32_t *l_143[7][1][6] = {{{&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0]}},{{&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0]}},{{&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0]}},{{&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0]}},{{&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0]}},{{&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0]}},{{&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0],&l_92[4][0]}}};
                    const int32_t **l_142 = &l_143[4][0][4];
                    struct S0 *l_146 = (void*)0;
                    int i, j, k;
                    (*l_142) = func_45(&g_2, ((g_125 , p_41.f2) & (p_40 ^ (p_41.f5 && ((*l_140) = (safe_mod_func_uint32_t_u_u((l_137 , l_138), g_2)))))), g_125);
                    g_125 = ((safe_add_func_uint64_t_u_u((((((((((&g_79[0] == l_146) , (((*l_118) = (safe_lshift_func_int8_t_s_s(g_2, 0))) , l_104)) | (0x8C22D3DACF38B772LL && ((safe_add_func_int32_t_s_s(0xB3EE271DL, 1UL)) || 1L))) >= p_41.f4) | 0x82EC59D2773D60B3LL) , p_41.f5) , (void*)0) == &g_78) < 0x13F98BF106CF207FLL), g_141)) , (*p_42));
                    return g_79[0].f5;
                }
                return g_125;
            }
            p_41.f4 |= (-1L);
            for (l_137 = 0; (l_137 >= (-12)); --l_137)
            { 
                uint32_t l_153 = 2UL;
                uint8_t *l_157[3];
                int32_t ***l_160 = &l_158;
                int32_t l_208 = 0x70141F53L;
                int32_t l_210 = 0x24EA24D4L;
                uint16_t *l_219 = &g_79[0].f3;
                int i;
                for (i = 0; i < 3; i++)
                    l_157[i] = &g_64[4];
                l_164 = ((l_153 >= ((+(l_104 <= (safe_mul_func_uint8_t_u_u((g_64[2] = l_153), (g_161 = (&p_42 != ((*l_160) = l_158))))))) <= (safe_lshift_func_int16_t_s_u((((&g_78 != &l_81[3]) <= g_117) <= p_41.f4), (*l_159))))) != g_117);
                for (p_39 = 0; (p_39 < (-27)); p_39 = safe_sub_func_uint64_t_u_u(p_39, 2))
                { 
                    int8_t **l_187 = (void*)0;
                    int8_t **l_188 = &l_118;
                    int32_t l_189 = 1L;
                    uint32_t *l_202 = (void*)0;
                    uint32_t *l_203 = &g_79[0].f6;
                    int16_t l_204 = 0x482BL;
                    int32_t l_205 = 0xA7604D3DL;
                    int16_t *l_206 = &g_141;
                    p_41.f4 |= 0x784E495FL;
                    g_125 = (((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint32_t_u_u((safe_unary_minus_func_uint32_t_u(((p_41 , (safe_lshift_func_uint16_t_u_s(((g_65 = (safe_rshift_func_int16_t_s_u((safe_mod_func_int8_t_s_s((((safe_add_func_int16_t_s_s(1L, ((++g_180) , ((((g_207[0][2][3] = ((*l_206) = ((l_205 ^= (safe_lshift_func_uint8_t_u_u((g_161 = (((safe_add_func_int16_t_s_s((((((&g_119 != ((*l_188) = (void*)0)) ^ l_189) && (safe_sub_func_uint32_t_u_u((((*l_159) = (safe_mul_func_uint16_t_u_u(((((safe_sub_func_uint16_t_u_u((((((**l_158) || ((((*l_203) ^= (safe_mod_func_uint32_t_u_u(4294967289UL, p_41.f3))) >= l_204) <= 0x31ABE64536AC008CLL)) && 4294967289UL) < p_41.f2) | 0L), g_119)) & p_41.f0) != g_141) <= g_125), p_41.f2))) , p_41.f6), 3L))) == p_39) , (*l_159)), 65535UL)) > 0xCFL) != 0x1EE8A5D0D5D7125CLL)), p_41.f5))) | l_104))) , g_79[0].f1) <= g_64[1]) ^ g_119)))) > g_119) != g_2), g_65)), 14))) == l_104), p_40))) < p_41.f0))), g_79[0].f4)), 15)) | g_79[0].f4) <= 0x7A2C6987CFA7979ALL);
                    l_212--;
                    if (g_79[0].f6)
                        break;
                    g_125 &= ((***l_160) = (safe_add_func_int64_t_s_s(((safe_sub_func_uint64_t_u_u(((void*)0 == l_219), ((*l_93) ^= (~(safe_div_func_uint16_t_u_u((((p_41 , (((g_65 == (l_205 || (-1L))) || ((((*l_188) = l_157[2]) != &p_39) , g_180)) && p_40)) == 18446744073709551615UL) == (***l_160)), 0xAEBBL)))))) && 0x199CL), p_41.f0)));
                }
                (**l_158) &= (safe_rshift_func_uint16_t_u_s((--p_41.f1), 1));
                for (l_128 = 17; (l_128 >= (-12)); l_128--)
                { 
                    l_164 &= (p_41.f4 = (+(((*l_159) = p_41.f6) , p_40)));
                    l_230 ^= 0x06F29B82L;
                }
            }
            p_41.f4 ^= (((**l_158) ^= g_65) != (g_79[0].f3 = 0x8395L));
        }
        else
        { 
            uint64_t l_232 = 0x7046C61679470CC6LL;
            int32_t *l_235 = &g_65;
            int32_t *l_236 = &l_211;
            int32_t *l_237 = (void*)0;
            int32_t *l_238 = &g_65;
            int32_t *l_239 = (void*)0;
            int32_t *l_240[2];
            int i;
            for (i = 0; i < 2; i++)
                l_240[i] = &l_211;
            l_232++;
            l_241--;
        }
        (*l_254) ^= ((g_253 |= (g_79[0].f0 >= (safe_rshift_func_uint8_t_u_s((safe_div_func_uint8_t_u_u(0x3EL, ((safe_add_func_int64_t_s_s((l_211 &= (((*l_250) = &l_212) != ((*g_78) , &g_180))), (*l_159))) , g_79[0].f2))), 5)))) | l_164);
    }
    else
    { 
        uint32_t l_255 = 0UL;
        int32_t *l_258 = &g_79[0].f4;
        ++l_255;
        (*l_258) |= (*l_159);
    }
    return p_39;
}



static const int32_t * func_45(int32_t * p_46, uint64_t  p_47, int32_t  p_48)
{ 
    int64_t l_58 = 0x2FFABE4BCA0F9639LL;
    uint8_t *l_63[3][4] = {{&g_64[0],&g_64[4],&g_64[4],&g_64[0]},{&g_64[4],&g_64[0],&g_64[4],&g_64[4]},{&g_64[0],&g_64[0],&g_64[4],&g_64[0]}};
    const int32_t *l_66 = &g_65;
    int i, j;
    g_65 ^= (l_58 >= (safe_div_func_uint32_t_u_u(g_2, (safe_add_func_int8_t_s_s(p_47, (g_64[4] = 0x88L))))));
    return l_66;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_64[i], "g_64[i]", print_hash_value);

    }
    transparent_crc(g_65, "g_65", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_79[i].f0, "g_79[i].f0", print_hash_value);
        transparent_crc(g_79[i].f1, "g_79[i].f1", print_hash_value);
        transparent_crc(g_79[i].f2, "g_79[i].f2", print_hash_value);
        transparent_crc(g_79[i].f3, "g_79[i].f3", print_hash_value);
        transparent_crc(g_79[i].f4, "g_79[i].f4", print_hash_value);
        transparent_crc(g_79[i].f5, "g_79[i].f5", print_hash_value);
        transparent_crc(g_79[i].f6, "g_79[i].f6", print_hash_value);

    }
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_207[i][j][k], "g_207[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_253, "g_253", print_hash_value);
    transparent_crc(g_273, "g_273", print_hash_value);
    transparent_crc(g_296, "g_296", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_301[i], "g_301[i]", print_hash_value);

    }
    transparent_crc(g_344, "g_344", print_hash_value);
    transparent_crc(g_418, "g_418", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_876[i], "g_876[i]", print_hash_value);

    }
    transparent_crc(g_957.f0, "g_957.f0", print_hash_value);
    transparent_crc(g_957.f1, "g_957.f1", print_hash_value);
    transparent_crc(g_957.f2, "g_957.f2", print_hash_value);
    transparent_crc(g_957.f3, "g_957.f3", print_hash_value);
    transparent_crc(g_957.f4, "g_957.f4", print_hash_value);
    transparent_crc(g_957.f5, "g_957.f5", print_hash_value);
    transparent_crc(g_957.f6, "g_957.f6", print_hash_value);
    transparent_crc(g_1019, "g_1019", print_hash_value);
    transparent_crc(g_1066, "g_1066", print_hash_value);
    transparent_crc(g_1097, "g_1097", print_hash_value);
    transparent_crc(g_1111.f0, "g_1111.f0", print_hash_value);
    transparent_crc(g_1111.f1, "g_1111.f1", print_hash_value);
    transparent_crc(g_1111.f2, "g_1111.f2", print_hash_value);
    transparent_crc(g_1111.f3, "g_1111.f3", print_hash_value);
    transparent_crc(g_1111.f4, "g_1111.f4", print_hash_value);
    transparent_crc(g_1111.f5, "g_1111.f5", print_hash_value);
    transparent_crc(g_1111.f6, "g_1111.f6", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1116[i], "g_1116[i]", print_hash_value);

    }
    transparent_crc(g_1250, "g_1250", print_hash_value);
    transparent_crc(g_1269, "g_1269", print_hash_value);
    transparent_crc(g_1339, "g_1339", print_hash_value);
    transparent_crc(g_1372, "g_1372", print_hash_value);
    transparent_crc(g_1472, "g_1472", print_hash_value);
    transparent_crc(g_1664, "g_1664", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
