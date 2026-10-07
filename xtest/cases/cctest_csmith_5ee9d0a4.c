// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5ee9d0a4.c --- cctest case csmith_5ee9d0a4 (csmith seed 1592381604)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xad1fcf79 */
/* @exp_ticks 0x2863 */
/* @sim_err 5698 */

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

// Options:   -s 1592381604 -o /tmp/csmith_gen_prgdeeib/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint32_t  f0;
   const int32_t  f1;
   uint16_t  f2;
   int32_t  f3;
   int8_t * f4;
};

union U1 {
   const int8_t  f0;
   int16_t  f1;
   uint32_t  f2;
   int16_t  f3;
};

union U2 {
   int8_t * f0;
   uint16_t  f1;
   int64_t  f2;
   const int64_t  f3;
};


static int32_t g_2[3] = {0x4DDBC370L,0x4DDBC370L,0x4DDBC370L};
static int32_t g_6[1][3][3] = {{{0xEE5A9864L,1L,0xEE5A9864L},{0xEE5A9864L,1L,0xEE5A9864L},{0xEE5A9864L,1L,0xEE5A9864L}}};
static union U0 g_15 = {4294967295UL};
static int8_t g_30 = (-3L);
static int16_t g_52 = 0x3E7AL;
static uint8_t g_54 = 0UL;
static int32_t g_72 = 0x86CB52F5L;
static uint16_t g_81 = 0x5FF0L;
static uint8_t g_91[6] = {1UL,0x15L,1UL,1UL,0x15L,1UL};
static int32_t g_106 = 1L;
static int32_t *g_116 = &g_106;
static int8_t g_120 = 5L;
static union U1 g_122 = {-9L};
static int32_t g_158 = 0xE1F5B4EAL;
static uint64_t g_160 = 0x6CE8D70DEC899BC1LL;
static int8_t *g_172 = &g_120;
static int64_t g_188 = (-4L);
static int16_t *g_239[7] = {&g_122.f1,&g_122.f1,&g_122.f1,&g_122.f1,&g_122.f1,&g_122.f1,&g_122.f1};
static int32_t g_262 = 1L;
static uint32_t g_263 = 0xAD73D851L;
static union U2 g_298[1][7][4] = {{{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}}}};
static union U2 *g_297 = &g_298[0][4][3];
static union U2 g_324[1] = {{0}};
static const union U2 *g_323 = &g_324[0];
static int8_t g_335 = 4L;
static int32_t g_404[7][3][4] = {{{(-1L),4L,0x31B5F08CL,0L},{1L,(-1L),0x31B5F08CL,0x0883238AL},{(-1L),(-8L),0xD31E4A70L,1L}},{{(-1L),1L,0L,3L},{0L,3L,(-5L),9L},{(-1L),0x674092C0L,9L,(-4L)}},{{4L,(-5L),0L,0xD31E4A70L},{(-5L),0L,0L,(-5L)},{1L,0x31B5F08CL,0x32CB9F6FL,(-9L)}},{{0L,1L,(-1L),0x1909923CL},{(-3L),(-5L),0xB83A2C78L,0x1909923CL},{(-8L),1L,0xAC8BC532L,(-9L)}},{{0x42647998L,0x31B5F08CL,0x674092C0L,(-5L)},{0L,0L,1L,0xD31E4A70L},{0xF43B99A6L,(-5L),1L,(-4L)}},{{1L,0x674092C0L,0x0883238AL,9L},{0x31B5F08CL,3L,0xF43B99A6L,3L},{0x2BEFE8F5L,1L,(-1L),1L}},{{0x1909923CL,(-8L),(-4L),0x0883238AL},{0x0883238AL,(-1L),1L,0L},{0x0883238AL,4L,(-4L),0x4CA14331L}}};
static uint16_t g_459 = 65534UL;
static union U0 *g_519 = &g_15;
static union U0 **g_518 = &g_519;
static uint32_t g_521 = 0x6562BA7EL;
static uint32_t g_579[4][1] = {{0x0F6E9803L},{0x0F6E9803L},{0x0F6E9803L},{0x0F6E9803L}};
static uint16_t g_603 = 0x1F89L;
static union U0 g_609 = {0x30FCF63CL};
static const union U0 *g_608 = &g_609;
static uint16_t g_670 = 1UL;
static int64_t g_710[6] = {0xB5A62FCCCAB6763ALL,0xB5A62FCCCAB6763ALL,0x8B73E53C6AB7E966LL,0xB5A62FCCCAB6763ALL,0xB5A62FCCCAB6763ALL,0x8B73E53C6AB7E966LL};
static const uint32_t g_727[5] = {0xC0B05E7FL,0xC0B05E7FL,0xC0B05E7FL,0xC0B05E7FL,0xC0B05E7FL};
static int8_t g_806 = 1L;
static union U2 **g_976 = &g_297;
static union U2 *** const g_975 = &g_976;
static uint32_t g_977 = 1UL;
static uint64_t *g_993 = &g_160;
static uint64_t **g_992[1][2] = {{&g_993,&g_993}};
static uint64_t ***g_991 = &g_992[0][1];
static uint32_t g_1035 = 0xD0779547L;
static uint64_t g_1097 = 0xEBF7B977B9892F95LL;
static int64_t *g_1173 = &g_710[1];
static int64_t **g_1172 = &g_1173;
static int64_t ** const *g_1171[1][6][2] = {{{&g_1172,&g_1172},{&g_1172,&g_1172},{(void*)0,(void*)0},{(void*)0,&g_1172},{&g_1172,&g_1172},{&g_1172,&g_1172}}};
static union U0 ***g_1267 = (void*)0;
static union U0 ****g_1266[6][4][5] = {{{&g_1267,&g_1267,&g_1267,&g_1267,&g_1267},{(void*)0,&g_1267,&g_1267,(void*)0,&g_1267},{&g_1267,&g_1267,&g_1267,(void*)0,&g_1267},{&g_1267,&g_1267,&g_1267,(void*)0,&g_1267}},{{(void*)0,(void*)0,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,(void*)0,&g_1267,(void*)0}},{{(void*)0,(void*)0,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,(void*)0,&g_1267,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267,&g_1267}},{{&g_1267,&g_1267,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267,&g_1267},{(void*)0,&g_1267,&g_1267,(void*)0,&g_1267},{(void*)0,&g_1267,&g_1267,&g_1267,&g_1267}},{{&g_1267,(void*)0,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267,&g_1267}},{{&g_1267,&g_1267,&g_1267,(void*)0,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267,&g_1267},{&g_1267,(void*)0,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267,&g_1267}}};
static int8_t g_1293 = (-1L);
static union U1 *g_1356 = (void*)0;
static uint32_t g_1395 = 0xB0A66A79L;
static uint64_t *****g_1441 = (void*)0;
static int64_t g_1525 = (-3L);
static uint64_t ****g_1626 = &g_991;
static uint8_t *g_1633 = &g_54;
static uint8_t **g_1632[5] = {&g_1633,&g_1633,&g_1633,&g_1633,&g_1633};
static uint32_t g_1805 = 0x2186D348L;
static const int64_t *g_1972[3][6][1] = {{{&g_188},{&g_188},{&g_188},{&g_188},{&g_188},{&g_188}},{{&g_188},{&g_188},{&g_188},{&g_188},{&g_188},{&g_188}},{{&g_188},{&g_188},{&g_188},{&g_188},{&g_188},{&g_188}}};
static const int64_t ** const g_1971[3][6] = {{&g_1972[0][3][0],&g_1972[0][3][0],&g_1972[0][0][0],&g_1972[0][3][0],&g_1972[0][3][0],&g_1972[0][0][0]},{&g_1972[0][3][0],&g_1972[0][3][0],&g_1972[0][0][0],&g_1972[0][3][0],&g_1972[0][3][0],&g_1972[0][0][0]},{&g_1972[0][3][0],&g_1972[0][3][0],&g_1972[0][0][0],&g_1972[0][3][0],&g_1972[0][3][0],&g_1972[0][0][0]}};
static const int64_t ** const *g_1970 = &g_1971[2][5];
static union U1 g_2065[6] = {{-1L},{-1L},{-1L},{-1L},{-1L},{-1L}};
static union U1 g_2118 = {0x06L};
static union U2 * const **g_2290 = (void*)0;
static union U2 * const ***g_2289 = &g_2290;
static union U2 ***g_2292 = &g_976;
static union U2 ****g_2291[3] = {&g_2292,&g_2292,&g_2292};
static union U0 *****g_2306 = &g_1266[1][1][2];
static int16_t g_2318 = 1L;
static int8_t **g_2352[1][2][6] = {{{&g_172,&g_172,&g_172,&g_172,&g_172,&g_172},{&g_172,&g_172,&g_172,&g_172,&g_172,&g_172}}};
static int8_t ***g_2351 = &g_2352[0][1][4];
static int8_t g_2395 = (-1L);
static int8_t g_2540 = 0x64L;
static int8_t g_2542 = 0xA9L;
static union U1 **g_2605 = &g_1356;
static union U1 ***g_2604[2] = {&g_2605,&g_2605};
static union U1 *** const *g_2603 = &g_2604[0];
static int16_t ** const g_2701 = &g_239[6];
static int16_t ** const *g_2700 = &g_2701;
static int32_t g_2736 = 0xA89607EEL;
static const int32_t *g_2824 = &g_106;
static const int32_t **g_2823 = &g_2824;
static const int32_t ***g_2822 = &g_2823;
static union U2 g_2832 = {0};
static uint64_t g_2885[6] = {0xBA3BF67C02A0EE18LL,0xBA3BF67C02A0EE18LL,0xBA3BF67C02A0EE18LL,0xBA3BF67C02A0EE18LL,0xBA3BF67C02A0EE18LL,0xBA3BF67C02A0EE18LL};
static uint64_t * const g_2884 = &g_2885[5];
static uint64_t * const *g_2883[7] = {&g_2884,&g_2884,&g_2884,&g_2884,&g_2884,&g_2884,&g_2884};
static uint64_t * const **g_2882 = &g_2883[6];
static uint64_t * const *** const g_2881 = &g_2882;
static uint64_t * const *** const *g_2880 = &g_2881;
static int8_t g_2918 = 0xD3L;
static int32_t g_2937 = (-1L);
static int64_t g_2977 = 0L;
static int64_t g_3070 = 0L;



static const int8_t  func_1(void);
static uint16_t  func_12(union U0  p_13, uint8_t  p_14);
static uint8_t  func_16(const int8_t * const  p_17);
static int8_t * const  func_18(uint8_t  p_19, const int8_t * p_20, union U0  p_21, union U0  p_22);
static const int8_t * func_23(int8_t * p_24, int8_t * p_25, int8_t * p_26);
static int8_t * func_27(int8_t * p_28);
static uint8_t  func_31(int64_t  p_32, int32_t  p_33, int8_t * p_34);
static int8_t * func_35(union U0  p_36, int16_t  p_37);




static const int8_t  func_1(void)
{ 
    uint64_t l_5[6] = {0xC2FDCBA86BA47C9DLL,0xC2FDCBA86BA47C9DLL,0xFAC12265E3EDFA83LL,0xC2FDCBA86BA47C9DLL,0xC2FDCBA86BA47C9DLL,0xFAC12265E3EDFA83LL};
    int8_t *l_29 = &g_30;
    union U0 l_1115 = {7UL};
    int64_t l_2986 = 0L;
    int32_t *l_2991 = &g_6[0][1][1];
    int32_t l_3023 = 3L;
    const int16_t l_3029 = 0xC977L;
    int32_t **l_3036 = &l_2991;
    int32_t ***l_3035 = &l_3036;
    int32_t l_3045 = 0x5CE007F0L;
    union U1 l_3059 = {0x70L};
    union U2 *****l_3103 = (void*)0;
    int i;
    for (g_2[1] = (-12); (g_2[1] != 8); g_2[1] = safe_add_func_uint64_t_u_u(g_2[1], 1))
    { 
        union U0 l_7 = {0UL};
        int8_t *l_336 = &g_335;
        uint32_t l_2976 = 4294967295UL;
        const int32_t *l_2992 = &g_106;
        int32_t ****l_3002[2];
        uint32_t l_3063 = 0xD6CACE6DL;
        int i;
        for (i = 0; i < 2; i++)
            l_3002[i] = (void*)0;
        for (g_6[0][0][2] = 0; (g_6[0][0][2] <= 5); g_6[0][0][2] += 1)
        { 
            int8_t *l_334 = &g_335;
            union U0 l_1116 = {0x1C535139L};
            int32_t **l_2971 = &g_116;
            int i;
        }
        for (g_459 = 18; (g_459 == 13); --g_459)
        { 
            uint32_t l_3007 = 0x473C1B63L;
            int32_t l_3020 = 0x9E819C59L;
            int32_t l_3021[2];
            union U1 *l_3030 = &g_2065[1];
            int i;
            for (i = 0; i < 2; i++)
                l_3021[i] = 1L;
            for (g_521 = 10; (g_521 <= 15); g_521 = safe_add_func_uint16_t_u_u(g_521, 7))
            { 
                int32_t **l_3000 = &l_2991;
                int32_t ***l_2999 = &l_3000;
                int32_t ****l_2998 = &l_2999;
                int32_t *****l_3001[1];
                uint32_t *l_3016 = (void*)0;
                uint32_t *l_3017 = (void*)0;
                uint32_t *l_3018 = &g_2118.f2;
                uint32_t *l_3019[1];
                int32_t l_3022 = 4L;
                uint16_t l_3024 = 0x8359L;
                int i;
                for (i = 0; i < 1; i++)
                    l_3001[i] = &l_2998;
                for (i = 0; i < 1; i++)
                    l_3019[i] = (void*)0;
                (*g_116) |= ((**l_3000) |= (&g_2822 != (l_3002[1] = l_2998)));
                for (g_122.f2 = 15; (g_122.f2 == 45); ++g_122.f2)
                { 
                    int16_t l_3005 = 6L;
                    int32_t l_3006 = 0xB15983C8L;
                    l_3007++;
                    (*g_116) = ((0xA420L == (safe_lshift_func_int16_t_s_u((1UL && (**g_2701)), 0))) < (((*l_2991) & (****l_2998)) && ((*l_336) ^= ((((0x50CD1882L && (*l_2991)) >= (*l_2992)) , g_122.f1) != g_806))));
                    (*g_2823) = (void*)0;
                }
                l_1115.f3 &= (safe_sub_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((((****l_2998) = (*g_116)) == (g_977 ^= ((*l_3018) = g_727[3]))), 2)), (0x6A4A6FACL && (0x772E1512BA8069B6LL || (*l_2992)))));
                ++l_3024;
                if ((*g_116))
                    break;
            }
            for (g_106 = 8; (g_106 < 25); g_106 = safe_add_func_int32_t_s_s(g_106, 3))
            { 
                return l_3029;
            }
            if ((*l_2991))
                continue;
            for (g_120 = 1; (g_120 >= 0); g_120 -= 1)
            { 
                (**g_2822) = (*g_2823);
                if (l_3021[1])
                    break;
                (***g_2603) = l_3030;
                (**g_2822) = (**g_2822);
                if ((*l_2991))
                    continue;
            }
        }
        for (g_2118.f1 = 22; (g_2118.f1 == (-19)); g_2118.f1--)
        { 
            uint16_t *l_3039[2][5];
            int32_t l_3040 = 0x4ACAFCD5L;
            uint16_t l_3051 = 1UL;
            int64_t l_3052 = 7L;
            int8_t l_3053 = 0xBDL;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 5; j++)
                    l_3039[i][j] = &l_7.f2;
            }
            (*l_2991) = (((***g_975) , (((*l_29) = ((((void*)0 == l_3035) <= (l_3051 = (safe_lshift_func_int8_t_s_s((((--g_609.f2) , (((((safe_lshift_func_uint16_t_u_s((0x0AF6L < l_3045), (safe_div_func_int16_t_s_s((safe_unary_minus_func_uint16_t_u((8UL || ((safe_mul_func_uint16_t_u_u(g_122.f0, 0x7505L)) < (**l_3036))))), (***l_3035))))) && (***l_3035)) > 8L) & (***l_3035)) || 0x3F31L)) || 0x6CL), 3)))) >= l_3052)) != 0L)) <= l_3053);
        }
        for (g_120 = 7; (g_120 >= (-16)); g_120 = safe_sub_func_int8_t_s_s(g_120, 3))
        { 
            uint64_t **l_3058[6];
            uint64_t **l_3060 = &g_993;
            int32_t l_3064[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
            int i;
            for (i = 0; i < 6; i++)
                l_3058[i] = &g_993;
            (*g_116) = (safe_mul_func_uint16_t_u_u(((((*l_2991) = (((l_3058[5] = l_3058[5]) != (l_3059 , l_3060)) >= ((*g_1633) = (((*g_1173) = (0L >= ((safe_mul_func_int8_t_s_s(((void*)0 == &g_2823), ((g_2937 , (*l_2992)) && l_3063))) != (*g_1633)))) <= 0x341A061EB0AB7AFCLL)))) , l_3064[0]) | l_3064[0]), 8L));
        }
    }
    for (g_2540 = (-21); (g_2540 > 5); g_2540 = safe_add_func_int64_t_s_s(g_2540, 4))
    { 
        uint8_t l_3071 = 1UL;
        union U1 ****l_3095 = &g_2604[0];
        union U1 *****l_3094 = &l_3095;
        union U2 *****l_3102 = &g_2291[0];
        (**g_2822) = (**g_2822);
        for (g_2736 = (-24); (g_2736 <= 5); g_2736++)
        { 
            int32_t *l_3069[3];
            union U1 ****l_3093 = &g_2604[0];
            union U1 *****l_3092 = &l_3093;
            int i;
            for (i = 0; i < 3; i++)
                l_3069[i] = &g_2937;
            ++l_3071;
            for (g_81 = 0; (g_81 <= 3); g_81 += 1)
            { 
                int8_t ***l_3074 = &g_2352[0][1][4];
                int8_t ****l_3075 = &g_2351;
                int32_t l_3076[7][6][6] = {{{(-4L),0x63C1E49FL,0x81EBAEFCL,0x44F7A022L,0xCBE12A4EL,(-2L)},{0x44F7A022L,0xCBE12A4EL,(-2L),5L,0x58E8F8AFL,0L},{0L,0xC1722556L,0x5CA077DFL,(-1L),0xD98C05E7L,5L},{0xD98C05E7L,0x7B676EBDL,0xC0CC53A1L,(-1L),0L,0x63C1E49FL},{0xC0CC53A1L,4L,(-1L),(-1L),(-1L),4L},{0x501D8F40L,0xC7F8D169L,0xD98C05E7L,(-1L),0x63C1E49FL,0x58E8F8AFL}},{{(-1L),0x9EA23F68L,(-6L),0x59A63296L,(-4L),0L},{0x62A704BAL,0x9EA23F68L,(-6L),0xE6672910L,0x63C1E49FL,0x4ECD7B39L},{0x9EFB053BL,0xC7F8D169L,(-1L),(-4L),(-1L),0x9EFB053BL},{(-6L),(-1L),0x59A63296L,(-2L),(-4L),0xC0CC53A1L},{0xCBE12A4EL,0L,(-1L),0x7B676EBDL,0L,(-1L)},{0x59A63296L,(-1L),(-2L),0xE620607CL,0xD98C05E7L,(-1L)}},{{0x7C0CA36DL,(-2L),0x9EA23F68L,0x9EA23F68L,(-2L),0x7C0CA36DL},{0x7B676EBDL,5L,0x62A704BAL,(-1L),0L,(-1L)},{0xD98C05E7L,0x9EA23F68L,(-1L),1L,0xC7F8D169L,0x01C940E6L},{0xD98C05E7L,0x7C0CA36DL,1L,(-1L),0x58E8F8AFL,0x501D8F40L},{0x7B676EBDL,0L,0xCBE12A4EL,0x9EA23F68L,0x726C5F3BL,0L},{0x7C0CA36DL,0xE6672910L,0x58E8F8AFL,0xE620607CL,0x7B676EBDL,(-6L)}},{{0x59A63296L,0x01C940E6L,0xD98C05E7L,0x7B676EBDL,0xC0CC53A1L,(-1L)},{0xCBE12A4EL,4L,0L,(-2L),0x44F7A022L,0L},{(-6L),(-1L),(-1L),(-1L),(-6L),0x59A63296L},{0xE620607CL,0x44F7A022L,0x63C1E49FL,(-1L),0x59A63296L,0xC1722556L},{0x58E8F8AFL,1L,(-4L),0x44F7A022L,4L,0xC1722556L},{0xC0CC53A1L,0x62A704BAL,0x63C1E49FL,0xCBE12A4EL,(-1L),0x59A63296L}},{{4L,0x501D8F40L,(-1L),0xC7F8D169L,0x5CA077DFL,0L},{0L,0x4ECD7B39L,0L,1L,0x81EBAEFCL,(-1L)},{0L,0x63C1E49FL,0xD98C05E7L,1L,0xF854FC16L,(-6L)},{1L,0xC0CC53A1L,0x58E8F8AFL,(-6L),0L,0L},{0x4ECD7B39L,0xCBE12A4EL,0xCBE12A4EL,0x4ECD7B39L,1L,0x501D8F40L},{(-1L),0x5CA077DFL,1L,5L,(-1L),0x01C940E6L}},{{0x501D8F40L,0L,(-1L),0x81EBAEFCL,(-1L),(-1L)},{0x9EA23F68L,0x5CA077DFL,0x62A704BAL,0L,1L,0x7C0CA36DL},{0L,0xCBE12A4EL,0x9EA23F68L,0x726C5F3BL,0L,(-1L)},{1L,0xC0CC53A1L,(-2L),0x62A704BAL,0xF854FC16L,(-1L)},{0x9EFB053BL,0x63C1E49FL,(-1L),0xC1722556L,0x81EBAEFCL,0xC0CC53A1L},{0xE6672910L,0x4ECD7B39L,0x59A63296L,0x9EFB053BL,0x5CA077DFL,0x9EFB053BL}},{{0xC7F8D169L,0x501D8F40L,0xC7F8D169L,0xD98C05E7L,(-1L),0x63C1E49FL},{1L,0x62A704BAL,0L,(-1L),4L,1L},{(-1L),1L,0x501D8F40L,(-1L),0x59A63296L,0xD98C05E7L},{1L,0x44F7A022L,0L,0xD98C05E7L,(-6L),(-1L)},{0xC7F8D169L,(-1L),(-1L),0xE620607CL,0x4ECD7B39L,(-6L)},{(-1L),(-1L),0x81EBAEFCL,(-1L),0L,0x501D8F40L}}};
                uint16_t l_3085[6][5][5] = {{{7UL,0x9B98L,0x74DCL,0x792FL,0x9B98L},{0x9B98L,65535UL,7UL,0x91B5L,0x792FL},{0x96F6L,0x91B5L,7UL,0x91B5L,0x96F6L},{65535UL,0x73CDL,65535UL,0x792FL,0x49E6L},{1UL,0x67D8L,65535UL,1UL,0x74DCL}},{{0x91B5L,0UL,7UL,0x73CDL,0x49E6L},{7UL,1UL,65535UL,0x74DCL,0x96F6L},{0x49E6L,0x67D8L,0x792FL,65529UL,0x792FL},{0x49E6L,0x49E6L,0x20CEL,0UL,0x9B98L},{7UL,4UL,65530UL,0x792FL,4UL}},{{0x91B5L,65535UL,65535UL,4UL,0x792FL},{1UL,4UL,7UL,0x9B98L,0UL},{65535UL,0x49E6L,0x67D8L,0x792FL,65529UL},{0x96F6L,0x67D8L,0x67D8L,0x96F6L,0x74DCL},{0x9B98L,1UL,7UL,0x49E6L,0x73CDL}},{{7UL,0UL,65535UL,0x74DCL,1UL},{0x73CDL,0x67D8L,65530UL,0x49E6L,0x792FL},{65529UL,0x73CDL,0x20CEL,0x96F6L,0x91B5L},{7UL,0x91B5L,0x792FL,0x792FL,0x91B5L},{4UL,65535UL,65535UL,0x9B98L,0x792FL}},{{0UL,0x9B98L,7UL,4UL,1UL},{65535UL,65529UL,65535UL,0x792FL,0x73CDL},{0UL,0x67D8L,65535UL,0UL,0x74DCL},{4UL,0x96F6L,7UL,65529UL,65529UL},{7UL,0x96F6L,7UL,0x74DCL,0UL}},{{65529UL,0x67D8L,0x74DCL,0x73CDL,0x792FL},{0x73CDL,65529UL,0x20CEL,1UL,4UL},{7UL,0x9B98L,0x74DCL,0x792FL,0x9B98L},{0x9B98L,65535UL,7UL,0x91B5L,0x792FL},{0x96F6L,0x91B5L,7UL,0x91B5L,0x96F6L}}};
                int i, j, k;
                (**g_2822) = (*g_2823);
                (*l_3075) = l_3074;
                if (l_3076[3][0][4])
                    continue;
                (*l_2991) = ((((**l_3036) , ((safe_mod_func_int32_t_s_s(((*g_116) = ((((g_727[0] == ((**l_3036) == l_3076[1][1][4])) ^ ((**g_2701) = (safe_mod_func_uint64_t_u_u(l_3076[2][5][0], (safe_div_func_uint32_t_u_u(g_404[6][0][2], (safe_div_func_uint64_t_u_u(l_3076[3][0][4], l_3071)))))))) ^ g_91[2]) != l_3085[2][2][2])), g_2[1])) & (***l_3035))) <= l_3076[1][1][5]) , 0x12796249L);
            }
            for (g_158 = 0; (g_158 <= 2); g_158 += 1)
            { 
                uint32_t l_3101 = 0xA8D6AF2DL;
                for (g_2977 = 0; (g_2977 <= 0); g_2977 += 1)
                { 
                    uint32_t *l_3098 = &g_1395;
                    int i, j, k;
                    l_3069[g_2977] = l_3069[g_2977];
                    if (l_3071)
                        continue;
                    (*g_116) = (1L == (safe_add_func_int16_t_s_s((safe_mod_func_int8_t_s_s((safe_div_func_uint16_t_u_u(((l_3094 = l_3092) != (void*)0), ((((0x95419A8FEC18B6F2LL ^ (safe_mod_func_uint32_t_u_u(((*l_3098) = g_727[4]), ((safe_add_func_uint64_t_u_u((**l_3036), 0x47BD426DFDF921DCLL)) || (***g_2351))))) >= (*g_116)) != (***g_2351)) || g_52))), l_3101)), 65535UL)));
                }
            }
        }
        l_3103 = l_3102;
    }
    (*g_116) ^= (**l_3036);
    return (***l_3035);
}



static uint16_t  func_12(union U0  p_13, uint8_t  p_14)
{ 
    int32_t *l_2629[7][4] = {{&g_404[6][0][3],&g_2[2],&g_2[2],&g_404[6][0][3]},{(void*)0,&g_2[2],&g_158,&g_2[2]},{&g_2[2],&g_6[0][0][2],&g_158,&g_158},{(void*)0,(void*)0,&g_2[2],&g_158},{&g_404[6][0][3],&g_6[0][0][2],&g_404[6][0][3],&g_2[2]},{&g_404[6][0][3],&g_2[2],&g_2[2],&g_404[6][0][3]},{(void*)0,&g_2[2],&g_158,&g_2[2]}};
    union U0 **l_2646 = &g_519;
    uint32_t *l_2647 = &g_609.f0;
    uint32_t l_2658 = 18446744073709551609UL;
    union U2 *** const *l_2671 = (void*)0;
    union U2 *** const **l_2670 = &l_2671;
    uint64_t l_2678 = 1UL;
    int8_t *l_2683 = (void*)0;
    uint8_t l_2710 = 255UL;
    int64_t ***l_2729 = &g_1172;
    uint64_t l_2738 = 0x2B61A82ABD4E1272LL;
    union U0 ****l_2748 = (void*)0;
    int16_t *l_2784[7];
    uint32_t l_2805[6];
    union U1 l_2835 = {0x9DL};
    int32_t l_2859 = 0x5802D8DBL;
    int64_t l_2923 = 0xBF80282557675DB0LL;
    int i, j;
    for (i = 0; i < 7; i++)
        l_2784[i] = &g_2318;
    for (i = 0; i < 6; i++)
        l_2805[i] = 0x42E3EE99L;
lbl_2692:
    p_13.f3 ^= (-4L);
    if ((safe_mod_func_int16_t_s_s((((safe_mod_func_int64_t_s_s(((safe_add_func_int32_t_s_s((p_14 , (safe_add_func_int16_t_s_s((!(+(safe_div_func_int64_t_s_s((0x305607ABL & (p_13.f3 = (safe_mul_func_int16_t_s_s((((*l_2647) = (safe_lshift_func_int16_t_s_s((0x89422A714BF1672ALL | ((void*)0 != l_2646)), 13))) <= (safe_lshift_func_int8_t_s_s(0xC7L, 4))), (p_13 , 0xEDD9L))))), (****g_1626))))), 3UL))), g_2540)) || 0x071BA42BA53DFAF0LL), (*g_1173))) , 65526UL) > p_14), p_14)))
    { 
        int8_t l_2650 = (-1L);
        int32_t l_2651 = 0x6DB8EB0AL;
        int32_t l_2652 = (-1L);
        int32_t l_2653 = 1L;
        int32_t l_2654 = 0x27FC3194L;
        int32_t l_2655 = 3L;
        int32_t l_2656[7][4] = {{0L,(-10L),(-10L),0L},{3L,(-10L),4L,0xC3CD65EDL},{3L,4L,3L,0xF676C0B4L},{(-10L),0xC3CD65EDL,0xF676C0B4L,0xF676C0B4L},{4L,4L,5L,0xC3CD65EDL},{0xC3CD65EDL,(-10L),5L,(-10L)},{4L,3L,0xF676C0B4L,5L}};
        int32_t l_2657 = 0L;
        uint64_t l_2665[4] = {0UL,0UL,0UL,0UL};
        union U2 * const ****l_2691 = &g_2289;
        int32_t *l_2697 = &l_2655;
        union U1 *l_2714 = &g_122;
        union U0 **** const l_2746[4] = {&g_1267,&g_1267,&g_1267,&g_1267};
        int i, j;
lbl_2719:
        l_2658++;
        if (p_13.f1)
            goto lbl_2741;
lbl_2741:
        if ((safe_div_func_uint32_t_u_u((safe_div_func_int8_t_s_s(l_2665[1], p_13.f2)), ((safe_add_func_int8_t_s_s((((safe_sub_func_int16_t_s_s(p_13.f1, (((void*)0 != l_2670) , ((safe_add_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((0xF3344FEDL ^ p_13.f1), l_2678)), p_13.f2)) && p_13.f1), 0xB7BF462D1C10962ELL)) <= g_15.f0)))) <= g_15.f0) , 0xA1L), l_2651)) | 3L))))
        { 
            int8_t *l_2684[7][5] = {{&g_30,&l_2650,&g_120,&l_2650,&g_30},{&g_30,&l_2650,&g_120,&l_2650,&g_30},{&g_30,&l_2650,&g_120,&l_2650,&g_30},{&g_30,&l_2650,&g_120,&l_2650,&g_30},{&g_30,&l_2650,&g_120,&l_2650,&g_30},{&g_30,&l_2650,&g_120,&l_2650,&g_30},{&g_30,&l_2650,&g_120,&l_2650,&g_30}};
            int32_t l_2693 = 0x8B554F51L;
            int16_t **l_2699 = (void*)0;
            int16_t ***l_2698 = &l_2699;
            union U1 l_2709 = {0x81L};
            int64_t *l_2718 = &g_710[3];
            int i, j;
            for (g_670 = 0; (g_670 > 40); g_670 = safe_add_func_int32_t_s_s(g_670, 5))
            { 
                int8_t *l_2685 = &l_2650;
                int32_t **l_2687 = &l_2629[5][1];
                int32_t ***l_2686 = &l_2687;
                (*l_2686) = ((safe_div_func_int8_t_s_s(((p_14 == ((18446744073709551613UL >= (l_2683 != (p_13 , l_2685))) , 0x5F272853L)) , p_13.f1), p_14)) , (void*)0);
                for (g_1805 = (-8); (g_1805 == 35); g_1805++)
                { 
                    uint32_t l_2690 = 0x4C455EE1L;
                    l_2690 &= g_106;
                    l_2691 = (void*)0;
                    if (g_106)
                        goto lbl_2692;
                }
                if (l_2693)
                    continue;
                for (g_977 = 0; (g_977 <= 35); g_977 = safe_add_func_int64_t_s_s(g_977, 3))
                { 
                    int32_t **l_2696[1][3];
                    int32_t *l_2711 = &l_2693;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_2696[i][j] = &l_2629[2][1];
                    }
                    l_2697 = &g_2[1];
                    l_2693 |= (((((l_2698 != g_2700) | (((p_13.f0 != (!p_14)) > 0UL) && ((*l_2685) = ((***g_2351) |= (safe_sub_func_uint64_t_u_u(((safe_div_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s(((l_2709 , 7UL) || p_13.f1), 10)), g_603)) != p_14), (***g_991))))))) <= l_2710) & (*l_2697)) > (*l_2697));
                    l_2711 = &l_2655;
                }
            }
            for (l_2652 = 0; (l_2652 <= 17); l_2652 = safe_add_func_int16_t_s_s(l_2652, 1))
            { 
                for (g_1805 = 0; (g_1805 <= 4); g_1805 += 1)
                { 
                    (*g_2605) = l_2714;
                }
                l_2693 |= (p_13.f3 >= ((~((void*)0 != &l_2714)) < (safe_sub_func_uint32_t_u_u(0xC740BF5AL, (l_2718 != l_2718)))));
            }
        }
        else
        { 
            uint16_t l_2720[6][4] = {{0xB55DL,0xCD1FL,7UL,0xCD1FL},{0xCD1FL,0xDB17L,7UL,7UL},{0xB55DL,0xB55DL,0xCD1FL,7UL},{65535UL,0xDB17L,65535UL,0xCD1FL},{65535UL,0xCD1FL,0xCD1FL,65535UL},{0xB55DL,0xCD1FL,7UL,0xCD1FL}};
            union U1 ***l_2732[4][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_2605,&g_2605,&g_2605,&g_2605,&g_2605},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_2605,&g_2605,&g_2605,&g_2605,&g_2605}};
            int32_t l_2737[3];
            int i, j;
            for (i = 0; i < 3; i++)
                l_2737[i] = 0xDAB3B4B3L;
            if (g_2540)
                goto lbl_2719;
            l_2720[5][3]--;
            l_2737[1] = (safe_add_func_int32_t_s_s(((*l_2697) = (safe_lshift_func_uint16_t_u_s((((safe_lshift_func_int8_t_s_u(((0L ^ (l_2729 != (void*)0)) | (((**g_1172) = ((*l_2697) <= (((safe_sub_func_int8_t_s_s(((l_2732[1][1] == (void*)0) , ((*g_172) = (~(((safe_rshift_func_int8_t_s_s(((0xFAA25D0EABB9614CLL ^ 0x635B6F695163A10BLL) ^ p_14), 4)) >= p_13.f0) , g_2736)))), 4L)) <= 1L) || g_710[2]))) ^ (****g_1626))), 7)) , p_14) > 2L), (*l_2697)))), g_1395));
            (*l_2697) = (((*l_2647) |= (&g_2604[0] == (void*)0)) & p_13.f0);
            ++l_2738;
        }
        for (g_262 = 0; (g_262 <= 13); ++g_262)
        { 
            union U2 l_2747[3] = {{0},{0},{0}};
            uint16_t *l_2749[2][5];
            int32_t l_2752 = (-1L);
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 5; j++)
                    l_2749[i][j] = &l_2747[0].f1;
            }
            l_2651 = ((((*g_1633) || (((-2L) || 18446744073709551615UL) , ((safe_lshift_func_int8_t_s_u(((p_13.f2 = (l_2746[2] == (l_2747[0] , l_2748))) <= (safe_add_func_int64_t_s_s(1L, p_14))), l_2752)) , p_14))) <= 0x77751B20L) ^ g_670);
        }
    }
    else
    { 
        uint64_t l_2772 = 18446744073709551615UL;
        const union U0 l_2773 = {0x41A30C3EL};
        union U2 l_2776[5][5][6] = {{{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}}};
        uint16_t *l_2785 = &g_603;
        int32_t l_2786[6][2][4] = {{{8L,8L,8L,8L},{8L,8L,8L,8L}},{{8L,8L,8L,8L},{8L,8L,8L,8L}},{{8L,8L,8L,8L},{8L,8L,8L,8L}},{{8L,8L,8L,8L},{8L,8L,8L,8L}},{{8L,8L,8L,8L},{8L,8L,8L,8L}},{{8L,8L,8L,8L},{8L,8L,8L,8L}}};
        union U0 ***l_2844[4][5] = {{(void*)0,&l_2646,&l_2646,(void*)0,&l_2646},{(void*)0,(void*)0,&l_2646,(void*)0,(void*)0},{&l_2646,(void*)0,&l_2646,&l_2646,(void*)0},{(void*)0,&l_2646,&l_2646,(void*)0,&l_2646}};
        int32_t *l_2873 = &l_2859;
        uint64_t * const *** const l_2877 = (void*)0;
        uint64_t * const *** const *l_2876[2];
        int8_t l_2911[6] = {0L,0L,0xF7L,0L,0L,0xF7L};
        const union U1 l_2931 = {0xE4L};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_2876[i] = &l_2877;
        g_404[1][2][1] |= (((**g_2351) = (**g_2351)) == l_2683);
        if (((p_13.f3 = l_2772) > (l_2786[0][0][0] = (l_2773 , ((safe_add_func_int64_t_s_s((l_2776[1][3][1] , (((safe_lshift_func_int16_t_s_s((safe_unary_minus_func_int32_t_s(((*g_1633) , (safe_lshift_func_uint16_t_u_u(((*l_2785) |= ((safe_sub_func_int64_t_s_s((((**g_2700) = (void*)0) != l_2784[4]), 6UL)) && 9L)), 10))))), 2)) | 0x6B10L) != 0xF7L)), 0x258B3CEA17E63726LL)) >= (*g_1633))))))
        { 
            uint32_t l_2787 = 18446744073709551615UL;
            union U2 l_2795 = {0};
            int32_t l_2804 = 3L;
            int32_t l_2806 = 0xE4529563L;
            int32_t **l_2821 = &l_2629[5][0];
            int32_t ***l_2820 = &l_2821;
            union U2 *l_2831 = &g_2832;
            union U0 ***l_2846[5][7][2] = {{{&g_518,&g_518},{&l_2646,&l_2646},{&l_2646,&g_518},{&g_518,&g_518},{&g_518,&g_518},{&g_518,&g_518},{&l_2646,&l_2646}},{{&l_2646,&g_518},{&g_518,&g_518},{&g_518,&g_518},{&g_518,&g_518},{&l_2646,&l_2646},{&l_2646,&g_518},{&g_518,&g_518}},{{&g_518,&g_518},{&g_518,&g_518},{&l_2646,&l_2646},{&l_2646,&g_518},{&g_518,&g_518},{&g_518,&g_518},{&g_518,&g_518}},{{&l_2646,&g_518},{&g_518,&g_518},{&g_518,&l_2646},{&g_518,&l_2646},{&g_518,&g_518},{&g_518,&g_518},{&g_518,&g_518}},{{&g_518,&l_2646},{&g_518,&l_2646},{&g_518,&g_518},{&g_518,&g_518},{&g_518,&g_518},{&g_518,&l_2646},{&g_518,&l_2646}}};
            uint32_t l_2860 = 4294967295UL;
            int i, j, k;
            l_2806 &= (((0x332FA34490FFFD51LL > 0x46ED702093574C1ALL) && (l_2786[5][0][2] = ((l_2787 == (safe_mul_func_uint8_t_u_u((((safe_sub_func_int16_t_s_s(((((safe_mul_func_int8_t_s_s(((+((l_2795 , 18446744073709551609UL) || (g_459 || ((l_2804 = (safe_sub_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(((((safe_lshift_func_int16_t_s_s((((*l_2785) = ((safe_rshift_func_uint8_t_u_s((l_2787 != 0xADF9618EL), l_2786[1][1][2])) , g_6[0][2][1])) != g_670), p_13.f2)) == 0xEDL) | p_13.f0) <= 0x423DL), p_13.f3)), (*g_1633)))) == p_13.f3)))) != l_2772), 251UL)) , (*g_1633)) | p_13.f3) | 0xDECD8643E6FA6860LL), g_52)) | p_13.f1) & g_977), 0xBCL))) < (***g_2351)))) , l_2805[4]);
            for (g_188 = 21; (g_188 <= (-3)); g_188--)
            { 
                uint8_t l_2809 = 253UL;
                int32_t l_2812 = 0x7C6FDE1EL;
                union U1 l_2819 = {3L};
                const int32_t ****l_2825[2];
                union U2 l_2826 = {0};
                uint32_t l_2849[5];
                uint32_t l_2858 = 0xA62D9F0FL;
                int i;
                for (i = 0; i < 2; i++)
                    l_2825[i] = (void*)0;
                for (i = 0; i < 5; i++)
                    l_2849[i] = 1UL;
                l_2809++;
                l_2812 |= (p_13.f0 != 1L);
                if ((safe_div_func_uint8_t_u_u(((void*)0 != &l_2812), (safe_lshift_func_uint8_t_u_s(((safe_mod_func_uint64_t_u_u((((((l_2819 , l_2820) == (g_2822 = g_2822)) , p_14) != ((l_2826 , (**g_2823)) == 0x76B66AC1L)) || (-1L)), p_14)) != 0x9F38CAA9D258AFB2LL), 7)))))
                { 
                    l_2804 ^= (safe_rshift_func_int16_t_s_u(p_13.f0, 1));
                    (*l_2821) = l_2647;
                    if (l_2773.f3)
                        break;
                    if ((*g_2824))
                        break;
                    g_158 &= 0x94A38E42L;
                }
                else
                { 
                    if (p_14)
                        break;
                    l_2786[0][0][0] |= p_13.f2;
                }
                for (g_1097 = (-2); (g_1097 > 35); g_1097++)
                { 
                    union U2 *l_2833 = &g_2832;
                    union U2 **l_2834 = &l_2831;
                    union U0 ****l_2845[2][6];
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 6; j++)
                            l_2845[i][j] = (void*)0;
                    }
                    l_2831 = &l_2795;
                    l_2786[1][1][1] |= p_13.f1;
                    (*l_2834) = ((**g_2292) = (p_13 , l_2833));
                    if (p_14)
                        continue;
                    p_13.f3 = ((l_2835 , (safe_add_func_uint16_t_u_u(0UL, (0xA6L | ((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((&l_2646 == (l_2846[1][6][0] = l_2844[3][1])), ((p_13 , ((safe_div_func_int8_t_s_s(p_13.f0, (-2L))) != 0x43L)) != 0x5B7E7DBD3129E804LL))), l_2786[1][0][0])), g_1035)) > l_2849[3]))))) > p_14);
                }
                l_2859 = ((p_13.f1 == 0x19B83874L) >= (safe_lshift_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u(((*l_2647) |= (safe_lshift_func_uint8_t_u_s(1UL, p_13.f0))), ((safe_add_func_uint32_t_u_u(l_2858, ((p_14 == g_262) || (*g_1633)))) && p_13.f3))) | 0x5BC4DAC3254CB495LL), p_14)));
            }
            (**g_2822) = (**g_2822);
            l_2860++;
        }
        else
        { 
            int16_t l_2865 = 0L;
            int32_t l_2872 = 0L;
            uint64_t *****l_2887 = &g_1626;
            int32_t *l_2906[1];
            int32_t l_2913[6] = {0x325304E7L,0x4AA08C3FL,0x4AA08C3FL,0x325304E7L,0x4AA08C3FL,0x4AA08C3FL};
            uint64_t l_2926[2];
            int i;
            for (i = 0; i < 1; i++)
                l_2906[i] = &g_262;
            for (i = 0; i < 2; i++)
                l_2926[i] = 0UL;
            for (p_14 = 0; (p_14 < 55); ++p_14)
            { 
                return g_2[1];
            }
            p_13.f3 &= 0x70D4AAB7L;
            g_158 ^= l_2865;
            for (g_806 = 0; (g_806 > 4); g_806 = safe_add_func_uint8_t_u_u(g_806, 1))
            { 
                uint64_t *****l_2886 = &g_1626;
                int32_t l_2902 = 0x372A8D5FL;
                int32_t *l_2903 = &g_262;
                uint32_t l_2909 = 0x957705D8L;
                int32_t l_2912 = 0x4C59B09AL;
                int32_t l_2914[1];
                int64_t l_2925 = (-9L);
                int i;
                for (i = 0; i < 1; i++)
                    l_2914[i] = 0x8167C92FL;
                if ((safe_add_func_uint32_t_u_u(((safe_div_func_uint8_t_u_u((((l_2872 ^= ((l_2865 && (*g_2824)) | 0x05L)) > (18446744073709551615UL ^ ((((*g_1633) = p_13.f1) >= ((l_2873 = &g_158) == &l_2786[1][0][0])) & p_13.f3))) | p_13.f1), p_13.f0)) <= l_2865), 0x57B424C9L)))
                { 
                    uint64_t * const *** const l_2879 = (void*)0;
                    uint64_t * const *** const *l_2878 = &l_2879;
                    int32_t l_2899 = 9L;
                    int32_t **l_2904 = (void*)0;
                    int32_t **l_2905[3];
                    uint32_t l_2910 = 0x552C69DEL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_2905[i] = (void*)0;
                    (*l_2873) = ((safe_div_func_int32_t_s_s((p_13.f2 , ((g_2880 = (l_2878 = l_2876[1])) == (l_2887 = l_2886))), (g_15.f3 ^= ((1L > (((*l_2873) , (safe_lshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s(((+((safe_mul_func_int8_t_s_s(((((****g_1626) != (****g_1626)) && l_2899) && (****g_1626)), (*g_1633))) || g_603)) , g_609.f0), 4)) ^ l_2899), p_13.f3)), 1))) != 0x62DEL)) == p_13.f1)))) ^ 1L);
                    g_106 = ((((*l_2873) &= (l_2902 , p_13.f1)) & ((((0x82FA7A63ABE4BC39LL < (0x245E62CEF0EEAA56LL || ((l_2903 = l_2903) == l_2906[0]))) | (safe_lshift_func_int8_t_s_u(0x0BL, l_2909))) || 0x46L) >= 0L)) < 0L);
                    g_404[1][0][3] = l_2910;
                }
                else
                { 
                    int64_t l_2915 = 0x19207542D5A4A5DELL;
                    int32_t l_2916 = (-1L);
                    int32_t l_2917 = 0x33F029E9L;
                    int32_t l_2919 = 5L;
                    int32_t l_2920 = 0xC1DEB645L;
                    int32_t l_2921 = 0L;
                    int32_t l_2922 = 1L;
                    int32_t l_2924[2][4] = {{1L,0x66F417F5L,0x66F417F5L,1L},{0x66F417F5L,1L,0x66F417F5L,0x66F417F5L}};
                    int i, j;
                    --l_2926[0];
                    (*l_2873) = (safe_sub_func_uint32_t_u_u(((l_2931 , 0L) > (-1L)), l_2924[0][2]));
                }
            }
        }
    }
    g_2937 = (safe_rshift_func_uint16_t_u_s((p_13.f2 , (safe_rshift_func_int8_t_s_s((safe_unary_minus_func_int16_t_s(p_14)), 0))), 13));
    return p_13.f2;
}



static uint8_t  func_16(const int8_t * const  p_17)
{ 
    int16_t l_1164[1][2];
    int32_t l_1174 = (-6L);
    int16_t *l_1175 = &l_1164[0][1];
    int32_t l_1176 = 0x6B770571L;
    int8_t *l_1188[1];
    int32_t l_1244[6];
    int32_t *l_1251 = &g_404[2][0][2];
    union U0 ****l_1264 = (void*)0;
    int64_t l_1280 = 1L;
    uint16_t l_1283[1][5];
    union U1 *l_1299[5] = {&g_122,&g_122,&g_122,&g_122,&g_122};
    union U1 **l_1298 = &l_1299[4];
    uint64_t l_1334 = 0UL;
    int64_t l_1342 = 8L;
    union U2 l_1343 = {0};
    uint32_t l_1355 = 0UL;
    int32_t * const l_1398 = &g_404[6][0][2];
    uint64_t l_1446 = 9UL;
    union U0 l_1454 = {4294967291UL};
    int64_t **l_1471[7][7] = {{&g_1173,&g_1173,(void*)0,(void*)0,&g_1173,(void*)0,&g_1173},{&g_1173,&g_1173,&g_1173,&g_1173,&g_1173,&g_1173,&g_1173},{&g_1173,(void*)0,(void*)0,&g_1173,(void*)0,(void*)0,&g_1173},{&g_1173,&g_1173,(void*)0,(void*)0,&g_1173,(void*)0,&g_1173},{&g_1173,&g_1173,&g_1173,&g_1173,&g_1173,&g_1173,&g_1173},{&g_1173,(void*)0,(void*)0,&g_1173,(void*)0,(void*)0,&g_1173},{&g_1173,&g_1173,(void*)0,(void*)0,&g_1173,(void*)0,&g_1173}};
    uint32_t l_1600[4][4][6] = {{{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL},{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL},{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL},{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL}},{{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL},{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL},{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL},{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL}},{{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL},{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL},{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL},{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL}},{{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL},{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL},{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL},{0x056B4F7AL,0UL,0UL,0UL,0x056B4F7AL,0x02B3812CL}}};
    int32_t l_1606 = (-1L);
    int8_t l_1647 = 8L;
    uint64_t ****l_1675[4][1][4] = {{{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,&g_991,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_991,&g_991,&g_991,(void*)0}}};
    int16_t l_1693 = (-9L);
    uint64_t l_1778 = 1UL;
    int8_t ***l_1809 = (void*)0;
    const int8_t l_1826 = (-8L);
    uint8_t ***l_1837 = &g_1632[1];
    uint8_t ****l_1836 = &l_1837;
    uint64_t **l_1910 = &g_993;
    uint64_t **l_1911 = &g_993;
    uint64_t **l_1912 = &g_993;
    uint64_t **l_1913 = &g_993;
    uint64_t *** const l_1909[4][1][7] = {{{&l_1910,&l_1912,&l_1912,&l_1910,&l_1912,&l_1912,&l_1910}},{{(void*)0,&l_1913,(void*)0,(void*)0,&l_1913,(void*)0,(void*)0}},{{&l_1910,&l_1910,(void*)0,&l_1910,&l_1910,(void*)0,&l_1910}},{{&l_1913,(void*)0,(void*)0,&l_1913,(void*)0,(void*)0,&l_1913}}};
    uint64_t *** const *l_1908 = &l_1909[1][0][0];
    uint64_t *** const **l_1907 = &l_1908;
    uint64_t l_2045 = 18446744073709551615UL;
    union U1 *l_2064 = &g_2065[5];
    int16_t l_2097 = (-4L);
    int16_t l_2148 = 1L;
    union U2 * const *l_2287 = &g_297;
    union U2 * const **l_2286 = &l_2287;
    union U2 * const ***l_2285[1][4] = {{&l_2286,&l_2286,&l_2286,&l_2286}};
    union U2 * const ****l_2288[2][1];
    union U2 *****l_2293 = &g_2291[2];
    uint8_t l_2344 = 0xA7L;
    uint64_t * const *l_2433 = &g_993;
    uint64_t * const **l_2432 = &l_2433;
    int32_t l_2454 = 1L;
    int8_t l_2468[4][3][5] = {{{0xF4L,(-1L),5L,(-1L),0xF4L},{0xCFL,(-1L),0xCFL,0xCFL,(-1L)},{0xF4L,0x40L,9L,(-1L),9L}},{{(-1L),(-1L),(-1L),(-1L),(-1L)},{9L,(-1L),9L,0x40L,0xF4L},{(-1L),0xCFL,0xCFL,(-1L),0xCFL}},{{0xF4L,(-1L),5L,(-1L),0xF4L},{0xCFL,(-1L),0xCFL,0xCFL,(-1L)},{0xF4L,0x40L,9L,(-1L),9L}},{{(-1L),(-1L),(-1L),(-1L),(-1L)},{9L,(-1L),9L,0x40L,0xF4L},{(-1L),0xCFL,0xCFL,(-1L),0xCFL}}};
    uint64_t l_2531[6][5] = {{1UL,18446744073709551615UL,0x4302B8FD3D11C03ALL,0x4302B8FD3D11C03ALL,18446744073709551615UL},{18446744073709551611UL,9UL,1UL,18446744073709551615UL,18446744073709551615UL},{0x843D4B945211CC2DLL,3UL,0x843D4B945211CC2DLL,0x4302B8FD3D11C03ALL,0x83C54A67A93248AELL},{1UL,0x1F966EF2454A8DD3LL,18446744073709551615UL,0x1F966EF2454A8DD3LL,1UL},{0x843D4B945211CC2DLL,1UL,3UL,18446744073709551615UL,3UL},{18446744073709551611UL,18446744073709551611UL,18446744073709551615UL,1UL,18446744073709551615UL}};
    int32_t l_2541[1][3][1];
    uint64_t *l_2557[2][5] = {{&l_2531[4][4],&l_2531[4][4],&g_160,&l_2531[4][4],&l_2531[4][4]},{&g_160,&l_2531[4][4],&g_160,&g_160,&l_2531[4][4]}};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_1164[i][j] = (-5L);
    }
    for (i = 0; i < 1; i++)
        l_1188[i] = (void*)0;
    for (i = 0; i < 6; i++)
        l_1244[i] = 6L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_1283[i][j] = 0x61B4L;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_2288[i][j] = (void*)0;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
                l_2541[i][j][k] = (-1L);
        }
    }
    return (*g_1633);
}



static int8_t * const  func_18(uint8_t  p_19, const int8_t * p_20, union U0  p_21, union U0  p_22)
{ 
    int8_t l_1128[3];
    int32_t *l_1140[7] = {&g_2[1],&g_72,&g_72,&g_2[1],&g_72,&g_72,&g_2[1]};
    int i;
    for (i = 0; i < 3; i++)
        l_1128[i] = 0xC0L;
    for (g_81 = (-2); (g_81 <= 37); g_81++)
    { 
        uint32_t *l_1119 = &g_521;
        int32_t l_1136 = 9L;
        uint32_t *l_1137 = &g_609.f0;
        int64_t *l_1138 = (void*)0;
        int64_t *l_1139 = &g_298[0][4][3].f2;
        int32_t *l_1159[5][1][6] = {{{&g_609.f3,&g_2[1],&g_609.f3,&g_609.f3,&g_2[1],&g_609.f3}},{{&g_609.f3,&g_2[1],&g_609.f3,&g_609.f3,&g_2[1],&g_609.f3}},{{&g_609.f3,&g_2[1],&g_609.f3,&g_609.f3,&g_2[1],&g_609.f3}},{{&g_609.f3,&g_2[1],&g_609.f3,&g_609.f3,&g_2[1],&g_609.f3}},{{&g_609.f3,&g_2[1],&g_609.f3,&g_609.f3,&g_2[1],&g_609.f3}}};
        int i, j, k;
        if (((((((g_1035 ^= (++(*l_1119))) , &g_404[1][2][0]) != (((((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u(p_22.f2, ((*g_297) , (((safe_lshift_func_uint8_t_u_s((l_1128[2] | (safe_mul_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(((((!l_1128[1]) ^ ((*l_1139) = ((safe_sub_func_int64_t_s_s((l_1128[2] > ((*l_1137) = (p_22.f0 ^ l_1136))), (***g_991))) ^ l_1128[1]))) < g_160) <= p_22.f1), (***g_991))), g_15.f0))), 2)) == g_52) > l_1128[0])))), p_21.f0)) != 0xE7DCL) >= l_1136) != g_30) , l_1140[4])) < l_1136) > g_91[1]) || p_21.f2))
        { 
            for (g_806 = (-15); (g_806 < 24); ++g_806)
            { 
                int8_t * const l_1143[2] = {&g_806,&g_806};
                int i;
                return l_1143[1];
            }
        }
        else
        { 
            union U2 l_1144 = {0};
            int32_t l_1146 = 4L;
            uint32_t *l_1157 = &g_263;
            int32_t **l_1158[3][7] = {{&l_1140[2],&l_1140[2],&l_1140[2],&l_1140[2],&l_1140[2],&l_1140[2],&l_1140[2]},{&g_116,&g_116,&g_116,&g_116,&g_116,&g_116,&g_116},{&l_1140[2],&l_1140[2],&l_1140[2],&l_1140[2],&l_1140[2],&l_1140[2],&l_1140[2]}};
            int i, j;
            if (g_459)
                break;
            l_1146 = (l_1144 , (((+p_21.f1) ^ l_1146) , (0xDD9F9F5FBA425B69LL > (safe_add_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(((safe_mul_func_int16_t_s_s((-1L), (safe_mod_func_uint32_t_u_u((((*l_1157) = ((((safe_sub_func_int32_t_s_s((0x00L & (*g_172)), g_2[1])) && 0x47224ED6EBF5A1ABLL) == l_1146) , p_22.f3)) , p_21.f3), 0x08EB8D1BL)))) || p_22.f2), 3)) ^ l_1136), 0xE5L)))));
            l_1159[0][0][2] = l_1140[4];
        }
        p_21.f3 = p_22.f2;
    }
    return &g_120;
}



static const int8_t * func_23(int8_t * p_24, int8_t * p_25, int8_t * p_26)
{ 
    int8_t **l_339 = &g_172;
    int32_t l_353 = 1L;
    int64_t *l_357 = &g_298[0][4][3].f2;
    int64_t *l_358 = &g_298[0][4][3].f2;
    int64_t *l_359 = &g_324[0].f2;
    int64_t *l_360 = (void*)0;
    int64_t *l_361 = (void*)0;
    int64_t *l_362 = &g_324[0].f2;
    int64_t *l_363 = &g_324[0].f2;
    int64_t *l_364 = &g_298[0][4][3].f2;
    int64_t *l_365 = &g_324[0].f2;
    int64_t *l_366 = (void*)0;
    int64_t *l_367 = &g_298[0][4][3].f2;
    int64_t *l_368 = &g_324[0].f2;
    int64_t *l_369 = &g_324[0].f2;
    int64_t *l_370 = &g_298[0][4][3].f2;
    int64_t *l_371 = &g_298[0][4][3].f2;
    int64_t *l_372 = &g_298[0][4][3].f2;
    int64_t *l_373 = &g_298[0][4][3].f2;
    int32_t l_374 = 0x837A7E7FL;
    uint16_t *l_375 = &g_324[0].f1;
    int32_t l_376 = 3L;
    int32_t l_395 = 0xD25AB727L;
    int64_t l_396 = (-1L);
    int32_t l_408[7][6] = {{3L,0xE5965261L,0xD05B2C2EL,3L,0xD05B2C2EL,0xE5965261L},{0x0817985AL,0xE5965261L,0x07890275L,0x0817985AL,0xD05B2C2EL,0xD05B2C2EL},{1L,0xE5965261L,0xE5965261L,1L,0xD05B2C2EL,0x07890275L},{3L,0xE5965261L,0xD05B2C2EL,3L,0xD05B2C2EL,0xE5965261L},{0x0817985AL,0xE5965261L,0x07890275L,0x0817985AL,0xD05B2C2EL,0xD05B2C2EL},{1L,0xE5965261L,0xE5965261L,1L,0xD05B2C2EL,0x07890275L},{3L,0xE5965261L,0xD05B2C2EL,3L,0xD05B2C2EL,0xE5965261L}};
    int16_t l_416 = 0L;
    int8_t l_422 = 1L;
    union U2 l_436 = {0};
    const int32_t l_458 = 4L;
    union U1 *l_491 = (void*)0;
    union U1 **l_490 = &l_491;
    int16_t l_573 = 0x9577L;
    const union U0 *l_606 = &g_15;
    int32_t l_616 = 0xC34CE3BAL;
    int32_t *l_632[7] = {&g_404[6][2][1],&g_2[0],&g_2[0],&g_404[6][2][1],&g_2[0],&g_2[0],&g_404[6][2][1]};
    uint8_t *l_723 = &g_91[2];
    union U2 **l_743 = &g_297;
    uint64_t *l_756 = &g_160;
    uint64_t **l_755 = &l_756;
    int8_t l_787[3];
    int32_t l_805[7] = {0xA600091EL,0xA600091EL,0xA600091EL,0xA600091EL,0xA600091EL,0xA600091EL,0xA600091EL};
    uint32_t l_818 = 0x41C6B28BL;
    int32_t l_836 = 0x915CE02CL;
    int64_t l_864 = 0x4F0A22029651909FLL;
    int32_t *l_889[4];
    int8_t l_944[4];
    const int32_t l_1013 = (-1L);
    int64_t **l_1030[5] = {&l_371,&l_371,&l_371,&l_371,&l_371};
    int64_t ***l_1029 = &l_1030[2];
    int8_t l_1047 = 1L;
    int8_t l_1086[3][6][1] = {{{0x13L},{0xD0L},{0x13L},{(-5L)},{(-9L)},{(-9L)}},{{(-5L)},{0x13L},{0xD0L},{0x13L},{(-5L)},{(-9L)}},{{(-9L)},{(-5L)},{0x13L},{0xD0L},{0x13L},{(-5L)}}};
    uint64_t *l_1095 = (void*)0;
    uint64_t *l_1096[5] = {&g_1097,&g_1097,&g_1097,&g_1097,&g_1097};
    uint32_t l_1098 = 1UL;
    int16_t *l_1110 = &g_52;
    uint8_t l_1111 = 0xD9L;
    uint16_t l_1112 = 1UL;
    int64_t l_1113 = (-1L);
    int8_t l_1114 = 1L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_787[i] = 0x24L;
    for (i = 0; i < 4; i++)
        l_889[i] = (void*)0;
    for (i = 0; i < 4; i++)
        l_944[i] = 2L;
lbl_789:
    if ((safe_rshift_func_uint16_t_u_u((l_376 &= (&g_72 == (((l_339 = l_339) == ((safe_add_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s((1L ^ g_188), ((l_374 &= (((safe_unary_minus_func_uint16_t_u((safe_add_func_int8_t_s_s(((*p_26) = (g_188 && (safe_sub_func_uint64_t_u_u((safe_unary_minus_func_int64_t_s((~(l_353 == ((((safe_mod_func_uint8_t_u_u((safe_unary_minus_func_int8_t_s(1L)), (*g_172))) ^ l_353) >= 0x36B2E91BL) & g_2[2]))))), l_353)))), l_353)))) | 0UL) == l_353)) >= 0xE239A327664DF74ALL))), l_353)) , (void*)0)) , &l_353))), 3)))
    { 
        int16_t l_384 = 0L;
        union U0 l_392 = {0xA182B40DL};
        const uint16_t l_393 = 0x3DAEL;
        int32_t l_411 = (-10L);
        int32_t l_413 = 0xAFB74516L;
        int32_t l_414 = 0x8669CBBFL;
        int32_t l_415[3][2] = {{1L,0x92AF77F1L},{1L,1L},{0x92AF77F1L,1L}};
        int32_t l_421 = (-6L);
        union U1 l_444 = {8L};
        uint8_t l_447[6][1][5] = {{{0xF2L,0xF2L,255UL,0UL,255UL}},{{0xF2L,0xF2L,0xA2L,0UL,255UL}},{{0xF2L,0xF2L,255UL,0xEEL,255UL}},{{0xF2L,0xF2L,255UL,0UL,255UL}},{{0xF2L,0xF2L,0xA2L,0UL,255UL}},{{0xF2L,0xF2L,255UL,0xEEL,255UL}}};
        int i, j, k;
        for (l_374 = 15; (l_374 != 10); --l_374)
        { 
            int32_t **l_379 = &g_116;
            const union U0 l_387 = {0x86104DD2L};
            int32_t l_398 = 0x99F06481L;
            int32_t l_399 = 0x793FD4F5L;
            int32_t l_402 = 6L;
            int32_t l_403 = 0xF3BDAC99L;
            int32_t l_405 = 8L;
            int32_t l_406 = 0x075F66B2L;
            int32_t l_407 = 9L;
            int32_t l_409 = (-1L);
            int32_t l_410 = (-1L);
            int32_t l_412 = 0x28A5A51EL;
            int32_t l_417 = (-6L);
            int32_t l_419 = 0x8E4076FAL;
            int32_t l_420[5][6] = {{0x83AA05CAL,0xB3B86707L,0x83AA05CAL,0xFF0CC100L,2L,2L},{0xAEF03B19L,0x83AA05CAL,0x83AA05CAL,0xAEF03B19L,0xB3B86707L,0x4EDFAD66L},{0x4EDFAD66L,0xAEF03B19L,2L,0xAEF03B19L,0x4EDFAD66L,0xFF0CC100L},{0xAEF03B19L,0x4EDFAD66L,0xFF0CC100L,0xFF0CC100L,0x4EDFAD66L,0xAEF03B19L},{0x83AA05CAL,0xAEF03B19L,0xB3B86707L,0x4EDFAD66L,0xB3B86707L,0xAEF03B19L}};
            uint32_t l_424 = 4294967295UL;
            int32_t *l_453 = &l_408[5][3];
            int i, j;
            (*l_379) = (void*)0;
            for (g_160 = 0; (g_160 <= 11); g_160 = safe_add_func_int64_t_s_s(g_160, 3))
            { 
                int32_t *l_394 = (void*)0;
                int32_t l_400 = 0xCAF53255L;
                int32_t l_401 = 1L;
                int32_t l_418[7] = {0xCB349FEEL,0xCB349FEEL,0xCB349FEEL,0xCB349FEEL,0xCB349FEEL,0xCB349FEEL,0xCB349FEEL};
                int32_t l_423 = 0x61AD7622L;
                uint8_t l_433 = 0x45L;
                uint32_t l_450[6] = {18446744073709551613UL,18446744073709551613UL,18446744073709551613UL,18446744073709551613UL,18446744073709551613UL,18446744073709551613UL};
                const int8_t *l_452 = (void*)0;
                int i;
                l_395 |= (safe_mod_func_int16_t_s_s(l_384, (safe_lshift_func_int8_t_s_s((l_387 , ((*p_25) = ((!(g_72 <= (0UL && ((l_353 = ((~(((*l_375) = ((l_376 == ((*g_172) ^= l_374)) ^ ((safe_add_func_int32_t_s_s(((l_392 , 248UL) <= (-1L)), 7L)) <= l_353))) <= l_376)) && l_353)) < 0x634FACB78F745BCALL)))) & l_393))), 2))));
                if ((((-10L) != (0L || l_396)) ^ l_384))
                { 
                    int32_t *l_397[1];
                    union U0 *l_439 = &l_392;
                    union U0 **l_440 = &l_439;
                    uint16_t *l_443 = &g_81;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_397[i] = &g_72;
                    --l_424;
                    l_415[1][1] = (safe_sub_func_int16_t_s_s(((safe_div_func_int64_t_s_s(((*l_371) = (-3L)), (safe_add_func_uint16_t_u_u(l_433, (l_422 , g_188))))) == (safe_lshift_func_uint8_t_u_s((((l_436 , (safe_mod_func_uint64_t_u_u(l_393, g_404[1][1][2]))) , g_91[2]) || l_395), l_353))), l_423));
                    (*l_440) = l_439;
                    g_404[6][0][2] |= (safe_mod_func_uint16_t_u_u(((*l_443) |= 0xC8C6L), (((*g_172) , l_422) && (l_444 , ((safe_mod_func_int32_t_s_s(l_447[5][0][3], 0x9F4317A5L)) & (safe_add_func_uint8_t_u_u((((l_450[4] = (l_393 && 0xF6L)) != 0x533493CBL) ^ 0xE61AL), l_413)))))));
                }
                else
                { 
                    int8_t l_451 = 0x73L;
                    (*l_379) = (g_72 , &l_395);
                    if (l_451)
                        break;
                    return l_452;
                }
            }
            (*l_453) |= l_447[1][0][2];
        }
        for (g_106 = 0; (g_106 == (-3)); g_106--)
        { 
            int32_t **l_456 = &g_116;
            int32_t *l_457[7] = {&l_395,&l_395,&l_395,&l_395,&l_395,&l_395,&l_395};
            int i;
            (*l_456) = (void*)0;
            l_414 = l_396;
            if (l_458)
                break;
            ++g_459;
        }
    }
    else
    { 
        return p_24;
    }
    for (g_72 = 0; (g_72 < (-1)); g_72 = safe_sub_func_uint8_t_u_u(g_72, 3))
    { 
        uint16_t *l_464 = &l_436.f1;
        uint16_t *l_465 = &g_459;
        int32_t l_468 = (-10L);
        int32_t *l_469 = &l_374;
        union U0 *l_514 = &g_15;
        union U0 **l_513 = &l_514;
        union U1 *l_532 = &g_122;
        union U1 *l_534 = &g_122;
        union U2 l_550 = {0};
        uint64_t **l_551 = (void*)0;
        uint8_t *l_567 = &g_91[3];
        int32_t l_585 = 0xA6A168FFL;
        int32_t l_587 = 0L;
        int32_t l_588 = 0x78CC0224L;
        int32_t l_589[3][6] = {{0xB2225985L,0xB2225985L,(-9L),1L,0x0D40A2E0L,1L},{0x7597F1B5L,0x2A718CBEL,0x7597F1B5L,(-9L),0xB2225985L,0xB2225985L},{0x19AE76FEL,0x7597F1B5L,0x7597F1B5L,0x19AE76FEL,0x2A718CBEL,1L}};
        uint8_t l_590[2][4][5] = {{{0x79L,0x79L,0x79L,0x79L,0x79L},{1UL,1UL,1UL,1UL,1UL},{0x79L,0x79L,0x79L,0x79L,0x79L},{1UL,1UL,1UL,1UL,1UL}},{{0x79L,0x79L,0x79L,0x79L,0x79L},{1UL,1UL,1UL,1UL,1UL},{0x79L,0x79L,0x79L,0x79L,0x79L},{1UL,1UL,1UL,1UL,1UL}}};
        const union U0 **l_607[7][7] = {{&l_606,&l_606,&l_606,&l_606,&l_606,&l_606,&l_606},{&l_606,(void*)0,&l_606,&l_606,(void*)0,&l_606,&l_606},{(void*)0,&l_606,&l_606,&l_606,&l_606,&l_606,&l_606},{(void*)0,&l_606,&l_606,(void*)0,&l_606,&l_606,(void*)0},{&l_606,&l_606,&l_606,&l_606,&l_606,&l_606,&l_606},{&l_606,(void*)0,&l_606,(void*)0,&l_606,&l_606,&l_606},{&l_606,&l_606,&l_606,&l_606,&l_606,&l_606,&l_606}};
        int i, j, k;
        if (l_422)
            break;
        (*l_469) |= ((++(*l_465)) || l_468);
        for (g_122.f3 = 22; (g_122.f3 > (-6)); g_122.f3--)
        { 
            int64_t l_494 = 0x7C522FCAD346C973LL;
            int32_t l_499 = 0L;
            int32_t l_503 = 0xC1BCA0F0L;
            int32_t l_504 = 2L;
            union U1 l_533 = {-1L};
            int64_t **l_539 = (void*)0;
            int64_t **l_541 = (void*)0;
            uint16_t *l_546 = (void*)0;
            int32_t *l_552 = &l_503;
            uint16_t l_554 = 0xC5F4L;
            const int8_t *l_557[1];
            int64_t l_572 = 0xEA54B0473F61D338LL;
            int32_t l_586 = 3L;
            int32_t *l_593 = &g_404[6][0][2];
            int32_t *l_594 = &l_374;
            int32_t *l_595 = &l_353;
            int32_t *l_596 = &g_404[6][0][2];
            int32_t *l_597 = &l_468;
            int32_t *l_598 = &l_376;
            int32_t *l_599 = &g_106;
            int32_t *l_600 = &l_589[0][2];
            int32_t *l_601 = &l_376;
            int32_t *l_602[6] = {&g_404[6][0][2],&g_404[6][0][2],&g_404[6][0][2],&g_404[6][0][2],&g_404[6][0][2],&g_404[6][0][2]};
            int i;
            for (i = 0; i < 1; i++)
                l_557[i] = &g_120;
            if ((&g_172 == (void*)0))
            { 
                int64_t l_486 = (-3L);
                int32_t l_502 = 0x9D5B40FBL;
                for (g_158 = (-6); (g_158 != 10); g_158 = safe_add_func_int32_t_s_s(g_158, 8))
                { 
                    int32_t *l_474 = &l_468;
                    int32_t *l_475 = &l_353;
                    int32_t *l_476 = &l_395;
                    int32_t *l_477 = &g_404[6][0][1];
                    int32_t *l_478 = &g_404[3][1][3];
                    int32_t *l_479[4][1];
                    uint64_t l_480 = 0xE44EC54B4503A5F2LL;
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_479[i][j] = &l_468;
                    }
                    l_480--;
                    if (g_160)
                        break;
                    if ((*l_476))
                        break;
                }
                if ((((safe_unary_minus_func_uint8_t_u(((safe_mul_func_int16_t_s_s(l_486, ((+((*l_469) != ((safe_mod_func_uint32_t_u_u(((g_15 , l_490) != (l_486 , &l_491)), ((safe_lshift_func_uint16_t_u_u(l_374, 11)) | l_486))) || g_30))) , l_494))) && l_376))) && (*l_469)) > 0x09L))
                { 
                    int32_t **l_495 = (void*)0;
                    int64_t **l_498 = &l_359;
                    g_116 = &l_395;
                    (*g_116) = (&g_188 != ((*l_498) = ((l_494 , (safe_lshift_func_int8_t_s_u((*p_25), l_486))) , &l_396)));
                    l_376 &= 5L;
                }
                else
                { 
                    int32_t *l_500 = &g_404[3][2][3];
                    int32_t *l_501[2][1][2] = {{{&g_404[4][0][2],&g_404[4][0][2]}},{{&g_404[4][0][2],&g_404[4][0][2]}}};
                    uint16_t l_505 = 65535UL;
                    union U0 ***l_515 = &l_513;
                    uint64_t *l_517 = &g_160;
                    uint64_t **l_516 = &l_517;
                    uint32_t *l_520 = &g_521;
                    int32_t **l_522 = &l_500;
                    int i, j, k;
                    --l_505;
                    (*l_522) = ((safe_mod_func_uint64_t_u_u((0L | (((l_353 >= ((*l_520) = (+((*l_500) = (l_499 == (((*l_515) = l_513) != ((l_516 == (void*)0) , g_518))))))) == (*l_469)) < g_122.f1)), l_408[2][2])) , l_520);
                    (**l_522) |= (1L && (l_374 < (safe_mul_func_uint8_t_u_u((safe_unary_minus_func_int8_t_s((safe_div_func_uint32_t_u_u((((safe_lshift_func_int8_t_s_u(((*g_172) = (l_408[5][3] && (g_52 > (l_532 != (l_533 , l_534))))), g_2[1])) & 0x262EE9CCL) | 0xA00AC11CL), g_2[1])))), (*p_26)))));
                }
            }
            else
            { 
                int64_t ***l_540 = &l_539;
                int64_t ***l_542 = &l_541;
                uint16_t *l_543 = &g_15.f2;
                uint16_t **l_544 = &l_543;
                uint16_t **l_545[1];
                int32_t *l_547 = &g_404[3][0][1];
                int i;
                for (i = 0; i < 1; i++)
                    l_545[i] = &l_464;
                (*l_547) &= (safe_lshift_func_int8_t_s_s(0xBEL, (safe_div_func_int16_t_s_s((((((((((((*l_540) = l_539) != ((*l_542) = l_541)) , (l_546 = ((*l_544) = l_543))) == (void*)0) | ((((&g_518 != (void*)0) , 0xD387L) , l_408[0][4]) , g_120)) ^ (*l_469)) >= l_499) & 0x67L) && (*l_469)) & (-7L)), (-1L)))));
                if (l_504)
                    continue;
                for (l_499 = 4; (l_499 >= 1); l_499 -= 1)
                { 
                    return p_24;
                }
                return p_24;
            }
            (*l_552) = (safe_lshift_func_uint8_t_u_s(((((l_550 , (l_504 >= (&g_188 == &g_188))) && ((((*l_469) = (l_533 , (l_551 == (void*)0))) <= 65535UL) , l_503)) & (*p_25)) > g_263), 6));
            for (g_52 = 0; (g_52 <= 5); g_52 += 1)
            { 
                uint64_t *l_558 = (void*)0;
                uint64_t *l_559 = &g_160;
                const int8_t *l_582 = &g_120;
                int32_t l_584[2][3][3] = {{{0L,0L,0L},{5L,5L,5L},{0L,0L,0L}},{{5L,5L,5L},{0L,0L,0L},{5L,5L,5L}}};
                int i, j, k;
                for (l_499 = 2; (l_499 >= 0); l_499 -= 1)
                { 
                    int32_t *l_553[2];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_553[i] = &l_468;
                    l_554--;
                    return l_557[0];
                }
                if (((((((*l_559) = ((*g_519) , (g_91[g_52] ^ ((((((g_91[g_52] ^ 0x328AL) && ((*l_552) || (g_335 && ((*p_25) || (-4L))))) < (*l_469)) ^ (*l_469)) != (*l_552)) , g_91[g_52])))) > (*l_552)) || (*l_552)) > (*l_469)) , (*l_469)))
                { 
                    if ((*l_552))
                        break;
                }
                else
                { 
                    int32_t **l_560 = &l_552;
                    int32_t *l_574 = &l_468;
                    int32_t *l_575 = &g_404[4][0][1];
                    int32_t *l_576 = &l_503;
                    int32_t *l_577 = &g_158;
                    int32_t *l_578[4][3] = {{&l_503,&l_503,&l_503},{&l_503,&l_503,&l_503},{&l_503,&l_503,&l_503},{&l_503,&l_503,&l_503}};
                    int i, j;
                    if (g_91[g_52])
                        break;
                    (*l_560) = &g_158;
                    (**l_560) = (0x84L > (safe_lshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_u((safe_mod_func_int8_t_s_s((((0x64L ^ (g_91[g_52] = ((void*)0 == l_567))) , ((*l_464) = (safe_add_func_uint8_t_u_u(255UL, ((**l_560) , ((safe_rshift_func_uint8_t_u_u((*l_552), l_572)) == l_573)))))) <= (*l_469)), l_374)), (*l_469))) == (**l_560)), 4)));
                    ++g_579[1][0];
                }
                for (g_521 = 1; (g_521 <= 5); g_521 += 1)
                { 
                    return l_582;
                }
                for (l_374 = 0; (l_374 <= 5); l_374 += 1)
                { 
                    int32_t *l_583[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_583[i] = &l_504;
                    (*l_552) = 1L;
                    --l_590[1][3][2];
                }
            }
            --g_603;
        }
        g_608 = l_606;
    }
    if ((safe_mod_func_uint16_t_u_u(((l_573 , &g_52) == (void*)0), (safe_div_func_int8_t_s_s((safe_add_func_uint16_t_u_u(g_335, l_616)), (safe_div_func_uint8_t_u_u(((*g_172) < (((l_422 , (void*)0) == (void*)0) >= g_15.f1)), l_353)))))))
    { 
        int32_t *l_619 = &g_404[6][0][2];
        int64_t **l_622 = (void*)0;
        uint32_t *l_623 = &g_122.f2;
        uint32_t *l_624[4][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
        int32_t l_636 = 0x2A8F651CL;
        int32_t l_637 = 0x03178C98L;
        union U1 l_660 = {-6L};
        union U2 * const *l_685 = (void*)0;
        int32_t l_711[1][7][2] = {{{0x85AAEBE2L,8L},{0L,8L},{0x85AAEBE2L,1L},{1L,0x85AAEBE2L},{8L,0L},{8L,0x85AAEBE2L},{1L,1L}}};
        int8_t **l_738 = &g_172;
        int8_t l_808 = 0xDBL;
        uint32_t l_809 = 0xE6FA1198L;
        uint64_t ***l_814 = &l_755;
        int16_t l_816 = 0L;
        uint16_t l_827[5][6][5] = {{{65531UL,0x994FL,1UL,0x994FL,65531UL},{0x7B66L,0x994FL,1UL,65527UL,65531UL},{65531UL,65527UL,1UL,0x994FL,0x7B66L},{65531UL,0x994FL,65535UL,0UL,65527UL},{0xC1CBL,0UL,0x9198L,1UL,65527UL},{65527UL,1UL,0x9198L,0UL,0xC1CBL}},{{65527UL,0UL,65535UL,0UL,65527UL},{0xC1CBL,0UL,0x9198L,1UL,65527UL},{65527UL,1UL,0x9198L,0UL,0xC1CBL},{65527UL,0UL,65535UL,0UL,65527UL},{0xC1CBL,0UL,0x9198L,1UL,65527UL},{65527UL,1UL,0x9198L,0UL,0xC1CBL}},{{65527UL,0UL,65535UL,0UL,65527UL},{0xC1CBL,0UL,0x9198L,1UL,65527UL},{65527UL,1UL,0x9198L,0UL,0xC1CBL},{65527UL,0UL,65535UL,0UL,65527UL},{0xC1CBL,0UL,0x9198L,1UL,65527UL},{65527UL,1UL,0x9198L,0UL,0xC1CBL}},{{65527UL,0UL,65535UL,0UL,65527UL},{0xC1CBL,0UL,0x9198L,1UL,65527UL},{65527UL,1UL,0x9198L,0UL,0xC1CBL},{65527UL,0UL,65535UL,0UL,65527UL},{0xC1CBL,0UL,0x9198L,1UL,65527UL},{65527UL,1UL,0x9198L,0UL,0xC1CBL}},{{65527UL,0UL,65535UL,0UL,65527UL},{0xC1CBL,0UL,0x9198L,1UL,65527UL},{65527UL,1UL,0x9198L,0UL,0xC1CBL},{65527UL,0UL,65535UL,0UL,65527UL},{0xC1CBL,0UL,0x9198L,1UL,65527UL},{65527UL,1UL,0x9198L,0UL,0xC1CBL}}};
        int32_t l_838 = 0x9F4205B8L;
        union U0 **l_861 = &g_519;
        int i, j, k;
lbl_650:
        (*l_619) = l_416;
        if (((*l_619) &= (((l_408[0][3] |= ((g_609.f0 , l_622) != (void*)0)) , l_395) >= ((void*)0 != &g_323))))
        { 
            union U0 ***l_627 = (void*)0;
            int32_t l_633 = 1L;
            int32_t l_645 = 0x21097917L;
            int32_t l_705 = 0xA0E82886L;
            uint8_t *l_724 = &g_91[2];
            for (g_263 = (-30); (g_263 < 7); g_263 = safe_add_func_uint8_t_u_u(g_263, 1))
            { 
                union U0 ****l_628 = &l_627;
                (*l_628) = l_627;
                (*l_619) ^= 0xC6FF2CD9L;
                l_408[5][3] |= (safe_rshift_func_int8_t_s_s((*p_26), 3));
            }
            if (l_395)
            { 
                uint64_t l_638[1][3][5] = {{{1UL,0x26B52436C2EC2227LL,0x26B52436C2EC2227LL,1UL,1UL},{1UL,0xBAF5DD9733FBBA89LL,18446744073709551614UL,18446744073709551614UL,0xBAF5DD9733FBBA89LL},{1UL,0x26B52436C2EC2227LL,18446744073709551614UL,0x8A83B296B5B5D9E4LL,0x8A83B296B5B5D9E4LL}}};
                int i, j, k;
                for (g_158 = 5; (g_158 >= 0); g_158 -= 1)
                { 
                    int32_t **l_631[2];
                    int32_t l_634 = (-7L);
                    int32_t l_635[3];
                    uint16_t *l_648 = &g_459;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_631[i] = &g_116;
                    for (i = 0; i < 3; i++)
                        l_635[i] = 0x5E9223BBL;
                    l_632[0] = &l_408[5][3];
                    l_638[0][2][3]--;
                    (*l_619) |= (safe_mul_func_int16_t_s_s((l_633 = l_638[0][2][3]), ((safe_rshift_func_uint8_t_u_s((l_645 ^ (safe_mod_func_uint64_t_u_u(18446744073709551607UL, 1L))), 3)) >= ((*l_648) = ((*l_375) = g_521)))));
                }
                for (l_395 = 0; (l_395 <= 0); l_395 += 1)
                { 
                    uint64_t l_649 = 18446744073709551614UL;
                    if (l_649)
                        break;
                }
            }
            else
            { 
                uint32_t l_653 = 18446744073709551607UL;
                int16_t *l_661 = &l_416;
                int32_t l_662 = 0x21E5830DL;
                int16_t *l_663 = &l_573;
                uint64_t *l_664 = (void*)0;
                uint64_t *l_665 = &g_160;
                union U1 **l_680[3];
                int32_t l_692 = 8L;
                uint64_t l_708 = 0UL;
                int32_t l_712[7][3] = {{0x2ECBA26DL,1L,8L},{0xF63490E3L,0xF63490E3L,1L},{1L,1L,1L},{1L,8L,0x47A8E12AL},{1L,0x79A264F6L,1L},{0xF63490E3L,1L,0x47A8E12AL},{0x2ECBA26DL,0x2ECBA26DL,1L}};
                int i, j;
                for (i = 0; i < 3; i++)
                    l_680[i] = &l_491;
                if (g_603)
                    goto lbl_650;
                if (g_15.f2)
                    goto lbl_666;
lbl_666:
                (*l_619) = (safe_mul_func_uint8_t_u_u((l_633 != (0x61L < ((l_653 && ((*l_619) , ((*l_665) = ((safe_sub_func_int16_t_s_s(((*l_663) &= (l_662 = ((*l_661) &= (((safe_lshift_func_int16_t_s_u((g_91[2] | ((((safe_lshift_func_int8_t_s_u(((l_660 , ((*l_619) < g_609.f2)) <= g_2[1]), 5)) >= (*l_619)) , 0xCDL) , 0x4CB321E7L)), g_6[0][1][1])) , g_91[2]) < (*l_619))))), 0xAAA2L)) < 254UL)))) || 0xFA78L))), (*l_619)));
                for (g_122.f3 = 9; (g_122.f3 >= 9); g_122.f3 = safe_add_func_uint8_t_u_u(g_122.f3, 9))
                { 
                    int32_t l_669 = 0xE0AFF6D7L;
                    l_632[0] = &g_72;
                    if (l_662)
                        break;
                    ++g_670;
                }
                if (l_662)
                { 
                    int32_t **l_673 = &l_619;
                    union U2 * const **l_686 = (void*)0;
                    union U2 * const **l_687 = &l_685;
                    union U0 l_703 = {4294967287UL};
                    uint8_t *l_704 = &g_54;
                    uint64_t l_713[7][2] = {{0xB6FA4699F279D20FLL,0xB6FA4699F279D20FLL},{0xFF225C372F8FF0A6LL,0xB6FA4699F279D20FLL},{0xB6FA4699F279D20FLL,0xFF225C372F8FF0A6LL},{0xB6FA4699F279D20FLL,0xB6FA4699F279D20FLL},{0xFF225C372F8FF0A6LL,0xB6FA4699F279D20FLL},{0xB6FA4699F279D20FLL,0xFF225C372F8FF0A6LL},{0xB6FA4699F279D20FLL,0xB6FA4699F279D20FLL}};
                    int i, j;
                    (*l_673) = (void*)0;
                    l_633 = (safe_mod_func_int64_t_s_s(g_106, (safe_mul_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((((void*)0 == l_680[2]) > ((*l_357) = 9L)), 3)), (5UL > (l_622 != &l_368))))));
                    g_158 = ((((((g_404[3][0][0] = 0x8F5DA5C5L) , (-1L)) >= ((**l_339) = (((safe_sub_func_uint8_t_u_u(((*l_704) |= (((*l_687) = l_685) != (((safe_add_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(0UL, l_692)), (safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(((*l_663) = 0L), 14)), 4)), ((safe_rshift_func_uint16_t_u_s((safe_div_func_uint64_t_u_u(((l_703 , (*p_26)) , g_122.f0), (-1L))), 2)) < g_91[2]))))) ^ g_30) , (void*)0))), 2L)) & g_609.f3) & l_705))) || 248UL) , &l_636) != &l_376);
                    g_106 = (safe_mul_func_int8_t_s_s((l_708 == (safe_unary_minus_func_uint32_t_u(((void*)0 == &g_52)))), l_703.f0));
                    l_713[0][0]--;
                }
                else
                { 
                    uint16_t l_718 = 0x9815L;
                    int32_t l_725 = 0xC35A764BL;
                    (*l_619) = (safe_lshift_func_int8_t_s_u(0x99L, ((l_718 || (safe_mod_func_int64_t_s_s(((*g_172) & ((l_436 , (l_653 || (safe_sub_func_uint16_t_u_u((l_692 & l_718), l_712[3][1])))) || g_188)), 0x5623F24023ED0E2CLL))) < 18446744073709551614UL)));
                    (*l_619) ^= 1L;
                    l_725 = ((*l_619) = (l_723 != (g_579[2][0] , l_724)));
                    return &g_30;
                }
            }
            g_158 |= (&g_116 == (g_120 , &l_619));
        }
        else
        { 
            int16_t l_726 = 0x3C4DL;
            union U2 l_737 = {0};
            int32_t l_790 = 0x9C56BE35L;
            int32_t l_796 = 6L;
            int32_t l_797 = (-1L);
            int32_t l_798 = 0x76CEF9AEL;
            int32_t l_799 = 9L;
            int32_t l_800[1];
            int16_t l_837 = 0xD104L;
            uint16_t *l_858 = &l_436.f1;
            int i;
            for (i = 0; i < 1; i++)
                l_800[i] = (-5L);
            if (((0xB20788DCL & ((*l_619) = l_726)) != g_727[0]))
            { 
                int64_t l_730 = 0x37D5265EF0DF48A7LL;
                uint32_t l_757 = 4UL;
                int32_t l_788 = 0xF6285CACL;
                int32_t l_792 = 5L;
                int32_t l_793 = 0x5A271C4FL;
                int32_t l_794[7][5][2] = {{{1L,0L},{0L,1L},{0L,0L},{1L,0L},{1L,0x5341F316L}},{{1L,1L},{0x5341F316L,1L},{1L,0x5341F316L},{1L,1L},{0x5341F316L,1L}},{{1L,0x5341F316L},{1L,1L},{0x5341F316L,1L},{1L,0x5341F316L},{1L,1L}},{{0x5341F316L,1L},{1L,0x5341F316L},{1L,1L},{0x5341F316L,1L},{1L,0x5341F316L}},{{1L,1L},{0x5341F316L,1L},{1L,0x5341F316L},{1L,1L},{0x5341F316L,1L}},{{1L,0x5341F316L},{1L,1L},{0x5341F316L,1L},{1L,0x5341F316L},{1L,1L}},{{0x5341F316L,1L},{1L,0x5341F316L},{1L,1L},{0x5341F316L,1L},{1L,0x5341F316L}}};
                int i, j, k;
                if ((safe_div_func_uint32_t_u_u((l_730 & g_15.f0), ((safe_lshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s((safe_add_func_int32_t_s_s((g_106 = (l_737 , ((*l_619) = l_726))), ((void*)0 == l_738))), ((l_730 || l_726) , g_710[2]))), g_609.f0)) || g_521))))
                { 
                    int32_t l_745 = 0x37D2334BL;
                    l_745 = ((*l_619) = (g_158 ^= ((safe_add_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((((*l_359) = (l_743 != l_743)) >= (((+((&g_122 != &g_122) || ((*l_606) , (*l_619)))) , g_15.f2) <= l_745)), 1)), g_106)) , l_730)));
                }
                else
                { 
                    int16_t *l_746 = (void*)0;
                    int16_t *l_747 = &l_573;
                    int8_t ***l_753 = (void*)0;
                    int8_t ***l_754 = &l_738;
                    uint64_t * const *l_758 = (void*)0;
                    int32_t l_786 = 0xA1B2D90BL;
                    int8_t l_791[2][7][6] = {{{3L,0x7EL,1L,0xD3L,3L,3L},{0xD1L,0xD3L,0xD3L,0xD1L,1L,0x0EL},{0xD1L,1L,0x0EL,0xD3L,0x7EL,0xD1L},{3L,0xD6L,0xD3L,1L,0x7EL,0xD6L},{0x7EL,1L,1L,1L,1L,0x7EL},{3L,0xD3L,1L,0x7EL,3L,0xD6L},{0xD1L,0x7EL,0xD3L,0x0EL,1L,0xD1L}},{{0xD1L,0x4FL,0x0EL,0x7EL,0x7EL,0x0EL},{3L,3L,0xD3L,1L,0x7EL,3L},{0x7EL,0x4FL,1L,1L,1L,0xD3L},{3L,0x7EL,1L,0xD3L,3L,3L},{0xD1L,0xD3L,0xD3L,0xD1L,1L,0x0EL},{0xD1L,1L,0x0EL,0xD3L,0x7EL,0xD1L},{3L,0xD6L,0xD3L,1L,0x7EL,0xD6L}}};
                    int64_t l_795 = 0x011149A51970AC44LL;
                    int32_t l_801 = 0xFBAF79D2L;
                    int32_t l_802 = 0x27225B98L;
                    int32_t l_803 = 1L;
                    int32_t l_804[4] = {7L,7L,7L,7L};
                    int8_t l_807 = 0xC2L;
                    int i, j, k;
                    (*l_619) = ((((*l_747) = 0L) ^ ((+(safe_sub_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((((*l_754) = &g_172) == &p_24), (g_160 ^= ((l_660 , l_755) == (l_757 , l_758))))), l_730))) & g_609.f0)) | 5UL);
                    l_788 &= (((safe_mul_func_int16_t_s_s((safe_div_func_uint16_t_u_u(((*l_375) = (((l_726 <= 65535UL) != (safe_mod_func_int32_t_s_s(((safe_sub_func_uint64_t_u_u(g_263, (~(g_459 || (safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(((((+l_726) != (safe_mod_func_uint64_t_u_u((((*l_619) , (safe_unary_minus_func_uint8_t_u((safe_add_func_int32_t_s_s(((safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(((*l_723) = ((((safe_mul_func_int16_t_s_s(((*l_747) = (*l_619)), g_263)) & (-4L)) ^ (*l_619)) == 0xAAB6L)), 0x55L)), l_726)) | l_730), 0x0290C4B1L))))) & l_786), 0x53E912C610FF13C1LL))) < (*l_619)) ^ l_726), g_262)), 6)), g_710[0])))))) >= l_787[2]), l_726))) || 7UL)), l_786)), g_609.f0)) , 18446744073709551615UL) < 0x8D4E1704A87A932BLL);
                    if (g_30)
                        goto lbl_789;
                    l_809--;
                }
                for (l_616 = 0; (l_616 >= (-8)); l_616 = safe_sub_func_int16_t_s_s(l_616, 4))
                { 
                    uint64_t ****l_815 = &l_814;
                    int32_t l_817 = 0xD870657CL;
                    (*l_815) = l_814;
                    --l_818;
                    (*l_619) &= (l_730 == ((safe_rshift_func_int8_t_s_u(((++g_521) >= (l_817 || (safe_mul_func_int16_t_s_s(l_827[2][1][1], (safe_lshift_func_int16_t_s_u(((-6L) ^ (l_757 || (((g_160 & (safe_div_func_int16_t_s_s(((g_15.f3 || l_836) <= l_837), l_838))) & l_817) >= 0L))), 14)))))), 3)) | 0UL));
                    l_794[3][1][0] ^= (safe_add_func_int8_t_s_s(0xC5L, (*g_172)));
                }
            }
            else
            { 
                int16_t l_843 = 2L;
                uint64_t l_844 = 1UL;
                if ((safe_mul_func_int8_t_s_s((g_91[2] , l_843), g_15.f3)))
                { 
                    return (*l_738);
                }
                else
                { 
                    --l_844;
                    return &g_120;
                }
            }
            for (l_422 = 0; l_422 < 4; l_422 += 1)
            {
                for (l_660.f1 = 0; l_660.f1 < 4; l_660.f1 += 1)
                {
                    l_624[l_422][l_660.f1] = (void*)0;
                }
            }
            g_609.f3 ^= (safe_mul_func_uint16_t_u_u(((9L && ((*p_25) , l_800[0])) , g_670), (((safe_mod_func_int64_t_s_s(((*l_365) = g_122.f0), (safe_mul_func_uint16_t_u_u(l_726, (+(safe_lshift_func_uint16_t_u_s(((*l_858) = ((((safe_mod_func_uint8_t_u_u((1L > (*l_619)), l_800[0])) ^ (-1L)) , 0x1DC683F9L) ^ g_459)), (*l_619)))))))) == g_670) < l_790)));
        }
        for (l_374 = (-30); (l_374 == 14); l_374 = safe_add_func_uint32_t_u_u(l_374, 9))
        { 
            union U0 **l_862 = &g_519;
            union U0 ***l_863 = &l_862;
            l_864 &= (l_861 != ((*l_863) = l_862));
            return p_25;
        }
    }
    else
    { 
        int32_t *l_867 = &g_106;
        union U2 **l_885 = &g_297;
        union U0 *l_908 = &g_609;
        int8_t **l_909 = &g_172;
        union U2 l_919 = {0};
        int32_t l_923[3][6][3] = {{{0L,0L,0x254F0077L},{0xDD92F786L,0x8AD5F4BCL,0x8AD5F4BCL},{0x254F0077L,1L,0x562FDBB0L},{0xDD92F786L,0xEA1D03ECL,0xDD92F786L},{0L,0x254F0077L,0x562FDBB0L},{1L,1L,0x8AD5F4BCL}},{{(-7L),0x254F0077L,0x254F0077L},{0x8AD5F4BCL,0xEA1D03ECL,(-8L)},{(-7L),1L,(-7L)},{1L,0x8AD5F4BCL,(-8L)},{0L,0L,0x254F0077L},{0xDD92F786L,0x8AD5F4BCL,0x8AD5F4BCL}},{{0x254F0077L,1L,0x562FDBB0L},{0xDD92F786L,1L,(-8L)},{0x254F0077L,(-7L),1L},{0x8AD5F4BCL,0x8AD5F4BCL,0xDD92F786L},{0x562FDBB0L,(-7L),(-7L)},{0xDD92F786L,1L,0xEA1D03ECL}}};
        uint32_t l_924 = 0xB1D8D160L;
        union U1 l_936 = {0xA4L};
        union U1 **l_970[6][7][3] = {{{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,(void*)0,&l_491},{&l_491,&l_491,&l_491}},{{&l_491,(void*)0,&l_491},{&l_491,&l_491,&l_491},{&l_491,(void*)0,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491}},{{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,(void*)0,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491}},{{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,(void*)0,&l_491}},{{&l_491,&l_491,&l_491},{&l_491,(void*)0,&l_491},{&l_491,&l_491,&l_491},{&l_491,(void*)0,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491}},{{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,&l_491,&l_491},{&l_491,(void*)0,&l_491},{&l_491,&l_491,&l_491}}};
        int8_t l_1019[3][3][6] = {{{1L,0x3DL,0x3DL,1L,0x3DL,0x3DL},{1L,0x3DL,0x3DL,1L,0x3DL,0x3DL},{1L,0x3DL,0x3DL,1L,0x3DL,0x3DL}},{{1L,0x3DL,0x3DL,1L,0x3DL,0x3DL},{1L,0x3DL,0x3DL,1L,0x3DL,0x3DL},{1L,0x3DL,0x3DL,1L,0x3DL,0x3DL}},{{1L,0x3DL,0x3DL,1L,0x3DL,0x3DL},{1L,0x3DL,0x3DL,1L,0x3DL,0x3DL},{1L,0x3DL,0x3DL,0x3DL,0xB1L,0xB1L}}};
        int32_t l_1036 = 0x9DC8B0DBL;
        int8_t l_1044 = 0x07L;
        int32_t * const l_1078 = &g_72;
        int i, j, k;
        for (l_416 = 0; (l_416 >= (-8)); l_416 = safe_sub_func_int64_t_s_s(l_416, 9))
        { 
            int32_t **l_868[7] = {&g_116,&g_116,&g_116,&g_116,&g_116,&g_116,&g_116};
            int16_t *l_888 = &g_122.f3;
            int i;
            (*g_518) = (*g_518);
            g_116 = l_867;
        }
        for (l_936.f2 = 1; (l_936.f2 <= 7); l_936.f2++)
        { 
            int32_t *l_959[7][5][6] = {{{&g_158,(void*)0,(void*)0,&g_404[6][0][2],&g_404[3][1][0],&l_836},{&l_408[5][3],(void*)0,&g_2[1],&g_404[0][2][3],&g_609.f3,&g_72},{&l_374,&l_923[0][0][1],&l_376,&l_395,&l_374,&g_106},{(void*)0,&l_353,&g_6[0][0][1],(void*)0,&g_15.f3,&g_15.f3},{&l_374,&l_374,&g_158,&l_374,&l_923[2][1][2],&g_404[6][0][2]}},{{&g_6[0][0][1],&l_408[5][3],&g_2[0],&l_923[1][2][2],&l_408[5][3],&g_2[1]},{&g_15.f3,(void*)0,&g_106,&g_6[0][0][2],&g_404[6][0][2],&l_376},{&g_404[6][0][2],&g_2[1],(void*)0,&l_374,&l_395,&g_2[0]},{&g_158,&l_374,(void*)0,&l_408[5][3],&g_6[0][0][2],&g_72},{&g_106,&g_15.f3,&g_6[0][0][2],(void*)0,(void*)0,&g_106}},{{&l_374,&l_376,(void*)0,(void*)0,&g_15.f3,&l_408[6][5]},{&g_404[6][0][2],&l_395,(void*)0,(void*)0,&l_395,&g_404[6][0][2]},{&l_836,&g_15.f3,&g_609.f3,&l_374,&g_2[2],&g_72},{&l_923[2][1][2],&g_15.f3,&l_923[1][2][2],&l_408[5][3],&g_158,&l_923[2][1][2]},{&l_923[2][1][2],&g_72,&l_408[5][3],&l_374,&l_374,&l_923[2][1][2]}},{{&l_836,&g_2[2],&l_353,(void*)0,&l_376,&l_836},{&g_404[6][0][2],&g_2[1],&g_404[6][0][2],(void*)0,&l_408[5][3],&g_72},{&l_374,&g_2[0],&l_374,(void*)0,&g_404[6][0][2],&g_15.f3},{&g_106,&l_374,&l_408[6][2],&l_408[5][3],&g_6[0][0][2],&l_353},{&g_158,&g_6[0][2][0],&l_374,&l_374,&g_2[1],(void*)0}},{{&g_404[6][0][2],&l_408[5][3],&l_376,&g_6[0][0][2],(void*)0,&g_2[2]},{&g_15.f3,&g_6[0][0][2],&g_158,&l_923[1][2][2],&l_408[6][4],&g_404[1][2][3]},{&g_6[0][0][1],&l_923[2][1][2],&g_72,&l_374,(void*)0,&l_395},{&l_374,&g_6[0][0][2],&l_376,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_2[1],&l_395,(void*)0,&g_609.f3}},{{&l_374,&l_376,&g_6[0][0][2],&g_404[0][2][3],&l_408[6][5],&l_408[6][4]},{&l_408[5][3],&l_408[5][3],(void*)0,&g_404[6][0][2],&l_923[2][1][2],(void*)0},{&g_158,&l_408[5][3],&g_609.f3,&g_72,&g_609.f3,&l_408[5][3]},{&g_6[0][0][2],(void*)0,&g_404[3][1][0],&g_2[0],(void*)0,&l_374},{&g_404[6][0][2],&l_836,&l_374,&l_374,&l_408[5][3],&l_374}},{{&l_408[5][3],&l_923[2][1][2],&g_15.f3,(void*)0,&g_158,&g_404[6][0][2]},{&l_374,(void*)0,&l_408[6][2],&l_923[2][1][2],&g_404[3][1][0],(void*)0},{&g_6[0][0][2],(void*)0,&l_376,&l_923[2][1][2],&g_15.f3,(void*)0},{&l_408[5][3],&l_408[5][3],&l_374,&g_72,(void*)0,&g_72},{(void*)0,&g_72,(void*)0,&g_404[5][2][0],&l_374,&l_836}}};
            union U2 l_981 = {0};
            const uint64_t *l_996[4] = {&g_160,&g_160,&g_160,&g_160};
            const uint64_t **l_995 = &l_996[2];
            const uint64_t ** const *l_994 = &l_995;
            uint64_t l_1042[4][4] = {{0UL,0UL,0xF1B5D11408404F5DLL,0UL},{0UL,0xD7DC45A0331F3CFALL,0xD7DC45A0331F3CFALL,0UL},{0xD7DC45A0331F3CFALL,0UL,0xD7DC45A0331F3CFALL,0xD7DC45A0331F3CFALL},{0UL,0UL,0xF1B5D11408404F5DLL,0UL}};
            uint64_t l_1056 = 18446744073709551615UL;
            int i, j, k;
            for (g_158 = 4; (g_158 >= 0); g_158 -= 1)
            { 
                union U0 l_965 = {1UL};
                uint16_t l_978 = 0xA44FL;
                int i;
                for (g_72 = 0; (g_72 >= 0); g_72 -= 1)
                { 
                    int32_t **l_960[6] = {&l_632[0],&l_632[0],&l_632[0],&l_632[0],&l_632[0],&l_632[0]};
                    int i;
                    (*l_867) ^= l_805[(g_158 + 1)];
                    g_404[6][0][2] &= (g_91[(g_158 + 1)] && (safe_add_func_uint64_t_u_u(0x151AB1789A3E3812LL, g_91[(g_72 + 2)])));
                    l_959[3][4][1] = (g_116 = l_959[4][2][2]);
                }
                l_923[1][3][1] = ((g_91[(g_158 + 1)] = l_805[(g_158 + 1)]) ^ (safe_lshift_func_int8_t_s_u(1L, ((g_6[0][0][2] == ((*l_867) = (safe_mul_func_uint16_t_u_u((l_965 , (safe_add_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u(((g_54 = (l_970[5][1][1] == l_970[5][1][1])) < (((safe_mod_func_int16_t_s_s(((((**l_755)++) , &l_743) == g_975), 0x3DA4L)) , g_977) , l_978)), (*l_867))) == (*p_26)), (-9L)))), l_805[(g_158 + 1)])))) & 0xC7L))));
            }
            for (g_81 = 0; (g_81 <= 5); g_81 += 1)
            { 
                const int32_t l_988 = 1L;
                const int32_t *l_990 = &l_923[2][1][2];
                int64_t ***l_1001 = (void*)0;
                int8_t ** const l_1008 = (void*)0;
                int32_t l_1018[6][2] = {{4L,0x4EDDA0C0L},{0x746A9A31L,0x899EB73DL},{0x4EDDA0C0L,0x899EB73DL},{0x746A9A31L,0x4EDDA0C0L},{4L,4L},{4L,0x4EDDA0C0L}};
                uint8_t l_1023 = 0xFDL;
                int i, j;
                for (g_459 = 0; (g_459 <= 5); g_459 += 1)
                { 
                    int16_t *l_987 = &l_573;
                    int32_t l_989 = (-4L);
                    int i;
                    l_989 ^= ((safe_lshift_func_int16_t_s_s(g_710[g_459], 14)) | (l_981 , ((safe_lshift_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u((g_710[g_81] != (+g_579[1][0])), 8)) & ((*l_987) = (g_122 , 0xACA5L))), (g_404[5][2][3] ^ g_404[6][0][2]))) , l_988)));
                    l_990 = &l_988;
                    (*l_867) |= (g_991 != l_994);
                    if (g_160)
                        continue;
                }
                g_404[5][1][1] = (safe_mul_func_int16_t_s_s((((void*)0 == &g_521) | (safe_mul_func_int16_t_s_s(((void*)0 != l_1001), (safe_add_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u((((((void*)0 == l_1008) > ((safe_div_func_int8_t_s_s((*g_172), (*l_990))) | 0x54DC2A215727B6EDLL)) ^ (*l_990)) > (*l_990)), 1UL)), (*l_867))), (*l_990)))))), g_670));
                if ((((safe_mul_func_int16_t_s_s(l_1013, (((*g_172) == (-10L)) >= ((g_122 , ((g_727[0] >= (((g_609.f3 < (((*l_990) <= 0x11FFL) < (*l_990))) & (*p_26)) < g_106)) < (*l_990))) <= g_404[6][0][2])))) , (*l_990)) & 0x203342E6022D3032LL))
                { 
                    int32_t l_1020[7][6][4] = {{{0xA1C8148CL,0xBDAE0D75L,(-1L),0xEFC23995L},{0xA1C8148CL,0x9396DAD7L,0xABF156F4L,0x44B9B831L},{9L,0xEFC23995L,0x5DF8B912L,(-4L)},{0x9396DAD7L,0L,0x92A47CA5L,0L},{1L,9L,(-6L),1L},{(-1L),0L,0x44B9B831L,(-6L)}},{{(-2L),0xABF156F4L,0xABF156F4L,(-2L)},{0L,8L,0x6FF58331L,0xEFC23995L},{0xABF156F4L,0L,0xED204528L,0x5DF8B912L},{9L,1L,(-4L),0x5DF8B912L},{(-1L),0L,0L,0xEFC23995L},{0x044D75B0L,8L,(-6L),(-2L)}},{{(-8L),0xABF156F4L,0x5DF8B912L,(-6L)},{8L,0L,0xED204528L,1L},{0L,9L,0x9396DAD7L,0L},{0xA1C8148CL,0L,0xA1C8148CL,(-4L)},{(-2L),0xEFC23995L,(-4L),0x44B9B831L},{(-8L),0x9396DAD7L,0x92A47CA5L,0xEFC23995L}},{{0xEFC23995L,0xBDAE0D75L,0x92A47CA5L,1L},{(-8L),0L,(-4L),0x92A47CA5L},{(-2L),0L,0xA1C8148CL,8L},{0xA1C8148CL,8L,0x9396DAD7L,0x044D75B0L},{0L,0x9396DAD7L,0xED204528L,(-4L)},{8L,0L,0x5DF8B912L,0x5DF8B912L}},{{(-8L),(-8L),(-6L),0L},{0x044D75B0L,0xBDAE0D75L,0L,8L},{(-1L),0xABF156F4L,(-4L),0L},{9L,0xABF156F4L,0xED204528L,8L},{0xABF156F4L,0xBDAE0D75L,0x6FF58331L,0L},{0L,(-8L),0xABF156F4L,0x5DF8B912L}},{{(-2L),0L,0x44B9B831L,(-4L)},{0x9A24FD02L,0x14641AC1L,(-1L),0x5DF8B912L},{(-4L),0xA1C8148CL,0L,0xA1C8148CL},{0x14641AC1L,1L,1L,0L},{0xABF156F4L,0xEFC23995L,0x044D75B0L,0L},{0L,0L,0x9A24FD02L,0x44B9B831L}},{{0L,0x14641AC1L,0x044D75B0L,0x92A47CA5L},{0xABF156F4L,0x44B9B831L,1L,0L},{0x14641AC1L,0xF92E3F08L,0L,(-5L)},{(-4L),0xABF156F4L,(-1L),0L},{0x9A24FD02L,1L,0x92A47CA5L,(-1L)},{0xED204528L,0x044D75B0L,0x044D75B0L,0xED204528L}}};
                    int32_t l_1021 = 0xCFABE894L;
                    int32_t l_1022[3];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1022[i] = 0x70D54438L;
                    ++l_1023;
                }
                else
                { 
                    const int8_t *l_1026[7] = {&g_122.f0,&g_122.f0,&g_122.f0,&g_122.f0,&g_122.f0,&g_122.f0,&g_122.f0};
                    int i;
                    return l_1026[0];
                }
                l_1036 &= ((safe_rshift_func_int16_t_s_u((((((-5L) && 0UL) != (((*l_867) , (l_1029 != &l_1030[2])) < (l_1018[0][0] |= (safe_sub_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u(((*l_990) == g_1035), (*l_867))) == g_91[1]), 0x8F33L))))) >= (*l_867)) && 0xE31B1D8FC3EEF9B0LL), 3)) > g_1035);
            }
            for (g_459 = (-25); (g_459 != 24); g_459++)
            { 
                uint64_t l_1040 = 0x0838891239BDD09FLL;
                int32_t l_1045 = 0L;
                int32_t l_1046 = 0x6415CA01L;
                int32_t l_1048 = 0L;
                const int8_t *l_1052 = &l_1019[1][2][2];
                if (((*l_867) , 0xE40B6C3DL))
                { 
                    if (g_2[1])
                        break;
                }
                else
                { 
                    if ((*l_867))
                        break;
                    g_106 ^= (!0L);
                }
                if (l_1040)
                { 
                    int32_t l_1041 = 0xF9AE4562L;
                    int32_t l_1043[7][2][6] = {{{(-1L),0L,(-1L),0x7FEDBBC6L,0x7FEDBBC6L,(-1L)},{7L,7L,0x7FEDBBC6L,(-1L),0x7FEDBBC6L,7L}},{{0x7FEDBBC6L,0L,(-1L),(-1L),0L,0x7FEDBBC6L},{7L,0x7FEDBBC6L,(-1L),0x7FEDBBC6L,7L,7L}},{{(-1L),0x7FEDBBC6L,0x7FEDBBC6L,(-1L),0L,(-1L)},{(-1L),0L,(-1L),0x7FEDBBC6L,0x7FEDBBC6L,(-1L)}},{{7L,7L,0x7FEDBBC6L,(-1L),0x7FEDBBC6L,7L},{0x7FEDBBC6L,0L,(-1L),(-1L),0L,0x7FEDBBC6L}},{{7L,0x7FEDBBC6L,(-1L),0x7FEDBBC6L,7L,7L},{(-1L),0x7FEDBBC6L,0x7FEDBBC6L,(-1L),0L,(-1L)}},{{(-1L),0L,(-1L),0x7FEDBBC6L,0x7FEDBBC6L,(-1L)},{7L,7L,0x7FEDBBC6L,(-1L),0x7FEDBBC6L,7L}},{{0x7FEDBBC6L,0L,(-1L),(-1L),0L,0x7FEDBBC6L},{7L,0x7FEDBBC6L,(-1L),0x7FEDBBC6L,7L,7L}}};
                    uint16_t l_1049 = 0x696FL;
                    int i, j, k;
                    (*l_867) ^= (l_1041 & l_1042[0][2]);
                    --l_1049;
                    return p_26;
                }
                else
                { 
                    int32_t **l_1053 = &l_632[0];
                    int32_t l_1054 = 8L;
                    int32_t l_1055 = 1L;
                    uint32_t l_1077[3][1][1];
                    int32_t **l_1079 = (void*)0;
                    int32_t **l_1080 = (void*)0;
                    int32_t **l_1081 = (void*)0;
                    int32_t **l_1082 = (void*)0;
                    int32_t **l_1083 = &l_889[2];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_1077[i][j][k] = 0xE43C3CB5L;
                        }
                    }
                    (*l_1053) = (void*)0;
                    l_1056--;
                    l_1036 &= (l_1054 = ((((safe_div_func_uint32_t_u_u((((((safe_mod_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((((safe_sub_func_int16_t_s_s(l_1045, (*l_867))) ^ (((safe_mul_func_uint16_t_u_u(((*l_375) = l_1048), l_1045)) | (safe_sub_func_int16_t_s_s(((*l_867) ^ (g_727[0] != (((safe_sub_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u(((&g_976 == &g_976) & l_1077[0][0][0]), 6)), g_404[6][0][2])), 0UL)) , (*g_172)) && 0x52L))), 0xF743L))) > (*l_867))) >= 65535UL), 0xF0L)), (*g_172))) < 0L) | (*l_867)) & g_404[6][0][2]) , 0x48EF3A39L), 0x356757D4L)) , (void*)0) != (void*)0) == g_404[3][0][2]));
                    if ((*l_867))
                        continue;
                    (*l_1083) = l_1078;
                }
            }
        }
        return &g_30;
    }
    g_158 &= (0x99BDL || ((((safe_lshift_func_int16_t_s_s(l_1086[2][4][0], (safe_div_func_uint8_t_u_u(g_2[1], (safe_sub_func_uint8_t_u_u((safe_div_func_int64_t_s_s(0L, (l_1098 = ((**l_755)++)))), (safe_mod_func_uint64_t_u_u(((+(safe_add_func_int8_t_s_s((g_15.f2 == (g_521 = 4294967288UL)), ((safe_mul_func_int8_t_s_s((safe_unary_minus_func_int16_t_s(((*l_1110) = ((safe_mul_func_int8_t_s_s((safe_unary_minus_func_int64_t_s(g_579[2][0])), (*g_172))) | g_2[0])))), (*p_25))) && l_1111)))) , 0UL), l_1112)))))))) ^ 0x3373L) != l_1113) >= g_727[3]));
    l_1114 = (g_609.f3 = 0xF7FBFEFFL);
    return (*l_339);
}



static int8_t * func_27(int8_t * p_28)
{ 
    union U0 l_38[1] = {{1UL}};
    int32_t l_40 = 0L;
    int32_t *l_329 = &g_106;
    int8_t *l_333 = &g_120;
    int i;
    (*l_329) = ((func_31(g_2[1], g_6[0][0][2], func_35(l_38[0], (safe_unary_minus_func_int64_t_s(l_40)))) , (-1L)) && l_40);
    for (l_40 = 20; (l_40 <= (-30)); l_40--)
    { 
        int8_t *l_332 = (void*)0;
        for (g_106 = 2; (g_106 <= 6); g_106 += 1)
        { 
            return l_332;
        }
    }
    return l_333;
}



static uint8_t  func_31(int64_t  p_32, int32_t  p_33, int8_t * p_34)
{ 
    int32_t *l_286 = &g_106;
    int32_t *l_287[2];
    uint8_t l_288[4];
    union U0 l_299[6] = {{0x89197F5AL},{0x89197F5AL},{0x89197F5AL},{0x89197F5AL},{0x89197F5AL},{0x89197F5AL}};
    uint8_t l_307 = 0xE9L;
    uint8_t l_308[4] = {1UL,1UL,1UL,1UL};
    const union U2 *l_321[5][3] = {{(void*)0,&g_298[0][4][3],(void*)0},{(void*)0,&g_298[0][6][0],&g_298[0][4][3]},{&g_298[0][6][0],(void*)0,(void*)0},{&g_298[0][4][3],(void*)0,(void*)0},{&g_298[0][1][2],&g_298[0][6][0],(void*)0}};
    const union U2 **l_322[7][7] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_321[2][1],&l_321[2][1],&l_321[2][1],&l_321[2][1],&l_321[2][1],&l_321[2][1],&l_321[2][1]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_321[2][1],&l_321[2][1],&l_321[2][1],&l_321[2][1],&l_321[2][1],&l_321[2][1],&l_321[2][1]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_321[2][1],&l_321[2][1],&l_321[2][1],&l_321[2][1],&l_321[2][1],&l_321[2][1],&l_321[2][1]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    uint32_t l_325[6];
    int64_t l_328 = 3L;
    int i, j;
    for (i = 0; i < 2; i++)
        l_287[i] = &g_106;
    for (i = 0; i < 4; i++)
        l_288[i] = 0UL;
    for (i = 0; i < 6; i++)
        l_325[i] = 18446744073709551615UL;
    ++l_288[2];
lbl_311:
    l_308[3] |= ((safe_mul_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((((((((safe_rshift_func_int16_t_s_s((((void*)0 != g_297) ^ (l_299[4] , ((safe_mul_func_int8_t_s_s(((&g_81 != (void*)0) < (0xA33FL ^ (safe_mod_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((!(g_15 , (*p_34))), (*l_286))), 0x5B39L)))), 0x61L)) , 8UL))), (*l_286))) < p_32) | 0x202BL) >= (*g_116)) | g_2[1]) , l_307) ^ 1UL), g_52)), (*p_34))) , 7L);
    for (g_262 = (-15); (g_262 == (-2)); ++g_262)
    { 
        int8_t l_314 = (-7L);
        union U0 * const l_318 = &l_299[4];
        (*l_286) = (-8L);
        if (g_15.f3)
            goto lbl_311;
        for (g_122.f3 = 0; (g_122.f3 >= (-29)); g_122.f3--)
        { 
            uint64_t l_315[6][4][3] = {{{18446744073709551615UL,0x18B2DAAAC5D9CE62LL,8UL},{0x75F58CB5513274FALL,1UL,0xB6DD6E431DA364DELL},{18446744073709551615UL,0UL,18446744073709551615UL},{0x75F58CB5513274FALL,0x959303987118907BLL,18446744073709551614UL}},{{18446744073709551615UL,6UL,0x741E03DBD97F58E8LL},{0x75F58CB5513274FALL,0xDD988B33238AD5E7LL,0x75F58CB5513274FALL},{18446744073709551615UL,0x18B2DAAAC5D9CE62LL,8UL},{0x75F58CB5513274FALL,1UL,0xB6DD6E431DA364DELL}},{{18446744073709551615UL,0UL,18446744073709551615UL},{0x75F58CB5513274FALL,0x959303987118907BLL,18446744073709551614UL},{18446744073709551615UL,6UL,0x741E03DBD97F58E8LL},{0x75F58CB5513274FALL,0xDD988B33238AD5E7LL,0x75F58CB5513274FALL}},{{18446744073709551615UL,0x18B2DAAAC5D9CE62LL,8UL},{0x75F58CB5513274FALL,1UL,0xB6DD6E431DA364DELL},{18446744073709551615UL,0UL,18446744073709551615UL},{0x75F58CB5513274FALL,0x959303987118907BLL,18446744073709551614UL}},{{18446744073709551615UL,6UL,0x741E03DBD97F58E8LL},{0x75F58CB5513274FALL,0xDD988B33238AD5E7LL,0x75F58CB5513274FALL},{18446744073709551615UL,0x18B2DAAAC5D9CE62LL,8UL},{0x75F58CB5513274FALL,1UL,0xB6DD6E431DA364DELL}},{{18446744073709551615UL,0UL,18446744073709551615UL},{0x75F58CB5513274FALL,0x959303987118907BLL,18446744073709551614UL},{18446744073709551615UL,6UL,0x741E03DBD97F58E8LL},{0x75F58CB5513274FALL,0xDD988B33238AD5E7LL,0x75F58CB5513274FALL}}};
            union U0 *l_320 = (void*)0;
            union U0 **l_319 = &l_320;
            int i, j, k;
            l_315[1][2][0]++;
            (*l_286) &= p_32;
            (*l_319) = l_318;
        }
    }
    g_323 = l_321[2][1];
    ++l_325[2];
    return l_328;
}



static int8_t * func_35(union U0  p_36, int16_t  p_37)
{ 
    uint32_t l_41[6][2] = {{2UL,2UL},{2UL,7UL},{8UL,0UL},{7UL,0UL},{8UL,7UL},{2UL,2UL}};
    int32_t l_53 = 0xFB95C1F4L;
    int32_t *l_99 = &g_72;
    int32_t l_107 = (-1L);
    int32_t l_159[4];
    const uint32_t l_216 = 2UL;
    uint64_t * const l_221 = &g_160;
    uint64_t * const *l_220 = &l_221;
    uint32_t l_240[2][6] = {{0x86180D30L,2UL,4294967292UL,2UL,0x86180D30L,0x86180D30L},{0xE326DC8CL,2UL,2UL,0xE326DC8CL,4294967290UL,0xE326DC8CL}};
    uint8_t l_259 = 3UL;
    union U2 l_277 = {0};
    uint64_t l_280 = 0UL;
    int8_t *l_285 = &g_120;
    int i, j;
    for (i = 0; i < 4; i++)
        l_159[i] = (-3L);
    for (g_30 = 1; (g_30 >= 0); g_30 -= 1)
    { 
        int8_t *l_50[5][7] = {{&g_30,&g_30,&g_30,&g_30,&g_30,&g_30,&g_30},{&g_30,&g_30,&g_30,&g_30,&g_30,(void*)0,&g_30},{&g_30,&g_30,&g_30,&g_30,&g_30,&g_30,&g_30},{&g_30,&g_30,&g_30,&g_30,&g_30,(void*)0,&g_30},{&g_30,&g_30,&g_30,&g_30,&g_30,&g_30,&g_30}};
        int16_t *l_51 = &g_52;
        int32_t l_71 = 0xD709C591L;
        uint32_t l_111[1];
        const int32_t l_215[7] = {1L,1L,1L,1L,1L,1L,1L};
        uint32_t l_226 = 4294967295UL;
        int32_t *l_228[6][4] = {{(void*)0,(void*)0,&g_2[1],&g_2[1]},{&g_15.f3,&g_15.f3,(void*)0,&g_2[1]},{&g_158,(void*)0,&g_158,(void*)0},{&g_158,(void*)0,(void*)0,&g_158},{&g_15.f3,(void*)0,&g_2[1],(void*)0},{(void*)0,(void*)0,&g_2[1],&g_2[1]}};
        union U2 l_229 = {0};
        int i, j;
        for (i = 0; i < 1; i++)
            l_111[i] = 0UL;
        g_54 = (+(p_36.f1 ^ (safe_div_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(g_6[0][1][0], (l_53 ^= (((safe_unary_minus_func_int16_t_s(((*l_51) ^= (safe_sub_func_uint32_t_u_u(7UL, ((l_50[3][4] != (void*)0) & p_36.f1)))))) , p_36.f3) > l_41[2][1])))), 0xA6L))));
        for (p_37 = 1; (p_37 >= 0); p_37 -= 1)
        { 
            uint16_t *l_130 = &g_81;
            int32_t l_157 = 0xF7FA0514L;
            int32_t l_166 = (-1L);
            int i, j;
            if ((safe_rshift_func_uint16_t_u_s(l_41[g_30][p_37], 13)))
            { 
                int32_t *l_70 = &l_53;
                uint8_t *l_77 = &g_54;
                uint16_t *l_80 = &g_81;
                uint8_t *l_90 = &g_91[2];
                int32_t *l_92 = &l_71;
                int i, j;
                g_72 = ((safe_div_func_int8_t_s_s((safe_add_func_int64_t_s_s(((((!((safe_lshift_func_uint16_t_u_u(l_41[p_37][p_37], (l_41[(g_30 + 1)][g_30] && (safe_lshift_func_uint8_t_u_s((p_36.f1 > l_41[g_30][p_37]), 6))))) & (safe_rshift_func_int8_t_s_s(((safe_mul_func_int8_t_s_s(l_41[4][1], ((((*l_70) = g_2[2]) && ((*l_70) = (-1L))) > g_15.f2))) && g_15.f2), l_41[1][0])))) , l_41[g_30][p_37]) && 255UL) < l_41[g_30][p_37]), g_30)), g_15.f3)) >= l_71);
                (*l_92) ^= (safe_mul_func_int8_t_s_s(((g_30 > ((*l_77) = (safe_rshift_func_uint8_t_u_u(p_36.f2, 7)))) <= g_72), (l_53 = ((safe_sub_func_int16_t_s_s(g_6[0][2][2], ((*l_80)--))) , (((safe_mul_func_uint8_t_u_u(((*l_90) = ((safe_sub_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(7UL, 2)), g_2[1])) <= 0x75314680L)), l_41[g_30][p_37])) , g_91[3]) == p_36.f3)))));
            }
            else
            { 
                uint16_t l_108 = 0x1B5CL;
                int8_t *l_114 = &g_30;
                if ((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(p_36.f2, 6)), p_36.f0)))
                { 
                    int32_t *l_97 = &g_6[0][0][2];
                    int32_t **l_98[3][6][5] = {{{&l_97,&l_97,&l_97,&l_97,&l_97},{&l_97,&l_97,&l_97,&l_97,&l_97},{&l_97,&l_97,&l_97,(void*)0,&l_97},{&l_97,&l_97,&l_97,&l_97,&l_97},{&l_97,&l_97,&l_97,(void*)0,&l_97},{&l_97,&l_97,&l_97,(void*)0,&l_97}},{{&l_97,&l_97,&l_97,&l_97,&l_97},{&l_97,&l_97,&l_97,(void*)0,&l_97},{&l_97,&l_97,&l_97,(void*)0,&l_97},{&l_97,&l_97,&l_97,&l_97,&l_97},{&l_97,&l_97,&l_97,(void*)0,&l_97},{&l_97,&l_97,&l_97,(void*)0,&l_97}},{{&l_97,&l_97,&l_97,&l_97,&l_97},{&l_97,&l_97,&l_97,(void*)0,&l_97},{&l_97,&l_97,&l_97,(void*)0,&l_97},{&l_97,&l_97,&l_97,&l_97,&l_97},{&l_97,&l_97,&l_97,(void*)0,&l_97},{&l_97,&l_97,&l_97,(void*)0,&l_97}}};
                    int i, j, k;
                    l_99 = l_97;
                    return &g_30;
                }
                else
                { 
                    int32_t *l_100 = &g_72;
                    int32_t *l_101 = &g_72;
                    int32_t *l_102 = &g_72;
                    int32_t *l_103 = &l_53;
                    int32_t *l_104 = &l_53;
                    int32_t *l_105[1][2][2] = {{{&g_72,&g_72},{&g_72,&g_72}}};
                    int i, j, k;
                    l_108++;
                    --l_111[0];
                    return l_114;
                }
            }
            for (l_71 = 1; (l_71 >= 0); l_71 -= 1)
            { 
                int8_t *l_119[2][3] = {{&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120}};
                int i, j;
                for (l_107 = 1; (l_107 >= 0); l_107 -= 1)
                { 
                    int32_t **l_115[7] = {&l_99,&l_99,&l_99,&l_99,&l_99,&l_99,&l_99};
                    union U1 *l_121 = &g_122;
                    union U1 **l_123 = &l_121;
                    int i;
                    g_116 = &g_2[2];
                    g_72 = (safe_sub_func_int64_t_s_s(0x1F957098D2902D4ELL, (&g_30 != (l_119[1][1] = &g_30))));
                    (*l_123) = l_121;
                    if ((*g_116))
                        break;
                }
            }
            if (((-1L) | (0xFFL && (safe_mul_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((l_71 = (((*l_130)--) & (-1L))), g_15.f0)), (safe_lshift_func_uint8_t_u_s(g_15.f1, 0)))), p_37)))))
            { 
                int16_t l_137 = 0x7690L;
                int32_t *l_148 = &l_53;
                int32_t *l_153 = &l_71;
                int32_t *l_154 = &l_107;
                int32_t *l_155 = &l_107;
                int32_t *l_156[2][6][1] = {{{&g_72},{&g_6[0][1][2]},{&g_72},{&l_53},{&g_2[1]},{&l_53}},{{&g_72},{&g_6[0][1][2]},{&g_72},{&l_53},{&g_2[1]},{&l_53}}};
                int i, j, k;
                (*l_148) |= ((safe_rshift_func_uint8_t_u_u(l_137, ((((safe_rshift_func_int8_t_s_u((*l_99), 7)) , (safe_lshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_s((-1L), 9)), 0))) == (l_41[g_30][p_37] , (((*g_116) < (safe_sub_func_int32_t_s_s(l_111[0], (safe_div_func_uint16_t_u_u((((p_36.f0 <= 1UL) ^ g_15.f3) , g_122.f0), 0x6D16L))))) != 0xB9B8L))) < 0x5AL))) > l_137);
                for (g_122.f3 = 0; (g_122.f3 <= 1); g_122.f3 += 1)
                { 
                    (*l_148) ^= (((((p_36.f0 < l_111[0]) , (((0xA77D7D739AC8F413LL > p_36.f3) <= ((0x5D26L != (safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s(l_41[g_30][p_37], ((*l_99) , g_15.f3))), 0L))) , g_15.f0)) != 0x1CCEB6193D3ABD02LL)) > g_72) >= 0L) == l_111[0]);
                }
                ++g_160;
            }
            else
            { 
                uint64_t *l_165 = &g_160;
                int32_t *l_167 = &l_107;
                (*l_99) = p_36.f0;
                (*l_167) ^= (safe_add_func_uint64_t_u_u(((*l_165) = g_72), (l_166 = g_158)));
                for (l_107 = 0; (l_107 <= 1); l_107 += 1)
                { 
                    int32_t *l_168[7] = {&g_158,&l_159[2],&l_159[2],&g_158,&l_159[2],&l_159[2],&g_158};
                    int8_t **l_171[5][1] = {{&l_50[4][6]},{&l_50[3][4]},{&l_50[4][6]},{&l_50[3][4]},{&l_50[4][6]}};
                    int64_t *l_187 = &g_188;
                    uint8_t *l_217 = &g_54;
                    int i, j;
                    g_158 &= ((*l_99) |= (*g_116));
                    if (p_36.f1)
                        continue;
                    (*l_99) = (safe_lshift_func_uint8_t_u_s(((g_172 = (l_50[0][4] = &g_30)) == (void*)0), (safe_add_func_uint8_t_u_u((g_15.f3 || ((~(g_122 , (safe_mul_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(((l_157 <= (((~((*l_51) = (safe_div_func_int64_t_s_s(0L, ((*l_187) = (safe_mod_func_uint32_t_u_u((((p_36.f2 ^ 1UL) <= 1L) < 0xA051L), (*g_116)))))))) | p_36.f3) , g_15.f3)) != g_91[2]), 0x61D6L)), g_6[0][2][1])))) < 7UL)), 0x00L))));
                    (*l_99) = ((safe_add_func_uint32_t_u_u(p_36.f3, (safe_rshift_func_uint8_t_u_u(p_37, 6)))) || ((-10L) > ((*l_217) = (safe_div_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(((p_36.f1 ^ 0xF7L) || ((safe_div_func_int64_t_s_s((safe_add_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((safe_div_func_int16_t_s_s((l_166 & g_106), 1L)), (*g_172))), l_215[1])), 5)), (*g_172))), l_216)) || 0xC2L)), 14)), 0x43F0L)), p_36.f0)), 3)), g_91[2])))));
                }
            }
        }
        (*l_99) = (safe_rshift_func_int8_t_s_u(0x45L, 3));
        for (g_120 = 0; (g_120 <= 1); g_120 += 1)
        { 
            uint64_t * const **l_222 = &l_220;
            int32_t l_223 = (-4L);
            int16_t *l_238 = &g_52;
            uint16_t l_274 = 1UL;
            int i, j;
            (*l_222) = l_220;
        }
    }
    return l_285;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_6[i][j][k], "g_6[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_15.f0, "g_15.f0", print_hash_value);
    transparent_crc(g_15.f1, "g_15.f1", print_hash_value);
    transparent_crc(g_15.f2, "g_15.f2", print_hash_value);
    transparent_crc(g_15.f3, "g_15.f3", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_91[i], "g_91[i]", print_hash_value);

    }
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_335, "g_335", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_404[i][j][k], "g_404[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_459, "g_459", print_hash_value);
    transparent_crc(g_521, "g_521", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_579[i][j], "g_579[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_603, "g_603", print_hash_value);
    transparent_crc(g_609.f2, "g_609.f2", print_hash_value);
    transparent_crc(g_670, "g_670", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_710[i], "g_710[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_727[i], "g_727[i]", print_hash_value);

    }
    transparent_crc(g_806, "g_806", print_hash_value);
    transparent_crc(g_977, "g_977", print_hash_value);
    transparent_crc(g_1035, "g_1035", print_hash_value);
    transparent_crc(g_1097, "g_1097", print_hash_value);
    transparent_crc(g_1293, "g_1293", print_hash_value);
    transparent_crc(g_1395, "g_1395", print_hash_value);
    transparent_crc(g_1525, "g_1525", print_hash_value);
    transparent_crc(g_1805, "g_1805", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2065[i].f0, "g_2065[i].f0", print_hash_value);

    }
    transparent_crc(g_2118.f0, "g_2118.f0", print_hash_value);
    transparent_crc(g_2318, "g_2318", print_hash_value);
    transparent_crc(g_2395, "g_2395", print_hash_value);
    transparent_crc(g_2540, "g_2540", print_hash_value);
    transparent_crc(g_2542, "g_2542", print_hash_value);
    transparent_crc(g_2736, "g_2736", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2885[i], "g_2885[i]", print_hash_value);

    }
    transparent_crc(g_2918, "g_2918", print_hash_value);
    transparent_crc(g_2937, "g_2937", print_hash_value);
    transparent_crc(g_2977, "g_2977", print_hash_value);
    transparent_crc(g_3070, "g_3070", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
