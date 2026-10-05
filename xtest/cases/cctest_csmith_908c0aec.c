// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_908c0aec.c --- cctest case csmith_908c0aec (csmith seed 2425096940)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x958d39b */
/* @exp_ticks 0x1080 */
/* @sim_err 4.15 */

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

// Options:   -s 2425096940 -o /tmp/csmith_gen_jlstrp1j/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint32_t  f1;
   const uint32_t  f2;
   int32_t  f3;
   int8_t  f4;
};

struct S1 {
   int32_t  f0;
   int8_t  f1;
   int16_t  f2;
   uint8_t  f3;
   const uint32_t  f4;
};

union U2 {
   int32_t  f0;
   const uint32_t  f1;
   uint16_t  f2;
};

union U3 {
   const struct S0  f0;
};


static int32_t g_2 = (-5L);
static int32_t g_6 = 0xC3938DD4L;
static int8_t g_7[5][5][2] = {{{(-1L),0x89L},{0x56L,0x12L},{0x89L,0xF7L},{0x9DL,0xF7L},{0x89L,0x12L}},{{0x56L,0x89L},{(-1L),1L},{0xF7L,0xFEL},{0x56L,0x56L},{0xFEL,0xF7L}},{{1L,(-1L)},{0x89L,0x56L},{0x12L,0x89L},{0xF7L,0x9DL},{0xF7L,0x89L}},{{0x12L,0x56L},{0x89L,(-1L)},{1L,0xF7L},{0xFEL,0x56L},{0x56L,0xFEL}},{{0xF7L,1L},{(-1L),0x89L},{0x56L,0x12L},{0x9DL,0xFEL},{1L,0xFEL}}};
static int8_t g_9[1][4][2] = {{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}}};
static int16_t g_10 = 0xD850L;
static uint32_t g_11 = 0x05D76270L;
static struct S0 g_59 = {-1L,4294967295UL,9UL,0xB601BA2AL,-1L};
static struct S1 g_61 = {0xB5E4941AL,0x2DL,0xC906L,0x22L,1UL};
static uint8_t g_83 = 250UL;
static int64_t g_117 = 0x9F78EB292015BDF5LL;
static uint32_t g_119 = 0x6544C23BL;
static union U2 g_122 = {-1L};
static union U3 g_146 = {{-3L,1UL,4294967294UL,0x2539F82EL,0x59L}};
static uint8_t g_167 = 0UL;



static int32_t  func_1(void);
static union U3  func_17(union U3  p_18);
static union U3  func_19(struct S0  p_20, int32_t  p_21, struct S0  p_22, struct S1  p_23, int32_t  p_24);
static struct S0  func_25(uint8_t  p_26, struct S1  p_27);




static int32_t  func_1(void)
{ 
    int64_t l_16 = 0x626A9D9E177C422DLL;
    struct S1 l_28 = {2L,-1L,0xB7BFL,0xC3L,9UL};
    for (g_2 = (-26); (g_2 >= 7); g_2 = safe_add_func_int32_t_s_s(g_2, 2))
    { 
        int32_t l_5[1];
        int16_t l_8 = (-1L);
        struct S0 l_60[3] = {{0xD740F48BL,4294967291UL,0xB152D5F2L,0xBA01C9ACL,-1L},{0xD740F48BL,4294967291UL,0xB152D5F2L,0xBA01C9ACL,-1L},{0xD740F48BL,4294967291UL,0xB152D5F2L,0xBA01C9ACL,-1L}};
        int i;
        for (i = 0; i < 1; i++)
            l_5[i] = 3L;
        for (g_6 = 0; (g_6 >= 0); g_6 -= 1)
        { 
            int i;
            l_5[g_6] = l_5[g_6];
            --g_11;
        }
        g_167 ^= (safe_add_func_int32_t_s_s((((l_16 & (l_60[2].f0 = ((func_17(func_19(func_25(l_16, l_28), g_59.f3, l_60[2], g_61, g_59.f0)) , l_16) <= 18446744073709551610UL))) == g_146.f0.f2) && g_10), l_28.f0));
    }
    return g_6;
}



static union U3  func_17(union U3  p_18)
{ 
    int64_t l_82[2];
    int32_t l_115 = 0x7A089C8FL;
    int32_t l_118[2];
    uint64_t l_165 = 0xE786C87C1BE54454LL;
    int8_t l_166 = 0L;
    int i;
    for (i = 0; i < 2; i++)
        l_82[i] = 0xEA63F3D54CDCAC19LL;
    for (i = 0; i < 2; i++)
        l_118[i] = 1L;
    for (g_6 = (-23); (g_6 == 2); ++g_6)
    { 
        int64_t l_78 = 7L;
        int32_t l_84 = 0xB79D8757L;
        uint32_t l_96 = 0UL;
        int8_t l_101 = 0L;
        int16_t l_112 = 0x840CL;
        int32_t l_127 = 0x3AFC3C34L;
        if ((g_61.f1 | (safe_mod_func_int64_t_s_s(((g_9[0][2][1] ^= l_78) || (((((l_84 = (g_83 = (safe_unary_minus_func_uint32_t_u((safe_mul_func_uint16_t_u_u((l_82[0] = g_9[0][0][1]), p_18.f0.f4)))))) > 65535UL) || g_61.f3) & g_59.f3) >= 5UL)), 1UL))))
        { 
            uint16_t l_85[1];
            int32_t l_113 = (-1L);
            int i;
            for (i = 0; i < 1; i++)
                l_85[i] = 0xFFAFL;
            l_85[0]++;
            if (g_61.f0)
                continue;
            if (((safe_sub_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_u(l_82[1], 8)), ((p_18.f0.f1 > (safe_mul_func_int16_t_s_s(l_96, (safe_lshift_func_int16_t_s_s((safe_sub_func_int8_t_s_s(((l_96 & p_18.f0.f3) != g_7[4][4][0]), l_101)), 5))))) , g_83))) < g_2), 0xEAL)) >= g_83))
            { 
                int8_t l_114[2][4][4] = {{{0xEAL,(-1L),1L,1L},{(-1L),(-1L),0x34L,(-1L)},{(-1L),0xEAL,0x34L,0xEAL},{(-1L),0x3DL,1L,0x34L}},{{0xEAL,0x3DL,0x3DL,0xEAL},{0x3DL,0xEAL,(-1L),(-1L)},{0x3DL,(-1L),0x3DL,1L},{0xEAL,(-1L),1L,1L}}};
                int32_t l_116[5][1][3] = {{{0x3E8202A8L,1L,0x3E8202A8L}},{{0x9CEA194CL,0L,0x9CEA194CL}},{{0x3E8202A8L,1L,0x3E8202A8L}},{{0x9CEA194CL,0L,0x9CEA194CL}},{{0x3E8202A8L,1L,0x3E8202A8L}}};
                int i, j, k;
                g_59.f3 = (safe_sub_func_uint16_t_u_u(0x6F2DL, ((((safe_sub_func_uint16_t_u_u(1UL, ((((((safe_sub_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((l_113 = l_112), l_78)), 0UL)), g_59.f0)) != p_18.f0.f2) < 0x3585974949FC4A87LL) && l_82[0]) > p_18.f0.f2) | 5UL))) <= p_18.f0.f1) & p_18.f0.f0) >= p_18.f0.f2)));
                l_116[0][0][2] = ((g_119--) <= (0UL <= (g_122 , (g_122 , (safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((g_7[4][4][0] <= p_18.f0.f1), g_10)), 11))))));
            }
            else
            { 
                uint32_t l_128 = 18446744073709551615UL;
                struct S1 l_142 = {0x47876926L,9L,-1L,255UL,0x3B69C797L};
                ++l_128;
                l_115 = (safe_lshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((safe_sub_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((l_118[1] = (((l_113 = (l_127 ^= (~(p_18.f0.f2 <= (1L > (func_25(l_84, l_142) , p_18.f0.f1)))))) >= 0UL) == l_142.f1)), 0x5DL)), g_61.f0)), p_18.f0.f4)), g_7[1][2][0]));
            }
        }
        else
        { 
            uint32_t l_145 = 4294967292UL;
            for (g_61.f1 = (-26); (g_61.f1 != (-18)); g_61.f1 = safe_add_func_uint16_t_u_u(g_61.f1, 4))
            { 
                l_145 = l_127;
                return g_146;
            }
        }
    }
    g_59.f0 &= ((((((safe_mul_func_int8_t_s_s(((g_6 = (safe_add_func_uint16_t_u_u((--g_122.f2), (((safe_lshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u(((((+(safe_add_func_uint32_t_u_u(4294967295UL, (g_119 |= 0x13F5BBDAL)))) | (safe_mul_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_s(((~g_59.f2) ^ ((-8L) & l_82[1])), g_59.f1)) > l_165), 0xAEL))) , (-1L)) >= p_18.f0.f2), l_82[0])), g_83)) == l_166) != g_146.f0.f0)))) | 0xD4C00339L), g_9[0][0][1])) ^ 5UL) == 0x3EA4B039L) | p_18.f0.f3) | l_118[1]) != l_82[0]);
    return g_146;
}



static union U3  func_19(struct S0  p_20, int32_t  p_21, struct S0  p_22, struct S1  p_23, int32_t  p_24)
{ 
    union U3 l_71 = {{1L,4294967295UL,0UL,-2L,-1L}};
    for (g_61.f1 = 0; (g_61.f1 == 3); g_61.f1 = safe_add_func_int32_t_s_s(g_61.f1, 3))
    { 
        int32_t l_70[5] = {0x910F8796L,0x910F8796L,0x910F8796L,0x910F8796L,0x910F8796L};
        int i;
        g_59.f0 &= (((18446744073709551610UL ^ (((safe_add_func_int64_t_s_s((-1L), p_22.f2)) > (safe_mul_func_uint8_t_u_u(((g_9[0][2][1] , g_59.f1) , p_20.f2), 0xC1L))) < l_70[2])) == 0xFD598C55CA0DA2B3LL) < p_22.f2);
    }
    return l_71;
}



static struct S0  func_25(uint8_t  p_26, struct S1  p_27)
{ 
    int16_t l_31 = 0xB3E1L;
    uint8_t l_36 = 0x56L;
    int32_t l_43 = 0x3B61EA52L;
    uint32_t l_57[5];
    int32_t l_58 = 0x8AC42121L;
    int i;
    for (i = 0; i < 5; i++)
        l_57[i] = 4294967295UL;
    l_36 &= ((((((((l_31 <= 0x4BL) < ((safe_div_func_uint64_t_u_u((safe_add_func_uint32_t_u_u(p_27.f2, l_31)), g_2)) != 4294967295UL)) <= g_7[3][3][0]) , 0UL) > 0x93L) ^ 6L) <= 0x3D48A24EL) , l_31);
    l_58 &= (safe_sub_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_s(0UL, 4)) ^ ((safe_add_func_int16_t_s_s(g_9[0][1][0], ((((((((l_43 = 18446744073709551614UL) == (safe_sub_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((+(safe_lshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_s(p_27.f1, p_27.f2)), 4)), p_27.f2))), g_7[0][1][0])), 13)), l_36))) || g_7[3][3][0]) != 0xA6F2L) <= l_57[4]) , g_7[3][3][0]) , g_9[0][2][1]) & 0xE1D3L))) <= p_26)), l_57[2]));
    return g_59;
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
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_7[i][j][k], "g_7[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_9[i][j][k], "g_9[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_59.f0, "g_59.f0", print_hash_value);
    transparent_crc(g_59.f1, "g_59.f1", print_hash_value);
    transparent_crc(g_59.f2, "g_59.f2", print_hash_value);
    transparent_crc(g_59.f3, "g_59.f3", print_hash_value);
    transparent_crc(g_59.f4, "g_59.f4", print_hash_value);
    transparent_crc(g_61.f0, "g_61.f0", print_hash_value);
    transparent_crc(g_61.f1, "g_61.f1", print_hash_value);
    transparent_crc(g_61.f2, "g_61.f2", print_hash_value);
    transparent_crc(g_61.f3, "g_61.f3", print_hash_value);
    transparent_crc(g_61.f4, "g_61.f4", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_122.f2, "g_122.f2", print_hash_value);
    transparent_crc(g_146.f0.f0, "g_146.f0.f0", print_hash_value);
    transparent_crc(g_146.f0.f1, "g_146.f0.f1", print_hash_value);
    transparent_crc(g_146.f0.f2, "g_146.f0.f2", print_hash_value);
    transparent_crc(g_146.f0.f3, "g_146.f0.f3", print_hash_value);
    transparent_crc(g_146.f0.f4, "g_146.f0.f4", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
