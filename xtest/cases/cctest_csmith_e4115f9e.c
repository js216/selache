// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e4115f9e.c --- cctest case csmith_e4115f9e (csmith seed 3826343838)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x43cf288d */
/* @exp_ticks 0x1877 */
/* @sim_err 8.22 */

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

// Options:   -s 3826343838 -o /tmp/csmith_gen_cc4pfp4f/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   int64_t  f1;
   uint64_t  f2;
   int32_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint16_t  f0;
   uint32_t  f1;
   int8_t  f2;
   uint64_t  f3;
   const uint64_t  f4;
};
#pragma pack(pop)

struct S2 {
   struct S1  f0;
};

union U3 {
   uint64_t  f0;
   const struct S2  f1;
};


static const uint16_t g_13[2][2] = {{0xCAE2L,0xCAE2L},{0xCAE2L,0xCAE2L}};
static union U3 g_29 = {0xFE8E60A2FC53D8B3LL};
static int8_t g_37 = 0x47L;
static uint64_t g_56 = 0UL;
static uint8_t g_64 = 1UL;
static int16_t g_65 = 0L;
static int32_t g_66 = 0x6CC60A97L;
static int32_t g_69 = (-1L);
static int16_t g_70 = 0x63C9L;
static uint8_t g_71 = 0x81L;
static uint32_t g_79 = 0x4A4D9408L;
static struct S0 g_88 = {1UL,1L,0x0C5DEC46B6AB569FLL,0x341B0B2AL};
static struct S0 g_91[2][1][5] = {{{{0x87CDL,0xC5103452746A0FEELL,0x9A6A967D4ADD7D53LL,0x84BC67B6L},{0x87CDL,0xC5103452746A0FEELL,0x9A6A967D4ADD7D53LL,0x84BC67B6L},{0x87CDL,0xC5103452746A0FEELL,0x9A6A967D4ADD7D53LL,0x84BC67B6L},{0x87CDL,0xC5103452746A0FEELL,0x9A6A967D4ADD7D53LL,0x84BC67B6L},{0x87CDL,0xC5103452746A0FEELL,0x9A6A967D4ADD7D53LL,0x84BC67B6L}}},{{{0UL,0xAD1FF0D8C8EF010ELL,8UL,0x532E2BC1L},{0x9C8BL,-4L,6UL,0xE25FC247L},{0UL,0xAD1FF0D8C8EF010ELL,8UL,0x532E2BC1L},{0x9C8BL,-4L,6UL,0xE25FC247L},{0UL,0xAD1FF0D8C8EF010ELL,8UL,0x532E2BC1L}}}};
static uint16_t g_202 = 0x5F4DL;
static struct S2 g_205 = {{0x897DL,9UL,0x84L,0xDFD8CB9ADD7577FCLL,8UL}};
static int16_t g_391 = 0x5B28L;
static uint8_t g_393 = 247UL;
static struct S1 g_409[2] = {{0xEBE5L,18446744073709551606UL,9L,4UL,0xE786BAD744F6EB2CLL},{0xEBE5L,18446744073709551606UL,9L,4UL,0xE786BAD744F6EB2CLL}};
static int64_t g_486 = 0x716E5753612F3D4ELL;
static int8_t g_487[1] = {0xC9L};
static uint64_t g_491 = 18446744073709551614UL;



static int32_t  func_1(void);
static struct S0  func_2(union U3  p_3, int32_t  p_4, uint8_t  p_5, struct S1  p_6);
static union U3  func_7(const uint8_t  p_8, const int64_t  p_9, int16_t  p_10, struct S2  p_11, int32_t  p_12);
static struct S2  func_15(uint64_t  p_16, uint16_t  p_17);




static int32_t  func_1(void)
{ 
    const int64_t l_14 = (-4L);
    struct S0 l_517[1][3] = {{{0UL,-1L,1UL,8L},{0UL,-1L,1UL,8L},{0UL,-1L,1UL,8L}}};
    int32_t l_526 = 0x93B5CBE0L;
    int i, j;
lbl_524:
    l_517[0][0] = func_2(func_7(g_13[1][1], l_14, l_14, func_15(g_13[0][1], l_14), g_13[1][1]), l_14, g_205.f0.f2, g_409[0]);
    for (g_393 = 19; (g_393 != 43); g_393 = safe_add_func_int8_t_s_s(g_393, 8))
    { 
        for (g_486 = 28; (g_486 < (-14)); g_486--)
        { 
            for (g_205.f0.f2 = 0; (g_205.f0.f2 < 28); g_205.f0.f2++)
            { 
                struct S0 l_525 = {0x4093L,0x3A34FAE5EB64F150LL,0x57BC51A4926C140CLL,-4L};
                if (g_69)
                    goto lbl_524;
                l_525 = g_91[1][0][1];
            }
        }
        if (g_205.f0.f0)
            continue;
    }
    return l_526;
}



static struct S0  func_2(union U3  p_3, int32_t  p_4, uint8_t  p_5, struct S1  p_6)
{ 
    int64_t l_433[4][3] = {{0x9DFC2D8E4C542ED7LL,0x9DFC2D8E4C542ED7LL,0x9DFC2D8E4C542ED7LL},{(-9L),0L,(-9L)},{0x9DFC2D8E4C542ED7LL,0x9DFC2D8E4C542ED7LL,0x9DFC2D8E4C542ED7LL},{(-9L),0L,(-9L)}};
    int32_t l_442[2];
    const struct S0 l_467 = {0xCD02L,0x7B6411244D6BB534LL,0UL,0xE0478C9FL};
    int32_t l_470 = (-8L);
    int32_t l_471 = 1L;
    uint64_t l_485 = 0xB3F9F7B6215978BFLL;
    int16_t l_510 = 0x2907L;
    int i, j;
    for (i = 0; i < 2; i++)
        l_442[i] = 0x7A7EDF8DL;
    for (g_71 = 0; (g_71 <= 0); g_71 += 1)
    { 
        uint8_t l_410 = 0x12L;
        int32_t l_468 = 0L;
        uint64_t l_488 = 0xA1EFF7FB21DBDBB7LL;
        uint32_t l_507[4] = {0UL,0UL,0UL,0UL};
        int64_t l_508 = 0xE01CF631AE3A4A1ELL;
        int32_t l_509 = 0x9B4388ADL;
        int i;
        for (g_393 = 0; (g_393 <= 0); g_393 += 1)
        { 
            int64_t l_411 = 0L;
            for (g_205.f0.f3 = 0; (g_205.f0.f3 <= 0); g_205.f0.f3 += 1)
            { 
                g_69 = ((l_411 = ((g_13[0][1] ^ (p_3 , l_410)) != g_65)) | 0xA14FL);
            }
            for (p_6.f0 = 0; (p_6.f0 <= 0); p_6.f0 += 1)
            { 
                int i, j, k;
                g_91[(g_71 + 1)][g_393][(p_6.f0 + 4)] = g_91[g_71][p_6.f0][p_6.f0];
            }
        }
        for (g_37 = 0; (g_37 <= 0); g_37 += 1)
        { 
            uint64_t l_422[5];
            int32_t l_469 = 0x2F1E723DL;
            int32_t l_474 = 3L;
            const uint32_t l_475 = 0x12B4ED70L;
            int i;
            for (i = 0; i < 5; i++)
                l_422[i] = 0x1F4744EDD424D9CALL;
            if ((safe_rshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u((safe_div_func_uint8_t_u_u(0xD1L, 255UL)), (l_422[0]--))) < p_4), 6)) , (safe_sub_func_int32_t_s_s(((safe_div_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((++g_409[0].f3), l_422[3])), l_422[0])), g_65)) , p_6.f4), g_79))), p_6.f1)), 6)))
            { 
                uint32_t l_436 = 0xF7DCC59EL;
                l_436 = 0xC49E2A8FL;
            }
            else
            { 
                int64_t l_437 = (-1L);
                l_442[0] = (((p_5 | l_410) & l_437) >= ((safe_div_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(0UL, g_391)), g_66)) && l_433[1][1]));
                g_66 = (!((~(((safe_sub_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u((l_471 = ((safe_add_func_int64_t_s_s(((l_470 = (l_469 = (safe_mul_func_uint16_t_u_u((safe_div_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((p_6.f0 &= g_37), (safe_mul_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u(g_409[0].f1, ((l_468 = (safe_sub_func_int8_t_s_s(((l_467 , (g_91[1][0][3].f2 = (l_442[0] = (p_6.f3 ^= p_3.f0)))) & 0x2915EA316684B756LL), g_409[0].f2))) || l_437))), l_433[3][2])) , l_433[1][1]), g_88.f0)))) && 255UL), p_6.f4)), 0x1FEAL)))) ^ l_410), p_6.f1)) , g_205.f0.f0)), 5)) || l_437), 255UL)) <= 0x331D8BF52172798DLL), g_71)) && p_6.f1) || g_88.f0)) | 0L));
                if (l_437)
                    continue;
            }
            if (p_6.f4)
            { 
                uint32_t l_482 = 1UL;
                l_474 = (g_69 = (((safe_add_func_uint64_t_u_u(l_467.f3, (g_88.f3 ^ (l_469 = p_6.f0)))) >= p_6.f0) >= g_409[0].f0));
                l_469 = ((l_475 == (((((safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(l_482, l_469)), (l_474 = (safe_add_func_uint8_t_u_u(g_409[0].f3, l_442[0]))))), p_6.f2)) , p_6.f1) >= l_410) == p_6.f0) > l_485)) & l_482);
                --l_488;
            }
            else
            { 
                g_491++;
            }
            if ((l_509 |= (safe_mod_func_uint8_t_u_u(((safe_mod_func_uint64_t_u_u((safe_mod_func_int8_t_s_s((0x77L && (((((safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint8_t_u(l_410)), ((safe_rshift_func_uint8_t_u_u(255UL, (safe_mod_func_uint16_t_u_u(65534UL, l_468)))) > l_507[1]))) <= 18446744073709551614UL) || g_56) || p_6.f2) > l_468)), l_508)), p_6.f4)) , l_469), (-1L)))))
            { 
                return l_467;
            }
            else
            { 
                struct S0 l_513 = {0xC58AL,0x4F46E203E4108CEFLL,0UL,0xDBFF814EL};
                l_510 = 0xBD2D6339L;
                l_469 &= ((((!(safe_unary_minus_func_int16_t_s((l_513 , (((+l_485) | (-1L)) >= (safe_rshift_func_uint16_t_u_u(0xB130L, p_5))))))) | 1UL) || g_205.f0.f0) > 0x90D8L);
                g_88 = l_513;
            }
            for (p_6.f2 = 0; (p_6.f2 >= 0); p_6.f2 -= 1)
            { 
                int i, j, k;
                return g_91[(g_37 + 1)][p_6.f2][(p_6.f2 + 4)];
            }
        }
    }
    return g_91[1][0][3];
}



static union U3  func_7(const uint8_t  p_8, const int64_t  p_9, int16_t  p_10, struct S2  p_11, int32_t  p_12)
{ 
    const int8_t l_284 = 0xE2L;
    int32_t l_291 = 1L;
    uint8_t l_293 = 0xB8L;
    struct S0 l_326[5][4][5] = {{{{65526UL,0x4FC1EB0C2D3A3C20LL,1UL,0xEF053EE6L},{0x6491L,0L,18446744073709551615UL,0x1D8D492CL},{6UL,-5L,0x4B87D9AF88B44212LL,-1L},{0x02F0L,1L,0x50CEA8F115D83151LL,1L},{65535UL,-1L,8UL,3L}},{{0x0C4BL,0xC31F58A26545102ALL,0xF53CF7D211742DD1LL,0x559FA5CEL},{6UL,-5L,0x4B87D9AF88B44212LL,-1L},{6UL,0x66BD9598FA45CCDELL,18446744073709551610UL,0x4ECB6273L},{0x369DL,-2L,18446744073709551613UL,0xFE80CA30L},{2UL,-4L,18446744073709551610UL,0x8917F77FL}},{{5UL,0x007F928766D2EE6CLL,0xB3C04639052B1F58LL,0x6F8AA3A5L},{0x63DDL,0x9485683FCD89572ELL,0UL,8L},{65535UL,0xE179949B4F073FFFLL,0x611D4250EAFDD413LL,0xD0B07067L},{0xA818L,0xF5C90A43986B910DLL,1UL,-1L},{6UL,-5L,0x4B87D9AF88B44212LL,-1L}},{{0UL,8L,18446744073709551608UL,0x91E3C11EL},{6UL,-5L,0x4B87D9AF88B44212LL,-1L},{0x1686L,-3L,0xF0FD0DADBC6D1B6CLL,0x24B2485EL},{0xFE78L,0x6B6F650D52797EF6LL,0x7BCA048C49F85F08LL,-8L},{65535UL,-4L,0x59AC140D512D91D2LL,0x13B3005CL}}},{{{0xA818L,0xF5C90A43986B910DLL,1UL,-1L},{65529UL,-5L,0x8332B8EC61AF6533LL,6L},{0xA8B3L,9L,1UL,0x24AEB1D1L},{0x63DDL,0x9485683FCD89572ELL,0UL,8L},{1UL,4L,0x2BDF8DBB819E399DLL,0x5BF35C4BL}},{{2UL,-4L,18446744073709551610UL,0x8917F77FL},{65535UL,-4L,0x59AC140D512D91D2LL,0x13B3005CL},{0x369DL,-2L,18446744073709551613UL,0xFE80CA30L},{0x63DDL,0x9485683FCD89572ELL,0UL,8L},{0xA818L,0xF5C90A43986B910DLL,1UL,-1L}},{{1UL,4L,0x2BDF8DBB819E399DLL,0x5BF35C4BL},{0x02F0L,1L,0x50CEA8F115D83151LL,1L},{0xFE78L,0x6B6F650D52797EF6LL,0x7BCA048C49F85F08LL,-8L},{0xFE78L,0x6B6F650D52797EF6LL,0x7BCA048C49F85F08LL,-8L},{0x02F0L,1L,0x50CEA8F115D83151LL,1L}},{{0x02F0L,1L,0x50CEA8F115D83151LL,1L},{0x9E55L,-3L,0UL,0x1CE3F2E6L},{1UL,4L,0x2BDF8DBB819E399DLL,0x5BF35C4BL},{0xA818L,0xF5C90A43986B910DLL,1UL,-1L},{0x3053L,0x18A418F75B0E399FLL,0xEB00A53F24987640LL,-8L}}},{{{0xB36DL,0xB1EDB3D1D4FCDB5DLL,18446744073709551615UL,0xEA519D7AL},{0xB03BL,0xAADC2F6E37E5EE16LL,2UL,0xDF27F645L},{0x3BA5L,0x6B647CE60284BEE7LL,0xBB2E1187358BB86ALL,5L},{0x9C6CL,6L,0UL,7L},{65526UL,0x4FC1EB0C2D3A3C20LL,1UL,0xEF053EE6L}},{{65529UL,1L,18446744073709551611UL,0xB6975B69L},{0x02F0L,1L,0x50CEA8F115D83151LL,1L},{0x1686L,-3L,0xF0FD0DADBC6D1B6CLL,0x24B2485EL},{65529UL,1L,18446744073709551611UL,0xB6975B69L},{0x9C6CL,6L,0UL,7L}},{{0xB36DL,0xB1EDB3D1D4FCDB5DLL,18446744073709551615UL,0xEA519D7AL},{0xFE78L,0x6B6F650D52797EF6LL,0x7BCA048C49F85F08LL,-8L},{0x3053L,0x18A418F75B0E399FLL,0xEB00A53F24987640LL,-8L},{5UL,0x007F928766D2EE6CLL,0xB3C04639052B1F58LL,0x6F8AA3A5L},{2UL,-1L,18446744073709551611UL,0x3CE3962BL}},{{0x02F0L,1L,0x50CEA8F115D83151LL,1L},{0xB36DL,0xB1EDB3D1D4FCDB5DLL,18446744073709551615UL,0xEA519D7AL},{0xBE1CL,1L,1UL,7L},{6UL,-5L,0x4B87D9AF88B44212LL,-1L},{65526UL,0x4FC1EB0C2D3A3C20LL,1UL,0xEF053EE6L}}},{{{1UL,4L,0x2BDF8DBB819E399DLL,0x5BF35C4BL},{6UL,-5L,0x4B87D9AF88B44212LL,-1L},{2UL,-1L,18446744073709551611UL,0x3CE3962BL},{0UL,8L,18446744073709551608UL,0x91E3C11EL},{6UL,0x66BD9598FA45CCDELL,18446744073709551610UL,0x4ECB6273L}},{{2UL,-4L,18446744073709551610UL,0x8917F77FL},{0xFA0BL,0L,0x93B70FBF4B7DB339LL,0L},{2UL,-1L,18446744073709551611UL,0x3CE3962BL},{0xF462L,0x9B9B5C6D67A0BC8CLL,18446744073709551615UL,0L},{0x1686L,-3L,0xF0FD0DADBC6D1B6CLL,0x24B2485EL}},{{0xA818L,0xF5C90A43986B910DLL,1UL,-1L},{0x9C6CL,6L,0UL,7L},{0xBE1CL,1L,1UL,7L},{0x9C6CL,6L,0UL,7L},{0xA818L,0xF5C90A43986B910DLL,1UL,-1L}},{{0UL,8L,18446744073709551608UL,0x91E3C11EL},{0x63DDL,0x9485683FCD89572ELL,0UL,8L},{0x3053L,0x18A418F75B0E399FLL,0xEB00A53F24987640LL,-8L},{0xA8B3L,9L,1UL,0x24AEB1D1L},{6UL,-5L,0x4B87D9AF88B44212LL,-1L}}},{{{5UL,0x007F928766D2EE6CLL,0xB3C04639052B1F58LL,0x6F8AA3A5L},{1UL,4L,0x2BDF8DBB819E399DLL,0x5BF35C4BL},{0x1686L,-3L,0xF0FD0DADBC6D1B6CLL,0x24B2485EL},{65535UL,-4L,0x59AC140D512D91D2LL,0x13B3005CL},{0xFE78L,0x6B6F650D52797EF6LL,0x7BCA048C49F85F08LL,-8L}},{{0xA818L,0xF5C90A43986B910DLL,1UL,-1L},{0xB36DL,0xB1EDB3D1D4FCDB5DLL,18446744073709551615UL,0xEA519D7AL},{0x3BA5L,0x6B647CE60284BEE7LL,0xBB2E1187358BB86ALL,5L},{0x63DDL,0x9485683FCD89572ELL,0UL,8L},{6UL,-5L,0x4B87D9AF88B44212LL,-1L}},{{65533UL,0x1CD7120B94C41720LL,0x6B786887741046A6LL,0x3F8C0930L},{65535UL,-4L,0x59AC140D512D91D2LL,0x13B3005CL},{1UL,4L,0x2BDF8DBB819E399DLL,0x5BF35C4BL},{0xFA0BL,0L,0x93B70FBF4B7DB339LL,0L},{0xA818L,0xF5C90A43986B910DLL,1UL,-1L}},{{6UL,-5L,0x4B87D9AF88B44212LL,-1L},{0x1686L,-3L,0xF0FD0DADBC6D1B6CLL,0x24B2485EL},{0xFE78L,0x6B6F650D52797EF6LL,0x7BCA048C49F85F08LL,-8L},{65535UL,-4L,0x59AC140D512D91D2LL,0x13B3005CL},{0x1686L,-3L,0xF0FD0DADBC6D1B6CLL,0x24B2485EL}}}};
    uint16_t l_342[5][1];
    uint16_t l_350 = 1UL;
    const struct S0 l_401 = {65532UL,-7L,0xE70246FB89A40DE4LL,-1L};
    union U3 l_408 = {0x693D1BC77AE552D7LL};
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_342[i][j] = 0xDD77L;
    }
lbl_372:
    g_66 &= ((~(safe_add_func_uint32_t_u_u(((((safe_mul_func_uint8_t_u_u(((safe_mod_func_uint64_t_u_u(0x2254FA0224BADE56LL, (((safe_mul_func_int16_t_s_s((g_65 ^= g_205.f0.f2), ((p_11.f0.f3 == g_88.f1) <= 0x57654CDD86674992LL))) < l_284) && p_12))) ^ l_284), l_284)) >= 8UL) , 0x28F5A6B9E0243BE3LL) || p_11.f0.f3), l_284))) < l_284);
    for (g_88.f1 = 23; (g_88.f1 > 7); g_88.f1--)
    { 
        for (p_12 = 2; (p_12 <= (-5)); p_12 = safe_sub_func_int16_t_s_s(p_12, 6))
        { 
            int64_t l_289 = 1L;
            int32_t l_290 = 0x10499AF2L;
            int32_t l_292 = 5L;
            l_293++;
            if (l_293)
                continue;
        }
    }
    if ((0xB7L <= ((safe_rshift_func_int8_t_s_s(g_70, 4)) ^ (safe_mul_func_int16_t_s_s((safe_add_func_uint64_t_u_u((p_11.f0.f3 ^= ((safe_div_func_uint32_t_u_u((((l_291 = ((safe_mod_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(l_291, (safe_add_func_int32_t_s_s((((((p_10 = ((safe_div_func_int8_t_s_s((safe_unary_minus_func_int8_t_s((safe_lshift_func_int16_t_s_s((p_9 | l_293), p_11.f0.f4)))), l_293)) != 0xE7L)) & g_91[1][0][3].f2) < 18446744073709551611UL) == g_205.f0.f2) <= p_12), 0UL)))), 0x1CL)) ^ 0UL)) != l_293) == l_284), 3L)) != g_205.f0.f2)), l_293)), l_284)))))
    { 
        const int32_t l_317[2][1] = {{3L},{3L}};
        union U3 l_325 = {0x3A3FDCDEE8527D9BLL};
        struct S0 l_343 = {1UL,-1L,18446744073709551615UL,7L};
        uint16_t l_349 = 0x4DD8L;
        int32_t l_371 = 0L;
        int i, j;
        for (p_11.f0.f1 = (-13); (p_11.f0.f1 <= 3); p_11.f0.f1 = safe_add_func_int32_t_s_s(p_11.f0.f1, 8))
        { 
            for (g_79 = 0; (g_79 <= 0); g_79 += 1)
            { 
                const int8_t l_318 = 0x09L;
                int32_t l_319 = 0xA2B02E22L;
                l_319 = (p_12 = ((((p_11.f0.f0 && (l_317[1][0] | (p_11.f0.f1 < (g_91[1][0][3].f3 != (-1L))))) == p_11.f0.f1) , 0x80L) > l_318));
            }
        }
        if ((((((g_64 ^= (safe_mul_func_uint16_t_u_u(((g_79 || (0xD0C6E348L || (safe_mul_func_uint16_t_u_u(l_291, g_66)))) <= l_317[1][0]), 0UL))) >= p_11.f0.f1) , g_91[1][0][3].f0) , 0x5F02C762L) > p_9))
        { 
            uint64_t l_324 = 18446744073709551614UL;
            p_12 = ((l_324 , l_325) , g_91[1][0][3].f0);
            g_88 = l_326[4][0][1];
        }
        else
        { 
            uint16_t l_331 = 0x2B14L;
            for (p_11.f0.f0 = 0; (p_11.f0.f0 < 53); ++p_11.f0.f0)
            { 
                struct S0 l_329 = {65529UL,1L,0xBD86BD461673076FLL,-1L};
                int32_t l_330 = 0x146579B1L;
                g_88 = l_329;
                l_330 ^= g_13[1][1];
                g_66 ^= (p_12 = ((l_331++) <= (l_330 = (safe_rshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(5UL, (g_64--))), 0)))));
            }
            for (l_331 = 0; (l_331 == 38); l_331 = safe_add_func_int8_t_s_s(l_331, 2))
            { 
                g_69 = g_71;
                return g_29;
            }
            if ((p_9 , (l_342[3][0] , ((0xC58FF53A8C2101A9LL > ((-2L) & g_88.f3)) , 0L))))
            { 
                g_66 &= g_205.f0.f1;
            }
            else
            { 
                int16_t l_361 = 0x86E3L;
                g_91[1][0][3] = (l_326[4][0][1] = g_88);
                l_343 = l_326[0][2][4];
                g_66 = (safe_mod_func_int32_t_s_s((safe_sub_func_int16_t_s_s(((l_349 = ((+l_331) >= l_284)) || (--l_350)), (safe_mod_func_int32_t_s_s((p_12 &= (((g_205.f0.f0 ^= (g_91[1][0][3].f0--)) && ((((safe_div_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((((g_88.f1 | l_326[4][0][1].f3) != 4L) & l_343.f0), 249UL)), g_91[1][0][3].f0)) <= p_11.f0.f1) != p_11.f0.f2) , 0xC6FAL)) >= l_331)), 0x58FC8657L)))), l_361));
            }
        }
        g_69 = (l_371 = (((safe_rshift_func_uint8_t_u_u((l_317[1][0] == (safe_mod_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((safe_add_func_int8_t_s_s((!(g_29 , (l_343 , 246UL))), 0x34L)), l_343.f0)), 0x6FF6L))), 6)) && p_9) , 0x6861744CL));
    }
    else
    { 
        uint8_t l_392[3][2][5] = {{{0x3BL,4UL,255UL,255UL,4UL},{1UL,0xFDL,255UL,255UL,255UL}},{{0xFDL,1UL,0xFDL,255UL,255UL},{4UL,0x3BL,255UL,0x3BL,4UL}},{{0xFDL,0x3BL,1UL,4UL,1UL},{1UL,1UL,255UL,4UL,253UL}}};
        int32_t l_396 = 3L;
        int i, j, k;
        for (g_56 = 0; (g_56 <= 0); g_56 += 1)
        { 
            g_66 &= 0x16E9F445L;
            for (g_205.f0.f0 = 0; (g_205.f0.f0 <= 0); g_205.f0.f0 += 1)
            { 
                if (p_12)
                    goto lbl_372;
            }
        }
        if ((p_12 = ((l_326[4][0][1].f0 || ((((g_205.f0.f1 >= (~(p_11.f0.f2 = p_11.f0.f4))) , ((((p_12 , 251UL) <= g_71) , p_8) == g_29.f0)) | 1UL) , p_11.f0.f1)) < p_9)))
        { 
            uint8_t l_390 = 0x14L;
            int32_t l_397 = 1L;
            l_291 &= p_12;
            p_12 = (safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((g_66 != ((safe_sub_func_uint32_t_u_u(((l_291 = ((((safe_add_func_int16_t_s_s((p_10 &= (safe_add_func_int64_t_s_s(((g_202 = (safe_mul_func_uint8_t_u_u(251UL, (((safe_lshift_func_int8_t_s_s((safe_div_func_int8_t_s_s((p_9 , l_390), 0x7AL)), p_11.f0.f0)) , 65535UL) , l_293)))) || 65527UL), 0xE7FD7CA8B9AF029DLL))), p_11.f0.f1)) < g_391) & p_8) , l_392[2][0][3])) ^ l_342[3][0]), 0x7EA8BA96L)) >= l_293)), l_350)), g_91[1][0][3].f2));
            for (g_205.f0.f0 = 0; (g_205.f0.f0 <= 0); g_205.f0.f0 += 1)
            { 
                uint8_t l_398 = 255UL;
                g_393--;
                l_398--;
            }
        }
        else
        { 
            struct S0 l_402 = {0x0296L,0L,0UL,-1L};
            l_402 = l_401;
            g_88 = g_91[1][0][3];
            return g_29;
        }
        for (l_293 = (-18); (l_293 <= 5); ++l_293)
        { 
            int16_t l_407[3][3];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 3; j++)
                    l_407[i][j] = 0L;
            }
            l_407[1][1] &= (((safe_mod_func_uint16_t_u_u(p_12, p_11.f0.f0)) <= p_10) | 7UL);
        }
    }
    return l_408;
}



static struct S2  func_15(uint64_t  p_16, uint16_t  p_17)
{ 
    int32_t l_18[4] = {(-1L),(-1L),(-1L),(-1L)};
    int32_t l_54[3][1];
    struct S0 l_90 = {0xC61BL,0x9EF25AD8B3B4CC26LL,0UL,0x756AA3FDL};
    int32_t l_119 = 0x46489DC9L;
    uint32_t l_197 = 0x169F9908L;
    int32_t l_245 = 0x46A1742DL;
    int64_t l_259 = 0xE42B7FCCDD1039E3LL;
    int32_t l_273[4][5][3] = {{{(-10L),0xA98DC747L,0xD1405192L},{(-3L),0xDBD75E75L,0xE38119FDL},{0xD1405192L,(-10L),0L},{1L,0x51872582L,(-1L)},{0xD1405192L,0xD1405192L,0x9F9E24ACL}},{{(-3L),0L,0x4B3820CEL},{(-10L),0xD1405192L,(-10L)},{0xE38119FDL,0x51872582L,0xC1F75C9EL},{0xA98DC747L,(-10L),(-10L)},{0xC1F75C9EL,0xDBD75E75L,0x4B3820CEL}},{{0x30C062ACL,0xA98DC747L,0x9F9E24ACL},{0xC1F75C9EL,0xEA000A43L,(-1L)},{0xA98DC747L,0x30C062ACL,0L},{0xE38119FDL,0xEA000A43L,0xE38119FDL},{(-10L),0xA98DC747L,0xD1405192L}},{{(-3L),0xDBD75E75L,0xE38119FDL},{0xD1405192L,(-10L),0L},{1L,0x51872582L,(-1L)},{0xD1405192L,0xD1405192L,0x9F9E24ACL},{(-3L),0L,0x4B3820CEL}}};
    struct S2 l_274 = {{5UL,18446744073709551615UL,1L,0x626CCDBE3E01D697LL,0x69FC26041929319ALL}};
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_54[i][j] = 0L;
    }
    for (p_17 = 0; (p_17 <= 3); p_17 += 1)
    { 
        uint32_t l_48 = 0UL;
        int32_t l_55 = (-1L);
        int32_t l_84 = 0xF4D94035L;
        struct S2 l_89 = {{5UL,0xA37C0579L,0L,0x51C30C3E41A78517LL,0x17F253ABC15DB8BELL}};
        int i;
        if ((safe_lshift_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(l_18[p_17], (((p_16 = (((safe_add_func_uint8_t_u_u(((safe_add_func_int64_t_s_s((g_29 , (safe_lshift_func_int8_t_s_u((l_18[p_17] || (safe_unary_minus_func_int16_t_s((g_37 = (safe_add_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u((l_18[p_17] || 0xD029B4CCC4142545LL), g_13[1][1])) , l_18[0]), l_18[p_17])))))), 6))), p_16)) || (-2L)), 0x1BL)) < l_18[p_17]) <= l_18[0])) != (-5L)) || 1L))), p_17)), p_17)))
        { 
            int16_t l_53 = (-1L);
            int32_t l_63[2];
            int32_t l_74 = 0x91CDDC18L;
            int i;
            for (i = 0; i < 2; i++)
                l_63[i] = (-2L);
            if ((((safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s((l_18[2] == (safe_div_func_uint8_t_u_u(((((safe_mul_func_int16_t_s_s(l_18[0], 0xC580L)) ^ ((g_13[1][1] < p_17) , l_48)) != p_16) , 253UL), l_48))), 5)) , 0x33BDL), l_18[2])), 0UL)) , l_18[2]) & 0x1663L))
            { 
                g_65 ^= (8UL == (g_64 = (1UL >= (l_48 > (safe_add_func_uint8_t_u_u((--g_56), ((safe_add_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u((l_63[0] = l_54[2][0]), p_16)) <= p_16) < 0xC18AL), l_55)) || p_17)))))));
            }
            else
            { 
                int16_t l_67 = 0xEEF5L;
                int32_t l_68 = 0xC396C7BFL;
                g_71--;
                if (l_68)
                    break;
                if (l_74)
                    break;
            }
            g_69 = (safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((g_79 ^= l_63[1]), (safe_mul_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((l_55 ^= l_84), (safe_lshift_func_uint16_t_u_u((!p_17), 6)))), ((((((0UL & 0xB62CL) > g_13[1][1]) ^ g_69) , 0xF5DD9BF4L) , 0L) , p_17))))), l_18[p_17]));
            g_88 = g_88;
        }
        else
        { 
            uint8_t l_92[2][2] = {{0x61L,0x61L},{0x61L,0x61L}};
            int i, j;
            for (g_70 = 0; (g_70 <= 3); g_70 += 1)
            { 
                return l_89;
            }
            for (g_88.f0 = 0; (g_88.f0 <= 3); g_88.f0 += 1)
            { 
                g_91[1][0][3] = l_90;
            }
            g_69 = (((g_79 = ((l_92[0][0] || (~((safe_sub_func_int8_t_s_s((g_29 , ((-8L) >= (!p_16))), g_91[1][0][3].f3)) > 7L))) >= p_16)) > p_17) >= 0x452CA465FDEB7949LL);
        }
        g_69 = (l_54[2][0] ^= 0xAC5D1DBCL);
    }
    if ((g_66 = p_16))
    { 
        struct S0 l_97 = {65534UL,0xEEF898209D2E6782LL,7UL,4L};
        int32_t l_107 = (-10L);
        int32_t l_108 = 1L;
        uint64_t l_168 = 0xAEA6C54E2A72BD43LL;
        l_90 = l_97;
        l_54[2][0] |= (l_108 = (safe_unary_minus_func_int64_t_s((l_107 = ((g_64 = (safe_add_func_int16_t_s_s(p_16, (safe_lshift_func_int16_t_s_s(g_13[1][1], (safe_mod_func_int32_t_s_s((-3L), (((((safe_rshift_func_uint16_t_u_s(65528UL, 13)) > p_16) && 0x0626L) , 0x0DF8BE3DAACA8A92LL) && p_16)))))))) | g_79)))));
        if ((~(((~((l_119 = ((l_54[2][0] = 0xC00C08B1L) == (safe_lshift_func_int16_t_s_s(((l_90.f2 , ((((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((g_29 , ((g_69 , p_16) <= p_17)), l_107)), p_17)) != 0x874BDA33L) > g_79) | 0L)) == 9L), 1)))) && l_97.f0)) ^ l_90.f2) < l_107)))
        { 
            int16_t l_122 = 0x75A6L;
            int32_t l_123[1];
            int i;
            for (i = 0; i < 1; i++)
                l_123[i] = 3L;
            l_123[0] &= ((safe_mul_func_int8_t_s_s(((p_16 = (p_17 | (0x45E2L > l_122))) ^ g_29.f0), 3L)) < p_17);
            for (l_107 = 17; (l_107 >= 23); l_107 = safe_add_func_int64_t_s_s(l_107, 6))
            { 
                int64_t l_129[5][5] = {{0x8CEABDB128D63D52LL,0x84C27D48C05A1457LL,0x84C27D48C05A1457LL,0x8CEABDB128D63D52LL,0x8CEABDB128D63D52LL},{1L,1L,1L,1L,1L},{0x8CEABDB128D63D52LL,0x8CEABDB128D63D52LL,0x84C27D48C05A1457LL,0x84C27D48C05A1457LL,0x8CEABDB128D63D52LL},{0L,1L,0L,1L,0L},{0x8CEABDB128D63D52LL,0x84C27D48C05A1457LL,0x84C27D48C05A1457LL,0x8CEABDB128D63D52LL,0x8CEABDB128D63D52LL}};
                int32_t l_136 = 0x02CBC4CBL;
                int i, j;
                g_69 = (!(safe_sub_func_int32_t_s_s((0L == l_129[1][1]), ((l_136 &= ((safe_rshift_func_int8_t_s_s((0x83L <= (safe_rshift_func_int16_t_s_u((safe_add_func_uint8_t_u_u((g_64 = p_16), g_91[1][0][3].f0)), p_16))), 6)) && p_17)) | l_123[0]))));
            }
            l_107 &= ((6L <= l_90.f3) | ((((((g_71--) || (l_119 ^= (safe_add_func_int32_t_s_s((((g_64 = p_17) | (safe_add_func_uint32_t_u_u((safe_mod_func_int16_t_s_s((((((safe_div_func_int64_t_s_s(((g_29.f0 < 0xB145L) , (-1L)), 0x6A0A4B551873B446LL)) >= g_29.f0) <= g_69) == p_16) & g_56), l_123[0])), p_16))) | g_69), l_54[2][0])))) ^ g_88.f0) <= 4294967288UL) != 9L) , p_16));
        }
        else
        { 
            struct S1 l_156 = {65535UL,18446744073709551611UL,0x36L,1UL,0UL};
            for (g_79 = 1; (g_79 == 40); ++g_79)
            { 
                struct S0 l_149 = {9UL,0xDB1BCEFE97C8AD55LL,0UL,7L};
                l_149 = l_90;
                g_66 = (-2L);
                g_66 = (safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(((safe_add_func_int64_t_s_s((l_156 , g_88.f0), l_97.f2)) >= ((safe_add_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s(((((((+(safe_add_func_int64_t_s_s(p_16, p_17))) , (-1L)) > p_16) , 0x18L) && l_149.f3) == g_56), 10)) <= l_54[2][0]), 0x8DL)) ^ g_64)), 9)), p_17));
            }
            l_168 ^= (((safe_lshift_func_uint8_t_u_s(1UL, 7)) ^ p_16) | ((p_16 >= (safe_rshift_func_uint8_t_u_u(p_17, p_16))) > p_16));
        }
    }
    else
    { 
        uint64_t l_171 = 18446744073709551615UL;
        int32_t l_198[3];
        int32_t l_230 = 0xFA4DF0E4L;
        struct S0 l_272 = {0x7DB7L,-8L,3UL,0x484FCDBAL};
        int i;
        for (i = 0; i < 3; i++)
            l_198[i] = 1L;
        if ((safe_div_func_int16_t_s_s(((l_171 = (((((((l_54[2][0] |= p_16) && ((g_91[1][0][3].f1 == 0x62A1B429L) , p_17)) < p_16) , 1L) || p_16) & (-1L)) > 0UL)) < 0x72ACL), 0xB31FL)))
        { 
            int16_t l_174[2];
            int32_t l_201 = 0x45812C5DL;
            const union U3 l_208 = {0x41B74B7467CF25E2LL};
            int i;
            for (i = 0; i < 2; i++)
                l_174[i] = (-1L);
            if (((g_66 = (((safe_rshift_func_uint8_t_u_s(l_174[1], (((g_66 & ((safe_sub_func_uint16_t_u_u((g_91[1][0][3].f1 ^ (safe_lshift_func_int8_t_s_u((safe_add_func_int64_t_s_s(((((safe_mod_func_int32_t_s_s(((((((safe_mul_func_int8_t_s_s((safe_div_func_int16_t_s_s((l_197 = (safe_rshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(g_88.f1, p_16)), l_90.f2)) && (-4L)), 8UL)), g_70))), g_66)), l_171)) ^ g_88.f2) >= p_17) < g_13[1][1]) , 1UL) & 0L), l_90.f1)) ^ l_90.f1) | g_91[1][0][3].f2) || l_174[1]), p_16)), g_13[0][1]))), g_91[1][0][3].f2)) != g_88.f0)) >= l_198[0]) >= p_16))) | l_198[0]) || 0x63292AA6575066FELL)) & (-2L)))
            { 
                uint64_t l_199 = 8UL;
                int32_t l_200 = (-7L);
                l_199 = g_56;
                ++g_202;
            }
            else
            { 
                return g_205;
            }
            if (((safe_mod_func_uint16_t_u_u((l_90.f0 && (((l_208 , g_37) ^ ((safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s(((g_70 &= 0xE31CL) == l_201), l_54[1][0])), p_17)) || l_90.f2)) < p_17)), p_17)) , l_198[0]))
            { 
                uint8_t l_213 = 0UL;
                int32_t l_229 = (-1L);
                g_66 = (0xEBL == g_205.f0.f4);
                g_69 = l_213;
                l_229 ^= (!((safe_unary_minus_func_uint16_t_u(((!(((g_88.f3 != (((safe_mul_func_int8_t_s_s(0xF4L, (safe_sub_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((l_198[0] != (safe_unary_minus_func_int64_t_s((g_91[1][0][3].f1 = (safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(((((+p_17) | 0xDFL) == g_88.f3) < 0xDC84L), 1)), 15)))))), p_16)) == 65535UL), l_90.f2)))) < 0x66C7L) & 9UL)) != p_16) < 0xD9D4EA33CA833517LL)) >= g_56))) < g_79));
            }
            else
            { 
                int32_t l_231 = (-1L);
                uint16_t l_232[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_232[i] = 65530UL;
                ++l_232[0];
                g_69 = g_205.f0.f1;
                g_69 = l_18[1];
            }
        }
        else
        { 
            int16_t l_257 = 0x30D1L;
            struct S0 l_263 = {0x7D2CL,1L,0xB8E888B2F59E0D27LL,0x257DEBD9L};
            int32_t l_264 = (-5L);
            l_245 = (safe_add_func_uint8_t_u_u((l_54[1][0] = (g_69 , ((248UL == ((safe_mod_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u(l_54[1][0], (safe_sub_func_uint64_t_u_u((l_119 = l_90.f3), g_71)))) || p_17), 11)), 1UL)) , g_205.f0.f0)) >= l_18[0]))), g_66));
            for (g_69 = (-23); (g_69 == (-29)); g_69 = safe_sub_func_uint16_t_u_u(g_69, 3))
            { 
                uint32_t l_252 = 0x848F50E0L;
                int16_t l_258 = 0x7336L;
                int32_t l_265 = 0x6C5461C2L;
                l_259 = ((((safe_add_func_int16_t_s_s((((p_16 && (g_66 = (safe_div_func_uint64_t_u_u(((((++l_252) >= (g_29 , ((safe_lshift_func_int16_t_s_u(((((0xC7EF234CL >= (8UL > 0xC05CL)) && p_16) ^ g_91[1][0][3].f0) < 1UL), 13)) <= p_16))) , g_205.f0.f3) | 4294967295UL), l_257)))) || 0xF125L) > p_17), 0x1497L)) != l_258) != g_205.f0.f4) , 3L);
                g_66 ^= (l_265 = (safe_rshift_func_int8_t_s_u((g_205.f0.f0 < (l_264 = ((!(l_263 , l_198[0])) ^ 0x1156F79C2ECA86F7LL))), 4)));
            }
        }
        g_66 = ((0x725FL || l_197) > (((safe_div_func_int16_t_s_s(((safe_add_func_uint32_t_u_u(((safe_sub_func_uint64_t_u_u((l_272 , l_272.f0), 7UL)) && l_273[2][0][1]), 0xD5E5026CL)) & g_70), g_65)) || g_88.f0) && l_198[1]));
    }
    return l_274;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_13[i][j], "g_13[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_29.f0, "g_29.f0", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_88.f0, "g_88.f0", print_hash_value);
    transparent_crc(g_88.f1, "g_88.f1", print_hash_value);
    transparent_crc(g_88.f2, "g_88.f2", print_hash_value);
    transparent_crc(g_88.f3, "g_88.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_91[i][j][k].f0, "g_91[i][j][k].f0", print_hash_value);
                transparent_crc(g_91[i][j][k].f1, "g_91[i][j][k].f1", print_hash_value);
                transparent_crc(g_91[i][j][k].f2, "g_91[i][j][k].f2", print_hash_value);
                transparent_crc(g_91[i][j][k].f3, "g_91[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_202, "g_202", print_hash_value);
    transparent_crc(g_205.f0.f0, "g_205.f0.f0", print_hash_value);
    transparent_crc(g_205.f0.f1, "g_205.f0.f1", print_hash_value);
    transparent_crc(g_205.f0.f2, "g_205.f0.f2", print_hash_value);
    transparent_crc(g_205.f0.f3, "g_205.f0.f3", print_hash_value);
    transparent_crc(g_205.f0.f4, "g_205.f0.f4", print_hash_value);
    transparent_crc(g_391, "g_391", print_hash_value);
    transparent_crc(g_393, "g_393", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_409[i].f0, "g_409[i].f0", print_hash_value);
        transparent_crc(g_409[i].f1, "g_409[i].f1", print_hash_value);
        transparent_crc(g_409[i].f2, "g_409[i].f2", print_hash_value);
        transparent_crc(g_409[i].f3, "g_409[i].f3", print_hash_value);
        transparent_crc(g_409[i].f4, "g_409[i].f4", print_hash_value);

    }
    transparent_crc(g_486, "g_486", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_487[i], "g_487[i]", print_hash_value);

    }
    transparent_crc(g_491, "g_491", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
