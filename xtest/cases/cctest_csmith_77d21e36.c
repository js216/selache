// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_77d21e36.c --- cctest case csmith_77d21e36 (csmith seed 2010258998)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9ad27651 */
/* @exp_ticks 0xb69 */
/* @sim_err 10.42 */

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

// Options:   -s 2010258998 -o /tmp/csmith_gen__62v8ri3/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   int32_t  f1;
};

union U1 {
   const int16_t  f0;
   const int16_t  f1;
   uint16_t  f2;
};

union U2 {
   struct S0  f0;
};


static int32_t g_2[4][1][3] = {{{1L,8L,1L}},{{1L,0x67215912L,1L}},{{1L,8L,1L}},{{1L,0x67215912L,1L}}};
static int32_t g_5[2] = {(-10L),(-10L)};
static uint64_t g_12 = 1UL;
static union U1 g_53 = {-7L};
static uint64_t g_75 = 0UL;
static int64_t g_79 = 0xD66C253094EEE57ELL;
static struct S0 g_80 = {5L,0x16947F70L};
static int64_t g_105 = 0L;
static int16_t g_195 = 0x88D3L;
static uint8_t g_201 = 0xBAL;
static uint16_t g_210 = 0xA178L;
static int8_t g_229 = 0xB2L;
static int16_t g_233[3] = {4L,4L,4L};
static uint32_t g_234 = 0x1F2928FBL;



static uint16_t  func_1(void);
static uint8_t  func_15(uint8_t  p_16, uint16_t  p_17, const union U2  p_18);
static int32_t  func_34(uint32_t  p_35, int32_t  p_36);
static uint32_t  func_39(int8_t  p_40, int32_t  p_41, int16_t  p_42);




static uint16_t  func_1(void)
{ 
    int64_t l_8 = (-9L);
    int32_t l_24 = (-6L);
    const struct S0 l_237 = {0x980044ACL,0x4CA2719FL};
    uint32_t l_238 = 0xE571FBC6L;
    for (g_2[2][0][2] = 0; (g_2[2][0][2] == 18); g_2[2][0][2] = safe_add_func_uint8_t_u_u(g_2[2][0][2], 4))
    { 
        uint32_t l_9 = 4294967293UL;
        int16_t l_230 = 0xF182L;
        int32_t l_232[2][1];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_232[i][j] = 0xB49C438BL;
        }
        for (g_5[0] = 7; (g_5[0] < (-6)); g_5[0] = safe_sub_func_uint8_t_u_u(g_5[0], 1))
        { 
            int32_t l_19 = 0xAEBA4D3EL;
            l_9 = l_8;
            for (l_9 = 0; (l_9 <= 53); ++l_9)
            { 
                const union U2 l_25[4][4][4] = {{{{{1L,0xB26D5D64L}},{{1L,0xD0204613L}},{{0x9AFCA862L,-6L}},{{0xD88101AEL,0xF47F28A9L}}},{{{0x9AFCA862L,-6L}},{{0xD88101AEL,0xF47F28A9L}},{{0x9AFCA862L,-6L}},{{1L,0xD0204613L}}},{{{1L,0xB26D5D64L}},{{0xD88101AEL,0xF47F28A9L}},{{-1L,0L}},{{0xD88101AEL,0xF47F28A9L}}},{{{1L,0xB26D5D64L}},{{1L,0xD0204613L}},{{0x9AFCA862L,-6L}},{{0xD88101AEL,0xF47F28A9L}}}},{{{{0x9AFCA862L,-6L}},{{0xD88101AEL,0xF47F28A9L}},{{0x9AFCA862L,-6L}},{{1L,0xD0204613L}}},{{{1L,0xB26D5D64L}},{{0xD88101AEL,0xF47F28A9L}},{{-1L,0L}},{{0xD88101AEL,0xF47F28A9L}}},{{{1L,0xB26D5D64L}},{{1L,0xD0204613L}},{{0x9AFCA862L,-6L}},{{0xD88101AEL,0xF47F28A9L}}},{{{0x9AFCA862L,-6L}},{{1L,0xD0204613L}},{{-1L,0L}},{{0xFBFCC013L,-7L}}}},{{{{0x9AFCA862L,-6L}},{{1L,0xD0204613L}},{{1L,0xB26D5D64L}},{{1L,0xD0204613L}}},{{{0x9AFCA862L,-6L}},{{0xFBFCC013L,-7L}},{{-1L,0L}},{{1L,0xD0204613L}}},{{{-1L,0L}},{{1L,0xD0204613L}},{{-1L,0L}},{{0xFBFCC013L,-7L}}},{{{0x9AFCA862L,-6L}},{{1L,0xD0204613L}},{{1L,0xB26D5D64L}},{{1L,0xD0204613L}}}},{{{{0x9AFCA862L,-6L}},{{0xFBFCC013L,-7L}},{{-1L,0L}},{{1L,0xD0204613L}}},{{{-1L,0L}},{{1L,0xD0204613L}},{{-1L,0L}},{{0xFBFCC013L,-7L}}},{{{0x9AFCA862L,-6L}},{{1L,0xD0204613L}},{{1L,0xB26D5D64L}},{{1L,0xD0204613L}}},{{{0x9AFCA862L,-6L}},{{0xFBFCC013L,-7L}},{{-1L,0L}},{{1L,0xD0204613L}}}}};
                int32_t l_231[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_231[i] = 1L;
                g_233[2] |= ((l_231[0] = ((g_12++) ^ (((g_5[0] && func_15(l_19, ((safe_lshift_func_int8_t_s_s((((l_8 < (safe_div_func_uint32_t_u_u((l_24 = l_19), (-1L)))) , g_2[2][0][2]) < l_19), 1)) < l_8), l_25[0][0][3])) <= l_230) , 0xE5L))) & l_232[0][0]);
                if (g_201)
                    continue;
            }
            ++g_234;
        }
        if (l_230)
            break;
    }
    for (g_234 = 0; (g_234 <= 1); g_234 += 1)
    { 
        g_80 = l_237;
        for (l_8 = 1; (l_8 >= 0); l_8 -= 1)
        { 
            for (g_201 = 0; (g_201 <= 1); g_201 += 1)
            { 
                int i;
                g_5[g_234] = g_5[g_201];
            }
        }
    }
    return l_238;
}



static uint8_t  func_15(uint8_t  p_16, uint16_t  p_17, const union U2  p_18)
{ 
    int32_t l_29 = 0L;
    uint8_t l_167 = 0UL;
    int32_t l_171 = 1L;
    int32_t l_172 = 0xFA8936D0L;
    int8_t l_174 = 0x05L;
    uint64_t l_183 = 0x36308B9188FDCBF5LL;
    for (p_17 = 0; (p_17 == 3); p_17 = safe_add_func_uint16_t_u_u(p_17, 1))
    { 
        uint32_t l_28 = 4294967295UL;
        int32_t l_33 = (-5L);
        l_29 ^= l_28;
        l_33 = (safe_div_func_int64_t_s_s(p_17, (safe_unary_minus_func_int16_t_s((g_2[2][0][2] || l_28)))));
    }
    if (func_34(l_29, g_5[1]))
    { 
        uint64_t l_170 = 0x6A4908DBA9805CD8LL;
        int32_t l_173[4];
        struct S0 l_179 = {0L,0x932EB66CL};
        int i;
        for (i = 0; i < 4; i++)
            l_173[i] = 7L;
lbl_211:
        g_80.f0 = 6L;
        g_80.f0 = (((((l_173[2] ^= (safe_sub_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u((((l_167 || (safe_div_func_int16_t_s_s((l_171 = (l_170 , g_80.f1)), ((l_172 ^= l_170) && g_53.f1)))) <= l_167) >= g_53.f1), 0x91124A368C1170D4LL)) || p_18.f0.f0), p_18.f0.f0))) < p_18.f0.f0) , p_17) && l_174) ^ g_80.f0);
        if ((safe_lshift_func_int16_t_s_u((p_18.f0.f1 > (g_75 <= ((p_17 , (((((l_179 = g_80) , 0xE6BFL) && l_173[2]) ^ g_75) <= p_16)) <= l_173[2]))), 9)))
        { 
            uint8_t l_180 = 0x99L;
            union U1 l_200 = {0x0284L};
            int32_t l_202 = 0x3BFD25B5L;
            ++l_180;
            if (g_105)
            { 
                struct S0 l_186[4] = {{0x7F0BBE91L,-1L},{0x7F0BBE91L,-1L},{0x7F0BBE91L,-1L},{0x7F0BBE91L,-1L}};
                int i;
                ++l_183;
                g_80 = l_186[3];
            }
            else
            { 
                l_202 ^= (safe_rshift_func_int16_t_s_s((safe_add_func_int8_t_s_s(g_5[0], (g_195 = (safe_rshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(p_18.f0.f1, 1)), 4))))), (g_201 = (safe_lshift_func_int8_t_s_u(((safe_div_func_uint32_t_u_u((l_200 , g_75), g_5[1])) >= g_105), g_5[0])))));
            }
            for (g_201 = 0; (g_201 > 24); ++g_201)
            { 
                g_80.f0 = (l_200 , ((p_18.f0.f0 >= (safe_add_func_uint16_t_u_u(g_79, (~((safe_mul_func_int8_t_s_s((g_210 |= ((-1L) >= l_200.f2)), 0UL)) , p_17))))) <= g_53.f0));
                return p_18.f0.f0;
            }
        }
        else
        { 
            if (l_167)
                goto lbl_211;
            l_173[2] &= 0x9440013EL;
        }
    }
    else
    { 
        uint16_t l_228 = 0x0730L;
        for (g_195 = 0; (g_195 >= 13); g_195 = safe_add_func_uint8_t_u_u(g_195, 8))
        { 
            g_229 |= (safe_mod_func_uint8_t_u_u((p_16 = ((((safe_mul_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s(((((safe_add_func_int32_t_s_s((65526UL <= (safe_sub_func_int64_t_s_s((safe_lshift_func_int8_t_s_u(g_2[2][0][2], 3)), 0x291ADAEAB5801B7BLL))), (safe_rshift_func_int8_t_s_s(p_16, p_16)))) | p_16) >= g_80.f1) > l_228), 8L)) <= l_171), g_80.f1)) , p_18.f0.f1) == 0xBAFDL) & 0x3AL)), g_210));
        }
    }
    return p_16;
}



static int32_t  func_34(uint32_t  p_35, int32_t  p_36)
{ 
    uint32_t l_161 = 4294967286UL;
    int32_t l_162 = 4L;
    l_162 = ((((((safe_div_func_uint8_t_u_u(0x4CL, ((func_39(p_35, g_2[2][0][0], ((safe_mod_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(((safe_mul_func_uint16_t_u_u(g_5[0], 0x74F3L)) ^ g_5[0]), 7)), 0xCB51L)) ^ p_35)) && p_35) ^ 0x165776E657614822LL))) <= g_5[0]) && l_161) != g_80.f1) || p_36) & 0x9225C9EAL);
    return p_35;
}



static uint32_t  func_39(int8_t  p_40, int32_t  p_41, int16_t  p_42)
{ 
    struct S0 l_54 = {0x60280E44L,-6L};
    union U1 l_98[5] = {{-9L},{-9L},{-9L},{-9L},{-9L}};
    int64_t l_103 = 0L;
    int16_t l_144 = 0x01CCL;
    uint32_t l_160 = 0xE9DF1BF4L;
    int i;
    for (p_40 = 18; (p_40 > 23); p_40 = safe_add_func_uint32_t_u_u(p_40, 2))
    { 
        int32_t l_55 = 0L;
        int32_t l_76 = 0x26E4AE47L;
        struct S0 l_117 = {0xF9726115L,1L};
        struct S0 l_148[2][1] = {{{1L,0L}},{{1L,0L}}};
        int i, j;
        l_54.f0 = ((~(0L & (p_40 , (g_5[1] > (+(((g_53 , l_54) , l_54.f1) != (-2L))))))) <= 0xD4L);
        p_41 = (l_54.f0 = 0L);
        if (l_54.f0)
        { 
            uint32_t l_58 = 0x484D54FCL;
            int64_t l_87 = 1L;
            const int8_t l_146 = 0xB3L;
            if ((l_55 , (p_41 = ((0x52L ^ (safe_sub_func_int32_t_s_s(0xBE98B872L, (l_58 == 4294967289UL)))) ^ 0x866C5D8998D42F46LL))))
            { 
                int32_t l_74 = 0x25BDF0D7L;
                l_76 = ((safe_div_func_uint16_t_u_u(l_54.f1, (safe_add_func_uint16_t_u_u(l_54.f1, ((g_75 = (safe_rshift_func_int16_t_s_s((((!((safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((p_42 ^ ((((((((safe_mul_func_uint8_t_u_u((l_74 = ((p_41 == g_2[2][0][2]) || 6L)), l_54.f0)) > l_54.f0) | p_41) != 0x6A50L) >= p_42) & 0x6B4EL) <= l_55) > p_40)), p_41)), g_5[0])) && g_2[0][0][2])) && 18446744073709551615UL) || 0x7A00L), 9))) < 0x44FEL))))) >= 0x0790L);
                p_41 = (safe_rshift_func_uint8_t_u_u((g_79 = g_2[1][0][1]), 7));
            }
            else
            { 
                struct S0 l_81 = {0x1B7FB1DAL,0xCEE8D80EL};
                l_81 = g_80;
                return g_79;
            }
            if (((p_41 > ((((((safe_mul_func_int16_t_s_s(((g_53.f2 ^= (safe_unary_minus_func_uint16_t_u((safe_sub_func_uint8_t_u_u(l_54.f0, 0UL))))) >= (((g_75 > l_58) > g_75) , g_5[0])), 0xEAE7L)) || p_41) | l_76) > l_87) < l_55) < 0UL)) , p_40))
            { 
                int32_t l_104 = 0x42FA0D63L;
                g_105 ^= (g_53.f0 == (0xB2DEB474D9FAD1A4LL ^ (safe_lshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s(((safe_div_func_int64_t_s_s((safe_div_func_int16_t_s_s((((((safe_rshift_func_uint16_t_u_s((l_98[4] , (safe_div_func_int8_t_s_s((safe_mod_func_int8_t_s_s(0x21L, g_5[0])), l_103))), g_2[0][0][0])) < 65535UL) > 0x1421AA4DE5681571LL) > l_55) , g_80.f0), g_80.f1)), 8L)) , g_5[0]), l_104)) < 0x4DE48EC7F2D8A91DLL), 4))));
                g_80.f0 = (p_41 = (+((l_104 == 0xD3DBL) , (safe_add_func_int64_t_s_s(0x77FA2621F7AE5966LL, (safe_mod_func_uint32_t_u_u(((safe_sub_func_uint32_t_u_u((((safe_add_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u(l_58, 0xB9L)), 0xDDF971429669FAE0LL)) && p_41) || l_76), p_40)) & g_105), 0x7936CBA8L)))))));
            }
            else
            { 
                l_117 = g_80;
                p_41 = 0x524E1215L;
                g_80.f0 = p_40;
            }
            if (((((((safe_add_func_uint8_t_u_u(l_76, (safe_rshift_func_uint8_t_u_s(((((safe_lshift_func_int16_t_s_s(l_87, g_5[0])) & l_87) >= p_40) , 0UL), g_53.f1)))) < 0xBA90E8D4L) | l_117.f0) <= g_5[0]) | g_2[3][0][1]) , g_5[0]))
            { 
                uint16_t l_124 = 65535UL;
                int32_t l_145 = 6L;
                ++l_124;
                l_54.f0 = (safe_mul_func_uint16_t_u_u(0x1951L, (safe_mod_func_int16_t_s_s((((p_41 = 0x80C3003DL) | (safe_mul_func_uint16_t_u_u(p_40, (0xF2C45E82L ^ 5UL)))) <= g_80.f0), p_42))));
                g_80.f0 = (p_42 , (~(p_40 | (safe_sub_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((((l_145 ^= (safe_lshift_func_uint16_t_u_u(((((safe_mul_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u(((l_124 && 0xEAL) & 0x7FL), 8)) ^ l_144), g_75)) && l_124) <= 0x3CC6ED5EL) & g_2[0][0][0]), p_41))) || p_40) != 18446744073709551607UL), l_146)), p_40)))));
            }
            else
            { 
                struct S0 l_147 = {-8L,0xC425155AL};
                l_117 = l_147;
                l_148[1][0] = g_80;
            }
        }
        else
        { 
            for (g_79 = (-8); (g_79 == 0); g_79 = safe_add_func_int16_t_s_s(g_79, 4))
            { 
                int8_t l_153 = 0xAFL;
                g_80.f0 = (safe_lshift_func_int8_t_s_s((p_41 && (((((l_153 <= (safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u(p_40, (safe_mul_func_int16_t_s_s(((((g_2[2][0][2] || p_40) & p_41) <= 0xD7L) , p_42), 0x6455L)))), 0xEF2F43CA9903D9C6LL))) == l_153) ^ p_41) , g_53.f1) || 4294967295UL)), 2));
                if (p_42)
                    break;
                return p_41;
            }
        }
    }
    return l_160;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_2[i][j][k], "g_2[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_5[i], "g_5[i]", print_hash_value);

    }
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_53.f1, "g_53.f1", print_hash_value);
    transparent_crc(g_53.f2, "g_53.f2", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_80.f0, "g_80.f0", print_hash_value);
    transparent_crc(g_80.f1, "g_80.f1", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_195, "g_195", print_hash_value);
    transparent_crc(g_201, "g_201", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_233[i], "g_233[i]", print_hash_value);

    }
    transparent_crc(g_234, "g_234", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
