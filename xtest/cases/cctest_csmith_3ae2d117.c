// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3ae2d117.c --- cctest case csmith_3ae2d117 (csmith seed 987943191)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd4181bca */
/* @exp_ticks 0x116a */
/* @sim_err 4.06 */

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

// Options:   -s 987943191 -o /tmp/csmith_gen_r8qz1xss/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint32_t  f0;
   int32_t  f1;
   int64_t  f2;
   uint16_t  f3;
   uint16_t  f4;
};

struct S1 {
   const int32_t  f0;
   const int64_t  f1;
   uint32_t  f2;
   const uint32_t  f3;
};

union U2 {
   uint64_t  f0;
   uint16_t  f1;
};


static int32_t g_2 = 0x36F6DD8DL;
static uint16_t g_3[2][1] = {{0UL},{0UL}};
static uint16_t g_68 = 0UL;
static int16_t g_69 = 6L;
static int8_t g_73[3] = {0L,0L,0L};
static int32_t g_95[5] = {4L,4L,4L,4L,4L};
static uint64_t g_112 = 0x25455D931822BFEBLL;
static int32_t g_154 = (-1L);
static struct S1 g_166[5] = {{0x5193FB3AL,0L,18446744073709551615UL,8UL},{0x5193FB3AL,0L,18446744073709551615UL,8UL},{0x5193FB3AL,0L,18446744073709551615UL,8UL},{0x5193FB3AL,0L,18446744073709551615UL,8UL},{0x5193FB3AL,0L,18446744073709551615UL,8UL}};
static uint16_t g_192 = 4UL;
static uint32_t g_238 = 18446744073709551615UL;
static int32_t g_270 = 0x83641E56L;
static int32_t g_271 = 0L;
static const struct S0 g_275[2][3] = {{{0x9DCE375EL,-6L,0xCB9B15BCE0FD3D76LL,65535UL,0xC1E5L},{0x9DCE375EL,-6L,0xCB9B15BCE0FD3D76LL,65535UL,0xC1E5L},{0x9DCE375EL,-6L,0xCB9B15BCE0FD3D76LL,65535UL,0xC1E5L}},{{0UL,0L,0L,0x71BEL,3UL},{0UL,0L,0L,0x71BEL,3UL},{0UL,0L,0L,0x71BEL,3UL}}};
static uint64_t g_284 = 0xB7D223D82C60171FLL;
static int32_t g_298 = 0x739F86B6L;



static int16_t  func_1(void);
static uint16_t  func_16(int16_t  p_17, struct S1  p_18, int8_t  p_19, uint16_t  p_20);
static int64_t  func_34(int32_t  p_35);
static union U2  func_36(int32_t  p_37, int64_t  p_38);




static int16_t  func_1(void)
{ 
    int16_t l_14 = 9L;
    int8_t l_15 = 0xEFL;
    struct S0 l_21 = {4294967290UL,-7L,-1L,65527UL,0x9EA7L};
    struct S1 l_22[5] = {{-4L,-5L,0UL,0x686A37BDL},{-4L,-5L,0UL,0x686A37BDL},{-4L,-5L,0UL,0x686A37BDL},{-4L,-5L,0UL,0x686A37BDL},{-4L,-5L,0UL,0x686A37BDL}};
    uint32_t l_23 = 4294967288UL;
    int i;
    g_3[0][0] |= g_2;
    g_298 ^= (safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((l_14 != 0L), 0)), l_15)), 0)), 11)), func_16((l_21 , l_21.f1), l_22[1], l_23, l_15)));
    g_270 = l_14;
    return g_2;
}



static uint16_t  func_16(int16_t  p_17, struct S1  p_18, int8_t  p_19, uint16_t  p_20)
{ 
    struct S1 l_44 = {-6L,0L,0x0A4D2C64L,0xD4393632L};
    int8_t l_48[5] = {0x3CL,0x3CL,0x3CL,0x3CL,0x3CL};
    int32_t l_49 = 0x616691CFL;
    int32_t l_272[3][1][1];
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_272[i][j][k] = 0xF6E66161L;
        }
    }
    if ((safe_rshift_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s((func_34(((func_36((l_49 = ((((safe_add_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u(p_18.f3, (safe_unary_minus_func_uint64_t_u(((0xC1L <= (l_44 , (!((((l_48[4] != 0UL) == 0x775DAE11L) <= 4UL) > (-1L))))) & l_44.f2))))) ^ g_3[0][0]), l_44.f0)) <= l_48[3]) < (-4L)) <= 0x57L)), g_3[1][0]) , l_44.f1) ^ p_20)) != l_48[0]), g_166[0].f0)), l_48[4])), p_18.f0)), l_44.f3)), l_48[4])))
    { 
        uint32_t l_269 = 4294967295UL;
        l_272[2][0][0] &= (g_271 = (((safe_unary_minus_func_int64_t_s((safe_add_func_int32_t_s_s((g_270 = (safe_lshift_func_uint8_t_u_s(((((safe_mod_func_uint32_t_u_u(0xFD968586L, (safe_rshift_func_uint8_t_u_s(g_192, (safe_div_func_int32_t_s_s((safe_lshift_func_int16_t_s_u((((!(g_69 = g_73[0])) ^ (l_49 |= (safe_lshift_func_uint16_t_u_s(l_269, g_73[0])))) && 3L), 13)), (-1L))))))) >= l_44.f1) | l_269) || g_2), p_20))), l_44.f2)))) || 4294967287UL) && 0xF5F7A27DFF7E24B3LL));
        l_272[2][0][0] = ((safe_add_func_uint8_t_u_u(g_166[0].f3, (p_18.f1 | (-1L)))) ^ (g_275[1][0] , l_44.f2));
        for (g_238 = 0; (g_238 <= 0); g_238 += 1)
        { 
            const int32_t l_282[4][5][4] = {{{0xA2BAD97FL,0xBBB440E1L,5L,0xBBB440E1L},{0xBBB440E1L,0x5B9279E7L,5L,5L},{0xA2BAD97FL,0xA2BAD97FL,0xBBB440E1L,5L},{0L,0x5B9279E7L,0L,0L},{5L,0L,0L,5L}},{{0xBBB440E1L,0L,0x5B9279E7L,0L},{0L,0xA2BAD97FL,0x5B9279E7L,0x5B9279E7L},{0xBBB440E1L,0xBBB440E1L,0L,0x5B9279E7L},{5L,0xA2BAD97FL,5L,0L},{5L,0L,0L,5L}},{{0xBBB440E1L,0L,0x5B9279E7L,0L},{0L,0xA2BAD97FL,0x5B9279E7L,0x5B9279E7L},{0xBBB440E1L,0xBBB440E1L,0L,0x5B9279E7L},{5L,0xA2BAD97FL,5L,0L},{5L,0L,0L,5L}},{{0xBBB440E1L,0L,0x5B9279E7L,0L},{0L,0xA2BAD97FL,0x5B9279E7L,0x5B9279E7L},{0xBBB440E1L,0xBBB440E1L,0L,0x5B9279E7L},{5L,0xA2BAD97FL,5L,0L},{5L,0L,0L,5L}}};
            int i, j, k;
            g_270 = (((safe_mul_func_uint16_t_u_u(p_19, ((safe_lshift_func_int16_t_s_s(((g_73[g_238] &= ((safe_mul_func_int16_t_s_s(l_48[4], g_154)) ^ (((0x4B1C12867139CEE8LL ^ p_20) < 1UL) , 0x7AL))) & l_269), g_166[0].f1)) || p_18.f3))) , 0L) != l_282[3][4][3]);
            for (p_17 = 3; (p_17 >= 1); p_17 -= 1)
            { 
                int8_t l_283 = 0xBEL;
                int32_t l_287 = 0x5D16691DL;
                int32_t l_297 = 0x1E9B5624L;
                int i, j;
                --g_284;
                l_297 = (((l_287 = g_3[(g_238 + 1)][g_238]) ^ (-2L)) | (safe_mul_func_int8_t_s_s((safe_add_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(0x3D35L, ((l_49 = (!(g_95[(g_238 + 1)] > g_95[4]))) ^ g_3[0][0]))), 12)) , 0x6DDCF8C0091C2582LL), l_282[3][4][3])), 0x8EL)));
            }
            for (g_112 = 0; (g_112 <= 0); g_112 += 1)
            { 
                int i, j;
                return g_3[(g_112 + 1)][g_238];
            }
        }
    }
    else
    { 
        for (l_49 = 4; (l_49 >= 0); l_49 -= 1)
        { 
            int i;
            return l_48[l_49];
        }
    }
    return p_20;
}



static int64_t  func_34(int32_t  p_35)
{ 
    int32_t l_99[3];
    int32_t l_106 = 0x9B7F1410L;
    struct S1 l_107 = {4L,0xD0F842D82C3D2BCFLL,0xFF9CC6DDL,0xD5215742L};
    const union U2 l_139 = {0xA867C81B4F394D21LL};
    const int16_t l_167 = (-1L);
    int32_t l_190 = 0x65A3C54BL;
    uint32_t l_198 = 0UL;
    int i;
    for (i = 0; i < 3; i++)
        l_99[i] = 0L;
    p_35 = (((~(~(l_99[0] = 0x61696E83L))) & (((((((+((safe_unary_minus_func_uint16_t_u(0x584DL)) > (((safe_sub_func_uint8_t_u_u(g_2, (safe_rshift_func_uint16_t_u_s(g_3[0][0], l_106)))) >= 0xD7B1L) <= g_3[0][0]))) || 0xE9268793B77CE632LL) , l_107) , p_35) > p_35) == g_73[0]) > 4L)) || g_3[0][0]);
    for (p_35 = 19; (p_35 > 18); p_35--)
    { 
        uint16_t l_148 = 7UL;
        int32_t l_175 = 0x69FB3CB6L;
        int32_t l_216[3];
        int64_t l_236 = 0x5DA1870280360E74LL;
        int i;
        for (i = 0; i < 3; i++)
            l_216[i] = 0xF5BE3012L;
        for (l_107.f2 = (-21); (l_107.f2 != 3); l_107.f2 = safe_add_func_uint32_t_u_u(l_107.f2, 6))
        { 
            uint16_t l_128 = 0x3F52L;
            int32_t l_140 = 0x0CC15F2EL;
            if (p_35)
            { 
                int8_t l_117 = 9L;
                int32_t l_129[1][2];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_129[i][j] = 2L;
                }
                g_112 = ((65529UL || 3L) == p_35);
                l_117 = (safe_mod_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(p_35, 0)), 0xF6L));
                l_106 = (l_129[0][0] = (safe_mod_func_int32_t_s_s(((((g_95[4] = (safe_mul_func_int8_t_s_s(0x03L, g_73[2]))) , ((safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s((g_73[0] || (safe_add_func_uint64_t_u_u(p_35, l_128))), g_73[0])), g_95[4])) & 0L)) == l_106) != g_68), 4294967290UL)));
            }
            else
            { 
                uint64_t l_130 = 18446744073709551614UL;
                --l_130;
                return g_2;
            }
            for (l_106 = 7; (l_106 != 23); l_106 = safe_add_func_int8_t_s_s(l_106, 8))
            { 
                uint8_t l_147 = 0x00L;
                int32_t l_149[1][1];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_149[i][j] = 0x115B1135L;
                }
                l_149[0][0] &= (safe_rshift_func_int8_t_s_s((((safe_rshift_func_int8_t_s_s(((l_140 = (l_139 , (p_35 | 2L))) <= (safe_div_func_int32_t_s_s(((safe_add_func_uint32_t_u_u(((safe_div_func_int32_t_s_s(p_35, p_35)) < l_147), p_35)) != p_35), (-7L)))), l_148)) , p_35) == g_3[0][0]), p_35));
                return p_35;
            }
            for (g_112 = 0; (g_112 <= 44); g_112 = safe_add_func_uint64_t_u_u(g_112, 2))
            { 
                int8_t l_163 = 0x4FL;
                l_163 = (((((safe_sub_func_uint8_t_u_u(((l_107 , ((g_154 &= g_69) , (safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_u((((safe_mod_func_uint64_t_u_u((safe_mod_func_int8_t_s_s((g_95[3] <= p_35), p_35)), g_3[0][0])) & g_2) , 0xC85BL), 3)) ^ g_73[0]), l_148)))) || p_35), p_35)) || 0x1DL) < 0xC0BAL) , 0L) != 1UL);
                if (l_99[0])
                    break;
            }
        }
        if (l_106)
        { 
            uint64_t l_174[2];
            int32_t l_202 = 0x3CDDDCD2L;
            int i;
            for (i = 0; i < 2; i++)
                l_174[i] = 18446744073709551615UL;
            l_106 &= ((safe_rshift_func_int8_t_s_u(((g_166[0] , ((l_175 &= (((l_167 , (safe_div_func_int64_t_s_s(((safe_mod_func_uint16_t_u_u(0x8B5CL, ((safe_add_func_uint32_t_u_u(g_166[0].f0, 0L)) , p_35))) || 0x11E9L), l_174[1]))) ^ 0x9688L) && p_35)) == 0x33AE1349419EC0FALL)) & 0L), g_112)) <= 0xDCFDBBA7677C38BBLL);
            for (g_112 = 0; (g_112 <= 59); g_112++)
            { 
                const int8_t l_191[4][2] = {{0xD9L,0xD9L},{0xD9L,0xD9L},{0xD9L,0xD9L},{0xD9L,0xD9L}};
                int16_t l_201 = (-3L);
                int64_t l_214 = (-1L);
                union U2 l_215 = {18446744073709551615UL};
                int i, j;
                l_175 = (g_192 = (((((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(0x25L, ((((g_73[0] & (safe_add_func_uint32_t_u_u((safe_div_func_int8_t_s_s(((safe_div_func_int64_t_s_s(g_154, (safe_lshift_func_uint16_t_u_u(0xB4F3L, 6)))) > l_190), 0x5BL)), l_191[0][1]))) <= l_174[1]) , p_35) , l_148))), p_35)) != 65535UL) ^ p_35) , 0x922FL) & 0xA687L));
                l_202 = (!((g_2 = l_174[1]) , ((safe_mul_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(0x3213L, l_198)), (l_190 = ((l_201 | 0xFFL) ^ 0UL)))) , p_35)));
                l_216[1] &= ((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((~(p_35 <= (safe_mod_func_int32_t_s_s(((safe_div_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(l_214, 7)), (l_215 , g_73[0]))) , 0x3F4AB573L), g_68)))), l_175)), 9)) > g_73[0]);
            }
        }
        else
        { 
            int64_t l_220[4][2] = {{0xAD021763DC0B0FB1LL,0x6281FC51678A96F6LL},{0xAD021763DC0B0FB1LL,0xAD021763DC0B0FB1LL},{0x6281FC51678A96F6LL,0xAD021763DC0B0FB1LL},{0xAD021763DC0B0FB1LL,0x6281FC51678A96F6LL}};
            int i, j;
            if ((safe_lshift_func_uint16_t_u_s(65534UL, 3)))
            { 
                int16_t l_219 = 0xC03CL;
                l_219 = p_35;
                l_220[3][0] ^= 2L;
                return g_73[0];
            }
            else
            { 
                uint32_t l_225 = 0x9FE6F2A2L;
                l_106 = (safe_lshift_func_int16_t_s_s(((l_190 ^= (0xB3L > (safe_rshift_func_int16_t_s_u((0x74A8696E9BF4C0ABLL && l_225), 4)))) < (g_154 <= p_35)), l_225));
                l_236 |= ((((safe_div_func_int8_t_s_s(0xDAL, ((safe_sub_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u(l_220[3][0], 3)), (((safe_mod_func_uint16_t_u_u(((safe_mod_func_uint16_t_u_u(0x6FB5L, g_166[0].f2)) && p_35), g_73[0])) < 4294967295UL) ^ 255UL))) || l_220[3][0]))) != l_190) & g_166[0].f3) != p_35);
            }
        }
    }
    for (l_107.f2 = 0; (l_107.f2 <= 0); l_107.f2 += 1)
    { 
        int16_t l_237 = (-8L);
        int32_t l_240 = 0x35BE6229L;
        p_35 = (l_237 <= ((l_190 = 0xB67610C2F07F0165LL) , (g_238 ^= ((((g_95[4] >= p_35) & l_237) != 254UL) , g_166[0].f2))));
        for (l_198 = 0; (l_198 <= 0); l_198 += 1)
        { 
            union U2 l_252 = {5UL};
            int i, j;
            l_106 = (!(g_3[l_198][l_198] , (((g_3[0][0]++) , (safe_unary_minus_func_uint32_t_u(((safe_mul_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s(l_237, (safe_rshift_func_uint16_t_u_s(g_69, 13)))), ((g_95[4] & g_3[0][0]) && p_35))) , l_252) , p_35), g_238)) , 0xE0F49252L)))) || 6L)));
        }
    }
    return p_35;
}



static union U2  func_36(int32_t  p_37, int64_t  p_38)
{ 
    int32_t l_58 = 0xBBCDFA81L;
    int32_t l_64 = 0x0A61B3E2L;
    uint16_t l_65[3];
    int64_t l_81 = 1L;
    int32_t l_89[5][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L}};
    union U2 l_96[4][2] = {{{18446744073709551607UL},{0x6C632212A48E76B2LL}},{{18446744073709551607UL},{0x6C632212A48E76B2LL}},{{18446744073709551607UL},{0x6C632212A48E76B2LL}},{{18446744073709551607UL},{0x6C632212A48E76B2LL}}};
    int i, j;
    for (i = 0; i < 3; i++)
        l_65[i] = 0x3631L;
    l_58 = ((safe_mod_func_int32_t_s_s(((p_38 | (safe_rshift_func_uint16_t_u_s((((safe_mod_func_int32_t_s_s((safe_div_func_int8_t_s_s(l_58, ((~(safe_add_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((((((p_37 > (l_64 = (((p_38 , 65526UL) ^ (-1L)) >= (-7L)))) >= l_58) ^ g_2) < g_2) && 0x480D8AAFL), 5)), 1UL))) & p_38))), l_65[0])) >= 0L) && g_3[1][0]), p_38))) , (-1L)), 0xDC7DAD05L)) , g_3[0][0]);
    if (p_37)
    { 
        for (p_38 = 0; (p_38 <= 2); p_38 += 1)
        { 
            int i;
            l_64 &= (l_65[p_38] >= ((l_65[p_38] <= (safe_add_func_int32_t_s_s((p_37 && (l_65[0] | g_3[1][0])), g_2))) ^ p_37));
            for (g_2 = 2; (g_2 >= 0); g_2 -= 1)
            { 
                int i;
                g_68 = l_65[g_2];
            }
            for (p_37 = 0; (p_37 >= 0); p_37 -= 1)
            { 
                uint8_t l_72 = 0x47L;
                int i, j;
                g_69 = g_3[p_37][p_37];
                if (p_38)
                    break;
                g_73[0] = (l_65[p_38] , (safe_mod_func_int16_t_s_s(((0x03D6E0AFL != (((3L == (0x15L < p_37)) & l_65[2]) , l_72)) | p_37), l_65[p_38])));
            }
        }
    }
    else
    { 
        uint32_t l_88 = 0xF9F9BE49L;
        int32_t l_90[4] = {1L,1L,1L,1L};
        int i;
        l_58 = ((safe_add_func_int64_t_s_s((8UL <= ((safe_unary_minus_func_uint64_t_u(g_73[0])) != ((1UL != ((safe_add_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(g_68, l_65[0])), (-7L))) | l_81)) < 0UL))), l_64)) | l_81);
        l_90[0] &= (((safe_add_func_int16_t_s_s((l_58 = (safe_sub_func_uint16_t_u_u(0x2901L, ((((p_38 & (((g_2 | (safe_rshift_func_uint8_t_u_s((l_65[2] > g_73[0]), 0))) == g_73[0]) >= l_58)) == l_88) ^ g_3[0][0]) != l_89[1][1])))), 8UL)) && 0x93C88FD2L) <= l_88);
    }
    g_95[4] = ((l_64 = p_38) ^ (safe_sub_func_int32_t_s_s(p_37, ((l_58 &= ((l_65[0] && (safe_add_func_uint16_t_u_u(g_68, g_3[0][0]))) < 0x715EAD26C8B9CA48LL)) , (-1L)))));
    return l_96[0][1];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_3[i][j], "g_3[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_73[i], "g_73[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_95[i], "g_95[i]", print_hash_value);

    }
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_166[i].f0, "g_166[i].f0", print_hash_value);
        transparent_crc(g_166[i].f1, "g_166[i].f1", print_hash_value);
        transparent_crc(g_166[i].f2, "g_166[i].f2", print_hash_value);
        transparent_crc(g_166[i].f3, "g_166[i].f3", print_hash_value);

    }
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_238, "g_238", print_hash_value);
    transparent_crc(g_270, "g_270", print_hash_value);
    transparent_crc(g_271, "g_271", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_275[i][j].f0, "g_275[i][j].f0", print_hash_value);
            transparent_crc(g_275[i][j].f1, "g_275[i][j].f1", print_hash_value);
            transparent_crc(g_275[i][j].f2, "g_275[i][j].f2", print_hash_value);
            transparent_crc(g_275[i][j].f3, "g_275[i][j].f3", print_hash_value);
            transparent_crc(g_275[i][j].f4, "g_275[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_284, "g_284", print_hash_value);
    transparent_crc(g_298, "g_298", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
