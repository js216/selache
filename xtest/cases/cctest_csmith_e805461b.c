// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e805461b.c --- cctest case csmith_e805461b (csmith seed 3892659739)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa174712f */
/* @exp_ticks 0xd0b */
/* @sim_err 5.33 */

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

// Options:   -s 3892659739 -o /tmp/csmith_gen_kkthfzb7/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint8_t  f1;
   int16_t  f2;
   int64_t  f3;
   int16_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   struct S0  f0;
   int16_t  f1;
   const uint32_t  f2;
   uint64_t  f3;
   uint32_t  f4;
   uint16_t  f5;
};
#pragma pack(pop)

union U2 {
   int32_t  f0;
   const int32_t  f1;
};

union U3 {
   uint16_t  f0;
};


static uint32_t g_4[2] = {0x35E4B783L,0x35E4B783L};
static struct S1 g_11 = {{0L,0x3BL,8L,-1L,-1L},-9L,4UL,0x9EA4D59FF446CD5FLL,2UL,0xBC22L};
static int8_t g_14 = (-9L);
static uint32_t g_15[5] = {1UL,1UL,1UL,1UL,1UL};
static int16_t g_18 = 0xB739L;
static uint32_t g_20 = 0x540F8278L;
static uint32_t g_23[2][4] = {{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL}};
static uint16_t g_25[2] = {0x043DL,0x043DL};
static union U2 g_34 = {9L};
static struct S0 g_43 = {0x4BBB87E3L,255UL,-7L,-1L,-2L};
static uint32_t g_104 = 0x8C740E2DL;
static int64_t g_135 = 0x3DEA6424E3CA85F2LL;
static uint32_t g_165[1] = {4294967295UL};
static uint8_t g_167 = 255UL;
static uint32_t g_197 = 0x1C73E297L;
static int32_t g_214[3] = {(-1L),(-1L),(-1L)};
static int64_t g_229 = 0xAE61D3F68657E0B4LL;



static uint32_t  func_1(void);
static const int16_t  func_7(uint16_t  p_8, struct S1  p_9);
static int8_t  func_28(int32_t  p_29, union U2  p_30, struct S0  p_31);
static union U2  func_32(union U2  p_33);




static uint32_t  func_1(void)
{ 
    uint64_t l_10 = 0x7D926128F3B8C105LL;
    int32_t l_24 = 5L;
    struct S1 l_188 = {{7L,0x51L,-2L,9L,0x9760L},0xB9B3L,1UL,0xF163BA63E4CE34C1LL,0xD7C0A1D4L,65533UL};
    uint8_t l_211 = 0xE3L;
    int16_t l_222 = 0xCBFBL;
    int32_t l_226 = 0xA50289E9L;
    int32_t l_231 = (-9L);
    int32_t l_232 = 0x3B041FD7L;
    uint64_t l_233[4][1] = {{0UL},{1UL},{0UL},{1UL}};
    int i, j;
    if (((safe_sub_func_int8_t_s_s(g_4[0], g_4[0])) && (((safe_add_func_int16_t_s_s(func_7(l_10, g_11), l_10)) != g_4[0]) != 4L)))
    { 
        int16_t l_19 = 0L;
        struct S0 l_132 = {0x5F98FFF8L,255UL,0xE1C9L,-4L,0xBAFAL};
        g_15[3]--;
        for (g_14 = 0; (g_14 <= 4); g_14 += 1)
        { 
            --g_20;
            l_24 = (g_23[1][1] = g_11.f0.f4);
        }
        if ((g_25[0] = g_4[0]))
        { 
            uint64_t l_133 = 1UL;
            int32_t l_134 = 0L;
            g_135 = (l_134 = ((safe_add_func_int8_t_s_s(func_28(g_11.f4, func_32(g_34), l_132), 0UL)) && l_133));
            for (g_11.f0.f0 = 0; (g_11.f0.f0 >= (-28)); g_11.f0.f0 = safe_sub_func_int32_t_s_s(g_11.f0.f0, 3))
            { 
                struct S0 l_143 = {0xB6598BD1L,254UL,0xE1E7L,6L,0x53D4L};
                int32_t l_144 = 0xFF7591BDL;
                l_134 = ((g_43.f4 & ((!(safe_mul_func_int16_t_s_s((-1L), (safe_rshift_func_int16_t_s_u((g_18 = 0x3638L), ((l_143 , 18446744073709551614UL) && l_133)))))) | l_144)) | 0xD4L);
                g_34.f0 |= g_15[3];
            }
            for (g_43.f0 = 3; (g_43.f0 != (-30)); g_43.f0--)
            { 
                int16_t l_154 = 0xA7F5L;
                struct S1 l_159 = {{1L,5UL,0xD61DL,0xCA4C161D2AD6A2F1LL,0x6A60L},0x3683L,1UL,0x4BB63C67237AF674LL,0UL,0x2F84L};
                uint16_t l_164 = 65530UL;
                g_165[0] ^= (g_34.f0 = (safe_div_func_int16_t_s_s(((safe_lshift_func_int16_t_s_s((((safe_mul_func_uint8_t_u_u(((~l_154) == (safe_lshift_func_uint8_t_u_u((l_154 , (safe_div_func_int64_t_s_s(((l_159 , (safe_div_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(0x27L, l_132.f3)) && 9UL), l_10))) >= l_164), 1L))), l_159.f4))), l_10)) && l_132.f4) < l_132.f0), l_132.f2)) | l_10), g_25[0])));
            }
        }
        else
        { 
            if (l_10)
            { 
                uint16_t l_166 = 0x47DFL;
                l_166 &= (g_11.f4 != (g_34.f1 && g_11.f0.f3));
            }
            else
            { 
                ++g_167;
            }
            return l_24;
        }
    }
    else
    { 
        uint32_t l_184 = 0UL;
        int32_t l_185[5][1][1];
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_185[i][j][k] = 1L;
            }
        }
        g_34.f0 = ((((safe_mul_func_uint8_t_u_u(0xBCL, ((((safe_mul_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u(((l_24 >= (g_25[0] = ((safe_lshift_func_uint8_t_u_u((g_43.f1 = (l_185[2][0][0] = (safe_mul_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(0xB5EBL, 2UL)), 2)) , l_184), l_10)))), l_24)) & 0x08L))) , 0xDBDBL), 0xD8D0L)) , l_10), l_10)) <= g_11.f2) ^ g_11.f1) <= g_11.f0.f2))) == 0x5B8DL) == 0xBFDF6942E47CAD9ALL) ^ 0xD69DC89B844B48DELL);
        if (((((safe_div_func_int32_t_s_s((((l_188 , g_11.f0.f1) ^ 0x1DL) >= ((safe_mod_func_int64_t_s_s(g_11.f0.f1, l_24)) >= l_188.f2)), 0xCC0EDDC4L)) > g_25[0]) <= g_23[0][2]) ^ g_18))
        { 
            int64_t l_198 = (-4L);
            g_34.f0 = (((g_14 = l_185[1][0][0]) > ((safe_mul_func_uint8_t_u_u(((g_25[0] | (((safe_rshift_func_int16_t_s_s(g_11.f0.f2, 9)) && g_20) <= g_197)) >= g_25[0]), 0xC7L)) <= l_198)) , 0L);
        }
        else
        { 
            for (l_188.f0.f1 = (-2); (l_188.f0.f1 > 48); l_188.f0.f1 = safe_add_func_int16_t_s_s(l_188.f0.f1, 9))
            { 
                uint8_t l_201 = 0xDBL;
                g_34.f0 = (-1L);
                if (g_4[1])
                    break;
                if (l_201)
                    break;
            }
        }
        g_34.f0 = (l_185[2][0][0] |= (safe_rshift_func_int16_t_s_s(2L, 7)));
    }
    g_34.f0 ^= ((safe_mul_func_int8_t_s_s(0xB3L, 0x39L)) && l_188.f0.f2);
    if (((g_11.f5 | (safe_mul_func_uint8_t_u_u((l_188.f0 , (safe_sub_func_uint8_t_u_u((g_43.f1 = ((safe_unary_minus_func_uint64_t_u(l_188.f0.f1)) , 255UL)), g_197))), g_165[0]))) ^ l_211))
    { 
        uint32_t l_215[4];
        union U3 l_223 = {65535UL};
        int i;
        for (i = 0; i < 4; i++)
            l_215[i] = 0x539E3AA4L;
        if ((safe_lshift_func_uint8_t_u_u(l_24, 4)))
        { 
            int64_t l_228 = 0x74FF5F6CEBD2D59BLL;
            int32_t l_230[3][3];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 3; j++)
                    l_230[i][j] = 0x27EBDB3FL;
            }
            l_215[1]++;
            if ((((safe_add_func_int16_t_s_s((((safe_add_func_int16_t_s_s(l_222, (g_165[0] , (l_223 , (safe_mul_func_uint16_t_u_u(((l_226 = l_188.f0.f3) < g_11.f0.f2), g_15[3])))))) == 0x025CL) || g_214[1]), 0xB7E6L)) , l_223.f0) && l_188.f5))
            { 
                int32_t l_227 = 0L;
                l_233[3][0]--;
            }
            else
            { 
                int16_t l_236 = 0xB9BAL;
                l_236 = l_188.f0.f1;
            }
        }
        else
        { 
            for (g_11.f0.f1 = (-20); (g_11.f0.f1 < 47); g_11.f0.f1 = safe_add_func_uint8_t_u_u(g_11.f0.f1, 3))
            { 
                int32_t l_239 = 0x0E11E3A5L;
                return l_239;
            }
        }
    }
    else
    { 
        int64_t l_240 = 0x98FA38932FEBF8EELL;
        l_232 = ((((((g_11.f0.f0 , (6L < 0x9252602BL)) > (g_135 ^= (0x11L <= g_229))) == 0xB95325D1L) , g_11.f1) | 1L) >= l_240);
    }
    return g_25[0];
}



static const int16_t  func_7(uint16_t  p_8, struct S1  p_9)
{ 
    int8_t l_12 = 0x44L;
    int32_t l_13 = 1L;
    g_11.f0 = g_11.f0;
    l_13 &= l_12;
    return p_9.f4;
}



static int8_t  func_28(int32_t  p_29, union U2  p_30, struct S0  p_31)
{ 
    p_30.f0 = 0x04249512L;
    return p_31.f0;
}



static union U2  func_32(union U2  p_33)
{ 
    uint16_t l_44 = 1UL;
    int32_t l_48 = 0xF5CA2083L;
    int8_t l_57 = 1L;
    int32_t l_78 = (-4L);
    int32_t l_129 = 0x5F034421L;
    int16_t l_130[2][5][3] = {{{(-1L),0x926EL,(-1L)},{8L,0xAADFL,0xAADFL},{0xEFA7L,0x926EL,0xEFA7L},{8L,8L,0xAADFL},{(-1L),0x926EL,(-1L)}},{{8L,0xAADFL,0xAADFL},{0xEFA7L,0x926EL,0xEFA7L},{8L,8L,0xAADFL},{(-1L),0x926EL,(-1L)},{8L,0xAADFL,0xAADFL}}};
    union U2 l_131[1] = {{0xB4F6F77BL}};
    int i, j, k;
    for (p_33.f0 = 4; (p_33.f0 >= 0); p_33.f0 -= 1)
    { 
        int8_t l_39[4] = {(-2L),(-2L),(-2L),(-2L)};
        int32_t l_40 = 0x16CBB4D0L;
        struct S0 l_42 = {0x5F7C0CB0L,0x75L,0xF099L,-8L,-5L};
        int i;
        for (g_11.f0.f4 = 0; (g_11.f0.f4 <= 1); g_11.f0.f4 += 1)
        { 
            int32_t l_41 = (-7L);
            for (g_11.f1 = 1; (g_11.f1 >= 0); g_11.f1 -= 1)
            { 
                int i, j;
                l_41 = (((l_40 = (l_39[0] = (safe_sub_func_int32_t_s_s((((0x9520L || (safe_div_func_int64_t_s_s((g_15[p_33.f0] || 255UL), g_23[g_11.f1][g_11.f1]))) , g_23[g_11.f1][(g_11.f0.f4 + 2)]) >= g_25[g_11.f0.f4]), g_4[g_11.f1])))) != g_4[g_11.f1]) || 0L);
            }
            for (g_11.f0.f2 = 4; (g_11.f0.f2 >= 1); g_11.f0.f2 -= 1)
            { 
                g_43 = l_42;
                l_44--;
            }
        }
        l_40 &= g_15[p_33.f0];
        if ((l_48 = (+(4UL != g_11.f1))))
        { 
            uint32_t l_60 = 0x9FD4AADDL;
            for (l_42.f1 = 0; (l_42.f1 <= 1); l_42.f1 += 1)
            { 
                int i, j;
                l_48 = ((safe_rshift_func_int8_t_s_s(g_23[l_42.f1][(l_42.f1 + 2)], 0)) || ((g_11.f0.f3 , ((safe_rshift_func_uint8_t_u_u((((g_23[l_42.f1][l_42.f1] = 1UL) , (((safe_mul_func_int8_t_s_s(((((0UL != g_34.f0) || 0xF3L) < 0UL) < l_57), 0xBBL)) < g_4[0]) <= p_33.f1)) , g_11.f5), 0)) && g_11.f4)) < g_11.f0.f3));
                g_11.f0 = g_43;
                g_34.f0 &= 1L;
            }
            l_78 &= ((p_33.f0 , ((((l_60++) != (!(safe_div_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((l_44 != (safe_rshift_func_uint16_t_u_s((g_15[p_33.f0] < (((safe_div_func_uint8_t_u_u(0xCAL, p_33.f0)) , g_18) >= l_40)), p_33.f0))), l_40)), g_15[3])), 0xC794L)), p_33.f1)))) , 0UL) , l_42.f3)) != l_48);
        }
        else
        { 
            uint16_t l_81 = 0x3451L;
            uint8_t l_114 = 0x66L;
            int32_t l_123 = 0L;
            if (((p_33.f0 || (l_81 >= (((g_11 , (safe_lshift_func_int16_t_s_s((((l_81 || l_48) , g_11.f0.f3) <= g_25[0]), g_15[3]))) , l_78) < g_11.f1))) , g_11.f0.f3))
            { 
                uint32_t l_103 = 0xD7571D75L;
                g_34.f0 = (safe_add_func_int8_t_s_s((safe_mod_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(p_33.f0, (safe_rshift_func_uint16_t_u_u(p_33.f1, (safe_sub_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((((l_40 = (((safe_mul_func_uint16_t_u_u((+((l_48 <= (((safe_div_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((g_4[1] < p_33.f0), p_33.f1)), p_33.f0)) , 0x04L) || 0L)) < 9L)), 0UL)) & l_103) ^ l_42.f2)) >= g_18) | 0x9BD5B712L), 4)), 0xD6D778B148893BA8LL)))))), 0x2FL)), g_104));
                return p_33;
            }
            else
            { 
                int16_t l_113[4] = {0xDFC1L,0xDFC1L,0xDFC1L,0xDFC1L};
                int32_t l_124 = 0x993E3A24L;
                int i;
                l_114 |= (!(!((safe_mul_func_uint8_t_u_u(((safe_mod_func_int32_t_s_s((safe_div_func_uint32_t_u_u(l_113[2], g_43.f0)), p_33.f0)) <= 1UL), 0xD4L)) == g_25[0])));
                l_40 = (safe_mul_func_uint8_t_u_u((g_11.f0.f1 = (safe_add_func_uint16_t_u_u(0xAA44L, (((l_124 = (((l_123 = ((safe_mod_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(18446744073709551615UL, (7UL != p_33.f0))) | l_114), g_23[1][1])) < l_113[1])) ^ l_81) > l_42.f3)) , 0x619CL) > l_42.f1)))), 0x1BL));
            }
            if (p_33.f0)
                continue;
        }
    }
    g_34.f0 |= (((safe_lshift_func_uint16_t_u_s((0xE687L & ((safe_add_func_int8_t_s_s(l_129, (0x3D53BA19E5FB7389LL ^ (g_11.f1 <= l_57)))) > 0L)), g_4[0])) <= l_130[1][2][0]) && p_33.f1);
    return l_131[0];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    transparent_crc(g_11.f0.f0, "g_11.f0.f0", print_hash_value);
    transparent_crc(g_11.f0.f1, "g_11.f0.f1", print_hash_value);
    transparent_crc(g_11.f0.f2, "g_11.f0.f2", print_hash_value);
    transparent_crc(g_11.f0.f3, "g_11.f0.f3", print_hash_value);
    transparent_crc(g_11.f0.f4, "g_11.f0.f4", print_hash_value);
    transparent_crc(g_11.f1, "g_11.f1", print_hash_value);
    transparent_crc(g_11.f2, "g_11.f2", print_hash_value);
    transparent_crc(g_11.f3, "g_11.f3", print_hash_value);
    transparent_crc(g_11.f4, "g_11.f4", print_hash_value);
    transparent_crc(g_11.f5, "g_11.f5", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_15[i], "g_15[i]", print_hash_value);

    }
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_23[i][j], "g_23[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_25[i], "g_25[i]", print_hash_value);

    }
    transparent_crc(g_34.f0, "g_34.f0", print_hash_value);
    transparent_crc(g_34.f1, "g_34.f1", print_hash_value);
    transparent_crc(g_43.f0, "g_43.f0", print_hash_value);
    transparent_crc(g_43.f1, "g_43.f1", print_hash_value);
    transparent_crc(g_43.f2, "g_43.f2", print_hash_value);
    transparent_crc(g_43.f3, "g_43.f3", print_hash_value);
    transparent_crc(g_43.f4, "g_43.f4", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_165[i], "g_165[i]", print_hash_value);

    }
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_214[i], "g_214[i]", print_hash_value);

    }
    transparent_crc(g_229, "g_229", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
