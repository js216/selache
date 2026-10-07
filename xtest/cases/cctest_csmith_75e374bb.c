// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_75e374bb.c --- cctest case csmith_75e374bb (csmith seed 1977840827)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1482567b */
/* @exp_ticks 0x1725 */
/* @sim_err 3564 */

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

// Options:   -s 1977840827 -o /tmp/csmith_gen_wdyfivyr/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   int8_t  f1;
   const uint8_t  f2;
   int16_t  f3;
   volatile int16_t  f4;
};

union U1 {
   int16_t  f0;
   const volatile uint32_t  f1;
   volatile uint32_t  f2;
   volatile int16_t  f3;
};

union U2 {
   int32_t  f0;
   const volatile uint8_t  f1;
};

union U3 {
   volatile int32_t  f0;
};


static uint64_t g_8 = 0x6092F644ACCB24CELL;
static struct S0 g_26 = {0xB8C105A83D87E3BCLL,0xAEL,255UL,-1L,0x5B36L};
static uint8_t g_37 = 0x75L;
static volatile int16_t g_38 = 0L;
static uint64_t g_43 = 0xCE88636EEBCB1743LL;
static volatile int32_t g_89 = (-8L);
static volatile uint8_t g_90 = 0UL;
static int8_t g_95 = (-1L);
static volatile uint16_t g_98 = 0xCEC1L;
static int32_t g_107 = 0x200C290CL;
static struct S0 g_116 = {0xC9450E8DB49C3B7DLL,0xC5L,0xB6L,0xD563L,8L};
static volatile union U1 g_124 = {0L};
static union U3 g_125 = {0xCA49BD5BL};
static uint16_t g_127 = 0UL;
static volatile union U2 g_144 = {0xBF40340AL};
static volatile union U1 g_161 = {0x376EL};
static uint32_t g_165 = 0x85D56416L;
static volatile int32_t g_171 = 0x61D2AD6AL;
static int32_t g_176 = 0xB4ECF4ECL;
static volatile int32_t g_177 = 0xEB4E8513L;
static volatile int32_t g_179 = 0x413133DCL;
static volatile uint64_t g_180[5][4][5] = {{{18446744073709551610UL,18446744073709551615UL,0xAFD7A66F30B27692LL,5UL,1UL},{0x11D3E0DDAC5461FDLL,0UL,0xA6136E16DA6D5B5ELL,18446744073709551615UL,0x15D1E382ABCCD47DLL},{0UL,5UL,0x1C9105A86EBCD7E4LL,1UL,0xAE132C18EFF228A1LL},{0x15D1E382ABCCD47DLL,0x11D3E0DDAC5461FDLL,0x777C127BBD1554CCLL,0x5D7F04335EDE0B67LL,0xB5EBE330629C93A3LL}},{{0x8890B9DDE583CD54LL,18446744073709551615UL,0x593A31CAC5C3DF7CLL,1UL,0x249A0EE20FB557DDLL},{0xF1AC0AFFF8CD5190LL,0x2DDA2504B5D7992CLL,0x593A31CAC5C3DF7CLL,18446744073709551615UL,18446744073709551608UL},{1UL,0xA6136E16DA6D5B5ELL,0x777C127BBD1554CCLL,0x777C127BBD1554CCLL,0xA6136E16DA6D5B5ELL},{0x7168C3A653075502LL,1UL,0x1C9105A86EBCD7E4LL,0UL,18446744073709551615UL}},{{0UL,0UL,0xA6136E16DA6D5B5ELL,0xAE132C18EFF228A1LL,0UL},{1UL,0x1C9105A86EBCD7E4LL,0x1F86F2637441625CLL,1UL,0xB5EBE330629C93A3LL},{5UL,1UL,0UL,1UL,0UL},{0UL,18446744073709551615UL,0UL,0UL,18446744073709551615UL}},{{18446744073709551608UL,0x3C1BAF1AC7F9B73ELL,18446744073709551615UL,0UL,0x8890B9DDE583CD54LL},{0x3C1BAF1AC7F9B73ELL,0UL,0x593A31CAC5C3DF7CLL,0UL,1UL},{1UL,0x249A0EE20FB557DDLL,0x15D1E382ABCCD47DLL,0UL,0x15D1E382ABCCD47DLL},{1UL,1UL,0x8638DCB38BF02DCELL,1UL,0x1C9105A86EBCD7E4LL}},{{0x593A31CAC5C3DF7CLL,18446744073709551615UL,18446744073709551615UL,1UL,0UL},{7UL,0UL,0x777C127BBD1554CCLL,0UL,1UL},{1UL,18446744073709551615UL,1UL,0x593A31CAC5C3DF7CLL,1UL},{18446744073709551615UL,1UL,7UL,0xA6136E16DA6D5B5ELL,18446744073709551615UL}}};
static volatile union U2 g_193[4] = {{0xD9AABCC5L},{0xD9AABCC5L},{0xD9AABCC5L},{0xD9AABCC5L}};
static union U1 g_201[3] = {{3L},{3L},{3L}};



static union U1  func_1(void);
static int32_t  func_2(int16_t  p_3, int32_t  p_4);
static int64_t  func_13(uint16_t  p_14, int32_t  p_15, uint32_t  p_16, int64_t  p_17, uint8_t  p_18);
static int8_t  func_22(uint32_t  p_23, const int16_t  p_24, uint16_t  p_25);




static union U1  func_1(void)
{ 
    uint32_t l_5 = 5UL;
    int32_t l_173 = 0xEDB4BB63L;
    int32_t l_175 = (-4L);
    int32_t l_178 = 0xE5DD0038L;
    int64_t l_196 = 0L;
    int32_t l_197 = 0xDB96263DL;
    uint32_t l_198 = 0xEBFBDCEBL;
    if (func_2(l_5, (g_8 &= (safe_lshift_func_int8_t_s_s(l_5, 2)))))
    { 
        g_144.f0 &= l_5;
    }
    else
    { 
        int64_t l_169 = 0x83CBDCB88E399912LL;
        int32_t l_170 = 1L;
        int32_t l_172 = 2L;
        int32_t l_174 = 5L;
        int32_t l_194 = 1L;
        const uint64_t l_195 = 0x607B9B31375F163BLL;
        l_169 = g_26.f3;
        g_180[4][0][0]--;
        l_194 = (g_43 == ((((0L >= (((safe_rshift_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((g_26.f1 &= ((safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s(7UL, (g_193[1] , (-10L)))) , 0x1DL), l_194)) | l_194)), 3)), 0x6328L)) == g_176), l_195)) | 0UL) != 0L)) < l_174) , l_170) && 0xEE00L));
    }
    g_125.f0 = (g_116 , 8L);
    --l_198;
    return g_201[2];
}



static int32_t  func_2(int16_t  p_3, int32_t  p_4)
{ 
    uint8_t l_19 = 247UL;
    int32_t l_168 = 1L;
    g_165 &= (safe_lshift_func_uint8_t_u_s((safe_div_func_int64_t_s_s(func_13((g_8 , l_19), (safe_sub_func_int16_t_s_s((func_22((((g_37 ^= (g_26 , (safe_div_func_uint64_t_u_u(((safe_sub_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_s((safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((((18446744073709551606UL && g_26.f3) == l_19) == l_19), 0xE7L)), l_19)), l_19)) < l_19), (-1L))) , g_26.f0), g_26.f4)))) == p_3) == g_26.f2), p_3, g_26.f1) || 1UL), 1UL)), g_26.f2, l_19, g_26.f2), l_19)), 3));
    l_168 ^= (safe_mod_func_int32_t_s_s((p_3 >= g_116.f0), g_165));
    g_107 = 0L;
    return l_168;
}



static int64_t  func_13(uint16_t  p_14, int32_t  p_15, uint32_t  p_16, int64_t  p_17, uint8_t  p_18)
{ 
    int64_t l_56[1][3];
    int64_t l_66 = 0x77628D16E9DE470DLL;
    int32_t l_76 = 0x75048CB0L;
    int64_t l_145 = (-1L);
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_56[i][j] = 7L;
    }
    if ((safe_sub_func_uint16_t_u_u(((((((safe_mul_func_int16_t_s_s(g_43, (((safe_mul_func_int16_t_s_s(((p_14 || ((p_16 = (safe_mul_func_int16_t_s_s(((safe_mod_func_int8_t_s_s(l_56[0][1], ((p_18 > g_43) || p_15))) < p_15), 0x1E97L))) || g_26.f1)) != l_56[0][1]), g_37)) , (-1L)) < 4294967295UL))) , p_14) >= p_17) , l_56[0][1]) | 0xABA1L) >= 0x97L), 0L)))
    { 
        uint8_t l_65 = 0x35L;
        int32_t l_68 = 0L;
        int32_t l_129[3];
        const int32_t l_148 = 0x619F20ACL;
        int16_t l_151 = 0x63A2L;
        int i;
        for (i = 0; i < 3; i++)
            l_129[i] = 3L;
        if (l_56[0][0])
        { 
            uint8_t l_67 = 0x04L;
            int32_t l_69[5];
            uint32_t l_81 = 4294967287UL;
            int i;
            for (i = 0; i < 5; i++)
                l_69[i] = 0x156AC6DEL;
            l_69[4] = (~(safe_mul_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s(((!(safe_mul_func_int8_t_s_s((((l_68 |= ((g_8 <= l_65) && (l_67 = (l_66 = p_15)))) > 1L) ^ l_69[0]), l_56[0][1]))) <= 0x22E7E12F4000348ELL), 6)) , 0x0466L), l_69[0])));
            l_76 = (((safe_mod_func_int64_t_s_s(p_15, (safe_div_func_uint64_t_u_u(1UL, 0xF2E4E98E2CF014A1LL)))) ^ (safe_div_func_int64_t_s_s(((0x9DF3C4FBL || p_14) <= g_37), 1L))) ^ g_38);
            if (l_65)
            { 
                uint32_t l_86 = 0UL;
                int32_t l_87 = (-1L);
                l_87 = (safe_div_func_int64_t_s_s((l_56[0][0] > (safe_mul_func_int8_t_s_s((((l_68 ^= (p_18 = (l_81--))) > (safe_lshift_func_uint16_t_u_u((p_14 = 0xA398L), 11))) , g_26.f3), (l_86 = (g_26.f1 |= ((((0xF964L != (-5L)) & l_65) >= 0x18FAL) && (-1L))))))), l_87));
            }
            else
            { 
                int16_t l_88 = (-1L);
                --g_90;
                g_95 ^= (safe_div_func_int8_t_s_s(p_14, 247UL));
            }
        }
        else
        { 
            int32_t l_126 = 0xA86ABA2FL;
            for (g_26.f0 = 0; (g_26.f0 != 30); g_26.f0 = safe_add_func_int8_t_s_s(g_26.f0, 1))
            { 
                --g_98;
                return l_56[0][1];
            }
lbl_128:
            l_76 = (safe_lshift_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((g_107 ^= g_26.f1), (p_16 = (safe_div_func_int64_t_s_s((g_127 |= (((safe_sub_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((g_116 , ((g_116.f4 , (((((l_68 |= (safe_div_func_int64_t_s_s((((!((safe_rshift_func_uint8_t_u_s((g_37--), 1)) | (g_124 , l_76))) != g_116.f3) >= g_26.f3), g_116.f2))) , g_125) , (-3L)) <= l_56[0][1]) || p_18)) == g_26.f0)), l_126)), (-1L))), p_17)) != g_95) | 4294967294UL)), g_26.f2))))), g_116.f2)), 2));
            for (p_16 = 0; (p_16 <= 0); p_16 += 1)
            { 
                uint64_t l_130 = 1UL;
                int32_t l_146 = (-10L);
                int32_t l_147 = 0L;
                if (g_26.f0)
                    goto lbl_128;
                ++l_130;
                g_107 ^= (p_17 | ((((((safe_div_func_uint64_t_u_u((safe_unary_minus_func_int64_t_s((((l_147 = (l_146 = (0x69B921A3L ^ (((safe_mul_func_int8_t_s_s(((safe_mod_func_int8_t_s_s((p_14 , (((p_14 = (safe_lshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_s((g_144 , l_145), l_130)), 4))) || l_130) == l_130)), 1UL)) < l_65), l_56[0][2])) >= g_116.f1) == 0x3D53BA19L)))) != l_65) || l_126))), p_16)) || l_126) | 0x73949AADL) || g_127) && g_124.f3) , l_148));
            }
        }
        for (g_127 = 0; (g_127 <= 2); g_127 += 1)
        { 
            int i;
            g_144.f0 = ((safe_div_func_int64_t_s_s((l_129[g_127] == (l_129[g_127] <= 18446744073709551615UL)), (g_144 , l_129[g_127]))) < l_151);
            if (g_37)
                break;
            if (p_18)
            { 
                uint32_t l_158 = 0x915B70EDL;
                l_68 = (safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(1L, 5)), (((g_116.f1 = p_16) < 0xA8L) || (safe_div_func_uint32_t_u_u(p_15, l_158)))));
                l_76 = (g_107 = ((safe_rshift_func_int8_t_s_s((-9L), 5)) | g_37));
                return g_107;
            }
            else
            { 
                uint64_t l_164 = 0xBD5E56AD494AE63FLL;
                l_129[g_127] = g_37;
                l_129[1] = (p_16 | l_145);
                g_125.f0 = ((((g_161 , ((safe_add_func_int8_t_s_s(0x34L, p_14)) < (l_76 , g_144.f1))) == l_164) == p_16) < g_95);
            }
        }
    }
    else
    { 
        return g_26.f3;
    }
    return p_15;
}



static int8_t  func_22(uint32_t  p_23, const int16_t  p_24, uint16_t  p_25)
{ 
    int64_t l_39[4];
    int32_t l_40[2][2];
    int64_t l_41 = 0x9DBE4FCD58F28D92LL;
    int8_t l_42 = 0xD0L;
    int i, j;
    for (i = 0; i < 4; i++)
        l_39[i] = (-1L);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_40[i][j] = 0x8B721290L;
    }
    g_43++;
    return p_24;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_26.f0, "g_26.f0", print_hash_value);
    transparent_crc(g_26.f1, "g_26.f1", print_hash_value);
    transparent_crc(g_26.f2, "g_26.f2", print_hash_value);
    transparent_crc(g_26.f3, "g_26.f3", print_hash_value);
    transparent_crc(g_26.f4, "g_26.f4", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_116.f0, "g_116.f0", print_hash_value);
    transparent_crc(g_116.f1, "g_116.f1", print_hash_value);
    transparent_crc(g_116.f2, "g_116.f2", print_hash_value);
    transparent_crc(g_116.f3, "g_116.f3", print_hash_value);
    transparent_crc(g_116.f4, "g_116.f4", print_hash_value);
    transparent_crc(g_124.f0, "g_124.f0", print_hash_value);
    transparent_crc(g_124.f3, "g_124.f3", print_hash_value);
    transparent_crc(g_125.f0, "g_125.f0", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_144.f0, "g_144.f0", print_hash_value);
    transparent_crc(g_144.f1, "g_144.f1", print_hash_value);
    transparent_crc(g_161.f0, "g_161.f0", print_hash_value);
    transparent_crc(g_161.f3, "g_161.f3", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_180[i][j][k], "g_180[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_193[i].f0, "g_193[i].f0", print_hash_value);
        transparent_crc(g_193[i].f1, "g_193[i].f1", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_201[i].f0, "g_201[i].f0", print_hash_value);
        transparent_crc(g_201[i].f3, "g_201[i].f3", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
