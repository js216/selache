// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c2ef6a2e.c --- cctest case csmith_c2ef6a2e (csmith seed 3270470190)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc8e34e3 */
/* @exp_ticks 0x1976 */
/* @sim_err 3770 */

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

// Options:   -s 3270470190 -o /tmp/csmith_gen_jk9qhvxn/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   const uint8_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint64_t  f0;
   uint8_t  f1;
   const int8_t  f2;
   int32_t  f3;
   uint32_t  f4;
   int32_t  f5;
};
#pragma pack(pop)

union U2 {
   int32_t  f0;
   uint8_t  f1;
   uint32_t  f2;
};

union U3 {
   const uint32_t  f0;
};


static int64_t g_19 = 2L;
static int64_t g_40[4] = {1L,1L,1L,1L};
static int8_t g_41 = 0xDEL;
static uint16_t g_42 = 65535UL;
static union U2 g_51 = {-5L};
static uint16_t g_58[5] = {3UL,3UL,3UL,3UL,3UL};
static int32_t g_67 = 0L;
static int64_t g_68 = 1L;
static struct S0 g_93 = {4294967291UL,0x28L};
static const int32_t g_94 = 0xA567ADB2L;
static int16_t g_95 = 0x3C04L;
static union U3 g_98 = {0UL};
static int64_t g_139 = 0x6490890113F68E75LL;
static int32_t g_140 = 2L;
static int64_t g_141 = 0L;
static int8_t g_145 = 0x17L;
static int32_t g_146[3][2][2] = {{{9L,9L},{9L,9L}},{{9L,9L},{9L,9L}},{{9L,9L},{9L,9L}}};
static uint32_t g_147 = 0xB27F04C0L;



static uint32_t  func_1(void);
static int32_t  func_2(struct S1  p_3, uint64_t  p_4, int32_t  p_5, int16_t  p_6, uint32_t  p_7);
static uint8_t  func_12(union U2  p_13, int16_t  p_14, int8_t  p_15);
static union U2  func_16(uint32_t  p_17, uint8_t  p_18);




static uint32_t  func_1(void)
{ 
    struct S1 l_8 = {0x4F934F545EE28FDELL,0UL,0x78L,6L,0x90A3CFCEL,-10L};
    g_95 ^= func_2(l_8, l_8.f2, (safe_mul_func_int16_t_s_s((g_68 = (+func_12(func_16((g_19 ^ 8UL), g_19), l_8.f2, l_8.f4))), g_41)), g_40[2], g_41);
    for (l_8.f0 = 3; (l_8.f0 <= 48); l_8.f0 = safe_add_func_uint8_t_u_u(l_8.f0, 4))
    { 
        struct S1 l_99 = {18446744073709551609UL,7UL,0x6CL,0L,0x6C8B9E1FL,1L};
        int32_t l_144 = 0L;
        union U3 l_162 = {0xA5184A0FL};
        if (((g_98 , (l_99 , ((safe_mod_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((g_40[3] & ((safe_sub_func_uint8_t_u_u((g_95 >= 18446744073709551615UL), l_99.f3)) , l_99.f0)), g_58[2])) && l_8.f3), 4UL)) != l_99.f0))) > (-5L)))
        { 
            int8_t l_133 = 5L;
            int8_t l_138 = 0L;
            l_8.f3 = (g_41 | (g_93.f0 |= (((safe_add_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((0x65848584L == (safe_sub_func_uint16_t_u_u((safe_div_func_int32_t_s_s((((safe_add_func_uint16_t_u_u(g_68, g_68)) != l_99.f1) >= g_19), 0xF16C98A2L)), g_51.f1))), g_58[2])) > g_58[0]), 1UL)) >= l_8.f3) , 1UL)));
            l_8.f5 = (g_93 , g_95);
            if (((6UL & (g_95 = ((0x6E2EDB36A152264BLL > (safe_add_func_int32_t_s_s((g_94 | ((safe_rshift_func_uint8_t_u_u((((safe_add_func_int8_t_s_s((safe_div_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(((safe_div_func_int32_t_s_s((g_67 = g_40[1]), 1L)) & 0xD647035F2876425FLL), 1)), l_8.f2)), l_99.f5)) ^ 0x79L) != g_42), g_51.f1)) || g_67)), (-8L)))) == 0xED11L))) , 0x8C81A46AL))
            { 
                uint16_t l_130[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_130[i] = 0x647FL;
                --l_130[3];
                l_133 &= 0L;
                g_67 = ((((safe_mod_func_int32_t_s_s(g_51.f1, ((g_68 = (g_40[1] = l_130[2])) || ((g_19 ^ (g_141 ^= (g_140 = (((safe_div_func_uint64_t_u_u(((l_133 , l_99.f1) && l_130[3]), l_138)) | l_130[3]) , g_139)))) != l_99.f1)))) | 0x80L) ^ 0UL) , 0x8AC17F9EL);
            }
            else
            { 
                return l_8.f2;
            }
        }
        else
        { 
            int64_t l_142 = 0xDFBC4F1BB3763735LL;
            int32_t l_143 = 0x3539A05EL;
            --g_147;
            l_8.f3 ^= 0x2917DE5EL;
        }
        l_8.f3 = ((safe_rshift_func_int8_t_s_s(l_99.f0, (((l_144 = (safe_rshift_func_int16_t_s_u((l_8.f4 , (g_95 ^= (safe_mod_func_uint64_t_u_u(((((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((l_8.f5 = g_42), (safe_sub_func_uint8_t_u_u(((l_162 , g_94) | g_140), g_94)))), (-4L))) || 0xDE1EFC34L) , l_99.f0) == l_8.f0), g_93.f1)))), l_99.f4))) != l_8.f2) | l_8.f0))) > g_94);
    }
    return l_8.f0;
}



static int32_t  func_2(struct S1  p_3, uint64_t  p_4, int32_t  p_5, int16_t  p_6, uint32_t  p_7)
{ 
    uint8_t l_69[3];
    int32_t l_72 = 2L;
    int i;
    for (i = 0; i < 3; i++)
        l_69[i] = 0x51L;
    p_3.f3 |= (4294967295UL >= (0xD34EA093L > (l_72 = ((l_69[2] , (safe_div_func_uint32_t_u_u(l_69[2], g_68))) & l_69[2]))));
    p_3.f3 = 0x84D564CEL;
    g_67 = (((safe_mod_func_uint32_t_u_u((l_72 = (safe_sub_func_uint64_t_u_u(l_69[0], ((safe_add_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_u((((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(g_67, (safe_div_func_int64_t_s_s((((safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((l_69[0] , (((((g_93 , g_51.f1) & l_69[2]) ^ 0xAD25L) >= 18446744073709551609UL) <= 0UL)), 4294967295UL)), l_69[2])), g_42)) && l_72) > g_58[2]), 0x50F45F4D98BCDAFCLL)))), l_69[1])) , 0UL) && g_93.f1), 0)), l_69[2])) ^ l_69[1])))), g_94)) & p_3.f0) & l_69[2]);
    return g_40[3];
}



static uint8_t  func_12(union U2  p_13, int16_t  p_14, int8_t  p_15)
{ 
    uint32_t l_61 = 0xCB4D6242L;
    int32_t l_64 = (-1L);
    l_61 |= 0x5BD28040L;
    l_64 = ((g_51.f1 <= (safe_rshift_func_uint16_t_u_u(g_40[3], 11))) || l_61);
    g_67 |= (l_64 |= (safe_rshift_func_uint16_t_u_u(g_58[0], 14)));
    return p_15;
}



static union U2  func_16(uint32_t  p_17, uint8_t  p_18)
{ 
    struct S0 l_24 = {4294967295UL,0x6CL};
    int32_t l_25 = 0x81630907L;
    union U2 l_60 = {0x1E4F3731L};
    for (g_19 = 0; (g_19 < (-4)); g_19--)
    { 
        int64_t l_26 = (-1L);
        int32_t l_27 = (-1L);
        uint16_t l_28[5][1];
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_28[i][j] = 0UL;
        }
        if (((g_19 && (((((safe_add_func_uint64_t_u_u((l_24 , ((l_26 = ((l_25 = (g_19 == (g_19 == g_19))) == l_24.f0)) | l_24.f0)), g_19)) < p_17) , g_19) == l_27) <= l_24.f1)) , (-1L)))
        { 
            for (l_24.f0 = 0; (l_24.f0 <= 0); l_24.f0 += 1)
            { 
                int32_t l_39 = 0x1EAA473EL;
                int i, j;
                l_39 = (safe_lshift_func_uint8_t_u_u(l_28[(l_24.f0 + 3)][l_24.f0], (9L < (3L >= (safe_rshift_func_int8_t_s_u((((safe_rshift_func_uint16_t_u_u((safe_div_func_int8_t_s_s((safe_mod_func_int8_t_s_s((p_18 <= 2UL), g_19)), p_17)), 15)) || p_17) , 0xDEL), l_28[(l_24.f0 + 3)][l_24.f0]))))));
                g_42++;
                if (g_19)
                    continue;
            }
            l_25 = (3UL || (g_19 <= (((safe_rshift_func_uint8_t_u_s((p_18--), 6)) == 0xF317L) < (g_51 , 2UL))));
        }
        else
        { 
            uint16_t l_52 = 65535UL;
            int32_t l_53 = (-8L);
            l_52 |= (((p_18 >= ((g_42 = l_28[1][0]) == p_18)) < g_51.f1) <= 0x509EF6E88F3C25A1LL);
            for (g_51.f1 = 0; (g_51.f1 <= 0); g_51.f1 += 1)
            { 
                struct S1 l_57[4] = {{0x5F37D796E9900F1DLL,1UL,0xACL,0x55EA0D0AL,0UL,0x7BAD6E3FL},{0x5F37D796E9900F1DLL,1UL,0xACL,0x55EA0D0AL,0UL,0x7BAD6E3FL},{0x5F37D796E9900F1DLL,1UL,0xACL,0x55EA0D0AL,0UL,0x7BAD6E3FL},{0x5F37D796E9900F1DLL,1UL,0xACL,0x55EA0D0AL,0UL,0x7BAD6E3FL}};
                int32_t l_59 = (-1L);
                int i, j;
                l_27 &= l_28[(g_51.f1 + 2)][g_51.f1];
                l_53 ^= g_42;
                l_59 |= (g_58[2] &= ((+(g_41 <= l_27)) , (safe_mul_func_int8_t_s_s((l_57[2] , (g_41 & g_41)), l_25))));
            }
            if (g_51.f1)
                continue;
        }
    }
    return l_60;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_19, "g_19", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_40[i], "g_40[i]", print_hash_value);

    }
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_51.f1, "g_51.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_58[i], "g_58[i]", print_hash_value);

    }
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_93.f0, "g_93.f0", print_hash_value);
    transparent_crc(g_93.f1, "g_93.f1", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_98.f0, "g_98.f0", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_146[i][j][k], "g_146[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_147, "g_147", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
