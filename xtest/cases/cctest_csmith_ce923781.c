// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ce923781.c --- cctest case csmith_ce923781 (csmith seed 3465688961)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf36427e4 */
/* @exp_ticks 0x34a6 */
/* @sim_err 1.17 */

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

// Options:   -s 3465688961 -o /tmp/csmith_gen_uhfkvp8x/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   const uint32_t  f0;
   int16_t  f1;
   int8_t  f2;
   volatile int64_t  f3;
};

union U1 {
   volatile int8_t * f0;
   const uint32_t  f1;
   volatile uint32_t  f2;
   volatile uint32_t  f3;
};

union U2 {
   uint64_t  f0;
   uint16_t  f1;
   const int8_t  f2;
   int16_t  f3;
   uint16_t  f4;
};

union U3 {
   int32_t  f0;
};

union U4 {
   volatile uint64_t  f0;
   int64_t  f1;
};


static int32_t g_2 = 0x6C93EE32L;
static int32_t g_11 = 0xAFC1DA7BL;
static const volatile union U3 g_27[1] = {{-1L}};
static int8_t g_53[4] = {0xEEL,0xEEL,0xEEL,0xEEL};
static union U2 g_60 = {0x8236511F0B9F5AB1LL};
static int32_t g_85[3][5] = {{7L,5L,7L,5L,7L},{6L,6L,6L,6L,6L},{7L,5L,7L,5L,7L}};
static int32_t g_87 = 0xA6552259L;
static uint32_t g_88 = 0xB27F9695L;
static const volatile union U4 g_97 = {18446744073709551612UL};
static int16_t g_98 = 0L;
static uint8_t g_106[6][5][6] = {{{0x2DL,0x5CL,9UL,0xC7L,0x7FL,255UL},{0UL,0x01L,0x49L,0x8FL,0x74L,0x53L},{250UL,0x7EL,0x2DL,255UL,0x6AL,250UL},{1UL,0x9FL,1UL,255UL,0x7EL,0UL},{0x93L,1UL,250UL,0xAEL,250UL,0x63L}},{{1UL,0x70L,0xF3L,0xF7L,0x1EL,250UL},{255UL,1UL,0x9FL,1UL,0xF6L,255UL},{0x7AL,1UL,255UL,8UL,0x1EL,0x01L},{0x01L,0x70L,0xC7L,0x3EL,250UL,3UL},{0x2DL,0x63L,0x3EL,0x5CL,1UL,0x75L}},{{1UL,0x1EL,0UL,0x9FL,1UL,1UL},{255UL,1UL,253UL,1UL,0x7EL,0xF6L},{0xC7L,0xDEL,1UL,9UL,0UL,0x01L},{0x7BL,0x53L,0x49L,1UL,1UL,0x49L},{0x8FL,0x8FL,1UL,1UL,1UL,2UL}},{{0x3EL,0xA6L,0xF3L,0xAEL,0x97L,1UL},{255UL,0x3EL,0xF3L,1UL,0x8FL,2UL},{0x49L,1UL,1UL,0x7AL,1UL,0x49L},{0x7AL,1UL,0x49L,0x54L,0UL,0x01L},{0x2DL,0x01L,1UL,253UL,250UL,0xF6L}},{{250UL,0xA6L,253UL,0x5CL,0x53L,1UL},{0x63L,0UL,0UL,1UL,255UL,0x75L},{0x49L,1UL,0x3EL,3UL,0UL,3UL},{0xC7L,0x74L,0xC7L,250UL,0x54L,0x01L},{0x01L,0x75L,255UL,1UL,1UL,255UL}},{{0UL,0x1EL,0x9FL,1UL,0x53L,250UL},{0x01L,1UL,0xF3L,250UL,0x2DL,0x63L},{0xC7L,0x3EL,250UL,3UL,0x1EL,9UL},{0x49L,1UL,0x7AL,1UL,1UL,0x49L},{0x63L,0xF6L,255UL,0x5CL,0UL,0x2DL}}};
static int32_t g_107 = (-4L);
static volatile union U0 g_112[2][2][7] = {{{{0xB978F22BL},{0UL},{0UL},{0UL},{0UL},{0xB978F22BL},{0UL}},{{9UL},{0xB978F22BL},{0xB978F22BL},{9UL},{0UL},{9UL},{0xB978F22BL}}},{{{0x04EDDC8DL},{0x04EDDC8DL},{0xB978F22BL},{0UL},{0xB978F22BL},{0x04EDDC8DL},{0x04EDDC8DL}},{{0x04EDDC8DL},{0xB978F22BL},{0UL},{0xB978F22BL},{0x04EDDC8DL},{0x04EDDC8DL},{0xB978F22BL}}}};
static volatile union U0 g_117 = {0xF0300625L};
static uint8_t g_122 = 5UL;
static union U4 g_136 = {18446744073709551613UL};
static union U4 g_137 = {0x8C42DAAAAF263C58LL};
static volatile union U1 g_140 = {0};
static int8_t * const g_142 = &g_53[2];
static int8_t * const * const g_141 = &g_142;
static union U4 g_173 = {2UL};
static const volatile union U0 g_174 = {0x106D9094L};
static int32_t *g_195[2][7][4] = {{{&g_2,&g_11,&g_11,&g_2},{&g_2,&g_11,&g_11,&g_2},{&g_2,&g_11,&g_11,&g_2},{&g_2,&g_11,&g_11,&g_2},{&g_2,&g_11,&g_11,&g_2},{&g_2,&g_11,&g_11,&g_2},{&g_2,&g_11,&g_11,&g_2}},{{&g_2,&g_11,&g_11,&g_2},{&g_2,&g_11,&g_11,&g_2},{&g_2,&g_11,&g_11,&g_2},{&g_2,&g_11,&g_11,&g_2},{&g_2,&g_11,&g_11,&g_2},{&g_2,&g_11,&g_11,&g_2},{&g_2,&g_11,&g_11,&g_2}}};
static int32_t * volatile * volatile g_194[7] = {&g_195[0][0][0],&g_195[0][0][0],&g_195[0][0][0],&g_195[0][0][0],&g_195[0][0][0],&g_195[0][0][0],&g_195[0][0][0]};
static union U4 g_200 = {7UL};
static uint8_t g_222 = 1UL;
static union U1 g_227 = {0};
static union U4 g_232[4] = {{1UL},{1UL},{1UL},{1UL}};
static union U4 g_237 = {1UL};
static const int32_t *g_246 = &g_2;
static const int32_t **g_245 = &g_246;
static const int32_t ***g_244 = &g_245;
static union U1 g_271[7][4][2] = {{{{0},{0}},{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}},{{0},{0}}}};
static int8_t g_290[2][1][6] = {{{0L,0L,0L,0L,0L,0L}},{{0L,0L,0L,0L,0L,0L}}};
static volatile uint8_t g_327 = 0x17L;
static const volatile uint8_t * volatile g_326[7] = {&g_327,&g_327,&g_327,&g_327,&g_327,&g_327,&g_327};
static const volatile uint8_t * volatile * volatile g_325 = &g_326[2];
static uint32_t g_341 = 0x39457B16L;
static uint64_t g_353 = 0x6E7EFF4FA7915AC8LL;
static uint64_t *g_352 = &g_353;
static int32_t **g_361 = (void*)0;
static int32_t ***g_360 = &g_361;
static int8_t *g_433 = (void*)0;
static int8_t **g_432 = &g_433;
static int8_t ***g_431 = &g_432;
static uint32_t g_439 = 0xAD41A28FL;
static volatile union U3 g_443 = {-1L};
static const volatile union U3 *g_442[6] = {&g_443,&g_443,&g_443,&g_443,&g_443,&g_443};
static volatile union U1 g_497[7][5] = {{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}}};
static union U4 g_545 = {8UL};
static union U4 g_550 = {0x9F1E7466D492B165LL};
static int8_t ****g_554 = (void*)0;
static int8_t *****g_553 = &g_554;
static volatile int32_t g_558 = 1L;
static uint8_t g_573 = 247UL;
static volatile uint16_t g_574 = 4UL;
static union U4 g_599 = {18446744073709551615UL};
static union U3 g_721 = {0L};
static union U4 *g_736[4][3] = {{(void*)0,(void*)0,(void*)0},{&g_550,&g_550,&g_550},{(void*)0,(void*)0,(void*)0},{&g_550,&g_550,&g_550}};
static union U4 ** volatile g_735[1][2][1] = {{{&g_736[0][1]},{&g_736[0][1]}}};
static union U4 ** volatile g_737 = &g_736[1][0];
static union U4 g_738 = {0x265C20BD696FE425LL};
static union U3 *g_743 = &g_721;
static int32_t g_792 = 0xEDF3514DL;
static int32_t * volatile g_793 = &g_87;
static union U4 g_827 = {18446744073709551606UL};
static volatile union U0 g_837 = {0x53091BF2L};
static union U2 ** volatile g_884 = (void*)0;
static union U2 *g_886 = &g_60;
static union U2 ** volatile g_885 = &g_886;
static union U4 g_898 = {9UL};
static volatile uint32_t g_902 = 0xF3A37D0CL;
static volatile uint32_t *g_901 = &g_902;
static volatile uint32_t * volatile *g_900 = &g_901;
static int32_t * volatile g_935[1] = {&g_85[1][4]};
static int32_t * volatile g_936 = (void*)0;
static int32_t * volatile g_937 = &g_11;
static uint8_t g_944 = 0xFCL;
static const int64_t **** volatile g_949[2] = {(void*)0,(void*)0};
static uint64_t **g_974 = &g_352;
static uint64_t *** volatile g_973 = &g_974;
static uint16_t g_998 = 1UL;
static uint32_t * const g_1013 = &g_341;
static uint32_t * const  volatile * volatile g_1012 = &g_1013;
static uint32_t * const  volatile * volatile * volatile g_1011 = &g_1012;
static uint32_t * const  volatile * volatile * volatile *g_1010 = &g_1011;
static volatile int32_t ** const  volatile * const  volatile g_1134 = (void*)0;
static volatile int32_t ** const  volatile * const  volatile *g_1133 = &g_1134;
static volatile int32_t ** const  volatile * const  volatile **g_1132 = &g_1133;
static int32_t * volatile g_1154 = &g_792;
static union U1 g_1174 = {0};
static const union U1 *g_1186 = &g_271[3][0][1];
static const union U1 ** volatile g_1185 = &g_1186;



static union U3  func_1(void);
static int32_t * func_12(int8_t * const  p_13, int32_t * p_14);
static int8_t * func_15(uint32_t  p_16, union U2  p_17);
static uint32_t  func_22(const int32_t * p_23, int16_t  p_24, const int32_t  p_25, int8_t * p_26);
static int32_t * func_28(int16_t  p_29);
static const uint64_t  func_41(int32_t * p_42);
static union U4  func_43(const int64_t  p_44, int32_t * p_45);
static uint8_t  func_46(int8_t * p_47, const uint32_t  p_48, int8_t * p_49, int16_t  p_50, int32_t * p_51);




static union U3  func_1(void)
{ 
    uint32_t l_7 = 1UL;
    uint64_t l_927 = 18446744073709551615UL;
    int8_t *l_928 = &g_290[1][0][5];
    uint64_t l_946 = 18446744073709551612UL;
    union U2 l_947 = {0x39128344871EB749LL};
    union U2 ** volatile *l_972 = &g_885;
    int64_t l_979[4];
    union U3 l_980 = {0x036DEC16L};
    uint8_t *l_987 = &g_106[4][2][3];
    int16_t *l_990[2];
    const int8_t l_1001 = (-7L);
    int32_t l_1002 = 0xCF9A2345L;
    union U3 ** const l_1006[7] = {&g_743,&g_743,&g_743,&g_743,&g_743,&g_743,&g_743};
    uint32_t l_1120 = 0xAB52B21BL;
    int32_t l_1187 = 0x4A50AF79L;
    union U3 l_1198 = {0x9578BE43L};
    int i;
    for (i = 0; i < 4; i++)
        l_979[i] = (-1L);
    for (i = 0; i < 2; i++)
        l_990[i] = &g_98;
lbl_1182:
    for (g_2 = 10; (g_2 != 5); --g_2)
    { 
        int64_t l_8 = (-5L);
        int32_t *l_9 = (void*)0;
        int32_t *l_10 = &g_11;
        uint32_t l_924 = 0xC931519EL;
        uint8_t l_945 = 255UL;
        int32_t *l_968 = &g_792;
        (*l_10) ^= (safe_lshift_func_uint16_t_u_s((l_7 != 0x06L), l_8));
        (*g_245) = func_12(func_15((safe_sub_func_uint16_t_u_u(((safe_mod_func_int32_t_s_s((func_22((g_27[0] , func_28((g_11 | 0xBB000E2EL))), l_924, ((g_107 > (safe_mod_func_int8_t_s_s(l_927, g_137.f1))) , (-1L)), l_928) < 1UL), l_945)) < l_946), 65534UL)), l_947), &g_2);
        (*l_968) ^= (*l_10);
        for (l_947.f4 = 0; (l_947.f4 <= 3); l_947.f4 += 1)
        { 
            union U3 **l_971 = &g_743;
            union U3 ***l_970 = &l_971;
            union U3 ****l_969 = &l_970;
            (*l_969) = (void*)0;
        }
    }
    l_972 = &g_884;
    (*g_973) = &g_352;
    for (g_439 = 0; (g_439 != 20); g_439 = safe_add_func_int32_t_s_s(g_439, 1))
    { 
        uint32_t l_977 = 0x0F81E8BEL;
        int32_t *l_978[1];
        int i;
        for (i = 0; i < 1; i++)
            l_978[i] = &g_792;
        if (l_977)
            break;
        (**g_244) = (void*)0;
        l_979[1] = (*g_793);
        if (l_927)
        { 
            return l_980;
        }
        else
        { 
            (*g_793) |= (safe_rshift_func_uint16_t_u_u(l_7, 13));
        }
    }
    if (((g_290[1][0][5] ^ (((0x6281L == ((l_946 == l_946) , (((safe_sub_func_uint8_t_u_u((((safe_sub_func_int64_t_s_s((((*l_987) ^= 0UL) == 6L), (safe_mul_func_uint8_t_u_u((((g_98 = (l_947.f3 ^ l_946)) & g_173.f0) < l_927), l_7)))) , 3UL) && l_980.f0), l_946)) != g_341) == 0x75A8123B2892BFACLL))) >= (-2L)) ^ 0UL)) <= 5UL))
    { 
        uint32_t l_995 = 0x391763E4L;
        l_1002 = (safe_add_func_int16_t_s_s((((!0x8CL) , (0x13152BC7L == ((*g_937) = (l_995 = (safe_unary_minus_func_int8_t_s((-1L))))))) < (safe_mod_func_uint8_t_u_u(l_947.f2, g_998))), (safe_div_func_uint64_t_u_u(0xC0972C11212B879ALL, ((l_1001 == 0xB16D5A6B301859A3LL) | g_122)))));
        return l_980;
    }
    else
    { 
        int32_t l_1005 = 0x954246FDL;
        uint16_t *l_1007 = &g_998;
        uint16_t l_1008 = 0UL;
        uint64_t l_1024 = 0x93BE38AA936C92C1LL;
        uint64_t l_1036 = 0x4CB173BC97275A89LL;
        union U3 l_1043 = {0x8B6940EDL};
        const int32_t **l_1053[3];
        const int32_t **l_1054 = &g_246;
        const int32_t **l_1055[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        const int32_t **l_1056 = &g_246;
        const int32_t **l_1057 = (void*)0;
        const int32_t **l_1058 = &g_246;
        const int32_t **l_1059[5];
        const int32_t **l_1060[7][5] = {{&g_246,&g_246,&g_246,&g_246,&g_246},{&g_246,(void*)0,&g_246,(void*)0,&g_246},{&g_246,&g_246,&g_246,&g_246,&g_246},{&g_246,(void*)0,&g_246,(void*)0,&g_246},{&g_246,&g_246,&g_246,&g_246,&g_246},{&g_246,(void*)0,&g_246,(void*)0,&g_246},{&g_246,&g_246,&g_246,&g_246,&g_246}};
        const int32_t **l_1061 = &g_246;
        const int32_t **l_1062 = &g_246;
        const int32_t **l_1063 = &g_246;
        const int32_t **l_1064[4][7][3] = {{{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_246},{&g_246,&g_246,&g_246},{&g_246,&g_246,(void*)0},{&g_246,(void*)0,&g_246},{&g_246,&g_246,&g_246},{&g_246,&g_246,&g_246}},{{&g_246,(void*)0,&g_246},{&g_246,(void*)0,&g_246},{&g_246,&g_246,&g_246},{&g_246,(void*)0,&g_246},{&g_246,&g_246,&g_246},{&g_246,&g_246,&g_246},{&g_246,&g_246,&g_246}},{{&g_246,&g_246,&g_246},{&g_246,&g_246,&g_246},{&g_246,&g_246,&g_246},{&g_246,&g_246,&g_246},{&g_246,&g_246,&g_246},{(void*)0,&g_246,&g_246},{(void*)0,&g_246,&g_246}},{{&g_246,&g_246,&g_246},{(void*)0,&g_246,&g_246},{&g_246,&g_246,&g_246},{&g_246,&g_246,&g_246},{&g_246,&g_246,&g_246},{&g_246,&g_246,&g_246},{(void*)0,&g_246,(void*)0}}};
        const int32_t **l_1065[2];
        const int32_t **l_1066 = &g_246;
        const int32_t **l_1067 = &g_246;
        const int32_t **l_1068 = &g_246;
        const int32_t **l_1069 = &g_246;
        const int32_t **l_1070 = &g_246;
        const int32_t **l_1071 = &g_246;
        const int32_t **l_1072 = &g_246;
        const int32_t **l_1073 = &g_246;
        const int32_t **l_1074[1];
        const int32_t **l_1075 = &g_246;
        const int32_t **l_1076[6] = {&g_246,&g_246,&g_246,&g_246,&g_246,&g_246};
        const int32_t **l_1077 = &g_246;
        const int32_t **l_1078 = (void*)0;
        const int32_t **l_1079 = &g_246;
        const int32_t **l_1080 = &g_246;
        const int32_t **l_1081 = &g_246;
        const int32_t **l_1082 = &g_246;
        const int32_t **l_1083[7];
        const int32_t **l_1084 = &g_246;
        const int32_t **l_1085[1];
        const int32_t **l_1086 = &g_246;
        const int32_t **l_1087[6][5][6] = {{{&g_246,&g_246,(void*)0,&g_246,&g_246,&g_246},{&g_246,&g_246,&g_246,&g_246,&g_246,&g_246},{&g_246,(void*)0,&g_246,&g_246,(void*)0,(void*)0},{(void*)0,&g_246,&g_246,&g_246,&g_246,&g_246},{&g_246,&g_246,&g_246,&g_246,(void*)0,&g_246}},{{&g_246,(void*)0,&g_246,&g_246,(void*)0,&g_246},{&g_246,&g_246,&g_246,&g_246,&g_246,&g_246},{&g_246,(void*)0,&g_246,&g_246,&g_246,&g_246},{(void*)0,(void*)0,&g_246,(void*)0,&g_246,&g_246},{&g_246,&g_246,(void*)0,&g_246,&g_246,&g_246}},{{&g_246,&g_246,&g_246,(void*)0,(void*)0,&g_246},{&g_246,&g_246,(void*)0,&g_246,&g_246,(void*)0},{&g_246,&g_246,&g_246,(void*)0,&g_246,&g_246},{&g_246,(void*)0,(void*)0,(void*)0,(void*)0,&g_246},{&g_246,&g_246,&g_246,&g_246,(void*)0,(void*)0}},{{&g_246,&g_246,&g_246,(void*)0,&g_246,(void*)0},{&g_246,(void*)0,(void*)0,&g_246,&g_246,&g_246},{&g_246,(void*)0,&g_246,(void*)0,&g_246,(void*)0},{&g_246,&g_246,(void*)0,(void*)0,&g_246,&g_246},{&g_246,&g_246,(void*)0,&g_246,&g_246,&g_246}},{{&g_246,&g_246,&g_246,(void*)0,&g_246,(void*)0},{&g_246,&g_246,&g_246,&g_246,&g_246,(void*)0},{&g_246,&g_246,&g_246,(void*)0,&g_246,&g_246},{&g_246,&g_246,&g_246,(void*)0,&g_246,&g_246},{&g_246,&g_246,(void*)0,&g_246,&g_246,&g_246}},{{&g_246,&g_246,&g_246,(void*)0,(void*)0,&g_246},{&g_246,&g_246,(void*)0,&g_246,&g_246,(void*)0},{&g_246,&g_246,&g_246,(void*)0,&g_246,&g_246},{&g_246,(void*)0,(void*)0,(void*)0,(void*)0,&g_246},{&g_246,&g_246,&g_246,&g_246,(void*)0,(void*)0}}};
        const int32_t **l_1088 = &g_246;
        const int32_t **l_1089 = &g_246;
        const int32_t **l_1090 = &g_246;
        const int32_t **l_1091 = &g_246;
        const int32_t **l_1092[4][6];
        const int32_t **l_1093 = &g_246;
        const int32_t **l_1094 = &g_246;
        const int32_t **l_1095 = (void*)0;
        const int32_t **l_1096[5];
        const int32_t **l_1097 = &g_246;
        const int32_t **l_1098[4][1][4] = {{{&g_246,(void*)0,&g_246,&g_246}},{{&g_246,&g_246,&g_246,(void*)0}},{{(void*)0,&g_246,&g_246,&g_246}},{{&g_246,(void*)0,&g_246,&g_246}}};
        const int32_t **l_1099[7] = {&g_246,&g_246,&g_246,&g_246,&g_246,&g_246,&g_246};
        const int32_t **l_1100 = &g_246;
        const int32_t **l_1101 = &g_246;
        const int32_t **l_1102 = &g_246;
        const int32_t **l_1103 = &g_246;
        const int32_t **l_1104 = (void*)0;
        const int32_t **l_1105 = (void*)0;
        const int32_t **l_1106 = (void*)0;
        const int32_t **l_1107 = &g_246;
        const int32_t **l_1108 = &g_246;
        const int32_t **l_1109 = &g_246;
        const int32_t **l_1110 = &g_246;
        const int32_t **l_1111 = &g_246;
        const int32_t **l_1112[6] = {&g_246,&g_246,&g_246,&g_246,&g_246,&g_246};
        const int32_t **l_1113 = &g_246;
        const int32_t **l_1114 = &g_246;
        const int32_t **l_1115 = &g_246;
        const int32_t **l_1116 = (void*)0;
        const int32_t **l_1117 = (void*)0;
        const int32_t **l_1118 = &g_246;
        const int32_t **l_1119 = &g_246;
        const int32_t *** const l_1052[5][7][7] = {{{&l_1097,(void*)0,&l_1071,&l_1054,(void*)0,&l_1072,&l_1109},{&l_1115,&l_1092[0][4],&l_1062,(void*)0,&l_1059[2],&l_1084,&l_1103},{&l_1097,&l_1054,&l_1076[5],(void*)0,&l_1110,&l_1118,&l_1058},{(void*)0,(void*)0,&l_1117,&l_1054,&l_1119,&l_1114,&l_1103},{&l_1064[3][5][0],(void*)0,&l_1117,(void*)0,&l_1090,&l_1083[1],&l_1057},{&l_1067,(void*)0,&l_1094,(void*)0,(void*)0,&l_1062,&l_1088},{&l_1084,(void*)0,(void*)0,&l_1100,&l_1118,(void*)0,&l_1076[5]}},{{&l_1058,&l_1073,(void*)0,&l_1098[2][0][3],(void*)0,(void*)0,&l_1095},{&l_1058,&l_1060[1][0],&l_1056,(void*)0,&l_1103,&l_1088,(void*)0},{&l_1084,(void*)0,(void*)0,&l_1098[2][0][3],&l_1067,(void*)0,(void*)0},{&l_1067,&l_1105,&l_1070,&l_1100,&l_1058,&l_1076[5],&l_1095},{&l_1077,&l_1100,(void*)0,(void*)0,&l_1072,&l_1076[5],&l_1076[5]},{&l_1114,&l_1053[1],&l_1056,&l_1053[1],&l_1114,(void*)0,&l_1088},{&l_1109,&l_1100,(void*)0,(void*)0,&l_1114,&l_1088,&l_1057}},{{&l_1063,&l_1105,(void*)0,&l_1111,&l_1072,(void*)0,&l_1117},{&l_1109,(void*)0,&l_1094,&l_1111,&l_1058,(void*)0,&l_1071},{&l_1114,&l_1060[1][0],(void*)0,(void*)0,&l_1067,&l_1062,&l_1117},{&l_1077,&l_1073,(void*)0,&l_1053[1],&l_1103,&l_1083[1],&l_1057},{&l_1067,(void*)0,&l_1094,(void*)0,(void*)0,&l_1062,&l_1088},{&l_1084,(void*)0,(void*)0,&l_1100,&l_1118,(void*)0,&l_1076[5]},{&l_1058,&l_1073,(void*)0,&l_1098[2][0][3],(void*)0,(void*)0,&l_1095}},{{&l_1058,&l_1060[1][0],&l_1056,(void*)0,&l_1103,&l_1088,(void*)0},{&l_1084,(void*)0,(void*)0,&l_1098[2][0][3],&l_1067,(void*)0,(void*)0},{&l_1067,&l_1105,&l_1070,&l_1100,&l_1058,&l_1076[5],&l_1095},{&l_1077,&l_1100,(void*)0,(void*)0,&l_1072,&l_1076[5],&l_1076[5]},{&l_1114,&l_1053[1],&l_1056,&l_1053[1],&l_1114,(void*)0,&l_1088},{&l_1109,&l_1100,(void*)0,(void*)0,&l_1114,&l_1088,&l_1057},{&l_1063,&l_1105,(void*)0,&l_1111,&l_1072,(void*)0,&l_1117}},{{&l_1109,(void*)0,&l_1094,&l_1111,&l_1058,(void*)0,&l_1071},{&l_1114,&l_1060[1][0],(void*)0,(void*)0,&l_1067,&l_1062,&l_1117},{&l_1077,&l_1073,(void*)0,&l_1053[1],&l_1103,&l_1083[1],&l_1057},{&l_1067,(void*)0,&l_1094,(void*)0,(void*)0,&l_1062,&l_1088},{(void*)0,&l_1064[3][5][0],&l_1093,&l_1115,(void*)0,&l_1082,&l_1094},{&l_1071,&l_1090,&l_1102,&l_1110,(void*)0,&l_1113,&l_1107},{&l_1071,(void*)0,(void*)0,&l_1064[3][5][0],&l_1117,(void*)0,&l_1082}}};
        const int32_t *** const *l_1051 = &l_1052[4][4][3];
        const int32_t *** const **l_1050 = &l_1051;
        const int32_t ****l_1136[3][4];
        const int32_t *****l_1135 = &l_1136[1][3];
        int32_t l_1151[7] = {0L,0L,0L,0L,0L,0L,0L};
        uint32_t *l_1162 = (void*)0;
        uint32_t **l_1161 = &l_1162;
        const union U1 *l_1184[3];
        int8_t l_1195 = 0x18L;
        int32_t *l_1196 = (void*)0;
        int32_t *l_1197 = &l_1002;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1053[i] = &g_246;
        for (i = 0; i < 5; i++)
            l_1059[i] = (void*)0;
        for (i = 0; i < 2; i++)
            l_1065[i] = &g_246;
        for (i = 0; i < 1; i++)
            l_1074[i] = &g_246;
        for (i = 0; i < 7; i++)
            l_1083[i] = &g_246;
        for (i = 0; i < 1; i++)
            l_1085[i] = &g_246;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 6; j++)
                l_1092[i][j] = &g_246;
        }
        for (i = 0; i < 5; i++)
            l_1096[i] = (void*)0;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 4; j++)
                l_1136[i][j] = &g_244;
        }
        for (i = 0; i < 3; i++)
            l_1184[i] = &g_271[3][0][1];
lbl_1183:
        if ((((l_947.f2 | (safe_mul_func_uint16_t_u_u((&l_7 != ((1L >= (g_738.f1 ^ ((l_1005 > ((*l_1007) = (l_1006[3] != &g_442[5]))) , l_1005))) , &g_439)), 0xC40AL))) , l_1008) , 0xED6B1C46L))
        { 
            uint32_t l_1009 = 9UL;
            g_1010 = (l_1009 , g_1010);
        }
        else
        { 
            uint32_t l_1016 = 18446744073709551614UL;
            int32_t *l_1025 = &g_792;
            uint16_t l_1040 = 0xADDDL;
            (*l_1025) &= (safe_rshift_func_int16_t_s_s(((l_1016 != (safe_lshift_func_uint16_t_u_s(0UL, 9))) >= l_979[1]), ((((!(g_227 , ((((g_11 & (0x2BL & ((safe_add_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(l_1016, l_946)), 0x1CL)) , (**g_325)))) < l_1016) ^ (-5L)) | l_927))) && g_290[1][0][1]) || l_1024) , 0xE175L)));
            for (g_998 = (-6); (g_998 != 49); g_998 = safe_add_func_uint64_t_u_u(g_998, 1))
            { 
                int8_t l_1031 = 0x6FL;
                union U3 l_1037[6][5][5] = {{{{0x407E5E41L},{0L},{0L},{0x68F9DE84L},{0xB8207DCDL}},{{-1L},{0xDBDFAB92L},{1L},{0xF70FC6ACL},{0xF9E7D4F7L}},{{0L},{0L},{0L},{0L},{-3L}},{{0x505C590FL},{0x0017BE87L},{0L},{3L},{0x129EB9B1L}},{{0L},{-3L},{0x7AC61C5CL},{0xB3FD339DL},{0L}}},{{{0xDBDFAB92L},{0x505C590FL},{3L},{3L},{0x505C590FL}},{{0xB8207DCDL},{-3L},{6L},{0L},{-1L}},{{1L},{0xF9E7D4F7L},{0x0017BE87L},{0xF70FC6ACL},{0L}},{{-3L},{-5L},{-1L},{0x68F9DE84L},{0x68F9DE84L}},{{1L},{0x09E57D98L},{1L},{0x4EBA1631L},{0x73C578C5L}}},{{{0xB8207DCDL},{6L},{0xB3FD339DL},{-3L},{-10L}},{{0xDBDFAB92L},{0xF70FC6ACL},{0x129EB9B1L},{0x0017BE87L},{0xDA5DF3EBL}},{{0L},{-10L},{0xB3FD339DL},{-10L},{0L}},{{0x505C590FL},{9L},{1L},{0xF9E7D4F7L},{0x0017BE87L}},{{0L},{-1L},{-1L},{0x407E5E41L},{0x7AC61C5CL}}},{{{-1L},{1L},{0x0017BE87L},{9L},{0x0017BE87L}},{{0x407E5E41L},{0x407E5E41L},{6L},{-1L},{0L}},{{0x0017BE87L},{0L},{3L},{0x129EB9B1L},{0xDA5DF3EBL}},{{0xB3FD339DL},{0xE696203AL},{0x7AC61C5CL},{-5L},{-10L}},{{0x53F53A3FL},{0L},{0L},{0x53F53A3FL},{0x73C578C5L}}},{{{-1L},{0x407E5E41L},{0L},{0L},{0x68F9DE84L}},{{3L},{1L},{1L},{-1L},{0L}},{{0xE696203AL},{-1L},{0L},{0L},{-1L}},{{0xDA5DF3EBL},{9L},{0x09E57D98L},{0x53F53A3FL},{0x505C590FL}},{{-3L},{-10L},{0x407E5E41L},{-5L},{0L}}},{{{9L},{0xF70FC6ACL},{0x4EBA1631L},{0x129EB9B1L},{0x129EB9B1L}},{{-3L},{6L},{-3L},{-1L},{-3L}},{{0xDA5DF3EBL},{0x09E57D98L},{-1L},{9L},{0xF9E7D4F7L}},{{0xE696203AL},{-5L},{0x68F9DE84L},{0x407E5E41L},{0xB8207DCDL}},{{3L},{0xF9E7D4F7L},{-1L},{0xF9E7D4F7L},{3L}}}};
                int i, j, k;
                if ((&g_27[0] == (void*)0))
                { 
                    uint16_t l_1028 = 65535UL;
                    uint16_t *l_1029 = (void*)0;
                    uint16_t *l_1030 = (void*)0;
                    l_1036 = ((((g_60.f1 |= (l_1028 | l_1028)) && (l_1031 , (safe_rshift_func_uint16_t_u_u(0x57D0L, ((safe_lshift_func_int16_t_s_u((-6L), 10)) <= (((((*l_1025) && (l_7 , l_1028)) ^ l_947.f3) , 0xDCL) , l_1002)))))) || (**g_325)) & l_1008);
                    return l_1037[2][3][1];
                }
                else
                { 
                    return l_1037[2][3][1];
                }
            }
            (*g_245) = func_28(((safe_rshift_func_int16_t_s_u(l_979[1], 7)) <= l_1040));
        }
        if ((0x12L & ((*l_928) |= ((**g_141) = ((((((safe_mod_func_int64_t_s_s((l_1043 , 0xF0D30147B3FE115FLL), ((l_1005 == (~l_7)) & ((--(*l_1007)) ^ ((((~(((++(**g_974)) <= l_1002) , (((*l_1050) = &g_244) != (void*)0))) < 0x74L) , l_1120) || (**g_325)))))) >= l_979[0]) > g_738.f1) != 0x4AFAL) , (*g_937)) , (**g_141))))))
        { 
            const int64_t l_1125 = (-1L);
            union U3 l_1155 = {3L};
            for (l_1120 = 19; (l_1120 >= 49); ++l_1120)
            { 
                int32_t l_1152 = (-8L);
                int64_t *l_1153 = &g_898.f1;
                (*g_1154) = ((g_60.f3 ^= (safe_rshift_func_uint8_t_u_u(l_1125, 4))) && (safe_add_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((safe_mod_func_int32_t_s_s(((g_1132 != (l_1135 = (void*)0)) < ((g_112[0][0][6] , ((*l_1153) = (safe_sub_func_int32_t_s_s(((safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(g_87, (((l_1125 && ((safe_add_func_int64_t_s_s(((safe_sub_func_int64_t_s_s((&g_326[2] == &g_326[4]), (*g_352))) >= (-1L)), l_1151[3])) != 0L)) < (**g_325)) | l_979[1]))), l_1152)), 1L)) <= l_1152), l_1152)))) && l_1125)), (*g_1013))) != l_1152), (**g_141))), l_1152)));
            }
            return l_1155;
        }
        else
        { 
            int32_t l_1180 = 0L;
            int32_t l_1181 = (-7L);
            for (g_117.f2 = 0; g_117.f2 < 7; g_117.f2 += 1)
            {
                g_194[g_117.f2] = &g_935[0];
            }
            for (l_947.f1 = 0; (l_947.f1 <= 2); l_947.f1 += 1)
            { 
                int32_t *l_1156 = (void*)0;
                int32_t *l_1157 = (void*)0;
                int32_t *l_1158 = &g_2;
                int i;
                (*l_1158) &= (*g_793);
                if ((safe_rshift_func_int16_t_s_u((((*g_1011) != l_1161) , g_290[1][0][5]), 14)))
                { 
                    union U3 l_1163 = {0xAF84EF0EL};
                    return l_1163;
                }
                else
                { 
                    int32_t l_1177[2][6];
                    uint32_t l_1178 = 1UL;
                    int64_t *l_1179 = &l_979[2];
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 6; j++)
                            l_1177[i][j] = 0xB4D23C5BL;
                    }
                    (*l_1158) = (safe_lshift_func_uint16_t_u_s(l_947.f3, (safe_mul_func_int16_t_s_s((l_1180 = (safe_mul_func_int8_t_s_s((*l_1158), (func_43(((*l_1179) = (((safe_mul_func_uint16_t_u_u(((((void*)0 == (*g_1132)) , (safe_add_func_uint32_t_u_u((g_1174 , (safe_sub_func_int32_t_s_s(l_1177[0][5], (**g_1012)))), l_1177[0][5]))) && (-6L)), l_1178)) ^ l_947.f3) > (**g_141))), &l_1002) , l_1180)))), l_1181))));
                }
                if (g_998)
                    goto lbl_1182;
                for (g_11 = 4; (g_11 >= 0); g_11 -= 1)
                { 
                    if (g_550.f1)
                        goto lbl_1183;
                }
            }
            (*g_245) = func_12(l_987, &l_1180);
            (*g_1185) = l_1184[2];
        }
        l_1005 = l_1187;
        (*l_1197) ^= (g_837.f2 != ((((**l_1071) == (g_944 > ((((safe_sub_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(g_550.f1, ((g_721.f0 = g_53[0]) , ((((!(l_1043 , (**l_1118))) , 0x9DL) < l_1195) & 0x169410868ED72EAALL)))), 0xE945L)) == 0UL) || 9L) && l_7))) < l_980.f0) != 248UL));
    }
    return l_1198;
}



static int32_t * func_12(int8_t * const  p_13, int32_t * p_14)
{ 
    int32_t *l_964[1];
    uint8_t l_965 = 253UL;
    int i;
    for (i = 0; i < 1; i++)
        l_964[i] = &g_85[1][4];
    l_965++;
    return l_964[0];
}



static int8_t * func_15(uint32_t  p_16, union U2  p_17)
{ 
    const int64_t ***l_948 = (void*)0;
    const int64_t ****l_950[3];
    const int64_t *l_953 = &g_599.f1;
    const int64_t **l_952 = &l_953;
    const int64_t ***l_951 = &l_952;
    int32_t l_959 = (-7L);
    uint16_t l_960 = 65535UL;
    int8_t *l_963 = (void*)0;
    int i;
    for (i = 0; i < 3; i++)
        l_950[i] = &l_948;
    l_951 = l_948;
    for (g_550.f1 = (-9); (g_550.f1 >= (-25)); g_550.f1 = safe_sub_func_int32_t_s_s(g_550.f1, 3))
    { 
        int32_t *l_956 = &g_87;
        int32_t l_957[6][1][7] = {{{1L,1L,1L,(-1L),(-1L),1L,1L}},{{(-1L),0x1953C170L,0x5057F051L,1L,(-1L),0x2B979F9AL,0x4B29743CL}},{{0x889AF3A0L,1L,1L,0x889AF3A0L,0x55DAB9EFL,0x889AF3A0L,1L}},{{(-1L),7L,(-10L),0x1953C170L,(-10L),7L,(-1L)}},{{(-1L),1L,1L,1L,(-1L),(-1L),1L}},{{0x5057F051L,0x921614D3L,0x5057F051L,0x2B979F9AL,(-10L),1L,0x4B29743CL}}};
        int32_t *l_958[7];
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_958[i] = (void*)0;
        ++l_960;
    }
    return l_963;
}



static uint32_t  func_22(const int32_t * p_23, int16_t  p_24, const int32_t  p_25, int8_t * p_26)
{ 
    uint8_t l_929 = 0x28L;
    int32_t *l_938 = &g_11;
    if (l_929)
    { 
        uint32_t l_934[7][6] = {{0UL,0xA11AFA60L,3UL,0UL,3UL,0xA11AFA60L},{0xD9F4E104L,0xA11AFA60L,3UL,0xD9F4E104L,3UL,3UL},{1UL,0xA11AFA60L,0xA11AFA60L,1UL,3UL,3UL},{0UL,0xA11AFA60L,3UL,0UL,3UL,0xA11AFA60L},{0xD9F4E104L,0xA11AFA60L,3UL,0xD9F4E104L,3UL,3UL},{1UL,0xA11AFA60L,0xA11AFA60L,1UL,3UL,3UL},{0UL,0xA11AFA60L,3UL,0UL,3UL,0xA11AFA60L}};
        int i, j;
        for (g_341 = 0; (g_341 <= 31); g_341 = safe_add_func_int8_t_s_s(g_341, 2))
        { 
            (*g_937) ^= (safe_mod_func_int8_t_s_s((&g_554 != (void*)0), l_934[6][2]));
        }
        (*g_245) = (void*)0;
    }
    else
    { 
        int8_t l_943 = 0x4AL;
        (*g_245) = l_938;
        g_944 = ((safe_lshift_func_uint8_t_u_s((l_943 || (l_943 != g_827.f1)), 1)) && (*l_938));
    }
    return (*l_938);
}



static int32_t * func_28(int16_t  p_29)
{ 
    const int8_t *l_59 = (void*)0;
    int8_t *l_61 = &g_53[3];
    int32_t *l_794[1];
    const uint8_t l_795 = 0x5AL;
    int32_t l_816 = 0x367A3739L;
    uint8_t l_828 = 253UL;
    uint16_t *l_920 = &g_60.f4;
    uint8_t *l_923 = &g_122;
    int i;
    for (i = 0; i < 1; i++)
        l_794[i] = &g_2;
    for (p_29 = 0; (p_29 >= 2); p_29++)
    { 
        int8_t *l_52 = &g_53[0];
        int32_t l_56[1][3];
        int16_t l_826 = 0x1FEFL;
        uint32_t l_834 = 0x0DDA4F0EL;
        uint32_t *l_840 = &g_341;
        uint8_t l_889 = 1UL;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_56[i][j] = (-1L);
        }
        if ((+(safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((func_41((func_43(((func_46(l_52, (safe_mod_func_int8_t_s_s((l_56[0][1] & (safe_add_func_uint32_t_u_u((((l_59 == l_52) , &l_56[0][1]) != &l_56[0][1]), (g_60 , l_56[0][2])))), g_11)), l_61, l_56[0][1], &g_2) & g_2) , l_56[0][1]), &g_2) , l_794[0])) || (-1L)), l_795)), g_200.f1)), p_29)), (-8L)))))
        { 
            uint32_t l_806 = 0xC29F633BL;
            int32_t l_817 = 1L;
            int32_t ***l_820 = &g_361;
            for (g_60.f1 = 0; (g_60.f1 >= 16); ++g_60.f1)
            { 
                int32_t l_798 = 0x3E02D23AL;
                uint32_t *l_801 = &g_88;
                int16_t *l_811 = (void*)0;
                int16_t *l_812 = (void*)0;
                int16_t *l_813 = &g_98;
                l_798 = l_56[0][1];
                l_817 = (safe_sub_func_uint32_t_u_u(((*l_801)++), (((1L > p_29) , (safe_mod_func_int64_t_s_s((l_806 | (safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(((*l_813) = 5L), 1L)), ((((l_798 ^ (safe_add_func_uint32_t_u_u(l_806, g_112[0][0][6].f1))) != l_806) > l_798) != 0UL)))), 0xAB7D7117F4D28F65LL))) , l_816)));
                for (g_200.f1 = 0; (g_200.f1 <= 28); ++g_200.f1)
                { 
                    const int32_t *l_823 = &g_11;
                    int16_t l_829[2][6][7] = {{{3L,0x2EFDL,(-1L),3L,0x9784L,0x9784L,3L},{0xC5FCL,7L,0xC5FCL,7L,7L,1L,1L},{(-9L),3L,0xF022L,3L,(-9L),0xF022L,0xD22CL},{0xD612L,1L,7L,0xD612L,7L,1L,0xD612L},{(-1L),0xD22CL,0x2EFDL,0x9784L,0xD22CL,0x9784L,0x2EFDL},{0xD612L,0xD612L,0L,7L,3L,0L,3L}},{{(-9L),0x2EFDL,0x2EFDL,(-9L),0x9784L,(-1L),(-9L)},{0xC5FCL,3L,7L,7L,3L,0xC5FCL,1L},{3L,(-9L),0xF022L,0xD22CL,0xD22CL,0xF022L,(-9L)},{3L,1L,0xC5FCL,3L,7L,7L,3L},{(-1L),(-9L),(-1L),0x9784L,(-9L),0x2EFDL,0x2EFDL},{7L,3L,0L,3L,7L,0L,0xD612L}}};
                    int i, j, k;
                    l_56[0][2] = (l_829[1][5][6] = (((((l_820 == (void*)0) & ((l_798 &= l_56[0][1]) , (safe_add_func_uint8_t_u_u(((&l_798 == l_823) <= g_11), (safe_sub_func_int64_t_s_s(l_826, g_106[4][2][3])))))) , g_827) , l_828) , 0L));
                    (*g_793) = (safe_div_func_int32_t_s_s((((9UL | ((void*)0 == l_794[0])) & l_56[0][2]) | (safe_lshift_func_int16_t_s_u(0x47ACL, (((*l_813) = p_29) ^ (((g_271[3][0][1] , p_29) == p_29) & (-1L)))))), l_834));
                }
            }
            return l_794[0];
        }
        else
        { 
            uint32_t l_845 = 0xA8509A36L;
            int32_t l_864[6] = {0xB1994A76L,0xB1994A76L,0xB1994A76L,0xB1994A76L,0xB1994A76L,0xB1994A76L};
            int32_t l_868[3][6][1] = {{{(-1L)},{(-10L)},{(-1L)},{(-10L)},{(-1L)},{(-10L)}},{{(-1L)},{(-10L)},{(-1L)},{(-10L)},{(-1L)},{(-10L)}},{{(-1L)},{(-10L)},{(-1L)},{(-10L)},{(-1L)},{(-10L)}}};
            uint8_t *l_881 = (void*)0;
            union U2 *l_883[7] = {&g_60,&g_60,&g_60,&g_60,&g_60,&g_60,&g_60};
            int i, j, k;
            for (g_599.f1 = 0; (g_599.f1 <= (-4)); --g_599.f1)
            { 
                uint32_t **l_841 = &l_840;
                uint32_t l_867 = 0x48C42978L;
                uint8_t l_882 = 0x1CL;
                uint32_t ***l_899 = &l_841;
                int32_t l_911 = 0x4AA984C5L;
                int64_t *l_914 = &g_232[2].f1;
                if ((((g_837 , ((safe_add_func_int32_t_s_s(p_29, 0xAC10058AL)) , l_794[0])) != ((*l_841) = l_840)) >= (0x3FL != (safe_sub_func_uint64_t_u_u((*g_352), (*g_352))))))
                { 
                    int32_t l_844 = 0L;
                    int64_t *l_865 = (void*)0;
                    int64_t *l_866 = &g_173.f1;
                    int32_t *l_875 = &l_844;
                    uint8_t **l_878 = (void*)0;
                    uint8_t *l_880[7][7] = {{&g_106[4][2][3],&g_106[4][2][3],&g_106[3][4][2],(void*)0,&g_106[3][4][2],(void*)0,&g_106[3][0][5]},{(void*)0,(void*)0,&g_106[3][0][5],(void*)0,&g_122,&g_106[4][2][3],&g_122},{(void*)0,&g_106[4][2][3],&g_222,&g_106[3][0][5],&g_222,&g_106[4][2][3],(void*)0},{&g_122,&g_106[4][2][3],&g_122,(void*)0,&g_106[3][0][5],(void*)0,(void*)0},{&g_106[3][0][5],(void*)0,&g_106[3][4][2],&g_106[3][4][2],(void*)0,&g_106[3][0][5],&g_122},{&g_106[4][2][3],&g_106[3][4][2],&g_122,&g_122,&g_222,&g_106[3][0][5],&g_106[3][0][5]},{(void*)0,&g_222,&g_222,&g_222,(void*)0,(void*)0,&g_106[4][2][3]}};
                    uint8_t **l_879[6] = {&l_880[2][2],&l_880[2][2],&l_880[2][2],&l_880[2][2],&l_880[2][2],&l_880[2][2]};
                    int i, j;
                    --l_845;
                    l_868[2][3][0] = (safe_sub_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(p_29, (safe_div_func_uint32_t_u_u((((safe_mul_func_uint8_t_u_u(l_834, p_29)) && (safe_rshift_func_int8_t_s_s((safe_div_func_uint8_t_u_u((((0x5257CE6CD0D21892LL | (((safe_lshift_func_int16_t_s_u((((*l_866) = ((((safe_div_func_uint16_t_u_u(((l_56[0][1] , p_29) >= ((((l_864[4] = p_29) <= l_845) < g_550.f1) > 248UL)), g_232[2].f1)) | g_112[0][0][6].f0) , (void*)0) == (void*)0)) > (*g_352)), 0)) != l_867) > l_56[0][1])) && 0xCEB6L) != p_29), p_29)), (**g_141)))) == l_845), l_845)))), l_845));
                    (*g_885) = (g_112[1][0][2] , ((((safe_mul_func_int8_t_s_s(((((*l_875) ^= (safe_lshift_func_uint8_t_u_u(p_29, p_29))) , (*g_352)) != g_341), p_29)) || ((safe_add_func_int8_t_s_s(((((l_56[0][0] = ((l_881 = (void*)0) != (*g_325))) < g_107) || l_867) || p_29), p_29)) != l_882)) | 1L) , l_883[3]));
                }
                else
                { 
                    if (p_29)
                        break;
                    (*g_793) = l_826;
                }
                for (l_882 = 0; (l_882 == 19); ++l_882)
                { 
                    l_889--;
                    return l_794[0];
                }
                l_911 ^= (((((safe_mod_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((255UL || (((*l_899) = (g_898 , l_841)) != g_900)), (((safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(p_29, 0xAB48L)), (((*g_352)++) && ((*l_914) &= (g_545.f1 = (l_56[0][1] , g_222)))))), 13)), 0UL)) == g_87) , p_29))), l_845)), g_738.f1)) <= p_29) >= (-6L)) == p_29) , (*g_793));
            }
        }
    }
    (*g_793) ^= (safe_mul_func_uint16_t_u_u((+((*l_920) = (p_29 <= (safe_lshift_func_int16_t_s_u(g_60.f1, 5))))), (safe_lshift_func_uint8_t_u_s(((*l_923) = p_29), 7))));
    return l_794[0];
}



static const uint64_t  func_41(int32_t * p_42)
{ 
    return (*g_352);
}



static union U4  func_43(const int64_t  p_44, int32_t * p_45)
{ 
    int64_t l_94 = (-8L);
    int32_t l_125 = 0x10BEF9B7L;
    int32_t l_127[5] = {0xB637DDF4L,0xB637DDF4L,0xB637DDF4L,0xB637DDF4L,0xB637DDF4L};
    uint8_t l_133 = 0xE7L;
    union U3 l_251 = {0xD1EEAA21L};
    int32_t l_265 = (-1L);
    int16_t *l_306 = &g_60.f3;
    int32_t l_312 = 0L;
    uint8_t *l_324 = &g_106[5][1][3];
    int16_t l_330 = 0x4B90L;
    uint64_t *l_351 = (void*)0;
    int32_t ***l_365 = &g_361;
    int32_t l_449 = 0L;
    int32_t l_475[4][6][6] = {{{(-1L),0x19DE1BDEL,0x19DE1BDEL,(-1L),0x21766DA3L,(-1L)},{(-1L),0x21766DA3L,(-1L),0x19DE1BDEL,0x19DE1BDEL,(-1L)},{9L,9L,0x19DE1BDEL,9L,0x19DE1BDEL,9L},{0x19DE1BDEL,0x21766DA3L,9L,9L,0x21766DA3L,0x19DE1BDEL},{9L,0x19DE1BDEL,9L,0x19DE1BDEL,9L,9L},{(-1L),0x19DE1BDEL,0x19DE1BDEL,(-1L),0x21766DA3L,(-1L)}},{{(-1L),0x21766DA3L,(-1L),0x19DE1BDEL,0x19DE1BDEL,(-1L)},{9L,9L,0x19DE1BDEL,9L,0x19DE1BDEL,9L},{0x19DE1BDEL,0x21766DA3L,9L,9L,0x21766DA3L,0x19DE1BDEL},{9L,0x19DE1BDEL,9L,0x19DE1BDEL,9L,9L},{(-1L),0x19DE1BDEL,0x19DE1BDEL,(-1L),0x21766DA3L,(-1L)},{(-1L),0x21766DA3L,(-1L),0x19DE1BDEL,0x19DE1BDEL,(-1L)}},{{9L,9L,0x19DE1BDEL,9L,0x19DE1BDEL,9L},{0x19DE1BDEL,0x21766DA3L,9L,9L,0x21766DA3L,0x19DE1BDEL},{9L,0x19DE1BDEL,9L,0x19DE1BDEL,9L,9L},{(-1L),0x19DE1BDEL,0x19DE1BDEL,(-1L),0x21766DA3L,(-1L)},{(-1L),0x21766DA3L,(-1L),0x19DE1BDEL,0x19DE1BDEL,(-1L)},{9L,9L,0x19DE1BDEL,9L,0x19DE1BDEL,9L}},{{0x19DE1BDEL,0x21766DA3L,9L,9L,0x21766DA3L,0x19DE1BDEL},{9L,0x19DE1BDEL,9L,0x19DE1BDEL,9L,9L},{(-1L),0x19DE1BDEL,0x19DE1BDEL,(-1L),0x21766DA3L,(-1L)},{(-1L),0x21766DA3L,(-1L),0x19DE1BDEL,0x19DE1BDEL,(-1L)},{9L,9L,0x19DE1BDEL,0x21766DA3L,(-1L),0x19DE1BDEL},{(-1L),9L,0x21766DA3L,0x21766DA3L,9L,(-1L)}}};
    uint16_t l_489 = 0x3EBAL;
    uint32_t l_520 = 0xF7215B67L;
    int8_t **l_586 = &g_433;
    union U4 *l_600 = &g_200;
    int32_t l_618 = 0L;
    uint32_t l_619 = 1UL;
    int32_t * const l_620 = &l_127[3];
    int8_t l_630 = (-4L);
    uint64_t l_631 = 8UL;
    int32_t *l_763 = &g_85[1][4];
    int i, j, k;
    for (g_60.f1 = 0; (g_60.f1 <= 3); g_60.f1 += 1)
    { 
        int32_t *l_83 = &g_11;
        uint64_t l_109 = 0x229496F13771C77DLL;
        uint16_t l_110 = 65526UL;
        int32_t **l_124[6] = {&l_83,&l_83,&l_83,&l_83,&l_83,&l_83};
        uint8_t * const l_164 = &g_106[2][3][5];
        uint16_t l_185 = 0x982CL;
        const uint64_t l_198 = 1UL;
        int32_t *l_238 = &l_127[4];
        union U3 l_272 = {-7L};
        int8_t *l_289[1][6][3] = {{{&g_53[0],&g_53[g_60.f1],&g_290[1][0][5]},{&g_290[1][0][5],(void*)0,&g_290[1][0][5]},{&g_290[1][0][5],&g_53[0],(void*)0},{&g_53[0],&g_290[1][0][5],&g_290[1][0][5]},{(void*)0,&g_290[1][0][5],&g_290[1][0][5]},{&g_53[g_60.f1],&g_53[0],&g_290[1][0][5]}}};
        int16_t *l_297[4] = {&g_60.f3,&g_60.f3,&g_60.f3,&g_60.f3};
        const uint32_t l_384 = 0xC8FBD4BFL;
        int32_t ****l_409 = &g_360;
        uint8_t l_417 = 1UL;
        int32_t l_468 = 0x13DC856FL;
        int8_t ***l_557 = &g_432;
        int i, j, k;
        (*l_83) &= 0x17F6C077L;
        for (g_11 = 0; (g_11 <= 3); g_11 += 1)
        { 
            int32_t *l_84 = &g_85[1][4];
            int32_t *l_86 = &g_87;
            int32_t l_126 = 6L;
            int32_t l_128 = (-6L);
            int32_t l_129 = 0x1603581DL;
            int32_t l_130 = (-1L);
            uint32_t l_170[2];
            union U3 l_188 = {-1L};
            int32_t l_221 = 7L;
            int32_t ***l_281[2];
            int32_t *** const *l_280 = &l_281[0];
            int i;
            for (i = 0; i < 2; i++)
                l_170[i] = 18446744073709551614UL;
            for (i = 0; i < 2; i++)
                l_281[i] = &l_124[3];
            if (g_53[g_11])
                break;
            g_88 = ((*l_86) = ((*l_84) = (*l_83)));
        }
    }
    for (l_449 = (-25); (l_449 <= (-19)); l_449 = safe_add_func_uint8_t_u_u(l_449, 8))
    { 
        int32_t *l_561 = (void*)0;
        int32_t l_562 = 0xC74B39C0L;
        int8_t l_575 = 0x89L;
        uint8_t **l_576 = (void*)0;
        int8_t **l_584 = &g_433;
        uint64_t *l_591 = &g_353;
        int32_t ****l_598 = (void*)0;
        int32_t *****l_597 = &l_598;
        union U3 *l_604 = &l_251;
        int32_t l_625 = (-1L);
        int32_t l_626 = (-10L);
        int32_t l_629[3];
        union U2 l_669 = {0xB138555B313E9A9CLL};
        uint16_t l_698 = 1UL;
        int8_t l_708 = 0x97L;
        int8_t l_712 = 0x2DL;
        uint32_t l_714 = 1UL;
        int16_t l_733 = 0x605CL;
        int i;
        for (i = 0; i < 3; i++)
            l_629[i] = (-2L);
        (**g_244) = l_561;
        if (l_562)
        { 
            int32_t l_577 = 0L;
            const union U3 l_578[2][3] = {{{0L},{0L},{0L}},{{0x7E5FA8D0L},{0x7E5FA8D0L},{0x7E5FA8D0L}}};
            int32_t *l_579 = &g_11;
            int8_t **l_585 = &g_433;
            uint64_t *l_592[6][5][6] = {{{&g_353,&g_353,&g_353,&g_353,&g_353,&g_353},{(void*)0,&g_353,&g_353,&g_353,&g_353,&g_353},{(void*)0,&g_353,&g_353,&g_353,&g_353,&g_353},{&g_353,(void*)0,&g_353,&g_353,&g_353,&g_353},{&g_353,&g_353,&g_353,&g_353,&g_353,&g_353}},{{(void*)0,(void*)0,(void*)0,&g_353,&g_353,&g_353},{&g_353,&g_353,(void*)0,&g_353,&g_353,&g_353},{&g_353,(void*)0,&g_353,&g_353,&g_353,&g_353},{&g_353,&g_353,&g_353,&g_353,&g_353,&g_353},{&g_353,&g_353,&g_353,&g_353,&g_353,(void*)0}},{{&g_353,&g_353,&g_353,&g_353,(void*)0,&g_353},{(void*)0,&g_353,&g_353,&g_353,&g_353,(void*)0},{&g_353,&g_353,&g_353,&g_353,(void*)0,&g_353},{&g_353,(void*)0,&g_353,&g_353,(void*)0,&g_353},{(void*)0,(void*)0,&g_353,&g_353,(void*)0,&g_353}},{{(void*)0,&g_353,(void*)0,&g_353,&g_353,&g_353},{&g_353,&g_353,(void*)0,(void*)0,(void*)0,&g_353},{&g_353,&g_353,&g_353,&g_353,&g_353,&g_353},{(void*)0,&g_353,&g_353,&g_353,&g_353,&g_353},{(void*)0,&g_353,&g_353,&g_353,&g_353,&g_353}},{{&g_353,(void*)0,&g_353,&g_353,&g_353,&g_353},{&g_353,&g_353,&g_353,&g_353,&g_353,&g_353},{(void*)0,(void*)0,(void*)0,&g_353,&g_353,&g_353},{&g_353,&g_353,(void*)0,&g_353,&g_353,&g_353},{&g_353,(void*)0,&g_353,&g_353,&g_353,&g_353}},{{&g_353,(void*)0,(void*)0,&g_353,&g_353,(void*)0},{&g_353,&g_353,&g_353,&g_353,&g_353,&g_353},{&g_353,(void*)0,(void*)0,(void*)0,&g_353,&g_353},{&g_353,&g_353,(void*)0,&g_353,&g_353,&g_353},{&g_353,&g_353,&g_353,&g_353,&g_353,(void*)0}}};
            uint64_t *l_593 = &g_353;
            int64_t *l_596[6][6] = {{&g_550.f1,(void*)0,&g_550.f1,(void*)0,&g_550.f1,(void*)0},{&g_550.f1,(void*)0,&g_550.f1,(void*)0,&g_550.f1,(void*)0},{&g_550.f1,(void*)0,&g_550.f1,(void*)0,&g_550.f1,(void*)0},{&g_550.f1,(void*)0,&g_550.f1,(void*)0,&g_550.f1,(void*)0},{&g_550.f1,(void*)0,&g_550.f1,(void*)0,&g_550.f1,(void*)0},{&g_550.f1,(void*)0,&g_550.f1,(void*)0,&g_550.f1,(void*)0}};
            union U4 *l_601 = &g_137;
            int32_t l_624[4] = {0x43A87C85L,0x43A87C85L,0x43A87C85L,0x43A87C85L};
            uint16_t l_637 = 0x4879L;
            int i, j, k;
            l_577 ^= (l_520 , (safe_div_func_uint32_t_u_u(((((((0x6A08A68A76CA1F13LL < (&g_98 == &l_330)) || ((((safe_add_func_uint8_t_u_u((((p_44 >= ((((p_44 < (safe_div_func_uint16_t_u_u((safe_div_func_int8_t_s_s((((*g_142) , 4294967295UL) != g_573), g_574)), l_575))) & p_44) , g_174.f2) < 0x63C09B02FB528D72LL)) == 0L) != 4294967293UL), 0xE3L)) >= 0xF6BCD18BL) , l_576) == (void*)0)) == 0xCCL) , 0xBF51CEFB50FD74C4LL) >= g_136.f1) , g_558), p_44)));
            (*l_579) |= (l_578[1][2] , (l_577 && 0L));
            l_475[2][1][2] = (safe_rshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s(p_44, (((l_584 = (*g_431)) == (l_586 = l_585)) < (g_232[2].f1 = ((((safe_add_func_uint64_t_u_u(((*g_352) = ((safe_mod_func_int64_t_s_s((((l_592[2][0][1] = l_591) == l_593) ^ ((safe_rshift_func_int8_t_s_u((4294967295UL & (((p_44 || 65532UL) & 0x09275C013047E855LL) , (*l_579))), p_44)) , p_44)), p_44)) && p_44)), p_44)) , (*p_45)) == 1L) | p_44))))), g_60.f1));
            if (((void*)0 != l_597))
            { 
                return g_599;
            }
            else
            { 
                union U3 *l_605 = &l_251;
                uint16_t l_615 = 65535UL;
                int32_t l_627 = 0x64DD1203L;
                int32_t l_628[5][2][2] = {{{0xEA37842AL,0x4948849FL},{0xEA37842AL,0xEA37842AL}},{{0x4948849FL,0xEA37842AL},{0xEA37842AL,0x4948849FL}},{{0xEA37842AL,0xEA37842AL},{0x4948849FL,0xEA37842AL}},{{0xEA37842AL,0x4948849FL},{0xEA37842AL,0xEA37842AL}},{{0x4948849FL,0xEA37842AL},{0xEA37842AL,0x4948849FL}}};
                uint16_t *l_651 = &l_615;
                int64_t *l_670[3][3][7] = {{{&g_599.f1,&g_599.f1,&g_599.f1,&g_599.f1,(void*)0,&g_200.f1,(void*)0},{&g_599.f1,&g_232[2].f1,&g_232[2].f1,&g_599.f1,&g_237.f1,&g_232[2].f1,(void*)0},{&g_200.f1,&g_599.f1,&g_232[2].f1,&g_200.f1,(void*)0,&g_232[2].f1,&g_237.f1}},{{&g_599.f1,&g_599.f1,&g_599.f1,&g_599.f1,(void*)0,&g_200.f1,(void*)0},{&g_599.f1,&g_232[2].f1,&g_232[2].f1,&g_599.f1,&g_237.f1,&g_232[2].f1,(void*)0},{&g_200.f1,&g_599.f1,&g_232[2].f1,&g_200.f1,(void*)0,&g_232[2].f1,&g_237.f1}},{{&g_599.f1,&g_599.f1,&g_599.f1,&g_599.f1,(void*)0,&g_200.f1,(void*)0},{&g_599.f1,&g_232[2].f1,&g_232[2].f1,&g_599.f1,&g_237.f1,&g_232[2].f1,(void*)0},{&g_200.f1,&g_599.f1,&g_232[2].f1,&g_200.f1,(void*)0,&g_232[2].f1,&g_237.f1}}};
                int64_t **l_671 = (void*)0;
                int64_t **l_672 = &l_596[5][2];
                int i, j, k;
                for (g_60.f1 = 0; (g_60.f1 <= 5); g_60.f1 += 1)
                { 
                    union U3 **l_606 = &l_605;
                    int32_t *l_613 = &l_265;
                    uint16_t *l_614 = &l_489;
                    int i, j;
                    l_601 = l_600;
                    (*l_579) = ((((*l_579) < ((l_604 == ((*l_606) = l_605)) | (l_578[1][1] , (((safe_sub_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s(((l_125 = ((safe_lshift_func_uint16_t_u_s((((*l_614) ^= (p_44 | (g_112[1][1][4] , (((*l_613) = ((7UL < p_44) & 4294967295UL)) && 0xA0466690L)))) | g_545.f1), p_44)) && (*p_45))) , g_136.f0), l_615)), (*l_579))) <= (*l_579)) >= (*p_45))))) && 0x26L) == 0x741CL);
                    (*l_613) = (-1L);
                }
                (*l_579) |= ((safe_div_func_int32_t_s_s(l_618, l_615)) <= 0x0785C3C889FECC93LL);
                (*l_579) |= (*p_45);
                if (l_619)
                { 
                    int32_t **l_621 = &l_561;
                    int32_t *l_622 = &g_85[1][4];
                    int32_t *l_623[5] = {&l_125,&l_125,&l_125,&l_125,&l_125};
                    int i;
                    (*l_621) = l_620;
                    l_631--;
                }
                else
                { 
                    uint64_t l_634 = 0x554D0E48A3538EB5LL;
                    int32_t *l_635 = (void*)0;
                    int32_t *l_636[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_636[i] = (void*)0;
                    if (l_634)
                        break;
                    l_637++;
                    (*l_579) ^= (safe_mul_func_int16_t_s_s((safe_mod_func_int16_t_s_s(g_558, (safe_lshift_func_int16_t_s_u(p_44, ((void*)0 != &g_442[2]))))), 0x39BCL));
                }
                l_627 &= ((safe_mod_func_uint64_t_u_u(0UL, (((+((*l_651) = (safe_lshift_func_uint16_t_u_s(g_237.f0, 14)))) <= g_222) || 0x2DL))) < (safe_lshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((safe_div_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((((((*l_672) = ((safe_lshift_func_int8_t_s_s((((safe_div_func_uint64_t_u_u(((*p_45) ^ (~(safe_add_func_uint8_t_u_u(g_53[3], (safe_sub_func_uint16_t_u_u((((l_669 , 0x2FL) > l_628[0][1][1]) | p_44), p_44)))))), l_628[3][1][0])) , p_44) , (-1L)), 0)) , l_670[0][1][5])) != g_352) , g_60.f2) & 2UL) == (-6L)), (*l_579))), 0xC8L)) == l_628[0][0][0]), l_628[2][1][0])), 6)));
            }
            for (l_619 = 28; (l_619 < 14); --l_619)
            { 
                (**g_244) = (**g_244);
            }
        }
        else
        { 
            int64_t l_692 = (-1L);
            int32_t l_705 = 0x90FAC72CL;
            int32_t l_706[1];
            int8_t l_713 = (-6L);
            uint64_t *l_729[5][1];
            union U4 *l_734 = (void*)0;
            union U3 *l_741 = &l_251;
            uint64_t l_760 = 0x5F659DA124A3511FLL;
            int i, j;
            for (i = 0; i < 1; i++)
                l_706[i] = 0x4E0B2B9CL;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_729[i][j] = &l_631;
            }
            for (g_353 = 0; (g_353 <= 0); g_353 += 1)
            { 
                uint32_t l_675 = 0x9916C093L;
                int32_t l_700 = (-10L);
                int32_t l_703 = 0L;
                int32_t l_707 = (-2L);
                int32_t l_709 = 1L;
                int32_t l_710 = 0x2795DF7FL;
                int32_t l_711[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_711[i] = (-8L);
                for (l_631 = 0; (l_631 <= 2); l_631 += 1)
                { 
                    uint16_t *l_697[6] = {&l_669.f4,&l_669.f4,&l_669.f4,&l_669.f4,&l_669.f4,&l_669.f4};
                    int32_t *l_699 = &l_629[1];
                    int32_t *l_701 = &l_475[0][0][0];
                    int32_t *l_702[3];
                    int8_t l_704 = 7L;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_702[i] = &l_562;
                    l_675--;
                    (*l_620) = ((safe_add_func_int8_t_s_s((safe_div_func_int16_t_s_s(((safe_div_func_uint8_t_u_u(((*l_324) = p_44), (safe_rshift_func_uint8_t_u_u(0xB8L, 1)))) < (safe_mod_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((l_698 = (safe_add_func_uint64_t_u_u((l_692 < l_692), (((p_44 && ((safe_lshift_func_uint16_t_u_u(0x055CL, ((safe_mul_func_uint16_t_u_u((g_60.f4 = ((*p_45) != (*p_45))), (-4L))) >= g_88))) == g_85[1][3])) , 0xE6L) >= p_44)))), g_97.f1)), 0x04L))), (-1L))), p_44)) <= 5UL);
                    l_714++;
                    (**g_244) = p_45;
                }
                for (l_125 = 0; (l_125 >= 0); l_125 -= 1)
                { 
                    int32_t *l_717[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_717[i] = &g_85[1][4];
                    l_717[0] = (g_112[1][1][0] , (p_45 = p_45));
                }
            }
            for (l_312 = 0; (l_312 <= 2); l_312 += 1)
            { 
                uint64_t *l_722[7] = {&l_669.f0,&l_631,&l_669.f0,&l_669.f0,&l_631,&l_669.f0,&l_669.f0};
                uint32_t l_730 = 0UL;
                union U2 *l_739 = &g_60;
                int32_t l_759[5][7][3] = {{{1L,1L,1L},{0x5AACFADCL,1L,0x4536152AL},{0xB7A7B9ABL,0x5AACFADCL,0x4536152AL},{1L,0xDF290F0BL,1L},{0L,0xB7A7B9ABL,0x4536152AL},{1L,0x0123D137L,1L},{(-10L),(-6L),0xDF290F0BL}},{{(-9L),0xF45311DCL,1L},{0xF45311DCL,0xA02E2C24L,1L},{5L,5L,0xDF290F0BL},{0x7B5CDA07L,(-1L),1L},{0x71F4EE2FL,0x7B5CDA07L,1L},{(-6L),(-10L),0xDF290F0BL},{0xA02E2C24L,0x71F4EE2FL,1L}},{{(-1L),(-9L),1L},{(-10L),(-6L),0xDF290F0BL},{(-9L),0xF45311DCL,1L},{0xF45311DCL,0xA02E2C24L,1L},{5L,5L,0xDF290F0BL},{0x7B5CDA07L,(-1L),1L},{0x71F4EE2FL,0x7B5CDA07L,1L}},{{(-6L),(-10L),0xDF290F0BL},{0xA02E2C24L,0x71F4EE2FL,1L},{(-1L),(-9L),1L},{(-10L),(-6L),0xDF290F0BL},{(-9L),0xF45311DCL,1L},{0xF45311DCL,0xA02E2C24L,1L},{5L,5L,0xDF290F0BL}},{{0x7B5CDA07L,(-1L),1L},{0x71F4EE2FL,0x7B5CDA07L,1L},{(-6L),(-10L),0xDF290F0BL},{0xA02E2C24L,0x71F4EE2FL,1L},{(-1L),(-9L),1L},{(-10L),(-6L),0xDF290F0BL},{(-9L),0xF45311DCL,1L}}};
                int i, j, k;
                if ((((void*)0 == &g_574) >= (safe_mul_func_int16_t_s_s(((*l_306) = 0xE32CL), ((l_706[0] = ((~((l_629[l_312] , (void*)0) != (g_721 , l_722[6]))) , l_629[l_312])) <= 0x43L)))))
                { 
                    uint32_t *l_725 = &g_439;
                    uint32_t *l_728 = &l_619;
                    int i;
                    (*g_737) = ((safe_div_func_int16_t_s_s(((p_44 & 0x98L) & (((((*l_728) |= (--(*l_725))) , l_729[4][0]) == l_722[3]) , (l_730 = p_44))), (safe_add_func_uint64_t_u_u((l_733 , (l_629[l_312] & p_44)), 0x1358C73E83520282LL)))) , l_734);
                    (*g_245) = (**g_244);
                    l_629[l_312] = (*p_45);
                    return g_738;
                }
                else
                { 
                    union U2 **l_740 = &l_739;
                    union U3 **l_742 = &l_741;
                    union U3 **l_744 = &l_604;
                    (*g_245) = p_45;
                    (*l_740) = l_739;
                    (*l_744) = (g_743 = ((*l_742) = l_741));
                }
                for (l_705 = (-8); (l_705 < 18); l_705 = safe_add_func_int64_t_s_s(l_705, 9))
                { 
                    int64_t *l_758 = &g_173.f1;
                    l_759[2][5][0] |= ((*l_620) = (l_629[l_312] < ((((p_44 || (safe_rshift_func_int8_t_s_s((((*l_758) &= (safe_mod_func_int32_t_s_s((((g_721.f0 = (+(safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((1UL && ((&g_326[2] == &g_326[0]) < (safe_add_func_uint16_t_u_u(g_106[4][2][3], g_550.f0)))) , l_692), g_60.f2)), p_44)))) , (***g_244)) != 1UL), (***g_244)))) == l_629[l_312]), p_44))) && 0xF2L) == 252UL) , g_106[4][2][3])));
                    if ((*p_45))
                        break;
                }
                (**g_244) = p_45;
                (*g_245) = (**g_244);
                if ((**g_245))
                { 
                    ++l_760;
                }
                else
                { 
                    (**g_244) = l_763;
                    if ((***g_244))
                        break;
                }
            }
        }
        for (g_60.f4 = 0; (g_60.f4 > 51); g_60.f4++)
        { 
            union U4 **l_766 = &g_736[0][1];
            (*l_766) = (void*)0;
            if ((*p_45))
                continue;
            if ((*p_45))
                continue;
        }
        (*g_793) &= ((safe_add_func_int64_t_s_s(((safe_unary_minus_func_int8_t_s((safe_rshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s(0x11731B9CL, (+(safe_add_func_uint32_t_u_u((safe_div_func_int32_t_s_s(((*l_763) = (*p_45)), ((*l_620) = (((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s(((*g_142) = (safe_sub_func_uint16_t_u_u(0xB3C0L, (((((((safe_unary_minus_func_int64_t_s(((6L != ((*g_360) != (*l_365))) & (safe_add_func_int32_t_s_s((g_792 = (*p_45)), p_44))))) != p_44) > p_44) , (void*)0) == &l_94) ^ (*p_45)) < 0L)))), p_44)), p_44)), 6)) , p_44) & p_44)))), p_44))))), 6)))) | p_44), p_44)) | 18446744073709551615UL);
    }
    (*l_620) = (((void*)0 != p_45) > (-5L));
    return (*l_600);
}



static uint8_t  func_46(int8_t * p_47, const uint32_t  p_48, int8_t * p_49, int16_t  p_50, int32_t * p_51)
{ 
    uint32_t l_69 = 18446744073709551614UL;
    int8_t *l_80 = &g_53[0];
    for (p_50 = 9; (p_50 < (-2)); p_50 = safe_sub_func_int32_t_s_s(p_50, 5))
    { 
        int32_t l_64 = 0x4FE605A4L;
        int8_t *l_79 = (void*)0;
        int8_t **l_78 = &l_79;
        int32_t l_81 = (-1L);
        int32_t *l_82 = &l_64;
        (*l_82) = (l_64 | ((((safe_mod_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((l_69 | l_69), (safe_div_func_uint16_t_u_u((l_81 = (0x481FL <= ((((safe_div_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((((((*l_78) = p_47) != (void*)0) ^ ((void*)0 == l_80)) & g_60.f4), 0x58L)), l_69)) && g_60.f4) != g_60.f4) , g_60.f4))), (-9L))))), l_64)) & 4UL) < p_48) && p_48));
        (*l_82) |= (0x1C2B13F3L == p_48);
    }
    return p_48;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_27[i].f0, "g_27[i].f0", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_53[i], "g_53[i]", print_hash_value);

    }
    transparent_crc(g_60.f1, "g_60.f1", print_hash_value);
    transparent_crc(g_60.f2, "g_60.f2", print_hash_value);
    transparent_crc(g_60.f3, "g_60.f3", print_hash_value);
    transparent_crc(g_60.f4, "g_60.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_85[i][j], "g_85[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_97.f0, "g_97.f0", print_hash_value);
    transparent_crc(g_97.f1, "g_97.f1", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_106[i][j][k], "g_106[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_107, "g_107", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_112[i][j][k].f0, "g_112[i][j][k].f0", print_hash_value);
                transparent_crc(g_112[i][j][k].f1, "g_112[i][j][k].f1", print_hash_value);
                transparent_crc(g_112[i][j][k].f2, "g_112[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_117.f0, "g_117.f0", print_hash_value);
    transparent_crc(g_117.f1, "g_117.f1", print_hash_value);
    transparent_crc(g_117.f2, "g_117.f2", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_136.f0, "g_136.f0", print_hash_value);
    transparent_crc(g_136.f1, "g_136.f1", print_hash_value);
    transparent_crc(g_137.f0, "g_137.f0", print_hash_value);
    transparent_crc(g_137.f1, "g_137.f1", print_hash_value);
    transparent_crc(g_173.f0, "g_173.f0", print_hash_value);
    transparent_crc(g_173.f1, "g_173.f1", print_hash_value);
    transparent_crc(g_174.f0, "g_174.f0", print_hash_value);
    transparent_crc(g_174.f1, "g_174.f1", print_hash_value);
    transparent_crc(g_174.f2, "g_174.f2", print_hash_value);
    transparent_crc(g_200.f0, "g_200.f0", print_hash_value);
    transparent_crc(g_200.f1, "g_200.f1", print_hash_value);
    transparent_crc(g_222, "g_222", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_232[i].f0, "g_232[i].f0", print_hash_value);
        transparent_crc(g_232[i].f1, "g_232[i].f1", print_hash_value);

    }
    transparent_crc(g_237.f0, "g_237.f0", print_hash_value);
    transparent_crc(g_237.f1, "g_237.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_290[i][j][k], "g_290[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_327, "g_327", print_hash_value);
    transparent_crc(g_341, "g_341", print_hash_value);
    transparent_crc(g_353, "g_353", print_hash_value);
    transparent_crc(g_439, "g_439", print_hash_value);
    transparent_crc(g_443.f0, "g_443.f0", print_hash_value);
    transparent_crc(g_545.f0, "g_545.f0", print_hash_value);
    transparent_crc(g_545.f1, "g_545.f1", print_hash_value);
    transparent_crc(g_550.f0, "g_550.f0", print_hash_value);
    transparent_crc(g_550.f1, "g_550.f1", print_hash_value);
    transparent_crc(g_558, "g_558", print_hash_value);
    transparent_crc(g_573, "g_573", print_hash_value);
    transparent_crc(g_574, "g_574", print_hash_value);
    transparent_crc(g_599.f0, "g_599.f0", print_hash_value);
    transparent_crc(g_599.f1, "g_599.f1", print_hash_value);
    transparent_crc(g_721.f0, "g_721.f0", print_hash_value);
    transparent_crc(g_738.f0, "g_738.f0", print_hash_value);
    transparent_crc(g_738.f1, "g_738.f1", print_hash_value);
    transparent_crc(g_792, "g_792", print_hash_value);
    transparent_crc(g_827.f0, "g_827.f0", print_hash_value);
    transparent_crc(g_827.f1, "g_827.f1", print_hash_value);
    transparent_crc(g_837.f0, "g_837.f0", print_hash_value);
    transparent_crc(g_837.f1, "g_837.f1", print_hash_value);
    transparent_crc(g_837.f2, "g_837.f2", print_hash_value);
    transparent_crc(g_898.f0, "g_898.f0", print_hash_value);
    transparent_crc(g_898.f1, "g_898.f1", print_hash_value);
    transparent_crc(g_902, "g_902", print_hash_value);
    transparent_crc(g_944, "g_944", print_hash_value);
    transparent_crc(g_998, "g_998", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
