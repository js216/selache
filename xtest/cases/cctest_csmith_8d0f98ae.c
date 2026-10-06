// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_8d0f98ae.c --- cctest case csmith_8d0f98ae (csmith seed 2366609582)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc088cd8d */
/* @exp_ticks 0xa3b */
/* @sim_err 11.00 */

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

// Options:   -s 2366609582 -o /tmp/csmith_gen_gvbz28z7/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   int32_t  f1;
};

struct S1 {
   uint32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
};

struct S2 {
   uint16_t  f0;
   uint64_t  f1;
   int32_t  f2;
   uint32_t  f3;
};

union U3 {
   const uint16_t  f0;
   uint16_t  f1;
   int8_t  f2;
};

union U4 {
   uint32_t  f0;
   uint16_t  f1;
};

union U5 {
   struct S2  f0;
   int16_t  f1;
};


static int32_t g_2 = 0xB7F37C04L;
static struct S0 g_36 = {0x74DB503BL,-1L};
static uint32_t g_37 = 0xE74BB9CEL;
static union U4 g_43 = {5UL};
static int16_t g_52 = 1L;
static int64_t g_53 = 0xF6E88F3C25A1B582LL;
static uint16_t g_62 = 0x0603L;
static int8_t g_89 = 0x21L;
static struct S1 g_93 = {1UL,0x914032C2L,6UL};
static int32_t g_101 = 0xC5DF5A5DL;
static uint64_t g_116[4] = {18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL};
static uint8_t g_124 = 0UL;
static int16_t g_196[4] = {0x4A1AL,0x4A1AL,0x4A1AL,0x4A1AL};
static uint16_t g_203 = 1UL;



static uint32_t  func_1(void);
static uint8_t  func_14(union U5  p_15, uint16_t  p_16, int32_t  p_17, int16_t  p_18, uint32_t  p_19);
static uint64_t  func_21(int32_t  p_22, uint64_t  p_23, int64_t  p_24, int32_t  p_25);
static int32_t  func_26(struct S0  p_27, int32_t  p_28, int64_t  p_29, struct S2  p_30);




static uint32_t  func_1(void)
{ 
    uint64_t l_172 = 18446744073709551614UL;
    union U4 l_194[4] = {{0UL},{0UL},{0UL},{0UL}};
    int32_t l_198 = 0x86E3D5B6L;
    struct S1 l_199 = {0UL,1UL,18446744073709551615UL};
    int i;
    for (g_2 = 0; (g_2 <= 2); g_2++)
    { 
        int16_t l_7 = 0x2949L;
        union U5 l_20 = {{65535UL,18446744073709551608UL,5L,0x8E10E5E5L}};
        l_7 = (safe_mul_func_uint16_t_u_u(g_2, (0x5EE28FDEB77278FALL | g_2)));
        for (l_7 = 0; (l_7 >= 17); l_7++)
        { 
            int16_t l_168 = 1L;
            int64_t l_195 = (-6L);
            struct S1 l_200[1] = {{0x6F036B34L,6UL,18446744073709551611UL}};
            int i;
            l_168 |= (safe_div_func_int32_t_s_s(((safe_add_func_uint32_t_u_u(l_7, (func_14(l_20, l_20.f0.f0, l_20.f0.f1, l_20.f0.f2, l_20.f0.f0) ^ 0x3AL))) , (-5L)), l_7));
            for (g_36.f0 = 0; (g_36.f0 <= 3); g_36.f0 += 1)
            { 
                union U3 l_169 = {65535UL};
                const int32_t l_197 = 0xDBE5E4B7L;
                int i;
                g_36.f1 |= (l_169 , (g_116[g_36.f0] || (safe_add_func_int32_t_s_s(((g_89 |= g_93.f0) <= l_172), g_116[g_36.f0]))));
                l_198 = ((safe_add_func_int32_t_s_s((l_168 > ((safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((safe_div_func_int32_t_s_s((((safe_sub_func_int8_t_s_s(l_172, (g_89 ^= ((((safe_lshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s(((g_196[3] = (safe_div_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((g_116[3] == (safe_div_func_int64_t_s_s((l_195 = ((g_36.f1 = (safe_unary_minus_func_uint32_t_u(((l_194[1] , l_20.f0.f2) != g_43.f1)))) <= l_169.f1)), (-10L)))), 0xC83CD3FB4F5B66D5LL)), l_168))) && g_196[0]), 0x2AL)), l_20.f0.f2)) , 0x3176584DEB070705LL) == g_43.f0) != 0xA1ADL)))) == l_20.f0.f3) , l_197), l_172)), g_93.f0)), l_168)) <= l_169.f2)), g_62)) && (-2L));
                g_93 = (l_200[0] = l_199);
            }
            return g_36.f1;
        }
    }
    for (g_93.f2 = 0; (g_93.f2 != 16); g_93.f2 = safe_add_func_int16_t_s_s(g_93.f2, 4))
    { 
        g_203++;
    }
    return g_116[0];
}



static uint8_t  func_14(union U5  p_15, uint16_t  p_16, int32_t  p_17, int16_t  p_18, uint32_t  p_19)
{ 
    union U3 l_35 = {65528UL};
    struct S1 l_104 = {0xAFBE7150L,0x624D5953L,0xE3A65848L};
    uint8_t l_114 = 0UL;
    struct S0 l_141 = {0x6DC531F2L,0xFF882A91L};
    struct S0 l_142[5][5][5] = {{{{0x282C3DD9L,1L},{0xA683B8F3L,0xF1D82268L},{0x282C3DD9L,1L},{0x01156ABEL,0x0F8655CFL},{8L,1L}},{{0L,-3L},{1L,0x9C0090DEL},{-6L,0L},{-1L,3L},{0x91890F00L,6L}},{{0x458D2133L,0xA2132D04L},{0xA683B8F3L,0xF1D82268L},{0x458D2133L,0xA2132D04L},{0x01156ABEL,0x0F8655CFL},{0x42D50701L,0xF87BC80AL}},{{0L,-3L},{0xDD9846ACL,0x62BC7585L},{-6L,0L},{0x91890F00L,6L},{0x91890F00L,6L}},{{0x282C3DD9L,1L},{0xA683B8F3L,0xF1D82268L},{0x282C3DD9L,1L},{0x01156ABEL,0x0F8655CFL},{8L,1L}}},{{{0L,-3L},{1L,0x9C0090DEL},{-6L,0L},{-1L,3L},{0x91890F00L,6L}},{{0x458D2133L,0xA2132D04L},{0xA683B8F3L,0xF1D82268L},{0x458D2133L,0xA2132D04L},{1L,0x576304A0L},{0x458D2133L,0xA2132D04L}},{{1L,5L},{1L,0x4025DD51L},{-10L,0xB16BE7C8L},{0L,-3L},{0L,-3L}},{{-1L,1L},{0x559E358FL,-6L},{-1L,1L},{1L,0x576304A0L},{0x282C3DD9L,1L}},{{1L,5L},{0x5A7FF29FL,0xA5184A0FL},{-10L,0xB16BE7C8L},{-6L,0L},{0L,-3L}}},{{{0xE1EFC347L,0L},{0x559E358FL,-6L},{0xE1EFC347L,0L},{1L,0x576304A0L},{0x458D2133L,0xA2132D04L}},{{1L,5L},{1L,0x4025DD51L},{-10L,0xB16BE7C8L},{0L,-3L},{0L,-3L}},{{-1L,1L},{0x559E358FL,-6L},{-1L,1L},{1L,0x576304A0L},{0x282C3DD9L,1L}},{{1L,5L},{0x5A7FF29FL,0xA5184A0FL},{-10L,0xB16BE7C8L},{-6L,0L},{0L,-3L}},{{0xE1EFC347L,0L},{0x559E358FL,-6L},{0xE1EFC347L,0L},{1L,0x576304A0L},{0x458D2133L,0xA2132D04L}}},{{{1L,5L},{1L,0x4025DD51L},{-10L,0xB16BE7C8L},{0L,-3L},{0L,-3L}},{{-1L,1L},{0x559E358FL,-6L},{-1L,1L},{1L,0x576304A0L},{0x282C3DD9L,1L}},{{1L,5L},{0x5A7FF29FL,0xA5184A0FL},{-10L,0xB16BE7C8L},{-6L,0L},{0L,-3L}},{{0xE1EFC347L,0L},{0x559E358FL,-6L},{0xE1EFC347L,0L},{1L,0x576304A0L},{0x458D2133L,0xA2132D04L}},{{1L,5L},{1L,0x4025DD51L},{-10L,0xB16BE7C8L},{0L,-3L},{0L,-3L}}},{{{-1L,1L},{0x559E358FL,-6L},{-1L,1L},{1L,0x576304A0L},{0x282C3DD9L,1L}},{{1L,5L},{0x5A7FF29FL,0xA5184A0FL},{-10L,0xB16BE7C8L},{-6L,0L},{0L,-3L}},{{0xE1EFC347L,0L},{0x559E358FL,-6L},{0xE1EFC347L,0L},{1L,0x576304A0L},{0x458D2133L,0xA2132D04L}},{{1L,5L},{1L,0x4025DD51L},{-10L,0xB16BE7C8L},{0L,-3L},{0L,-3L}},{{-1L,1L},{0x559E358FL,-6L},{-1L,1L},{1L,0x576304A0L},{0x282C3DD9L,1L}}}};
    int32_t l_166 = 0x995D41F0L;
    int i, j, k;
    if ((func_21(func_26((((safe_sub_func_uint32_t_u_u((p_19 = p_15.f0.f1), (((0x90707E29L ^ (p_15.f0.f1 <= (safe_mod_func_int16_t_s_s((((l_35 , l_35.f1) > g_2) != g_2), g_2)))) == g_2) , 8UL))) & g_2) , g_36), g_36.f1, g_2, p_15.f0), p_15.f0.f3, p_15.f0.f3, g_36.f0) | l_35.f0))
    { 
        union U3 l_97 = {65535UL};
lbl_115:
        if (p_17)
        { 
            uint64_t l_100 = 0x5B119D2B54446D15LL;
            int32_t l_109[3][4][1] = {{{1L},{0x988D0130L},{(-2L)},{0x988D0130L}},{{1L},{1L},{0x988D0130L},{(-2L)}},{{0x988D0130L},{1L},{1L},{0x988D0130L}}};
            int i, j, k;
            if ((safe_add_func_uint64_t_u_u(l_35.f1, 0xC07A264E934167ADLL)))
            { 
                g_36.f1 = (safe_mod_func_int16_t_s_s((g_2 > ((g_52 = (p_17 <= 0x4AL)) >= ((g_89 = (safe_lshift_func_uint8_t_u_s(p_16, 6))) ^ g_62))), g_62));
            }
            else
            { 
                uint16_t l_90 = 0x5A56L;
                l_90++;
                g_93 = g_93;
            }
            for (l_35.f1 = 0; (l_35.f1 != 49); ++l_35.f1)
            { 
                uint64_t l_110 = 0UL;
                g_36.f1 &= (p_16 >= (!((p_18 & (g_101 ^= ((l_97 , ((safe_mul_func_int16_t_s_s((((((p_18 , l_35.f2) == g_43.f0) >= g_36.f0) != g_53) != 9UL), l_100)) && 0xF341L)) , g_52))) , g_36.f0)));
                l_110 = (safe_sub_func_uint64_t_u_u(((g_62 = (l_104 , 0xBF85L)) && (l_100 >= (((l_109[0][2][0] &= (safe_mod_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u(p_18, 6)) != 4294967295UL), 0xA04A83BEL))) & g_37) & g_89))), 0L));
            }
        }
        else
        { 
            uint32_t l_113[3];
            int i;
            for (i = 0; i < 3; i++)
                l_113[i] = 9UL;
            for (p_15.f0.f0 = 0; (p_15.f0.f0 >= 43); p_15.f0.f0++)
            { 
                if (p_18)
                    break;
                l_113[2] = p_15.f0.f0;
            }
        }
        if (l_114)
        { 
lbl_119:
            if (l_35.f1)
                goto lbl_115;
            for (p_15.f0.f1 = 0; p_15.f0.f1 < 4; p_15.f0.f1 += 1)
            {
                g_116[p_15.f0.f1] = 8UL;
            }
        }
        else
        { 
            int8_t l_133 = (-5L);
            uint16_t l_143 = 65535UL;
            int64_t l_165[2][5] = {{1L,1L,1L,1L,1L},{0xB49479A416FBCE5CLL,0x2CC8EED5FA26938DLL,0xB49479A416FBCE5CLL,0x2CC8EED5FA26938DLL,0xB49479A416FBCE5CLL}};
            int i, j;
            for (g_53 = 0; (g_53 > 5); g_53++)
            { 
                if (l_97.f2)
                    goto lbl_119;
                g_36.f1 = ((((safe_sub_func_int32_t_s_s((((((safe_div_func_uint8_t_u_u((--g_124), p_18)) == (((0xA9B0L || ((g_116[1] &= (safe_mul_func_int16_t_s_s(((p_17 ^= g_36.f0) , (safe_sub_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u(g_93.f1, 1)) | l_97.f0), l_133))), 0x45A8L))) ^ g_93.f1)) & 0x9067L) && g_116[1])) != 0xACL) == p_19) < 0x11AB6490890113F6LL), p_15.f0.f1)) | g_36.f1) == p_16) || l_97.f2);
            }
            if ((safe_div_func_uint32_t_u_u((((g_93 , (safe_add_func_int8_t_s_s(((safe_add_func_int16_t_s_s((-10L), ((((g_89 && (p_19 & 0xB5DA6412L)) | g_53) ^ 0x6B179DCF4DCFDAD0LL) || p_16))) ^ 0xB27F04C0L), g_52))) & (-5L)) , p_15.f0.f2), g_37)))
            { 
                struct S0 l_140 = {0x64CE0CA3L,0x740F3B8AL};
                l_142[2][4][3] = (l_141 = l_140);
                g_36 = g_36;
            }
            else
            { 
                const int8_t l_152 = 1L;
                int32_t l_153 = (-7L);
                l_143 = 0x52C83310L;
                l_153 = ((g_124 &= ((safe_mod_func_int8_t_s_s((g_89 ^= (safe_mod_func_uint8_t_u_u((((safe_add_func_int64_t_s_s((g_43 , (p_16 & (l_97.f2 <= ((0x26L >= 0x86L) != 251UL)))), p_15.f0.f1)) >= l_152) >= l_97.f1), 1L))), 1UL)) == p_16)) | 0xA2L);
            }
            for (l_114 = 0; (l_114 <= 3); l_114 += 1)
            { 
                int16_t l_158[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_158[i] = (-1L);
                p_15.f0.f2 = l_35.f0;
                l_166 = (((safe_sub_func_int64_t_s_s((((safe_rshift_func_uint8_t_u_s((l_142[2][4][3].f1 &= (l_158[1] , g_89)), 2)) > (-1L)) | ((safe_add_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u(((-7L) == l_97.f0), l_158[1])), p_15.f0.f2)) > g_89), 0x74L)) , l_133)), l_165[0][0])) ^ l_104.f2) ^ 1UL);
            }
        }
        return l_142[2][4][3].f0;
    }
    else
    { 
        uint8_t l_167 = 0UL;
        return l_167;
    }
}



static uint64_t  func_21(int32_t  p_22, uint64_t  p_23, int64_t  p_24, int32_t  p_25)
{ 
    int16_t l_49 = 0x9960L;
    int32_t l_50 = 0L;
    int32_t l_51[5][3] = {{0L,0L,0xCC8E11F3L},{0x3830386BL,0x3830386BL,(-10L)},{0L,0L,0xCC8E11F3L},{0x3830386BL,0x3830386BL,(-10L)},{0L,0L,0xCC8E11F3L}};
    uint32_t l_54 = 8UL;
    int i, j;
    l_51[1][2] ^= (g_43 , ((l_50 = (safe_add_func_uint32_t_u_u((1L & (((~(safe_add_func_int64_t_s_s(l_49, g_2))) , l_50) | 0x08F4L)), g_37))) <= l_49));
    l_54--;
    for (l_54 = 0; (l_54 == 28); l_54 = safe_add_func_uint32_t_u_u(l_54, 1))
    { 
        union U4 l_59 = {0xED9E6264L};
        int32_t l_60 = (-7L);
        int32_t l_61[3][4][1] = {{{8L},{0L},{8L},{0L}},{{8L},{0L},{8L},{0L}},{{8L},{0L},{8L},{0L}}};
        int i, j, k;
        g_36.f1 |= ((((l_59 = l_59) , 0xEEL) > g_36.f0) , g_36.f0);
        --g_62;
        for (g_37 = (-8); (g_37 <= 40); g_37 = safe_add_func_uint8_t_u_u(g_37, 7))
        { 
            int32_t l_70 = 0x4743E03EL;
            int32_t l_71 = 0x90EB022BL;
            p_22 = ((g_43.f1 || (l_51[1][1] &= ((l_70 = ((((safe_unary_minus_func_int16_t_s(0x4B24L)) | (safe_mod_func_uint8_t_u_u((0x3B667D15L && p_22), (-7L)))) && l_70) == 0xE45BD28040910B8BLL)) & l_71))) <= l_54);
            for (p_24 = 2; (p_24 >= 0); p_24 -= 1)
            { 
                const struct S2 l_74[5] = {{5UL,1UL,0x4E059069L,0x78C3D28BL},{5UL,1UL,0x4E059069L,0x78C3D28BL},{5UL,1UL,0x4E059069L,0x78C3D28BL},{5UL,1UL,0x4E059069L,0x78C3D28BL},{5UL,1UL,0x4E059069L,0x78C3D28BL}};
                int i, j;
                p_22 ^= l_51[(p_24 + 2)][p_24];
                l_50 = (safe_lshift_func_uint8_t_u_u(((l_74[4] , (safe_mul_func_uint16_t_u_u(((l_51[(p_24 + 2)][p_24] = l_51[(p_24 + 2)][p_24]) != (((p_22 = l_71) || (((safe_mod_func_int8_t_s_s(((p_25 <= p_24) == p_22), g_2)) != g_36.f0) || 0x349DL)) != g_53)), p_25))) < g_2), 0));
            }
            l_60 = (p_24 ^ (safe_add_func_int8_t_s_s((l_71 = p_25), 0x11L)));
        }
    }
    return p_24;
}



static int32_t  func_26(struct S0  p_27, int32_t  p_28, int64_t  p_29, struct S2  p_30)
{ 
    int32_t l_42 = 0x34D89BB6L;
    --g_37;
    p_27.f1 = (p_27.f1 & ((safe_mod_func_uint8_t_u_u(0xADL, l_42)) || 4294967295UL));
    return g_37;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f1, "g_36.f1", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_43.f0, "g_43.f0", print_hash_value);
    transparent_crc(g_43.f1, "g_43.f1", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_93.f0, "g_93.f0", print_hash_value);
    transparent_crc(g_93.f1, "g_93.f1", print_hash_value);
    transparent_crc(g_93.f2, "g_93.f2", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_116[i], "g_116[i]", print_hash_value);

    }
    transparent_crc(g_124, "g_124", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_196[i], "g_196[i]", print_hash_value);

    }
    transparent_crc(g_203, "g_203", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
